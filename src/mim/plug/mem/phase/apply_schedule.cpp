#include "mim/plug/mem/phase/apply_schedule.h"

#include <format>
#include <fstream>
#include <iostream>
#include <print>
#include <sstream>

#include <mim/plugin.h>

namespace mim::plug::mem::phase {

bool ApplySchedule::analyze() {
    if (RWPhase::analyze()) return true;

    auto path = arg_value(args(), "ilp-schedule");
    if (!path) return false;

    auto file = std::ifstream(std::string(*path));
    if (!file) {
        std::println(std::cerr, "mem.apply_schedule: cannot read {}", *path);
        return false;
    }

    for (std::string line; std::getline(file, line);) {
        auto in   = std::istringstream(line);
        auto name = std::string();
        if (!(in >> name) || name.starts_with('#')) continue;

        std::vector<size_t> positions;
        for (size_t p; in >> p;)
            positions.push_back(p);
        if (!in.eof()) {
            std::println(std::cerr, "mem.apply_schedule: malformed schedule for {}", name);
            continue;
        }

        std::println(std::cerr, "mem.apply_schedule: {}: {}", name, apply_schedule(name, positions));
    }
    return false;
}

std::string ApplySchedule::apply_schedule(const std::string& name, const std::vector<size_t>& positions) {
    for (auto mut : old_world().externals().muts()) {
        auto lam = mut->isa_mut<Lam>();
        if (!lam || lam->sym().view() != name) continue;

        auto i = escape_.chains().find(lam);
        if (i == escape_.chains().end()) return "no intact mem chain, schedule not applied";

        const auto& chain = i->second;
        auto order        = fe::Vector<const App*>();
        auto seen         = std::vector<bool>(chain.ops.size());
        for (auto p : positions) {
            if (p >= seen.size() || seen[p]) break;
            seen[p] = true;
            order.emplace_back(chain.ops[p]);
        }
        if (order.size() != chain.ops.size() || positions.size() != chain.ops.size())
            return std::format("schedule not applied: {} positions are no permutation of the {} mem ops",
                               positions.size(), chain.ops.size());

        if (auto why = reorder(chain, order)) return std::format("schedule not applied: {}", why);
        return std::format("{} mem ops in the scheduled order", order.size());
    }
    return "no such external function, schedule not applied";
}

} // namespace mim::plug::mem::phase
