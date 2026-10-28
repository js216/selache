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

use std::collections::HashMap;

use crate::ir::IrOp;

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
            IrOp::Branch(l) | IrOp::BranchCond(_, l) => {
                if let Some(&t) = labels.get(l) {
                    if t <= i {
                        mark[t] += 1;
                        mark[i + 1] -= 1;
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
/// object apart; lowering keeps the blocks inside a loop with the scope
/// around it, so no pass moved an access across blocks that now share.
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
    let n = parents.len();
    if n < 2 {
        return None;
    }
    // An object the passes left no access to, a scalar now in a register,
    // takes no slots.  A pair access names its deeper word and reaches the
    // one below it.
    let mut named = std::collections::HashSet::new();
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
    let apart: std::collections::HashSet<usize> = separate.iter().copied().collect();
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
    let end = objects.iter().map(|&(_, hi)| hi as usize + 1).max().unwrap_or(0);
    let mut map = vec![u32::MAX; end];
    let mut moved = Vec::with_capacity(objects.len());
    for (k, o) in objects.iter().enumerate().filter(|&(k, _)| used[k]) {
        let sc = scope(k);
        let at = next[sc];
        next[sc] += words(o);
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

/// `objects` lists each frame object as its first and last slot.  The
/// operations come back with every directly named slot moved with its
/// object, overlapping objects together; a frame that names a slot
/// outside every object is left as it is.
pub fn hot_slots_first(ops: &[IrOp], objects: &[(u32, u32)]) -> Vec<IrOp> {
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
        return ops.to_vec();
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
        let Some(k) = object_of(s) else { return ops.to_vec() };
        // A pair is named by its deeper word and reaches the one above.
        if matches!(op, IrOp::Load64(..) | IrOp::Store64(..)) && object_of(s - 1) != Some(k) {
            return ops.to_vec();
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
    let mut start: HashMap<usize, i64> = HashMap::new();
    let mut next = i64::from(objs[0].0);
    for &k in &order {
        start.insert(k, next);
        next += i64::from(objs[k].1 - objs[k].0 + 1);
    }
    ops.iter()
        .map(|op| match direct_slot(op).and_then(|s| object_of(s).map(|k| (s, k))) {
            Some((s, k)) => with_slot(op, (start[&k] + i64::from(s as u32 - objs[k].0)) as i32),
            None => op.clone(),
        })
        .collect()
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

    /// A slot no object covers leaves the frame alone.
    #[test]
    fn an_unknown_slot_leaves_the_frame() {
        let ops = vec![IrOp::Store(1, 0, 0), IrOp::Label(1), IrOp::Load(4, 0, 5), IrOp::Branch(1)];
        assert_eq!(hot_slots_first(&ops, &[(0, 0), (1, 1)]), ops);
    }
}
