#include "mim/plug/mem/mem.h"

#include <mim/config.h>
#include <mim/phase.h>

#include "mim/plug/mem/phase/add_mem.h"
#include "mim/plug/mem/phase/apply_schedule.h"
#include "mim/plug/mem/phase/free_locals.h"
#include "mim/plug/mem/phase/heap2stack.h"
#include "mim/plug/mem/phase/ilp_instance.h"
#include "mim/plug/mem/phase/late_allocs.h"
#include "mim/plug/mem/phase/seo.h"
#include "mim/plug/mem/phase/sink_args.h"

using namespace mim;
using namespace mim::plug;

static void reg_phases(Flags2Phases& phases) {
    MIM_REPL(phases, mem::alloc2malloc_repl, {
        if (auto alloc = Axm::isa<mem::alloc>(def)) {
            auto [pointee, addr_space] = alloc->decurry()->args<2>();
            return mem::op_malloc(pointee, addr_space, alloc->arg());
        } else if (auto slot = Axm::isa<mem::slot>(def)) {
            auto [Ta, mr]              = slot->uncurry_args<2>();
            auto [pointee, addr_space] = Ta->projs<2>();
            auto [mem, ret]            = mr->projs<2>();
            return mem::op_mslot(pointee, addr_space, mem, ret);
        }
        return {};
    });

    // clang-format off
    Phase::hook<mem::add_mem,        mem::phase::AddMem       >(phases);
    Phase::hook<mem::apply_schedule, mem::phase::ApplySchedule>(phases);
    Phase::hook<mem::free_locals,    mem::phase::FreeLocals   >(phases);
    Phase::hook<mem::heap2stack,     mem::phase::Heap2Stack   >(phases);
    Phase::hook<mem::ilp_instance,   mem::phase::ILPInstance  >(phases);
    Phase::hook<mem::late_allocs,    mem::phase::LateAllocs   >(phases);
    Phase::hook<mem::seo,            mem::phase::SEO          >(phases);
    Phase::hook<mem::sink_args,   mem::phase::SinkArgs  >(phases);
    // clang-format on
}

// clang-format off
static constexpr PluginArg known_args[] = {
    {"ilp-json=<file>", "`mem.ilp_instance` writes the ILP instance of every external function to `<file>`; several functions write `<stem>_<function><ext>` each."},
    {"ilp-fn=<name>",   "With `ilp-json`, only the external function `<name>` (with or without its gid suffix) writes its instance, to `<file>` as given."},
    {"ilp-schedule=<file>", "`mem.apply_schedule` runs the mem ops of the functions named in `<file>` in the order given there; a line per function: its name, then the positions of its mem ops in the new order."},
};
// clang-format on

MIM_PLUGIN_ENTRY(mem) {
    plugin.register_normalizers = mem::register_normalizers;
    plugin.register_phases      = reg_phases;
    plugin.args                 = known_args;
    plugin.num_args             = std::size(known_args);
}
