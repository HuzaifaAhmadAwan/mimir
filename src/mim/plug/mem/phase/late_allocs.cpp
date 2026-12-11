#include "mim/plug/mem/phase/late_allocs.h"

#include <algorithm>

namespace mim::plug::mem::phase {

bool LateAllocs::analyze() {
    if (RWPhase::analyze()) return true;
    if (!arg_value(args(), "late-allocs")) return false;

    size_t moved = 0;
    for (const auto& [lam, chain] : escape_.chains()) {
        if (std::ranges::none_of(chain.ops, EscapeAnalysis::allocates)) continue; // nothing to move
        auto own   = DefSet(chain.ops.begin(), chain.ops.end());
        auto first = DefMap<const App*>(); // allocation -> the first op (or the tail) that uses its pointer
        auto visit = [&](const App* op) {
            for (auto def : uses(own, op))
                if (auto alloc = def->as<App>(); EscapeAnalysis::allocates(alloc)) first.emplace(alloc, op);
        };
        for (auto op : chain.ops)
            visit(op);
        visit(chain.tail);

        auto late = DefMap<fe::Vector<const App*>>(); // op or tail -> the allocations to run right in front of it
        auto user = DefMap<const App*>();             // moved allocation -> the op or tail it moves in front of
        for (auto alloc : chain.ops) {
            if (!EscapeAnalysis::allocates(alloc)) continue;
            auto op = fe::lookup(first, alloc);
            // An allocation that itself moves is no place to move to: go on to where it ends up.
            while (op && EscapeAnalysis::allocates(op) && fe::lookup(first, op))
                op = fe::lookup(first, op);
            if (!op || !mem_def(op->arg())) continue; // unused, or a tail that hands on no memory of its own
            late[op].emplace_back(alloc);
            user[alloc] = op;
        }

        auto order = fe::Vector<const App*>();
        auto place = [&](const App* op) {
            if (auto allocs = fe::lookup(late, op)) order.insert(order.end(), allocs->begin(), allocs->end());
        };
        for (auto op : chain.ops) {
            if (user.contains(op)) continue;
            place(op);
            order.emplace_back(op);
        }
        place(chain.tail);

        if (std::ranges::equal(order, chain.ops)) continue;
        if (auto why = reorder(chain, order))
            log().d("late_allocs: `{}` stays as it is: {}", lam, why);
        else
            moved += user.size();
    }

    log().d("late_allocs: {} allocations moved", moved);
    return false;
}

} // namespace mim::plug::mem::phase
