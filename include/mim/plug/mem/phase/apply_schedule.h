#pragma once

#include <string>
#include <vector>

#include "mim/plug/mem/phase/rechain.h"

namespace mim::plug::mem::phase {

/// Runs the mem ops of a function in the order a schedule file gives.
///
/// Run after `buffer.lower_ptr`, where `mem.ilp_instance` emitted the instance the schedule was computed from.
/// `-X mem:ilp-schedule=<file>` names the file, a line per function: `<name> <position>...`.
/// The positions have to be a permutation of the positions on the original memory chain.
///
/// Rechain checks the value dependencies.
/// The dependencies that run through memory (RAW, WAR, WAW) are up to the solver; this phase does not recheck them.
class ApplySchedule : public Rechain {
public:
    ApplySchedule(World& world, flags_t annex)
        : Rechain(world, annex) {}

private:
    bool analyze() final;
    std::string apply_schedule(const std::string& name, const std::vector<size_t>& positions);
};

} // namespace mim::plug::mem::phase
