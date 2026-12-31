// SPDX-License-Identifier: GPL-3.0
// pack.rs --- Merge neighbouring instructions into one
// Copyright (c) 2026 Jakob Kastelic

//! One SHARC+ instruction can do a compute -- or a multiply and an ALU
//! operation together -- and two data moves, one over the DM bus with a
//! DAG1 register and one over the PM bus with a DAG2 register (Type 1), or
//! a compute and one data move (Types 3 and 4), or a compute and a DAG
//! modify (Type 7).  `pack` merges runs of neighbouring instructions into
//! such an instruction where what they do allows it: every register read
//! in the run is read before anything in the run writes it, as the merged
//! instruction reads all its operands first.

use crate::det_hash::{HashMap, HashSet};

use selinstr::encode::{ComputeOp, DagAccess, FaluOp, Instruction, MemAccess, MemWidth, MulOp, MultiOp};

use crate::ir::Label;
use crate::mach::MachInstr;
use crate::target;

thread_local! {
    /// How the function being packed reaches a volatile object through
    /// a pointer (`LowerResult::touches_volatile`): no instruction then
    /// makes two data moves that may both be volatile accesses, two
    /// reads where it reads one, two writes where it writes one, a read
    /// and a write where it does both.  Two volatile accesses in one
    /// instruction go in the order of its DM and PM buses, not the
    /// source's (`t2 = p[0]; t3 = q->x;` read q->x first), and the moves
    /// carry no mark of which access is volatile.  A frame slot's,
    /// through I6 or I7, is none's but a volatile local's, whose order
    /// nothing outside the function sees.
    pub static ONE_MOVE: std::cell::Cell<u8> = const { std::cell::Cell::new(0) };
}

/// A data move of a data register.
#[derive(Clone, Copy, Debug)]
enum Move {
    /// Post-modify `DM|PM(Ii, Mm)`.
    Post { pm: bool, write: bool, i: u8, m: u8, dreg: u32 },
    /// Pre-modify `DM|PM(offset, Ii)`, I unchanged.
    Offset { access: MemAccess, dreg: u32, offset: i8 },
    /// Pre-modify `DM|PM(Mm, Ii)`, I unchanged (a gather off a fixed
    /// base, `loops::dag_gathers`): one move with a compute, as Type 3.
    Pre { pm: bool, write: bool, i: u8, m: u8, dreg: u32 },
}

/// Whether `m` is of the frame or the stack: through I6 or I7.
fn frame_move(m: &Move) -> bool {
    match *m {
        Move::Post { pm, i, .. } | Move::Pre { pm, i, .. } => !pm && (i == 6 || i == 7),
        Move::Offset { access, .. } => !access.pm && (access.i_reg == 6 || access.i_reg == 7),
    }
}

/// What an instruction does, in the parts a merged one can hold.
#[derive(Clone, Debug, Default)]
struct Parts {
    computes: Vec<ComputeOp>,
    moves: Vec<Move>,
    /// `Ia = MODIFY(Ib, Mm)`: pm, source, destination, m, width.
    modify: Option<(bool, u8, u8, u8, MemWidth)>,
}

fn parts(instr: &Instruction) -> Option<Parts> {
    let mut p = Parts::default();
    match *instr {
        Instruction::Compute { cond, compute } if cond == target::COND_TRUE => p.computes.push(compute),
        Instruction::UregDagMove {
            pm,
            write,
            ureg,
            i_reg,
            m_reg,
            cond,
            compute,
            post_modify: true,
            lw: false,
        } if cond == target::COND_TRUE && ureg < 0x10 => {
            p.moves.push(Move::Post { pm, write, i: i_reg, m: m_reg, dreg: ureg });
            p.computes.extend(compute);
        }
        Instruction::UregDagMove {
            pm,
            write,
            ureg,
            i_reg,
            m_reg,
            cond,
            compute,
            post_modify: false,
            lw: false,
        } if cond == target::COND_TRUE && ureg < 0x10 => {
            p.moves.push(Move::Pre { pm, write, i: i_reg, m: m_reg, dreg: ureg });
            p.computes.extend(compute);
        }
        Instruction::ComputeLoadStore {
            compute,
            access,
            dreg,
            offset,
            cond,
        } if cond == target::COND_TRUE && dreg < 0x10 => {
            p.moves.push(Move::Offset { access, dreg, offset });
            p.computes.extend(compute);
        }
        Instruction::DualMove { compute, dm, pm } => {
            p.moves.push(Move::Post { pm: false, write: dm.write, i: dm.i_reg, m: dm.m_reg, dreg: dm.dreg });
            p.moves.push(Move::Post { pm: true, write: pm.write, i: pm.i_reg, m: pm.m_reg, dreg: pm.dreg });
            p.computes.extend(compute);
        }
        Instruction::DagModify {
            pm,
            i_reg,
            dst,
            m_reg,
            width,
            cond,
            compute,
        } if cond == target::COND_TRUE => {
            p.modify = Some((pm, i_reg, dst, m_reg, width));
            p.computes.extend(compute);
        }
        _ => return None,
    }
    Some(p)
}

/// The data registers a part list reads and writes.
fn regs(p: &Parts) -> (Vec<u32>, Vec<u32>) {
    let mut reads = Vec::new();
    let mut writes = Vec::new();
    for c in &p.computes {
        reads.extend(crate::regalloc::compute_uses(c));
        writes.extend(crate::regalloc::compute_defs(c));
    }
    for m in &p.moves {
        let (write, dreg) = match *m {
            Move::Post { write, dreg, .. } | Move::Pre { write, dreg, .. } => (write, dreg),
            Move::Offset { access, dreg, .. } => (access.write, dreg),
        };
        if write {
            reads.push(dreg);
        } else {
            writes.push(dreg);
        }
    }
    (reads, writes)
}

/// `Fm = Fx * Fy` and `Fa = Fx +|- Fy` as one multifunction compute, with
/// the operands in the registers it takes them from: the multiply's in
/// R0-R3 and R4-R7, the ALU's in R8-R11 and R12-R15 (Programming
/// Reference, Multi-Function Instruction Computations).
fn multifunction(a: ComputeOp, b: ComputeOp) -> Option<ComputeOp> {
    let (mul, alu) = match (a, b) {
        (ComputeOp::Mul(m), ComputeOp::Falu(f)) | (ComputeOp::Falu(f), ComputeOp::Mul(m)) => (m, f),
        _ => return None,
    };
    let MulOp::FMul { rn: rm, rx, ry } = mul else { return None };
    let (rxm, rym) = match (rx, ry) {
        (0..=3, 4..=7) => (rx, ry - 4),
        (4..=7, 0..=3) => (ry, rx - 4),
        _ => return None,
    };
    let (alu_sel, ra, x, y, commutes) = match alu {
        FaluOp::Add { rn, rx, ry } => (0, rn, rx, ry, true),
        FaluOp::Sub { rn, rx, ry } => (1, rn, rx, ry, false),
        _ => return None,
    };
    let (rxa, rya) = match (x, y) {
        (8..=11, 12..=15) => (x - 8, y - 12),
        (12..=15, 8..=11) if commutes => (y - 8, x - 12),
        _ => return None,
    };
    Some(ComputeOp::Multi(MultiOp::MulAlu {
        fp: true,
        mul_sel: 0,
        alu_sel,
        rm,
        ra,
        rxm,
        rym,
        rxa,
        rya,
    }))
}

/// `Fa = Fx + Fy` and `Fs = Fx - Fy` as one dual add/subtract, any
/// registers.  Its ALU flags are not the subtract's, so only where
/// nothing reads them (`flags_dead`).
fn dual(a: ComputeOp, b: ComputeOp) -> Option<MultiOp> {
    let (add, sub) = match (a, b) {
        (ComputeOp::Falu(FaluOp::Add { rn, rx, ry }), ComputeOp::Falu(FaluOp::Sub { rn: rs, rx: sx, ry: sy }))
        | (ComputeOp::Falu(FaluOp::Sub { rn: rs, rx: sx, ry: sy }), ComputeOp::Falu(FaluOp::Add { rn, rx, ry })) => {
            ((rn, rx, ry), (rs, sx, sy))
        }
        _ => return None,
    };
    let (ra, ax, ay) = add;
    let (rs, sx, sy) = sub;
    if ra == rs || !((ax, ay) == (sx, sy) || (ay, ax) == (sx, sy)) {
        return None;
    }
    Some(MultiOp::DualAddSub { fp: true, ra, rs, rx: sx, ry: sy })
}

/// `Fm = Fx * Fy` beside a dual add/subtract as one multifunction
/// compute, the multiply's operands in R0-R3 and R4-R7, the add's in
/// R8-R11 and R12-R15.
fn mul_dual(cs: &[ComputeOp]) -> Option<ComputeOp> {
    let m = cs.iter().position(|c| matches!(c, ComputeOp::Mul(_)))?;
    let rest: Vec<ComputeOp> = cs.iter().enumerate().filter(|&(k, _)| k != m).map(|(_, c)| *c).collect();
    let [a, b] = rest[..] else { return None };
    let MultiOp::DualAddSub { ra, rs, rx, ry, .. } = dual(a, b)? else { return None };
    let ComputeOp::Mul(MulOp::FMul { rn: rm, rx: mx, ry: my }) = cs[m] else { return None };
    let (rxm, rym) = match (mx, my) {
        (0..=3, 4..=7) => (mx, my - 4),
        (4..=7, 0..=3) => (my, mx - 4),
        _ => return None,
    };
    let (8..=11, 12..=15) = (rx, ry) else { return None };
    Some(ComputeOp::Multi(MultiOp::MulDualAddSub {
        fp: true,
        rm,
        ra,
        rs,
        rxm,
        rym,
        rxa: rx - 8,
        rya: ry - 12,
    }))
}

/// One instruction that does all of `p`, if one can; a dual add/subtract
/// only where `flags_dead`.
fn build(p: &Parts, flags_dead: bool, apart: Option<&HashSet<(u8, u8)>>) -> Option<Instruction> {
    // SELCC_NO=multifunction: one compute and one data move at most.
    if crate::switches::off("multifunction") && (p.computes.len() > 1 || p.moves.len() > 1) {
        return None;
    }
    let vol = ONE_MOVE.with(std::cell::Cell::get);
    if vol != 0 {
        let kind = |m: &Move| match *m {
            Move::Post { write, .. } | Move::Pre { write, .. } => write,
            Move::Offset { access, .. } => access.write,
        };
        let may = |m: &&Move| {
            !frame_move(m) && vol & if kind(m) { crate::lower::VOLATILE_WRITE } else { crate::lower::VOLATILE_READ } != 0
        };
        if p.moves.iter().filter(may).count() > 1 {
            return None;
        }
    }
    let compute = match p.computes[..] {
        [] => None,
        [c] => Some(c),
        [a, b] => Some(match multifunction(a, b) {
            Some(c) => c,
            None if flags_dead && !crate::switches::off("dual_add_sub") => ComputeOp::Multi(dual(a, b)?),
            None => return None,
        }),
        [_, _, _] if flags_dead && !crate::switches::off("dual_add_sub") => Some(mul_dual(&p.computes)?),
        _ => return None,
    };
    let instr = match (&p.moves[..], p.modify) {
        ([], None) => Instruction::Compute {
            cond: target::COND_TRUE,
            compute: compute?,
        },
        ([], Some((pm, i_reg, dst, m_reg, width))) => Instruction::DagModify {
            pm,
            i_reg,
            dst,
            m_reg,
            width,
            cond: target::COND_TRUE,
            compute,
        },
        ([Move::Post { pm, write, i, m, dreg }], None) => Instruction::UregDagMove {
            pm: *pm,
            write: *write,
            ureg: *dreg,
            i_reg: *i,
            m_reg: *m,
            cond: target::COND_TRUE,
            compute,
            post_modify: true,
            lw: false,
        },
        ([Move::Pre { pm, write, i, m, dreg }], None) => Instruction::UregDagMove {
            pm: *pm,
            write: *write,
            ureg: *dreg,
            i_reg: *i,
            m_reg: *m,
            cond: target::COND_TRUE,
            compute,
            post_modify: false,
            lw: false,
        },
        ([Move::Offset { access, dreg, offset }], None) => Instruction::ComputeLoadStore {
            compute,
            access: *access,
            dreg: *dreg,
            offset: *offset,
            cond: target::COND_TRUE,
        },
        ([a, b], None) => {
            let (Move::Post { pm: pa, write: wa, i: ia, m: ma, dreg: da }, Move::Post { pm: pb, write: wb, i: ib, m: mb, dreg: db }) =
                (*a, *b)
            else {
                return None;
            };
            // One over each bus, and both loads: of two writes to one word
            // in a cycle no manual says which stays, or with a read whether
            // it sees the word before the write.  A store too where the
            // pipeliner proved the two registers' accesses never meet in
            // this loop (`apart`).
            let reg = |pm: bool, i: u8| if pm { i + 8 } else { i };
            if pa == pb || ((wa || wb) && !apart.is_some_and(|s| s.contains(&(reg(pa, ia), reg(pb, ib))))) {
                return None;
            }
            let (dm, pm) = if pa {
                (DagAccess { write: wb, i_reg: ib, m_reg: mb, dreg: db }, DagAccess { write: wa, i_reg: ia, m_reg: ma, dreg: da })
            } else {
                (DagAccess { write: wa, i_reg: ia, m_reg: ma, dreg: da }, DagAccess { write: wb, i_reg: ib, m_reg: mb, dreg: db })
            };
            Instruction::DualMove { compute, dm, pm }
        }
        _ => return None,
    };
    selinstr::encode::encode(&instr).ok()?;
    Some(instr)
}

/// Merge `run` into one instruction, if it can be: nothing in it reads
/// what an earlier one in it writes, no two write the same register or
/// move the same DAG register.
fn merge(run: &[MachInstr], flags_dead: bool, apart: Option<&HashSet<(u8, u8)>>) -> Option<Instruction> {
    let mut all = Parts::default();
    let mut written: HashSet<u32> = HashSet::default();
    let mut dags: HashSet<(bool, u8)> = HashSet::default();
    for mi in run {
        if mi.reloc.is_some() {
            return None;
        }
        let p = parts(&mi.instr)?;
        let (reads, writes) = regs(&p);
        if reads.iter().any(|r| written.contains(r)) || writes.iter().any(|w| written.contains(w)) {
            return None;
        }
        written.extend(writes);
        for m in &p.moves {
            let key = match *m {
                Move::Post { pm, i, .. } | Move::Pre { pm, i, .. } => (pm, i),
                Move::Offset { access, .. } => (access.pm, access.i_reg),
            };
            if !dags.insert(key) {
                return None;
            }
        }
        if let Some((pm, i, dst, ..)) = p.modify {
            if !dags.insert((pm, i)) || (dst != i && !dags.insert((pm, dst))) {
                return None;
            }
            if all.modify.is_some() {
                return None;
            }
            all.modify = p.modify;
        }
        all.computes.extend(p.computes);
        all.moves.extend(p.moves);
    }
    build(&all, flags_dead, apart)
}

/// The stall cycle `b` waits for `a` right before it: a float result or
/// a product that a compute of `b` reads (Programming Reference, table
/// 4-36, and for a fixed-point product the board, as selsim models it).
/// A loaded value costs none.
pub(crate) fn stall(a: &Instruction, b: &Instruction) -> u32 {
    let (Some(pa), Some(pb)) = (parts(a), parts(b)) else { return 0 };
    let reads: HashSet<u32> = pb.computes.iter().flat_map(crate::regalloc::compute_uses).collect();
    let mut fp = pa
        .computes
        .iter()
        .filter(|c| {
            matches!(
                c,
                ComputeOp::Falu(_) | ComputeOp::Mul(_) | ComputeOp::Multi(_)
            )
        })
        .flat_map(crate::regalloc::compute_defs);
    u32::from(fp.any(|r| reads.contains(&r)))
}

/// The cycles an access through a DAG register waits after `Ii = Rn` in
/// the instruction before it, as selsim models it.
const DAG_WRITE_STALL: usize = 4;

/// Merge runs of up to five neighbouring instructions, the most one holds:
/// a product beside a dual add and subtract, with a DM and a PM move (a
/// pipelined cycle of cctest_perf_afft_dif_g; four put each of its kernel's
/// cycles in two instructions).  SELCC_NO=run_of_five: four at most.  No
/// run crosses an instruction a label lands on or a delayed branch's slots.
pub fn pack(
    instrs: &[MachInstr],
    label_map: &mut HashMap<Label, usize>,
    apart_kernels: &HashMap<Label, HashSet<(u8, u8)>>,
) -> Vec<MachInstr> {
    let targets: HashSet<usize> = label_map.values().copied().collect();
    let max_run = if crate::switches::off("run_of_five") { 4 } else { 5 };
    let mut delay: HashSet<usize> = HashSet::default();
    for (i, mi) in instrs.iter().enumerate() {
        if matches!(
            mi.instr,
            Instruction::Branch { delayed: true, .. }
                | Instruction::CJump { delayed: true, .. }
                | Instruction::Return { delayed: true, .. }
                | Instruction::IndirectBranch { delayed: true, .. }
        ) {
            delay.insert(i + 1);
            delay.insert(i + 2);
        }
    }
    // What runs after instruction i: the loop's first instruction after
    // its last, where it goes round most often.
    let mut wraps: HashMap<usize, usize> = HashMap::default();
    for (d, mi) in instrs.iter().enumerate() {
        if let Instruction::DoLoop { end_pc, .. } = mi.instr {
            if let Some(&e) = label_map.get(&end_pc) {
                if e > d + 1 {
                    wraps.insert(e - 1, d + 1);
                }
            }
        }
    }
    let n = instrs.len();
    // The register pairs a pipelined kernel's accesses never meet through,
    // for each instruction inside it.
    let mut apart_at: Vec<Option<&HashSet<(u8, u8)>>> = vec![None; n];
    for (d, mi) in instrs.iter().enumerate() {
        if let Instruction::DoLoop { end_pc, .. } = mi.instr {
            if let (Some(set), Some(&e)) = (apart_kernels.get(&end_pc), label_map.get(&end_pc)) {
                for x in apart_at.iter_mut().take(e.min(n)).skip(d + 1) {
                    *x = Some(set);
                }
            }
        }
    }
    // Whether the ALU flags set at `i` are dead: not read after it, nor,
    // in a hardware loop, from the loop's top on.
    let loops_read: Vec<(usize, usize)> = instrs
        .iter()
        .enumerate()
        .filter_map(|(d, mi)| match mi.instr {
            Instruction::DoLoop { end_pc, .. } => label_map.get(&end_pc).map(|&e| (d, e)),
            _ => None,
        })
        .filter(|&(d, _)| crate::gra::flags_read_after(instrs, d))
        .collect();
    let flags_read = crate::gra::flags_read_after_each(instrs);
    let flags_dead = |i: usize| -> bool { !loops_read.iter().any(|&(d, e)| d < i && i < e) && !flags_read[i] };
    let follows = |i: usize| instrs.get(wraps.get(&i).copied().unwrap_or(i + 1));
    // `I4 = Rn` (or `I12 = Rn`) and the access through it: the access
    // waits four cycles less one per instruction between (selsim's
    // DAG_WRITE_STALL), so what sits between runs in the wait.  Pairs a
    // merge of up to `max_run` could bring within the four, in order.
    // Likewise `Mm = Rn` and a gather `DM|PM(Mm, Ii)` through it
    // (`loops::dag_gathers`): merged into the gather, what sat between left
    // the write right before it, a cycle more a pass than the one saved
    // (cctest_csmith_3bebb687's crc32_tab lookups).
    let m_write = |mi: &MachInstr| match mi.instr {
        Instruction::URegMove { dest, src } if src < 0x10 && dest & 0x70 == 0x20 && !mi.is_asm() && mi.reloc.is_none() => {
            Some((dest & 0xF) as u8)
        }
        _ => None,
    };
    let m_access = |instr: &Instruction, m: u8| {
        matches!(*instr, Instruction::UregDagMove { pm, m_reg, post_modify: false, .. } if m_reg == m & 7 && pm == (m >= 8))
    };
    let mut waits: Vec<(usize, usize)> = Vec::new();
    for (w, mi) in instrs.iter().enumerate() {
        if let Some((pm, _)) = crate::emit_asm::scratch_write(mi) {
            if let Some(a) = (w + 1..n.min(w + DAG_WRITE_STALL + max_run))
                .take_while(|&k| !targets.contains(&k) && crate::emit_asm::scratch_write(&instrs[k]).is_none())
                .find(|&k| crate::emit_asm::scratch_access(&instrs[k].instr, pm))
            {
                waits.push((w, a));
            }
        } else if let Some(m) = m_write(mi) {
            if let Some(a) = (w + 1..n.min(w + DAG_WRITE_STALL + max_run))
                .take_while(|&k| !targets.contains(&k) && m_write(&instrs[k]) != Some(m))
                .find(|&k| m_access(&instrs[k].instr, m))
            {
                waits.push((w, a));
            }
        }
    }
    // The cycles a merge of `i..end` adds to those waits by taking
    // instructions out from between.
    let waited = |i: usize, end: usize| -> u32 {
        let from = waits.partition_point(|&(w, _)| w + DAG_WRITE_STALL + max_run <= i);
        waits[from..]
            .iter()
            .take_while(|&&(w, _)| w < end)
            .map(|&(w, a)| {
                let inside = end.min(a + 1).saturating_sub(i.max(w + 1));
                let gone = if i > w { inside.saturating_sub(1) } else { inside };
                let between = a - w - 1;
                DAG_WRITE_STALL.saturating_sub(between.saturating_sub(gone)) - DAG_WRITE_STALL.saturating_sub(between)
            })
            .sum::<usize>() as u32
    };
    // Which runs to merge, over the whole stream at once: the cheapest
    // cover in cycles (an instruction and the stall into what follows it).  Merging the first run that can be merged
    // splits pairs the schedule meant to share an instruction.
    // (cycles, instructions, stalls, run length, merged instruction): at
    // equal cycles fewer instructions -- memory requests closer together
    // overlap more of an L2 access's latency (selsim's board-timed L2).
    type Cover = (u32, u32, u32, usize, Option<Instruction>);
    let mut best: Vec<Cover> = vec![(0, 0, 0, 1, None); n + 1];
    for i in (0..n).rev() {
        let st = follows(i).map_or(0, |f| stall(&instrs[i].instr, &f.instr));
        let mut choice: Cover = (1 + st + best[i + 1].0, 1 + best[i + 1].1, st + best[i + 1].2, 1, None);
        for len in 2..=max_run {
            let end = i + len;
            if end > n || (i + 1..end).any(|k| targets.contains(&k)) || (i..end).any(|k| delay.contains(&k)) {
                continue;
            }
            let apart = apart_at[i].filter(|s| apart_at[end - 1].is_some_and(|t| std::ptr::eq(*s, t)));
            let Some(m) = merge(&instrs[i..end], flags_dead(end - 1), apart) else { continue };
            let st = follows(end - 1).map_or(0, |f| stall(&m, &f.instr)) + waited(i, end);
            let c: Cover = (1 + st + best[end].0, 1 + best[end].1, st + best[end].2, len, Some(m));
            if (c.0, c.1, c.2) < (choice.0, choice.1, choice.2) {
                choice = c;
            }
        }
        best[i] = choice;
    }
    let mut out = Vec::with_capacity(n);
    let mut new_at = Vec::with_capacity(n + 1);
    let mut i = 0;
    while i < n {
        let (_, _, _, taken, merged) = best[i].clone();
        for _ in 0..taken {
            new_at.push(out.len());
        }
        match merged {
            Some(instr) => out.push(MachInstr { instr, reloc: None }),
            None => out.push(instrs[i].clone()),
        }
        i += taken;
    }
    new_at.push(out.len());
    for pos in label_map.values_mut() {
        *pos = new_at.get(*pos).copied().unwrap_or(out.len());
    }
    out
}

#[cfg(test)]
mod tests {
    use super::*;

    fn plain(instr: Instruction) -> MachInstr {
        MachInstr { instr, reloc: None }
    }

    fn load(pm: bool, i: u8, m: u8, dreg: u32) -> MachInstr {
        plain(Instruction::UregDagMove {
            pm,
            write: false,
            ureg: dreg,
            i_reg: i,
            m_reg: m,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        })
    }

    fn store(pm: bool, i: u8, m: u8, dreg: u32) -> MachInstr {
        plain(Instruction::UregDagMove {
            pm,
            write: true,
            ureg: dreg,
            i_reg: i,
            m_reg: m,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        })
    }

    fn fmul(rn: u32, rx: u32, ry: u32) -> MachInstr {
        plain(Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Mul(MulOp::FMul { rn, rx, ry }),
        })
    }

    fn fadd(rn: u32, rx: u32, ry: u32) -> MachInstr {
        plain(Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Falu(FaluOp::Add { rn, rx, ry }),
        })
    }

    /// A multiply, an add of an older product, a DM load and a PM load of
    /// the multiply's next operands: one instruction.
    fn fsub(rn: u32, rx: u32, ry: u32) -> MachInstr {
        plain(Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Falu(FaluOp::Sub { rn, rx, ry }) })
    }

    /// `F0 = F9 + F12` and `F1 = F9 - F12` with two loads: one dual
    /// add/subtract in a dual move, any registers.
    #[test]
    fn an_add_and_its_subtract_are_one_compute() {
        let end = fadd(2, 2, 3);
        let run = vec![fadd(0, 9, 12), load(false, 0, 1, 5), load(true, 0, 1, 6), fsub(1, 9, 12), end];
        let out = pack(&run, &mut HashMap::default(), &HashMap::default());
        assert!(
            matches!(out[0].instr, Instruction::DualMove { compute: Some(ComputeOp::Multi(MultiOp::DualAddSub { ra: 0, rs: 1, rx: 9, ry: 12, .. })), .. }),
            "{out:?}"
        );
        // With a multiply too, the add's operands in R8-R11 and R12-R15.
        let run = vec![fmul(4, 0, 4), fadd(0, 9, 12), fsub(1, 9, 12), fadd(2, 2, 3)];
        let out = pack(&run, &mut HashMap::default(), &HashMap::default());
        assert!(matches!(out[0].instr, Instruction::Compute { compute: ComputeOp::Multi(MultiOp::MulDualAddSub { .. }), .. }), "{out:?}");
    }

    /// The dual add/subtract sets the flags from both results; where a
    /// condition reads them after the subtract, the two stay apart.
    #[test]
    fn a_dual_add_subtract_leaves_flags_that_are_read() {
        let read = plain(Instruction::Compute { cond: 0, compute: ComputeOp::Falu(FaluOp::Add { rn: 2, rx: 2, ry: 3 }) });
        let run = vec![fadd(0, 9, 12), fsub(1, 9, 12), read];
        assert_eq!(pack(&run, &mut HashMap::default(), &HashMap::default()).len(), 3);
    }

    #[test]
    fn four_become_one() {
        let run = vec![fadd(12, 8, 12), fmul(8, 0, 4), load(false, 0, 1, 0), load(true, 0, 1, 4)];
        let out = pack(&run, &mut HashMap::default(), &HashMap::default());
        assert_eq!(out.len(), 1, "{out:?}");
        assert!(matches!(out[0].instr, Instruction::DualMove { compute: Some(ComputeOp::Multi(_)), .. }));
    }

    /// A load merged into the multiply before its reader: a loaded value
    /// costs its reader no stall, so the pair is one instruction.
    #[test]
    fn a_load_joins_the_instruction_before_its_reader() {
        let run = vec![load(false, 0, 1, 1), fmul(8, 0, 4), fadd(12, 9, 1)];
        let out = pack(&run, &mut HashMap::default(), &HashMap::default());
        assert_eq!(out.len(), 2, "{out:?}");
    }

    /// `I4 = R1` and a load through I4 with a multiply between: the
    /// multiply runs while the load waits for I4, so taking it into the
    /// load saves nothing and its product comes late for the add.
    #[test]
    fn what_runs_in_a_dag_wait_stays_there() {
        let i4 = plain(Instruction::URegMove { dest: target::ureg_i(target::SCRATCH_I), src: 1 });
        let run = vec![i4, fmul(0, 0, 8), load(false, target::SCRATCH_I, 5, 1), fadd(0, 0, 1)];
        assert_eq!(pack(&run, &mut HashMap::default(), &HashMap::default()).len(), 4);
    }

    /// An add of the product just made must wait for it.
    #[test]
    fn a_read_after_a_write_stays_apart() {
        let run = vec![fmul(8, 0, 4), fadd(12, 8, 12)];
        assert_eq!(pack(&run, &mut HashMap::default(), &HashMap::default()).len(), 2);
    }

    /// A DM store and a PM store may write one word: each stays its own
    /// instruction, in order (csmith seed 1932584552).
    #[test]
    fn two_stores_stay_apart() {
        let run = vec![store(true, 12, 13, 1), store(false, 4, 5, 0)];
        assert_eq!(pack(&run, &mut HashMap::default(), &HashMap::default()).len(), 2);
    }

    /// Operands outside the multifunction's register groups keep the two
    /// computes apart, but each still rides with a load.
    #[test]
    fn registers_outside_the_groups() {
        let run = vec![fmul(8, 5, 4), load(false, 0, 1, 1), fadd(12, 9, 3), load(true, 0, 1, 2)];
        let out = pack(&run, &mut HashMap::default(), &HashMap::default());
        assert_eq!(out.len(), 2, "{out:?}");
    }
}
