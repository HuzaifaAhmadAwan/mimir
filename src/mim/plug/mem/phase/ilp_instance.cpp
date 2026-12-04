#include "mim/plug/mem/phase/ilp_instance.h"

#include <cstddef>

#include <algorithm>
#include <filesystem>
#include <format>
#include <fstream>
#include <iostream>
#include <numeric>
#include <print>
#include <ranges>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include <fe/format.h>

#include <mim/axm.h>
#include <mim/def.h>
#include <mim/lam.h>
#include <mim/plugin.h>

#include "mim/plug/mem/mem.h"
#include "mim/plug/mem/phase/call_walk.h"
#include "mim/plug/mem/phase/rechain.h"

namespace mim::plug::mem::phase {

using namespace calls;

namespace {

struct ILPBuffer {
    const Def* def;  ///< The mem.alloc op that allocates the buffer
    long long bytes; ///< The size of the buffer in bytes, or -1 if it is dynamic
    bool escapes;    ///< Whether the buffer must remain alive through function exit
};

struct ILPOp {
    const Def* def;               ///< The mem op that is represented
    const char* kind;             ///< alloc, read, write or call
    std::vector<const Def*> bufs; ///< Local buffers accessed by this operation
    std::vector<const Def*> uses; ///< Other operations whose values this operation needs (value dependencies)
    long long temp      = 0;      ///< Estimated temporary bytes used inside a call
    size_t writes       = 0;      ///< Number of written buffers at the front of a call's bufs list
    size_t chain        = 0;      ///< Original position in the memory chain
    const char* outside = "";     ///< R or W if the op reads from or writes to memory outside the function
};

auto names(const std::vector<const Def*>& defs) {
    return defs | std::views::transform([](const Def* def) { return def->unique_name(); });
}

/// Collects into @p out the ops in @p emitted whose value @p def uses; @p stop ends the search at a def.
inline void uses_of(const Def* def, const DefSet& emitted, auto stop, DefSet& seen, std::vector<const Def*>& out) {
    if (!def || !seen.emplace(def).second) return;
    if (def->isa<Var>() || stop(def)) return;
    if (auto ex = def->isa<Extract>(); ex && emitted.contains(ex->tuple())) {
        out.push_back(ex->tuple());
        return;
    }
    if (emitted.contains(def)) {
        out.push_back(def);
        return;
    }
    for (auto op : def->ops())
        uses_of(op, emitted, stop, seen, out);
}

/// The file the instance of @p lam goes to, or empty if none; with @p several functions its name is appended.
std::string json_path(fe::View<std::string> args, Lam* lam, bool several) {
    auto path = arg_value(args, "ilp-json");
    if (!path) return {};

    if (auto only = arg_value(args, "ilp-fn"))
        return (*only == lam->sym().view() || *only == lam->unique_name()) ? std::string(*path) : "";

    if (!several) return std::string(*path);
    auto p = std::filesystem::path(*path);
    return (p.parent_path() / (p.stem().string() + "_" + lam->sym().str() + p.extension().string())).string();
}

std::string quoted_names(const std::vector<const Def*>& defs) {
    return std::format("{}",
                       fe::Join(names(defs) | std::views::transform([](std::string s) { return '"' + s + '"'; })));
}

bool write_json(const std::string& path,
                Lam* lam,
                const std::vector<ILPBuffer>& buffers,
                const std::vector<ILPOp>& ops) {
    std::ofstream out(path);
    if (!out) {
        std::println(std::cerr, "mem.ilp_instance: cannot write {}", path);
        return false;
    }

    std::println(out, "{{");
    std::println(out, "  \"function\": \"{}\",", lam->unique_name());
    std::println(out, "  \"buffers\": {{");
    for (size_t i = 0; i < buffers.size(); ++i) {
        const auto& b = buffers[i];
        std::println(out, "    \"{}\": {{\"bytes\": {}, \"escapes\": {}}}{}", b.def->unique_name(), b.bytes, b.escapes,
                     i + 1 < buffers.size() ? "," : "");
    }
    std::println(out, "  }},");
    std::println(out, "  \"ops\": [");
    for (size_t i = 0; i < ops.size(); ++i) {
        const auto& op = ops[i];
        auto line      = std::format("    {{\"id\": \"{}\", \"kind\": \"{}\", \"bufs\": [{}]", op.def->unique_name(),
                                     op.kind, quoted_names(op.bufs));
        if (std::string_view(op.kind) == "call") line += std::format(", \"writes\": {}", op.writes);
        if (op.temp > 0) line += std::format(", \"temp\": {}", op.temp);
        if (!op.uses.empty()) line += std::format(", \"uses\": [{}]", quoted_names(op.uses));
        line += std::format(", \"chain\": {}", op.chain);
        if (*op.outside) line += std::format(", \"outside\": \"{}\"", op.outside);
        line += i + 1 < ops.size() ? "}," : "}";
        std::println(out, "{}", line);
    }
    std::println(out, "  ]");
    std::println(out, "}}");
    out.flush();
    if (!out) std::println(std::cerr, "mem.ilp_instance: failed to write {}", path);
    return bool(out);
}

} // namespace

bool ILPInstance::analyze() {
    if (RWPhase::analyze()) return true;

    if (!arg_value(args(), "ilp-json") && !arg_value(args(), "ilp-fn")) return false;

    auto& world = old_world();
    std::println(std::cerr, "==== ILP instance: {} lams with an intact mem chain ====", escape_.chains().size());

    std::vector<std::pair<Lam*, const EscapeAnalysis::Chain*>> todo;
    for (auto mut : world.externals().muts()) {
        auto lam = mut->isa_mut<Lam>();
        // Skips the pipeline entry points `_compile` and `_default_compile`.
        if (!lam || !lam->is_set() || lam->unique_name().starts_with("_")) continue;
        auto it = escape_.chains().find(lam);
        if (it == escape_.chains().end()) {
            std::println(std::cerr, "Function {}: no intact mem chain, skipped", lam->unique_name());
            continue;
        }
        todo.emplace_back(lam, &it->second);
    }

    for (auto [lam, chain] : todo)
        emit(lam, *chain, todo.size() > 1);
    std::println(std::cerr, "====================================================");
    return false;
}

void ILPInstance::emit(Lam* lam, const EscapeAnalysis::Chain& chain, bool several) {
    if (chain.ops.empty()) return;

    for (auto app : chain.ops)
        if (opaque(app)) {
            std::println(std::cerr, "Function {}: unsupported memory operation; JSON skipped", lam->unique_name());
            return;
        }

    const auto own = DefSet(chain.ops.begin(), chain.ops.end());

    DefMap<Call> calls;
    auto walk = [&](const App* app) { return calls::walk(lam, own, calls, app); };
    for (auto app : chain.ops)
        if (!is_mem_op(app)) calls.emplace(app, walk(app));

    for (auto app : chain.ops)
        if (auto call = fe::lookup(calls, app)) {
            if (call->unknown_temp) {
                std::println(std::cerr, "Function {}: unknown call effects or temporary size; JSON skipped",
                             lam->unique_name());
                return;
            }
        }

    bool unknown = false, out_r = false, out_w = false;
    auto buffer_of = [&](const Def* ptr, bool write = false) {
        auto buf = root_alloc(ptr, calls);
        if (buf && !own.contains(buf)) buf = nullptr;
        if (buf && maybe_foreign(ptr, calls)) (write ? out_w : out_r) = true;
        while (auto lea = Axm::isa<mem::lea>(ptr))
            ptr = lea->arg(2, 0);
        if (!buf && !var_of(ptr) && !ptr->is_closed()) unknown = true;
        return buf;
    };

    DefMap<size_t> pos;
    for (size_t i = 0; i < chain.ops.size(); ++i)
        pos[chain.ops[i]] = i;

    // Code the walk cannot follow may later access a buffer whose pointer was stored or handed to it.
    DefSet leaked;
    auto leak = [&](const Def* op) {
        if (auto call = fe::lookup(calls, op)) {
            for (auto alloc : chain.ops)
                if (call->mentions(alloc)) leaked.emplace(alloc);
        } else if (EscapeAnalysis::allocates(op->as<App>())) {
            leaked.emplace(op);
        }
    };

    std::vector<ILPOp> ops;
    for (auto app : chain.ops) {
        unknown = out_r = out_w = false;

        if (EscapeAnalysis::allocates(app)) {
            ops.push_back({app, "alloc", {app}, {}});
        } else if (Axm::isa<mem::load>(app)) {
            ops.push_back({app, "read", {buffer_of(app->arg(2, 1))}, {}});
        } else if (Axm::isa<mem::store>(app)) {
            auto ptr = app->arg(3, 1);
            ops.push_back({app, "write", {buffer_of(ptr, true)}, {}});

            if (holds_ptr(app->arg(3, 2)->type())) {
                DefSet seen;
                std::vector<const Def*> deps;
                uses_of(app->arg(3, 2), own, [](const Def*) { return false; }, seen, deps);
                for (auto dep : deps)
                    leak(dep);
            }
        } else {
            const auto& call = calls.at(app);
            auto written     = call.writes;
            // A call the walk cannot follow may write any leaked buffer.
            if (call.untyped) written.insert(leaked.begin(), leaked.end());
            ops.push_back({app, "call", {}, {}});
            auto& bufs = ops.back().bufs;
            for (auto alloc : chain.ops)
                if (written.contains(alloc)) bufs.push_back(alloc);
            ops.back().writes = bufs.size();
            for (auto alloc : chain.ops)
                if (call.reads.contains(alloc) && !written.contains(alloc)) bufs.push_back(alloc);
            ops.back().temp = call.temp;
            if (call.untyped || call.stores_ptr) leak(app);
        }

        auto& op     = ops.back();
        op.chain     = pos[app];
        auto outside = std::erase(op.bufs, nullptr);
        if (unknown) op.kind = "other";
        if (auto call = fe::lookup(calls, app))
            op.outside = call->out_writes ? "W" : call->out_reads ? "R" : "";
        else if (!unknown) {
            if (outside) (Axm::isa<mem::load>(app) ? out_r : out_w) = true;
            op.outside = out_w ? "W" : out_r ? "R" : "";
        }
    }

    // Explicit value dependencies, including values captured by nested Lams.
    DefSet emitted;
    for (const auto& op : ops)
        emitted.emplace(op.def);
    // Memory, mutables and pointers carry no value dependency.
    auto carrier = [](const Def* def) {
        return mem::isa_mem(def) || def->isa_mut() || (def->type() && Axm::isa<mem::Ptr>(def->type()));
    };
    for (auto& op : ops) {
        if (auto call = fe::lookup(calls, op.def)) {
            for (auto use : call->uses)
                if (emitted.contains(use)) op.uses.push_back(use);
        } else {
            DefSet seen;
            seen.emplace(op.def);
            uses_of(op.def->as<App>()->arg(), emitted, carrier, seen, op.uses);
            std::erase(op.uses, op.def);
        }
    }

    // A schedule has to pass Rechain::reorder, so emit every value dependency it checks.
    for (auto& op : ops) {
        auto used = Rechain::uses(own, op.def->as<App>());

        std::vector<const Def*> more;
        for (auto use : used)
            if (use != op.def && !std::ranges::contains(op.bufs, use) && !std::ranges::contains(op.uses, use)
                && !std::ranges::contains(more, use))
                more.push_back(use);
        std::ranges::sort(more, {}, [&](const Def* use) { return pos[use]; });
        op.uses.insert(op.uses.end(), more.begin(), more.end());
    }

    // mem.apply_schedule keeps the last op last if the tail hands on no memory of its own (Rechain::reorder).
    if (!ops.empty() && !mem_def(chain.tail->arg()))
        for (auto& op : ops | std::views::take(ops.size() - 1))
            if (!std::ranges::contains(ops.back().uses, op.def)) ops.back().uses.push_back(op.def);

    std::println(std::cerr, "Function {}: {} mem ops", lam->unique_name(), chain.ops.size(),
                 ops.size());
    for (const auto& op : ops)
        std::println(std::cerr, "    {:<5}  {}  bufs=[{}]{}{}{}", op.kind, op.def->unique_name(),
                     fe::Join(names(op.bufs), ","),
                     std::string_view(op.kind) == "call" ? std::format("  writes={}", op.writes) : "",
                     op.uses.empty() ? "" : std::format("  uses=[{}]", fe::Join(names(op.uses), ",")),
                     *op.outside ? std::format("  outside={}", op.outside) : "");

    // A buffer escapes if the tail hands it on or code the walk cannot follow may still hold its pointer.
    auto tail = walk(chain.tail);
    std::vector<ILPBuffer> buffers;
    for (const auto& op : ops)
        if (std::string_view(op.kind) == "alloc")
            buffers.push_back({op.def, bytes_of(op.def), tail.mentions(op.def) || leaked.contains(op.def)});

    for (const auto& b : buffers) {
        auto last = chain.last.find(b.def);
        std::println(std::cerr, "  alloc {}: {} B, escapes={}, last use at mem op {}", b.def->unique_name(), b.bytes,
                     b.escapes, last == chain.last.end() ? std::string("-") : std::to_string(last->second));
    }

    long long largest_temp = 0;
    for (const auto& op : ops)
        largest_temp = std::max(largest_temp, op.temp);
    auto total = std::accumulate(buffers.begin(), buffers.end(), 0ll,
                                 [](long long n, const ILPBuffer& b) { return n + b.bytes; });
    std::println(std::cerr, "  {} buffers, {} B total; upper bound incl. call temporaries: {} B ({:.2f} MiB)",
                 buffers.size(), total, total + largest_temp, (total + largest_temp) / 1048576.0);

    auto path = json_path(args(), lam, several);
    if (path.empty()) return;
    for (const auto& b : buffers)
        if (b.bytes <= 0) {
            std::println(std::cerr, "  {} has an unknown or non-positive size; JSON skipped", b.def->unique_name());
            return;
        }
    for (const auto& op : ops)
        if (std::string_view(op.kind) == "other") {
            std::println(std::cerr, "  {} accesses an unknown pointer; JSON skipped", op.def->unique_name());
            return;
        }
    if (write_json(path, lam, buffers, ops)) std::println(std::cerr, "  JSON -> {}", path);
}

} // namespace mim::plug::mem::phase
