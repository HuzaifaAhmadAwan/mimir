#pragma once

#include "mim/plug/mem/escape_analysis.h"

namespace mim::plug::mem::phase {

/// Base of the phases that run the ops of a memory chain in another order.
///
/// Reordering changes which memory each op takes; everything else an op takes stays as it is.
/// A new order is only accepted if every op still runs after the ops whose value it uses.
/// Keeping the dependencies that run through memory (RAW, WAR, WAW) is up to the scheduler.
class Rechain : public RWPhase {
public:
    /// The ops among @p own whose value @p op uses; the memory an op hands on is no such use.
    static DefSet uses(const DefSet& own, const App* op);

protected:
    Rechain(World& world, flags_t annex)
        : RWPhase(world, annex, &escape_)
        , escape_(world) {}

    /// Runs the ops of @p chain in @p order from now on; yields `nullptr`, or why @p order is not possible.
    const char* reorder(const EscapeAnalysis::Chain& chain, const fe::Vector<const App*>& order);

    EscapeAnalysis escape_;

private:
    const Def* rewrite_imm_App(const App*) final;

    /// Rebuilds @p arg with @p new_mem in place of its memory @p old_mem.
    const Def* thread(const Def* arg, const Def* old_mem, const Def* new_mem);

    /// Op or tail of a reordered chain ↦ the (old) memory it takes in the new order.
    DefMap<const Def*> mem_;
};

} // namespace mim::plug::mem::phase
