#pragma once

#include "mim/plug/mem/escape_analysis.h"

namespace mim::plug::mem::phase {

/// Exports the memory chain of every external function as a JSON instance for the ILP in `model.py`.
///
/// Runs after `buffer.lower_ptr`.
/// mem::EscapeAnalysis supplies the chain; each of its ops becomes an alloc, read, write or call.
/// A call is summarized by the buffers it reads and writes, its pointer flows and the bytes it allocates.
/// `uses` holds the value dependencies of an op and `chain` its position on the chain.
/// A function with an unsupported memory operation or a buffer of unknown size gets no JSON.
///
/// `-X mem:ilp-json=<file>` names the file; without it and without `-X mem:ilp-fn=<name>` the phase does nothing.
class ILPInstance : public RWPhase {
public:
    ILPInstance(World& world, flags_t annex)
        : RWPhase(world, annex, &escape_)
        , escape_(world) {}

private:
    bool analyze() final;
    void emit(Lam* lam, const EscapeAnalysis::Chain& chain, bool several);

    EscapeAnalysis escape_;
};

} // namespace mim::plug::mem::phase
