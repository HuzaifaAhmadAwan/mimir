#pragma once

#include <algorithm>

#include <mim/axm.h>
#include <mim/def.h>
#include <mim/lam.h>

#include <mim/plug/core/core.h>

#include "mim/plug/mem/escape_analysis.h"
#include "mim/plug/mem/mem.h"

namespace mim::plug::mem::phase::calls {

/// What a call does to the buffers of the function it sits in.
/// Pointer flows are grouped by pointer type; this is no complete alias analysis.
/// The temporary memory of a call is the sum of the sizes of the allocations in it.
struct Call {
    DefSet reads, writes;         ///< Buffers the call or what it reaches, loads from / stores to.
    DefMap<DefSet> flows;         ///< Pointer type ↦ buffers handed in with a pointer of that type.
    DefSet var_reads, var_writes; ///< Types of the pointer Vars loaded from / stored to.
    bool untyped = false;         ///< A pointer could not be traced to a buffer or a Var.
    DefSet uses;                  ///< Ops of the chain whose value the call uses.
    bool stores_ptr   = false;    ///< Stores a value that may carry a pointer.
    bool unknown_temp = false;    ///< Allocates memory of unknown size or has unknown effects.
    long long temp    = 0;        ///< Bytes allocated inside the call.
    bool out_reads    = false;    ///< Loads from memory outside the function.
    bool out_writes   = false;    ///< Stores to memory outside the function.
    DefSet foreign;               ///< Pointer types a pointer from outside the function flows in with.

    bool mentions(const Def* buf) const {
        return reads.contains(buf) || writes.contains(buf)
            || std::ranges::any_of(flows, [buf](const auto& flow) { return flow.second.contains(buf); });
    }
};

/// Is @p app an ordinary mem op? Any other op on the chain is a call.
inline bool is_mem_op(const App* app) {
    return EscapeAnalysis::allocates(app) || Axm::isa<mem::load>(app) || Axm::isa<mem::store>(app);
}

/// Does @p app thread memory through an axiom the instance does not know?
/// Such an op may do anything with what it is handed and with the memory outside the function.
/// Known are the mem ops, the direct-style call of a Lam and the loops and index maps of the affine plugin.
inline bool opaque(const App* app) {
    auto axm = App::uncurry_callee(app)->isa<Axm>();

    if (!axm || is_mem_op(app) || !mem_def(app->arg())) return false;
    auto name = axm->sym().view();

    return name != "cps.cps2ds" && name != "cps.cps2ds_dep" && name != "affine.For" && name != "affine.map";
}

/// The allocation @p ptr originates from, or `nullptr` if it is not known.
inline const App* root_alloc(const Def* ptr, const DefMap<Call>& calls) {
    for (;;) {
        if (auto lea = Axm::isa<mem::lea>(ptr)) {
            ptr = lea->arg(2, 0);
            continue;
        }
        if (auto ex = ptr->isa<Extract>()) {
            ptr = ex->tuple();
            if (auto app = ptr->isa<App>(); app && EscapeAnalysis::allocates(app)) return app;
            // A pointer a call returns is the one buffer handed in with its type.
            if (auto call = fe::lookup(calls, ptr); call && !call->untyped)
                if (auto bufs = fe::lookup(call->flows, ex->type()); bufs && bufs->size() == 1)
                    return (*bufs->begin())->as<App>();
        }
        return nullptr;
    }
}

/// May the pointer @p ptr, returned by a call, also be a pointer parameter of the outer function?
/// root_alloc() takes it for the one buffer handed in with its type but a parameter of that type was handed in too.
inline bool maybe_foreign(const Def* ptr, const DefMap<Call>& calls) {
    while (auto lea = Axm::isa<mem::lea>(ptr))
        ptr = lea->arg(2, 0);
    if (auto ex = ptr->isa<Extract>())
        if (auto call = fe::lookup(calls, ex->tuple())) return call->foreign.contains(ex->type());
    return false;
}

inline bool holds_ptr(const Def* type) {
    if (type->isa_mut() || type->isa<Pi>() || Axm::isa<mem::Ptr>(type)) return true;
    if (auto sigma = type->isa<Sigma>()) return std::ranges::any_of(sigma->ops(), holds_ptr);
    if (auto arr = type->isa<Arr>()) return holds_ptr(arr->body());
    return false;
}

/// The Var @p ptr projects from or `nullptr`.
inline const Var* var_of(const Def* ptr) {
    while (auto ex = ptr->isa<Extract>())
        ptr = ex->tuple();
    return ptr->isa<Var>();
}

/// Bytes of an allocation: size of its pointee type, or -1 if not known.
inline long long bytes_of(const Def* alloc) {
    auto [pointee, addr_space] = alloc->as<App>()->decurry()->args<2>();
    auto size                  = pointee->world().call(core::trait::size, pointee);
    if (auto sz = Lit::isa<nat_t>(size)) return (long long)*sz;
    return -1;
}

/// Collects into @p res what a call (or the tail) on the chain of @p lam does to the buffers.
/// Walks callee, arguments and the bodies of the Lams in there.
/// Stops at the results of the other ops on the chain (@p own): the buffers, values and memory the call is handed.
/// Assumes that buffers hold no pointers: a pointer that is stored and loaded again is lost.
struct Walk {
    Lam* lam;                  ///< The Lam whose chain the call sits on.
    const DefSet& own;         ///< The ops on the chain.
    const DefMap<Call>& calls; ///< The summaries of the calls in front of this one.
    Call res;                  ///< The summary being built.
    DefSet seen;

    /// @p by may do anything with what it is handed and with the memory outside the function.
    void anything(const Def* by) {
        res.untyped      = true;
        res.unknown_temp = true;
        res.out_writes   = true;
        res.var_reads.emplace(by);
        res.var_writes.emplace(by);
    }

    /// Visits @p def and what it reaches.
    void value(const Def* def) {
        if (!def || !seen.emplace(def).second) return;
        if (def->type() && def->type()->isa<Pi>() && !def->isa_mut()) {
            auto fn = def;
            while (auto ex = fn->isa<Extract>())
                fn = ex->tuple();
            if (auto var = fn->isa<Var>(); var ? var->binder() == lam : fn != def && fn->isa<App>())
                return anything(def);
        }
        if (def->isa<Var>()) return;
        if (def->type() && Axm::isa<mem::Ptr>(def->type())) return flow(def);

        auto root = def;
        while (auto ex = root->isa<Extract>())
            root = ex->tuple();
        if (own.contains(root)) {
            // A tuple such as the `(mem, ptr)` of an alloc is judged by its parts.
            if (def->type()->isa<Sigma>())
                for (auto part : def->projs())
                    value(part);
            else if (!isa_mem(def))
                res.uses.emplace(root);
            return;
        }
        if (root->isa<Var>() && def->type()->isa<Sigma>()) {
            for (auto part : def->projs())
                value(part);
            return;
        }

        // An unset Lam has no body to inspect; do not enter the outer Lam recursively.
        if (auto l = def->isa_mut<Lam>(); l && (!l->is_set() || l == lam)) {
            anything(l);
            return;
        }

        if (auto app = def->isa<App>()) {
            if (auto load = Axm::isa<mem::load>(app)) {
                address(load->arg(2, 1), res.reads, res.var_reads);
                return value(load->arg(2, 0));
            } else if (auto store = Axm::isa<mem::store>(app)) {
                address(store->arg(3, 1), res.writes, res.var_writes);
                if (auto t = store->arg(3, 2)->type(); t && holds_ptr(t)) res.stores_ptr = true;
                value(store->arg(3, 0));
                return value(store->arg(3, 2));
            } else if (auto free = Axm::isa<mem::free>(app)) {
                address(free->arg(2, 1), res.writes, res.var_writes);
                return value(free->arg(2, 0));
            } else if (EscapeAnalysis::allocates(app)) {
                auto bytes = bytes_of(app);
                if (bytes <= 0)
                    res.unknown_temp = true;
                else
                    res.temp += bytes;
            } else if (opaque(app)) {
                anything(app);
            }
        }

        for (auto op : def->ops())
            value(op);
    }

    /// Records the buffers that flow through the call with @p ptr.
    void flow(const Def* ptr) {
        auto base = strip(ptr);
        if (auto buf = root_alloc(base, calls)) {
            res.flows[ptr->type()].emplace(buf);
            if (maybe_foreign(base, calls)) res.foreign.emplace(ptr->type());
        } else if (foreign(base) || (base == ptr && var_of(base))) {
            if (foreign(base) && !base->is_closed()) res.foreign.emplace(ptr->type());
        } else {
            res.untyped = true;
            auto from   = base;
            while (auto ex = from->isa<Extract>())
                from = ex->tuple();
            // What a call returns may be any buffer handed to it.
            if (auto call = fe::lookup(calls, from))
                for (auto& [_, bufs] : call->flows)
                    res.flows[ptr->type()].insert(bufs.begin(), bufs.end());
            for (auto op : base->ops())
                value(op);
        }
    }

    /// Records in @p accessed the buffer @p ptr addresses or in @p vars the type of the pointer Var it is.
    void address(const Def* ptr, DefSet& accessed, DefSet& vars) {
        auto base = strip(ptr);
        if (auto buf = root_alloc(base, calls)) {
            if (own.contains(buf)) accessed.emplace(buf);
            if (maybe_foreign(base, calls)) (&accessed == &res.writes ? res.out_writes : res.out_reads) = true;
        } else if (foreign(base)) {
            if (!base->is_closed()) (&accessed == &res.writes ? res.out_writes : res.out_reads) = true;
        } else if (var_of(base)) {
            vars.emplace(base->type());
        } else {
            res.untyped                                                 = true;
            (&accessed == &res.writes ? res.out_writes : res.out_reads) = true;
            vars.emplace(base->type());
            for (auto op : base->ops())
                value(op);
        }
    }

    /// Does @p base come from outside the function: a parameter of @p lam or a closed term?
    bool foreign(const Def* base) {
        auto var = var_of(base);
        return base->is_closed() || (var && var->binder() == lam);
    }

    /// The base pointer of @p ptr without its `mem.lea`s; their indices are visited as values.
    const Def* strip(const Def* ptr) {
        while (auto lea = Axm::isa<mem::lea>(ptr)) {
            value(lea->arg(2, 1));
            ptr = lea->arg(2, 0);
        }
        return ptr;
    }
};

/// What the call @p app on the chain of @p lam does to its buffers and to the memory outside the function.
/// @p own are the ops of the chain and @p calls the summaries of the calls in front of @p app.
inline Call walk(Lam* lam, const DefSet& own, const DefMap<Call>& calls, const App* app) {
    Walk w{lam, own, calls, {}, {}};
    if (opaque(app)) w.anything(app);
    w.value(app->callee());
    w.value(app->arg());
    auto& c = w.res;
    // A Var of a pointer type stands for every buffer handed in with that type.
    for (auto& [type, bufs] : c.flows) {
        if (c.untyped ? !c.var_writes.empty() : c.var_writes.contains(type)) c.writes.insert(bufs.begin(), bufs.end());
        if (c.untyped ? !c.var_reads.empty() : c.var_reads.contains(type)) c.reads.insert(bufs.begin(), bufs.end());
    }
    for (auto type : c.foreign) {
        if (c.untyped ? !c.var_writes.empty() : c.var_writes.contains(type)) c.out_writes = true;
        if (c.untyped ? !c.var_reads.empty() : c.var_reads.contains(type)) c.out_reads = true;
    }
    // A buffer both read and written counts as written.
    for (auto buf : c.writes)
        c.reads.erase(buf);
    return std::move(c);
}

} // namespace mim::plug::mem::phase::calls
