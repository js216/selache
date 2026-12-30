// SPDX-License-Identifier: GPL-3.0
// frame_layout.rs --- Order frame objects by how often they are accessed
// Copyright (c) 2026 Jakob Kastelic

//! A frame slot is reached as `DM(-n, I6)`.  Only an offset in -32..31
//! fits the access field of an instruction that also computes; a deeper
//! slot costs an instruction of its own for each access.  Lowering gives
//! slots out in declaration order, and inlining puts a callee's frame
//! after its caller's, so a callee's loop can end up working on the
//! deepest slots of the frame.
//!
//! The objects are laid out again, most accessed per word first, an
//! access in a loop counting ten times one outside it, as the register
//! allocator weighs a use.  An object keeps its words together and in
//! order, so a 64-bit pair, an aggregate and an address taken of one
//! stay what they were; only where each object starts changes.

use crate::det_hash::HashMap;

use crate::ir::{IrOp, VReg};

/// The frame slot an operation reaches directly, if any.
fn direct_slot(op: &IrOp) -> Option<i32> {
    match op {
        IrOp::Load(_, 0, s) | IrOp::Store(_, 0, s) | IrOp::Load64(_, 0, s) | IrOp::Store64(_, 0, s) => Some(*s),
        IrOp::FrameAddr(_, s) => Some(*s),
        _ => None,
    }
}

fn with_slot(op: &IrOp, s: i32) -> IrOp {
    match op {
        IrOp::Load(d, 0, _) => IrOp::Load(*d, 0, s),
        IrOp::Store(v, 0, _) => IrOp::Store(*v, 0, s),
        IrOp::Load64(d, 0, _) => IrOp::Load64(*d, 0, s),
        IrOp::Store64(v, 0, _) => IrOp::Store64(*v, 0, s),
        IrOp::FrameAddr(d, _) => IrOp::FrameAddr(*d, s),
        other => other.clone(),
    }
}

/// How deep in loops each operation sits: back edges and hardware loops.
pub(crate) fn loop_depth(ops: &[IrOp]) -> Vec<u32> {
    let labels = crate::loops::label_positions(ops);
    let mut mark = vec![0i64; ops.len() + 1];
    for (i, op) in ops.iter().enumerate() {
        match op {
            IrOp::Branch(_) | IrOp::BranchCond(..) | IrOp::JumpTable(..) => {
                for l in op.targets() {
                    if let Some(&t) = labels.get(&l) {
                        if t <= i {
                            mark[t] += 1;
                            mark[i + 1] -= 1;
                        }
                    }
                }
            }
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => {
                if let Some(&e) = labels.get(end_label) {
                    if e > i {
                        mark[i + 1] += 1;
                        mark[e] -= 1;
                    }
                }
            }
            _ => {}
        }
    }
    let mut depth = 0i64;
    mark[..ops.len()]
        .iter()
        .map(|d| {
            depth += d;
            depth.max(0) as u32
        })
        .collect()
}

/// Give the objects of scopes never alive at once the same slots (C99
/// 6.2.4p5: an automatic object lives while its block runs).  A scope's
/// own objects come first and its inner scopes after them, all at the
/// same place, so an object stays clear of every one alive with it: those of
/// its own and of enclosing scopes, for the whole of their blocks, a jump
/// back into one included.  It runs after the IR passes, which see every
/// object apart and may have moved an access of one past another's, so
/// the spans in the code as it stands have the last word.
/// `scopes` names each object's scope, `parents` each scope's enclosing
/// one; an object past `scopes`, an inlined callee's, is the function's
/// own.  The objects come back as placed, those with no access left out.
/// `None` when the frame names a slot no object covers.
pub fn share_scope_slots(
    ops: &[IrOp],
    objects: &[(u32, u32)],
    scopes: &[usize],
    parents: &[usize],
    separate: &[usize],
) -> Option<(Vec<IrOp>, Vec<(u32, u32)>)> {
    remap(ops, objects, &scope_place(ops, objects, scopes, parents, separate)?)
}

/// Where `share_scope_slots` puts each object: its first slot, `None` for
/// one with no access; `None` with fewer than two scopes.
fn scope_place(
    ops: &[IrOp],
    objects: &[(u32, u32)],
    scopes: &[usize],
    parents: &[usize],
    separate: &[usize],
) -> Option<Vec<Option<u32>>> {
    let n = parents.len();
    if n < 2 {
        return None;
    }
    // An object the passes left no access to, a scalar now in a register,
    // takes no slots.  A pair access names its deeper word and reaches the
    // one below it.
    let mut named = crate::det_hash::HashSet::default();
    for op in ops {
        if let Some(s) = direct_slot(op) {
            named.insert(s);
            if matches!(op, IrOp::Load64(..) | IrOp::Store64(..)) {
                named.insert(s - 1);
            }
        }
    }
    let used: Vec<bool> = objects.iter().map(|&(lo, hi)| (lo as i32..=hi as i32).any(|s| named.contains(&s))).collect();
    let words = |&(lo, hi): &(u32, u32)| hi - lo + 1;
    let scope = |k: usize| scopes.get(k).copied().unwrap_or(0);
    let mut own = vec![0u32; n];
    for (k, o) in objects.iter().enumerate().filter(|&(k, _)| used[k]) {
        own[scope(k)] += words(o);
    }
    // An inner scope is made after the one around it, so a pass from the
    // last scope back sizes each before its parent.  A separate scope goes
    // after all of its parent's other inner ones.
    let apart: crate::det_hash::HashSet<usize> = separate.iter().copied().collect();
    let mut size = own.clone();
    let mut inner = vec![0u32; n];
    let mut after = vec![0u32; n];
    for sc in (1..n).rev() {
        let p = parents[sc];
        if apart.contains(&sc) {
            after[p] += size[sc];
        } else {
            inner[p] = inner[p].max(size[sc]);
        }
        size[p] = own[p] + inner[p] + after[p];
    }
    let mut base = vec![0u32; n];
    let mut next_apart = vec![0u32; n];
    for sc in 1..n {
        let p = parents[sc];
        base[sc] = if apart.contains(&sc) {
            let at = base[p] + own[p] + inner[p] + next_apart[p];
            next_apart[p] += size[sc];
            at
        } else {
            base[p] + own[p]
        };
    }
    let mut next = base;
    let mut place: Vec<Option<u32>> = vec![None; objects.len()];
    for (k, o) in objects.iter().enumerate().filter(|&(k, _)| used[k]) {
        let sc = scope(k);
        place[k] = Some(next[sc]);
        next[sc] += words(o);
    }
    // The passes may have moved an access of one object past one of
    // another it now shares with (calls inlined side by side, sequential
    // statements): two objects keep shared slots only if their spans in
    // the code as it stands are apart, and one that is not moves to slots
    // of its own past the rest.
    let spans = object_spans(ops, objects);
    let mut top = place.iter().zip(objects).filter_map(|(p, o)| p.map(|at| at + words(o))).max().unwrap_or(0);
    for l in 0..objects.len() {
        let Some(at) = place[l] else { continue };
        let clash = (0..l).any(|k| {
            place[k].is_some_and(|bk| bk < at + words(&objects[l]) && at < bk + words(&objects[k]))
                && match (spans[k], spans[l]) {
                    (Some((a, b)), Some((c, d))) => a <= d && c <= b,
                    _ => false,
                }
        });
        if clash {
            place[l] = Some(top);
            top += words(&objects[l]);
        }
    }
    Some(place)
}

/// Each object's first slot in the frame `share_scope_slots` and then, with
/// `hot`, `hot_slots_first` lay out: the layout `share_live_slots` keeps
/// every object at or above.  `None` for an object with no access.
pub fn scope_layout(
    ops: &[IrOp],
    objects: &[(u32, u32)],
    scopes: &[usize],
    parents: &[usize],
    separate: &[usize],
    hot: bool,
) -> Option<Vec<Option<u32>>> {
    let (shared, place) = match scope_place(ops, objects, scopes, parents, separate) {
        Some(place) => (remap(ops, objects, &place)?.0, place),
        None => (ops.to_vec(), objects.iter().map(|&(lo, _)| Some(lo)).collect()),
    };
    let words = |&(lo, hi): &(u32, u32)| hi - lo + 1;
    let placed: Vec<(u32, u32)> =
        place.iter().zip(objects).filter_map(|(p, o)| p.map(|at| (at, at + words(o) - 1))).collect();
    let runs = if hot { hot_runs(&shared, &placed) } else { None };
    Some(
        place
            .iter()
            .map(|p| {
                p.map(|at| match &runs {
                    Some(runs) => moved_slot(runs, at).map_or(at, |m| m as u32),
                    None => at,
                })
            })
            .collect(),
    )
}

/// Give frame objects the same slots wherever their values are never
/// wanted at once, by where each word is live in the code as it stands
/// after the IR passes, a loop's body included: an object stored before
/// it is read on every pass of the loop is dead at its top, so another
/// in the same body may use its slots for the rest of the pass.  An
/// object reached through its address keeps its span of `object_spans`.
/// `old` is where `scope_layout` puts each object.  In that order each
/// object goes to the lowest slots clear of every object it is wanted at
/// once with, never deeper than it was there: every access reaches its
/// slot by an offset no longer than before, so none that fitted the access
/// field of an instruction stops fitting.  The objects come back as
/// placed, those with no access left out; `None` when two objects overlap,
/// the frame names a slot no object covers, or an object cannot go where
/// it was.
pub fn share_live_slots(ops: &[IrOp], objects: &[(u32, u32)], old: &[Option<u32>]) -> Option<(Vec<IrOp>, Vec<(u32, u32)>)> {
    if objects.len() < 2 {
        return None;
    }
    let n = ops.len();
    // Each object's positions take a bit each; past this the scopes do.
    if (objects.len() as u64) * (n as u64) > 1 << 30 {
        return None;
    }
    let words = |&(lo, hi): &(u32, u32)| (hi - lo + 1) as usize;
    let end = objects.iter().map(|&(_, hi)| hi as usize + 1).max().unwrap_or(0);
    let mut own = vec![usize::MAX; end];
    for (k, &(lo, hi)) in objects.iter().enumerate() {
        for w in lo..=hi {
            if own[w as usize] != usize::MAX {
                return None;
            }
            own[w as usize] = k;
        }
    }
    let owner = |s: i32| usize::try_from(s).ok().and_then(|s| own.get(s).copied()).filter(|&k| k != usize::MAX);
    let pair = |op: &IrOp| matches!(op, IrOp::Load64(..) | IrOp::Store64(..));
    let mut used = vec![false; objects.len()];
    for op in ops {
        if let Some(s) = direct_slot(op) {
            used[owner(s)?] = true;
            if pair(op) {
                used[owner(s - 1)?] = true;
            }
        }
    }
    // How each operation reaches the objects: a slot read or written by
    // name, an object read or written through an address computed from
    // it, or one written whole by a call that returns a structure through
    // its address.  An address that leaves the function, stored, passed or
    // returned, may reach its object anywhere after: that object keeps its
    // span of `object_spans`, and so does every object of a function that
    // calls `setjmp`, which returns again from calls the edges do not
    // show, or holds `asm`, which may reach any slot.
    let opaque = ops.iter().any(|op| match op {
        IrOp::Call(_, name, _) => {
            name.starts_with(crate::ast::ASM_CALL_PREFIX) || matches!(name.as_str(), "setjmp" | "_setjmp" | "sigsetjmp")
        }
        _ => false,
    });
    let mut indirect = vec![opaque; objects.len()];
    let derived = derived_addresses(ops, &owner);
    let mut defs: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        for d in crate::ir_opt::dest_vregs(op) {
            *defs.entry(d).or_insert(0) += 1;
        }
    }
    // The vregs that hold the address of an object, its deepest slot, and
    // nothing else.
    let mut start: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        if let IrOp::FrameAddr(d, s) = op {
            let k = owner(*s)?;
            if defs[d] == 1 && *s == objects[k].1 as i32 {
                start.insert(*d, k);
            }
        }
    }
    // A DAG walk reaches the objects of every address its register is
    // set to.
    let mut walks: Vec<Vec<usize>> = vec![Vec::new(); 16];
    for op in ops {
        if let IrOp::Dag(crate::ir::DagOp::Init { i, addr, circ }) = op {
            let w = &mut walks[*i as usize % 16];
            w.extend(derived.get(addr).into_iter().flatten());
            if let Some((b, _)) = circ {
                w.extend(derived.get(b).into_iter().flatten());
            }
        }
    }
    #[derive(Clone, Copy)]
    enum Reach {
        Read,
        Write,
        Whole,
        Leaves,
        None,
    }
    let reach = |op: &IrOp, v: VReg| -> Reach {
        match op {
            IrOp::Load(..) | IrOp::LoadBcast(..) | IrOp::LoadSub(..) | IrOp::Load64(..) | IrOp::KeepAlive(_) => Reach::Read,
            IrOp::Store(val, _, _) | IrOp::StoreSub(val, _, _, _) if *val != v => Reach::Write,
            IrOp::Store64(val, _, _) if *val != v && *val + 1 != v => Reach::Write,
            IrOp::CallStruct { args, dst_addr, num_words, .. } | IrOp::CallIndirectStruct { args, dst_addr, num_words, .. }
                if *dst_addr == v && !args.contains(&v) && !matches!(op, IrOp::CallIndirectStruct { addr, .. } if *addr == v) =>
            {
                match start.get(&v) {
                    Some(&k) if *num_words as usize == words(&objects[k]) => Reach::Whole,
                    _ => Reach::Write,
                }
            }
            IrOp::RetStruct { src_addr, dst_addr, .. } if *src_addr == v && *dst_addr != Some(v) => Reach::Read,
            IrOp::Dag(crate::ir::DagOp::Init { .. }) => Reach::None,
            IrOp::Store(..)
            | IrOp::StoreSub(..)
            | IrOp::Store64(..)
            | IrOp::CallStruct { .. }
            | IrOp::CallIndirectStruct { .. }
            | IrOp::RetStruct { .. }
            | IrOp::Call(..)
            | IrOp::CallIndirect(..)
            | IrOp::Ret(_)
            | IrOp::StoreGlobal(..)
            | IrOp::WriteGlobal64(..)
            | IrOp::Dag(_) => Reach::Leaves,
            _ => Reach::None,
        }
    };
    // What each operation does to each object: read whole, written whole,
    // or only touched.
    let mut reads: Vec<Vec<usize>> = vec![Vec::new(); n];
    let mut fills: Vec<Vec<usize>> = vec![Vec::new(); n];
    let mut touch: Vec<Vec<usize>> = vec![Vec::new(); n];
    for (i, op) in ops.iter().enumerate() {
        if let Some(s) = direct_slot(op) {
            touch[i].push(owner(s)?);
            if pair(op) {
                touch[i].push(owner(s - 1)?);
            }
        }
        if let IrOp::Dag(d) = op {
            let r = match d {
                crate::ir::DagOp::Init { i, .. }
                | crate::ir::DagOp::Load { i, .. }
                | crate::ir::DagOp::LoadAt { i, .. }
                | crate::ir::DagOp::Store { i, .. }
                | crate::ir::DagOp::Modify { i, .. }
                | crate::ir::DagOp::Get { i, .. }
                | crate::ir::DagOp::End { i } => Some(*i as usize % 16),
                crate::ir::DagOp::SetM { .. } => None,
            };
            if let Some(r) = r {
                touch[i].extend(&walks[r]);
                match d {
                    crate::ir::DagOp::Load { .. } | crate::ir::DagOp::LoadAt { .. } => reads[i].extend(&walks[r]),
                    crate::ir::DagOp::Get { .. } => walks[r].iter().for_each(|&k| indirect[k] = true),
                    _ => {}
                }
            }
        }
        for v in crate::ir_opt::source_vregs(op) {
            let Some(ks) = derived.get(&v) else { continue };
            let how = reach(op, v);
            for &k in ks {
                match how {
                    Reach::Read => reads[i].push(k),
                    Reach::Whole => fills[i].push(k),
                    Reach::Leaves => indirect[k] = true,
                    Reach::Write | Reach::None => {}
                }
                touch[i].push(k);
            }
        }
    }
    // Backward liveness of each word of the objects followed word by word.
    let mut index = vec![usize::MAX; end];
    let mut word_obj = Vec::new();
    for (k, &(lo, hi)) in objects.iter().enumerate() {
        if used[k] && !indirect[k] {
            for w in lo..=hi {
                index[w as usize] = word_obj.len();
                word_obj.push(k);
            }
        }
    }
    let nw = word_obj.len().div_ceil(64);
    // A frame too large to follow word by word keeps every object's span.
    if (n as u64) * (nw as u64) > 1 << 24 {
        indirect.iter_mut().for_each(|x| *x = true);
    }
    let set = |b: &mut [u64], i: usize| b[i / 64] |= 1 << (i % 64);
    let mut gen = vec![Vec::new(); n];
    let mut kill = vec![Vec::new(); n];
    let all = |k: usize| (objects[k].0..=objects[k].1).map(|w| index[w as usize]);
    for (i, op) in ops.iter().enumerate() {
        if let Some(s) = direct_slot(op) {
            for s in if pair(op) { vec![s, s - 1] } else { vec![s] } {
                let w = index[s as usize];
                if w == usize::MAX || indirect[owner(s)?] {
                    continue;
                }
                match op {
                    IrOp::Load(..) | IrOp::Load64(..) => gen[i].push(w),
                    IrOp::Store(..) | IrOp::Store64(..) => kill[i].push(w),
                    _ => {}
                }
            }
        }
        for &k in fills[i].iter().filter(|&&k| !indirect[k]) {
            kill[i].extend(all(k));
        }
        for &k in reads[i].iter().filter(|&&k| !indirect[k]) {
            gen[i].extend(all(k));
        }
    }
    // The fixpoint runs over basic blocks, keeping what is live into
    // each; the operations' sets are made again a block at a time where
    // they are wanted.  A set for each operation took the frame's words
    // times the function's length (60 MB for a callmix fuzz case).
    let followed = !indirect.iter().all(|&x| x);
    let succ = crate::loops::successors(ops);
    let mut starts = vec![false; n];
    for i in 0..n {
        if i == 0 {
            starts[i] = true;
        }
        for &t in &succ[i] {
            if t != i + 1 && t < n {
                starts[t] = true;
            }
        }
        if i + 1 < n && succ[i] != [i + 1] {
            starts[i + 1] = true;
        }
    }
    let block_start: Vec<usize> = (0..n).filter(|&i| starts[i]).collect();
    let nb = block_start.len();
    let block_end = |b: usize| block_start.get(b + 1).copied().unwrap_or(n);
    let mut block_of = vec![0usize; n];
    for (b, &first) in block_start.iter().enumerate() {
        block_of[first..block_end(b)].iter_mut().for_each(|x| *x = b);
    }
    // What is live into instruction `i`, from what is live out of it.
    let step = |out: &mut [u64], i: usize| {
        for &w in &kill[i] {
            out[w / 64] &= !(1 << (w % 64));
        }
        for &w in &gen[i] {
            set(out, w);
        }
    };
    // What is live out of block `b`'s last instruction.
    let live_out = |live: &[u64], out: &mut [u64], b: usize| {
        out.iter_mut().for_each(|x| *x = 0);
        for &s in &succ[block_end(b) - 1] {
            let t = block_of[s];
            for (o, l) in out.iter_mut().zip(&live[t * nw..(t + 1) * nw]) {
                *o |= l;
            }
        }
    };
    let mut live = vec![0u64; if followed { nb * nw } else { 0 }];
    let mut out = vec![0u64; nw];
    if followed {
        loop {
            let mut changed = false;
            for b in (0..nb).rev() {
                live_out(&live, &mut out, b);
                for i in (block_start[b]..block_end(b)).rev() {
                    step(&mut out, i);
                }
                if live[b * nw..(b + 1) * nw] != out[..] {
                    live[b * nw..(b + 1) * nw].copy_from_slice(&out);
                    changed = true;
                }
            }
            if !changed {
                break;
            }
        }
    }
    // Where each object is wanted: where it is reached, by a slot or by an
    // address computed from it, and where a word of it is live, within its
    // span: a value read before any is written there is indeterminate (C99
    // 6.2.4p5), whatever another object leaves in the slot.  An object
    // whose address leaves the function is wanted all through its span.
    let spans = object_spans(ops, objects);
    let np = n.div_ceil(64);
    let mut occ = vec![vec![0u64; np]; objects.len()];
    let mut bound = vec![(usize::MAX, 0usize); objects.len()];
    let mark = |occ: &mut Vec<Vec<u64>>, bound: &mut Vec<(usize, usize)>, k: usize, i: usize| {
        set(&mut occ[k], i);
        bound[k].0 = bound[k].0.min(i);
        bound[k].1 = bound[k].1.max(i);
    };
    for i in 0..n {
        for &k in &touch[i] {
            mark(&mut occ, &mut bound, k, i);
        }
    }
    if followed {
        for b in 0..nb {
            live_out(&live, &mut out, b);
            for i in (block_start[b]..block_end(b)).rev() {
                step(&mut out, i);
                for (j, &w) in out.iter().enumerate() {
                    let mut w = w;
                    while w != 0 {
                        let k = word_obj[j * 64 + w.trailing_zeros() as usize];
                        w &= w - 1;
                        if spans[k].is_some_and(|(a, z)| a <= i && i <= z) {
                            mark(&mut occ, &mut bound, k, i);
                        }
                    }
                }
            }
        }
    }
    for k in 0..objects.len() {
        if used[k] && indirect[k] {
            if let Some((a, b)) = spans[k] {
                for i in a..=b.min(n - 1) {
                    mark(&mut occ, &mut bound, k, i);
                }
            }
        }
    }
    let clash = |a: usize, b: usize| {
        let (lo, hi) = (bound[a].0.max(bound[b].0), bound[a].1.min(bound[b].1));
        lo <= hi && (lo / 64..=hi / 64).any(|j| occ[a][j] & occ[b][j] != 0)
    };
    let mut order: Vec<usize> = (0..objects.len()).filter(|&k| used[k]).collect();
    order.sort_by_key(|&k| (old.get(k).copied().flatten(), k));
    let mut place: Vec<Option<u32>> = vec![None; objects.len()];
    let mut placed: Vec<usize> = Vec::new();
    for &k in &order {
        let mut taken: Vec<(u32, u32)> = placed
            .iter()
            .filter(|&&j| clash(j, k))
            .map(|&j| (place[j].unwrap(), place[j].unwrap() + words(&objects[j]) as u32))
            .collect();
        taken.sort_unstable();
        let w = words(&objects[k]) as u32;
        let mut at = 0u32;
        for (a, b) in taken {
            if at + w <= a {
                break;
            }
            at = at.max(b);
        }
        if at > old.get(k).copied().flatten()? {
            return None;
        }
        place[k] = Some(at);
        placed.push(k);
    }
    remap(ops, objects, &place)
}

/// `ops` with each object's slots moved to start at its place, and the
/// objects as placed; `None` when a slot is named no object covers.
fn remap(ops: &[IrOp], objects: &[(u32, u32)], place: &[Option<u32>]) -> Option<(Vec<IrOp>, Vec<(u32, u32)>)> {
    let words = |&(lo, hi): &(u32, u32)| hi - lo + 1;
    let end = objects.iter().map(|&(_, hi)| hi as usize + 1).max().unwrap_or(0);
    let mut map = vec![u32::MAX; end];
    let mut moved = Vec::with_capacity(objects.len());
    for (k, o) in objects.iter().enumerate() {
        let Some(at) = place[k] else { continue };
        for w in 0..words(o) {
            map[(o.0 + w) as usize] = at + w;
        }
        moved.push((at, at + words(o) - 1));
    }
    let new_slot = |s: i32| map.get(usize::try_from(s).ok()?).copied().filter(|&m| m != u32::MAX);
    let mut out = Vec::with_capacity(ops.len());
    for op in ops {
        out.push(match direct_slot(op) {
            Some(s) => with_slot(op, new_slot(s)? as i32),
            None => op.clone(),
        });
    }
    Some((out, moved))
}

/// The objects each vreg may hold an address of: those of the frame
/// addresses it is computed from.  A loop may carry one back, so this
/// runs until nothing grows.
fn derived_addresses(ops: &[IrOp], owner: &dyn Fn(i32) -> Option<usize>) -> HashMap<VReg, Vec<usize>> {
    let mut derived: HashMap<VReg, Vec<usize>> = HashMap::default();
    for op in ops {
        if let IrOp::FrameAddr(d, s) = op {
            if let Some(k) = owner(*s) {
                let ks = derived.entry(*d).or_default();
                if !ks.contains(&k) {
                    ks.push(k);
                }
            }
        }
    }
    loop {
        let mut grew = false;
        for op in ops {
            if matches!(op, IrOp::Load(..) | IrOp::LoadBcast(..) | IrOp::LoadSub(..) | IrOp::Load64(..)) {
                continue;
            }
            let from: Vec<usize> = crate::ir_opt::source_vregs(op).iter().filter_map(|v| derived.get(v)).flatten().copied().collect();
            if from.is_empty() {
                continue;
            }
            for d in crate::ir_opt::dest_vregs(op) {
                let ks = derived.entry(d).or_default();
                for &k in &from {
                    if !ks.contains(&k) {
                        ks.push(k);
                        grew = true;
                    }
                }
            }
        }
        if !grew {
            break;
        }
    }
    derived
}

/// Each object's span in `ops`, the positions it may be live at: from its
/// first access to its last, through its address or a vreg computed from
/// it, a loop it is accessed in taken whole.  An address stored, passed or
/// returned may reach the object anywhere after, so it runs to the end.
/// `None` for an object with no access.
fn object_spans(ops: &[IrOp], objects: &[(u32, u32)]) -> Vec<Option<(usize, usize)>> {
    let owner = |s: i32| objects.iter().position(|&(lo, hi)| s >= lo as i32 && s <= hi as i32);
    let mut spans: Vec<Option<(usize, usize)>> = vec![None; objects.len()];
    let mut escapes = vec![false; objects.len()];
    let touch = |spans: &mut Vec<Option<(usize, usize)>>, k: usize, i: usize| {
        let span = spans[k].get_or_insert((i, i));
        span.0 = span.0.min(i);
        span.1 = span.1.max(i);
    };
    for (i, op) in ops.iter().enumerate() {
        let Some(s) = direct_slot(op) else { continue };
        let reach = if matches!(op, IrOp::Load64(..) | IrOp::Store64(..)) { [Some(s), Some(s - 1)] } else { [Some(s), None] };
        for k in reach.into_iter().flatten().filter_map(owner) {
            touch(&mut spans, k, i);
        }
    }
    let derived = derived_addresses(ops, &owner);
    // A DAG walk reaches the objects of its first address through `Ii`
    // until `Ii` is set again.
    let mut walks: Vec<Vec<usize>> = vec![Vec::new(); 16];
    for (i, op) in ops.iter().enumerate() {
        if let IrOp::Dag(d) = op {
            let at = match d {
                crate::ir::DagOp::Init { i, .. }
                | crate::ir::DagOp::Load { i, .. }
                | crate::ir::DagOp::LoadAt { i, .. }
                | crate::ir::DagOp::Store { i, .. }
                | crate::ir::DagOp::Modify { i, .. }
                | crate::ir::DagOp::Get { i, .. }
                | crate::ir::DagOp::End { i } => Some(*i as usize % 16),
                crate::ir::DagOp::SetM { .. } => None,
            };
            if let Some(r) = at {
                if let crate::ir::DagOp::Init { addr, circ, .. } = d {
                    let mut ks: Vec<usize> = derived.get(addr).cloned().unwrap_or_default();
                    if let Some((b, _)) = circ {
                        ks.extend(derived.get(b).into_iter().flatten());
                    }
                    walks[r] = ks;
                }
                for &k in &walks[r] {
                    touch(&mut spans, k, i);
                    escapes[k] |= matches!(d, crate::ir::DagOp::Get { .. });
                }
            }
        }
        let read = crate::ir_opt::source_vregs(op);
        // An address only read through, compared or computed with stays
        // in the function; any other use lets it out.
        let kept = |v: VReg| match op {
            IrOp::Dag(crate::ir::DagOp::Init { .. }) => true,
            IrOp::Store(val, _, _) | IrOp::StoreSub(val, _, _, _) => *val != v,
            IrOp::Store64(val, _, _) => *val != v && *val + 1 != v,
            // The callee writes its value through `dst_addr` and keeps no
            // copy of it past its return.
            IrOp::CallStruct { args, dst_addr, .. } | IrOp::CallIndirectStruct { args, dst_addr, .. } => {
                *dst_addr == v && !args.contains(&v)
            }
            IrOp::Call(..)
            | IrOp::CallIndirect(..)
            | IrOp::RetStruct { .. }
            | IrOp::Ret(_)
            | IrOp::StoreGlobal(..)
            | IrOp::WriteGlobal64(..)
            | IrOp::Dag(_) => false,
            _ => true,
        };
        for v in read {
            let Some(ks) = derived.get(&v) else { continue };
            let out = !kept(v);
            for &k in ks {
                touch(&mut spans, k, i);
                escapes[k] |= out;
            }
        }
    }
    let labels = crate::loops::label_positions(ops);
    let mut loops = Vec::new();
    for (i, op) in ops.iter().enumerate() {
        match op {
            IrOp::Branch(_) | IrOp::BranchCond(..) | IrOp::JumpTable(..) => {
                for l in op.targets() {
                    if let Some(&t) = labels.get(&l) {
                        if t <= i {
                            loops.push((t, i));
                        }
                    }
                }
            }
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => {
                if let Some(&e) = labels.get(end_label) {
                    loops.push((i, e));
                }
            }
            _ => {}
        }
    }
    for (k, span) in spans.iter_mut().enumerate() {
        let Some((mut a, mut b)) = *span else { continue };
        if escapes[k] {
            b = ops.len();
        }
        loop {
            let (a0, b0) = (a, b);
            for &(t, e) in &loops {
                if t <= b && a <= e {
                    a = a.min(t);
                    b = b.max(e);
                }
            }
            if (a, b) == (a0, b0) {
                break;
            }
        }
        *span = Some((a, b));
    }
    spans
}

/// `objects` lists each frame object as its first and last slot.  The
/// operations come back with every directly named slot moved with its
/// object, overlapping objects together; a frame that names a slot
/// outside every object is left as it is.
pub fn hot_slots_first(ops: &[IrOp], objects: &[(u32, u32)]) -> Vec<IrOp> {
    let Some(runs) = hot_runs(ops, objects) else { return ops.to_vec() };
    ops.iter()
        .map(|op| match direct_slot(op).and_then(|s| moved_slot(&runs, s as u32)) {
            Some(m) => with_slot(op, m as i32),
            None => op.clone(),
        })
        .collect()
}

/// Where `hot_slots_first` moves a slot of one of `runs`.
fn moved_slot(runs: &[((u32, u32), i64)], s: u32) -> Option<i64> {
    let k = runs.partition_point(|&((a, _), _)| a <= s);
    (k > 0 && s <= runs[k - 1].0 .1).then(|| runs[k - 1].1 + i64::from(s - runs[k - 1].0 .0))
}

/// The runs of overlapping objects `hot_slots_first` moves, in slot order,
/// each with the slot it starts at after; `None` when it leaves the frame
/// as it is.
fn hot_runs(ops: &[IrOp], objects: &[(u32, u32)]) -> Option<Vec<((u32, u32), i64)>> {
    let mut sorted: Vec<(u32, u32)> = objects.iter().copied().filter(|&(a, b)| a <= b).collect();
    sorted.sort_unstable();
    // Objects of blocks never alive at once share slots; each run of
    // overlapping ones moves as one.
    let mut objs: Vec<(u32, u32)> = Vec::with_capacity(sorted.len());
    for (a, b) in sorted {
        match objs.last_mut() {
            Some(last) if a <= last.1 => last.1 = last.1.max(b),
            _ => objs.push((a, b)),
        }
    }
    if objs.len() < 2 {
        return None;
    }
    let object_of = |s: i32| -> Option<usize> {
        if s < 0 {
            return None;
        }
        let s = s as u32;
        let k = objs.partition_point(|&(a, _)| a <= s);
        (k > 0 && s <= objs[k - 1].1).then(|| k - 1)
    };
    let depth = loop_depth(ops);
    let mut weight = vec![0f64; objs.len()];
    for (i, op) in ops.iter().enumerate() {
        let Some(s) = direct_slot(op) else { continue };
        let k = object_of(s)?;
        // A pair is named by its deeper word and reaches the one above.
        if matches!(op, IrOp::Load64(..) | IrOp::Store64(..)) && object_of(s - 1) != Some(k) {
            return None;
        }
        if matches!(op, IrOp::FrameAddr(..)) {
            continue;
        }
        let w = 10f64.powi(depth[i].min(6) as i32);
        weight[k] += if matches!(op, IrOp::Load64(..) | IrOp::Store64(..)) { 2.0 * w } else { w };
    }
    let mut order: Vec<usize> = (0..objs.len()).collect();
    order.sort_by(|&x, &y| {
        let dx = weight[x] / f64::from(objs[x].1 - objs[x].0 + 1);
        let dy = weight[y] / f64::from(objs[y].1 - objs[y].0 + 1);
        dy.partial_cmp(&dx).unwrap_or(std::cmp::Ordering::Equal).then(x.cmp(&y))
    });
    // Words no object covers keep the same number of slots ahead of the
    // objects, so the frame stays the size it was.
    let mut start = vec![0i64; objs.len()];
    let mut next = i64::from(objs[0].0);
    for &k in &order {
        start[k] = next;
        next += i64::from(objs[k].1 - objs[k].0 + 1);
    }
    Some(objs.into_iter().zip(start).collect())
}

#[cfg(test)]
mod tests {
    use super::*;

    /// A slot read in a loop moves ahead of one read once, and keeps its
    /// own offset within its object.
    #[test]
    fn a_slot_used_in_a_loop_comes_first() {
        let ops = vec![
            IrOp::Store(1, 0, 0),
            IrOp::Store64(2, 0, 2),
            IrOp::Label(1),
            IrOp::Load64(4, 0, 2),
            IrOp::Branch(1),
            IrOp::Load(5, 0, 0),
        ];
        let out = hot_slots_first(&ops, &[(0, 0), (1, 2)]);
        assert_eq!(out[1], IrOp::Store64(2, 0, 1));
        assert_eq!(out[3], IrOp::Load64(4, 0, 1));
        assert_eq!(out[0], IrOp::Store(1, 0, 2));
        assert_eq!(out[5], IrOp::Load(5, 0, 2));
    }

    /// Objects of two sibling scopes share a slot when their accesses are
    /// apart, and not when a pass left one's access between the other's:
    /// a store of the second scope's object moved ahead of the first's
    /// last read.
    #[test]
    fn sibling_scopes_share_only_spans_apart() {
        let objects = [(0, 0), (1, 1)];
        let (scopes, parents) = ([1, 2], [0, 0, 0]);
        let apart = vec![IrOp::Store(1, 0, 0), IrOp::Load(2, 0, 0), IrOp::Store(3, 0, 1), IrOp::Load(4, 0, 1)];
        let (_, placed) = share_scope_slots(&apart, &objects, &scopes, &parents, &[]).unwrap();
        assert_eq!(placed, vec![(0, 0), (0, 0)]);
        let moved = vec![IrOp::Store(1, 0, 0), IrOp::Store(3, 0, 1), IrOp::Load(2, 0, 0), IrOp::Load(4, 0, 1)];
        let (out, placed) = share_scope_slots(&moved, &objects, &scopes, &parents, &[]).unwrap();
        assert_eq!(placed, vec![(0, 0), (1, 1)]);
        assert_eq!(out[1], IrOp::Store(3, 0, 1));
    }

    /// Accesses apart in the code but in one loop overlap all the same.
    #[test]
    fn a_loop_joins_the_spans_in_it() {
        let objects = [(0, 0), (1, 1)];
        let ops = vec![IrOp::Label(1), IrOp::Store(1, 0, 0), IrOp::Load(2, 0, 0), IrOp::Store(3, 0, 1), IrOp::Load(4, 0, 1), IrOp::Branch(1)];
        let (_, placed) = share_scope_slots(&ops, &objects, &[1, 2], &[0, 0, 0], &[]).unwrap();
        assert_ne!(placed[0], placed[1]);
    }

    /// Two calls' struct results, each read before the next call, share a
    /// slot; an address passed as an argument keeps its object apart.
    #[test]
    fn a_struct_result_does_not_escape_its_call() {
        let objects = [(0, 0), (1, 1)];
        let call = |dst, args: Vec<VReg>| IrOp::CallStruct { name: "f".into(), args, dst_addr: dst, num_words: 1 };
        let ops = vec![IrOp::FrameAddr(1, 0), call(1, vec![]), IrOp::Load(2, 0, 0), IrOp::FrameAddr(3, 1), call(3, vec![]), IrOp::Load(4, 0, 1)];
        let (_, placed) = share_scope_slots(&ops, &objects, &[1, 2], &[0, 0, 0], &[]).unwrap();
        assert_eq!(placed, vec![(0, 0), (0, 0)]);
        let ops = vec![IrOp::FrameAddr(1, 0), call(5, vec![1]), IrOp::Load(2, 0, 0), IrOp::FrameAddr(3, 1), call(6, vec![3]), IrOp::Load(4, 0, 1)];
        let (_, placed) = share_scope_slots(&ops, &objects, &[1, 2], &[0, 0, 0], &[]).unwrap();
        assert_ne!(placed[0], placed[1]);
    }

    /// The layout `share_live_slots` starts from when nothing moved.
    fn declared(objects: &[(u32, u32)]) -> Vec<Option<u32>> {
        objects.iter().map(|&(lo, _)| Some(lo)).collect()
    }

    /// An object goes no deeper than the layout it starts from had it,
    /// even where a lower object it is wanted with leaves room only past
    /// it.
    #[test]
    fn an_object_goes_no_deeper_than_before() {
        let objects = [(0, 0), (1, 2)];
        let ops = vec![IrOp::Store(1, 0, 0), IrOp::Store(2, 0, 2), IrOp::Load(3, 0, 0), IrOp::Load(4, 0, 2)];
        let (_, placed) = share_live_slots(&ops, &objects, &declared(&objects)).unwrap();
        assert_eq!(placed, vec![(0, 0), (1, 2)]);
        assert!(share_live_slots(&ops, &objects, &[Some(1), Some(0)]).is_none());
    }

    /// Two objects each written and then read within one pass of a loop
    /// share a slot; one whose value a pass leaves for the next does not.
    #[test]
    fn objects_dead_at_the_top_of_a_loop_share() {
        let objects = [(0, 0), (1, 1)];
        let ops = vec![IrOp::Label(1), IrOp::Store(1, 0, 0), IrOp::Load(2, 0, 0), IrOp::Store(3, 0, 1), IrOp::Load(4, 0, 1), IrOp::Branch(1)];
        let (_, placed) = share_live_slots(&ops, &objects, &declared(&objects)).unwrap();
        assert_eq!(placed, vec![(0, 0), (0, 0)]);
        let ops = vec![IrOp::Label(1), IrOp::Store(3, 0, 1), IrOp::Load(2, 0, 0), IrOp::Load(4, 0, 1), IrOp::Store(1, 0, 0), IrOp::Branch(1)];
        let (_, placed) = share_live_slots(&ops, &objects, &declared(&objects)).unwrap();
        assert_ne!(placed[0], placed[1]);
    }

    /// A structure a call returns through its address is written whole
    /// there: two in one loop share, as long as each is read before the
    /// other's call.
    #[test]
    fn a_struct_result_in_a_loop_is_written_whole() {
        let objects = [(0, 1), (2, 3)];
        let call = |dst| IrOp::CallStruct { name: "f".into(), args: vec![], dst_addr: dst, num_words: 2 };
        let ops = vec![
            IrOp::FrameAddr(1, 1),
            IrOp::FrameAddr(3, 3),
            IrOp::Label(1),
            call(1),
            IrOp::Load(2, 0, 0),
            call(3),
            IrOp::Load(4, 0, 2),
            IrOp::Branch(1),
        ];
        let (_, placed) = share_live_slots(&ops, &objects, &declared(&objects)).unwrap();
        assert_eq!(placed, vec![(0, 1), (0, 1)]);
        let late = vec![
            IrOp::FrameAddr(1, 1),
            IrOp::FrameAddr(3, 3),
            IrOp::Label(1),
            call(1),
            call(3),
            IrOp::Load(2, 0, 0),
            IrOp::Load(4, 0, 2),
            IrOp::Branch(1),
        ];
        let (_, placed) = share_live_slots(&late, &objects, &declared(&objects)).unwrap();
        assert_ne!(placed[0], placed[1]);
    }

    /// Objects never read but whose addresses are compared keep slots of
    /// their own: distinct objects have distinct addresses.
    #[test]
    fn compared_addresses_stay_apart() {
        let objects = [(0, 2), (3, 5)];
        let ops = vec![IrOp::FrameAddr(1, 2), IrOp::FrameAddr(2, 5), IrOp::Sub(3, 1, 2), IrOp::Ret(Some(3))];
        let (_, placed) = share_live_slots(&ops, &objects, &declared(&objects)).unwrap();
        assert_ne!(placed[0], placed[1]);
    }

    /// An object whose address is passed to a call keeps its span to the
    /// end, and a function that calls `setjmp` keeps every span.
    #[test]
    fn an_address_that_leaves_keeps_the_span() {
        let objects = [(0, 0), (1, 1)];
        let ops = vec![
            IrOp::FrameAddr(1, 0),
            IrOp::Call(2, "g".into(), vec![1]),
            IrOp::Store(3, 0, 1),
            IrOp::Load(4, 0, 1),
            IrOp::Call(5, "h".into(), vec![]),
        ];
        let (_, placed) = share_live_slots(&ops, &objects, &declared(&objects)).unwrap();
        assert_ne!(placed[0], placed[1]);
        let jumps = vec![
            IrOp::Store(1, 0, 0),
            IrOp::Call(2, "setjmp".into(), vec![]),
            IrOp::Store(3, 0, 1),
            IrOp::Load(4, 0, 1),
            IrOp::Load(5, 0, 0),
        ];
        let (_, placed) = share_live_slots(&jumps, &objects, &declared(&objects)).unwrap();
        assert_ne!(placed[0], placed[1]);
    }

    /// A slot no object covers leaves the frame alone.
    #[test]
    fn an_unknown_slot_leaves_the_frame() {
        let ops = vec![IrOp::Store(1, 0, 0), IrOp::Label(1), IrOp::Load(4, 0, 5), IrOp::Branch(1)];
        assert_eq!(hot_slots_first(&ops, &[(0, 0), (1, 1)]), ops);
    }
}
