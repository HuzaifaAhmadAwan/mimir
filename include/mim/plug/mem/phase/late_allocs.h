#pragma once

#include "mim/plug/mem/phase/rechain.h"

namespace mim::plug::mem::phase {

/// Moves every allocation of a memory chain right in front of the first op of that chain that uses its
/// pointer - the counterpart of FreeLocals: free early, allocate late. A heuristic that needs no schedule: the order
/// of all other ops stays as it is (`mem.apply_schedule` is the phase that changes it).
///
/// `tensor.lower_to_mem` requests the memory of all its buffers in front of a function's body, so `mem.add_mem`
/// threads all allocations first; they are then live long before they are written.
/// An allocation only depends on the memory it is handed, so it may run anywhere before the first op that depends on
/// its pointer (Rechain::uses). An allocation nothing uses stays where it is.
///
/// Run after `buffer.lower_ptr` (the phase knows `mem.alloc` / `mem.malloc`, not `buffer.alloc`) and before
/// `cps.conv` (afterwards a function's chain ends at its first call) and `mem.free_locals`.
class LateAllocs : public Rechain {
public:
    LateAllocs(World& world, flags_t annex)
        : Rechain(world, annex) {}

private:
    bool analyze() final;
};

} // namespace mim::plug::mem::phase
