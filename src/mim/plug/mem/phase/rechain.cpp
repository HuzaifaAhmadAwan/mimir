#include "mim/plug/mem/phase/rechain.h"

namespace mim::plug::mem::phase {

namespace {

/// Collects into @p used the ops in @p own whose value @p def uses.
void reach(const Def* def, const DefSet& own, DefSet& seen, DefSet& used) {
    if (!def || def->isa<Var>() || !seen.emplace(def).second) return;

    auto root = def;
    while (auto ex = root->isa<Extract>())
        root = ex->tuple();
    if (own.contains(root)) {
        if (!def->type() || !isa_mem(def)) used.emplace(root);
        return;
    }

    for (auto operand : def->ops())
        reach(operand, own, seen, used);
}

} // namespace

DefSet Rechain::uses(const DefSet& own, const App* op) {
    auto seen = DefSet(), used = DefSet();
    reach(op->callee(), own, seen, used);
    reach(op->arg(), own, seen, used);
    used.erase(op);
    return used;
}

const char* Rechain::reorder(const EscapeAnalysis::Chain& chain, const fe::Vector<const App*>& order) {
    if (order.empty()) return nullptr;

    if (!mem_def(chain.tail->arg()) && order.back() != chain.ops.back())
        return "the tail hands on no memory of its own, so the last op has to stay the last";

    auto own = DefSet(chain.ops.begin(), chain.ops.end()), done = DefSet();
    for (auto op : order) {
        for (auto use : uses(own, op))
            if (!done.contains(use)) return "an op would run before an op whose value it uses";
        done.emplace(op);
    }

    auto mem = mem_def(chain.ops.front()->arg());
    for (auto op : order) {
        mem_[op] = mem;
        mem      = mem_def(op);
    }
    mem_[chain.tail] = mem;
    return nullptr;
}

const Def* Rechain::thread(const Def* arg, const Def* old_mem, const Def* new_mem) {
    if (arg == old_mem) return new_mem;
    if (mem_def(arg) != old_mem) return rewrite(arg);
    return new_world().tuple(arg->projs([&](const Def* proj) { return thread(proj, old_mem, new_mem); }));
}

const Def* Rechain::rewrite_imm_App(const App* app) {
    auto mem = fe::lookup(mem_, app);
    auto old = mem ? mem_def(app->arg()) : nullptr;
    if (!old) return RWPhase::rewrite_imm_App(app);
    return new_world().app(rewrite(app->callee()), thread(app->arg(), old, rewrite(mem)));
}

} // namespace mim::plug::mem::phase
