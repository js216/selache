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

use std::collections::{HashMap, HashSet};

use selinstr::encode::{ComputeOp, DagAccess, FaluOp, Instruction, MemAccess, MemWidth, MulOp, MultiOp};

use crate::ir::Label;
use crate::mach::MachInstr;
use crate::target;

/// A data move of a data register.
#[derive(Clone, Copy, Debug)]
enum Move {
    /// Post-modify `DM|PM(Ii, Mm)`.
    Post { pm: bool, write: bool, i: u8, m: u8, dreg: u32 },
    /// Pre-modify `DM|PM(offset, Ii)`, I unchanged.
    Offset { access: MemAccess, dreg: u32, offset: i8 },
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
        } if cond == target::COND_TRUE && ureg < 0x10 => {
            p.moves.push(Move::Post { pm, write, i: i_reg, m: m_reg, dreg: ureg });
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
            Move::Post { write, dreg, .. } => (write, dreg),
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

/// One instruction that does all of `p`, if one can.
fn build(p: &Parts) -> Option<Instruction> {
    // SELCC_NO=multifunction: one compute and one data move at most.
    if crate::switches::off("multifunction") && (p.computes.len() > 1 || p.moves.len() > 1) {
        return None;
    }
    let compute = match p.computes[..] {
        [] => None,
        [c] => Some(c),
        [a, b] => Some(multifunction(a, b)?),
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
            // One over each bus; both loads or both stores, so neither
            // reads a word the other writes in the same cycle.
            if pa == pb || wa != wb {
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
fn merge(run: &[MachInstr]) -> Option<Instruction> {
    let mut all = Parts::default();
    let mut written: HashSet<u32> = HashSet::new();
    let mut dags: HashSet<(bool, u8)> = HashSet::new();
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
                Move::Post { pm, i, .. } => (pm, i),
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
    build(&all)
}

/// The stall cycle `b` waits for `a` right before it: a float result
/// (Programming Reference, table 4-36) or a loaded value (measured on the
/// part, as selsim models it) that a compute of `b` reads.
fn stall(a: &Instruction, b: &Instruction) -> u32 {
    let (Some(pa), Some(pb)) = (parts(a), parts(b)) else { return 0 };
    let reads: HashSet<u32> = pb.computes.iter().flat_map(crate::regalloc::compute_uses).collect();
    let fp = pa
        .computes
        .iter()
        .filter(|c| {
            matches!(
                c,
                ComputeOp::Falu(_) | ComputeOp::Mul(MulOp::FMul { .. }) | ComputeOp::Multi(MultiOp::MulAlu { fp: true, .. })
            )
        })
        .flat_map(crate::regalloc::compute_defs);
    let loaded = pa.moves.iter().filter_map(|m| match *m {
        Move::Post { write: false, dreg, .. } => Some(dreg),
        Move::Offset { access, dreg, .. } if !access.write => Some(dreg),
        _ => None,
    });
    let mut made = fp.chain(loaded);
    u32::from(made.any(|r| reads.contains(&r)))
}

/// Whether `merged` takes fewer cycles than the `run` it replaces, each
/// followed by `next`.
fn saves_cycles(run: &[MachInstr], merged: &Instruction, next: Option<&MachInstr>) -> bool {
    let after = |i: &Instruction| next.map_or(0, |n| stall(i, &n.instr));
    let apart: u32 = run.windows(2).map(|w| stall(&w[0].instr, &w[1].instr)).sum::<u32>()
        + after(&run[run.len() - 1].instr)
        + run.len() as u32;
    1 + after(merged) < apart
}

/// Merge runs of up to four neighbouring instructions.  No run crosses an
/// instruction a label lands on or a delayed branch's slots.
pub fn pack(instrs: &[MachInstr], label_map: &mut HashMap<Label, usize>) -> Vec<MachInstr> {
    let targets: HashSet<usize> = label_map.values().copied().collect();
    let mut delay: HashSet<usize> = HashSet::new();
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
    let mut wraps: HashMap<usize, usize> = HashMap::new();
    for (d, mi) in instrs.iter().enumerate() {
        if let Instruction::DoLoop { end_pc, .. } = mi.instr {
            if let Some(&e) = label_map.get(&end_pc) {
                if e > d + 1 {
                    wraps.insert(e - 1, d + 1);
                }
            }
        }
    }
    let follows = |i: usize| instrs.get(wraps.get(&i).copied().unwrap_or(i + 1));
    let mut out = Vec::with_capacity(instrs.len());
    let mut new_at = Vec::with_capacity(instrs.len() + 1);
    let mut i = 0;
    while i < instrs.len() {
        let mut taken = 1;
        let mut merged = None;
        for len in (2..=4).rev() {
            let end = i + len;
            if end > instrs.len()
                || (i + 1..end).any(|k| targets.contains(&k))
                || (i..end).any(|k| delay.contains(&k))
            {
                continue;
            }
            if let Some(m) = merge(&instrs[i..end]).filter(|m| saves_cycles(&instrs[i..end], m, follows(end - 1))) {
                merged = Some(m);
                taken = len;
                break;
            }
        }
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
    #[test]
    fn four_become_one() {
        let run = vec![fadd(12, 8, 12), fmul(8, 0, 4), load(false, 0, 1, 0), load(true, 0, 1, 4)];
        let out = pack(&run, &mut HashMap::new());
        assert_eq!(out.len(), 1, "{out:?}");
        assert!(matches!(out[0].instr, Instruction::DualMove { compute: Some(ComputeOp::Multi(_)), .. }));
    }

    /// An add of the product just made must wait for it.
    #[test]
    fn a_read_after_a_write_stays_apart() {
        let run = vec![fmul(8, 0, 4), fadd(12, 8, 12)];
        assert_eq!(pack(&run, &mut HashMap::new()).len(), 2);
    }

    /// Operands outside the multifunction's register groups keep the two
    /// computes apart, but each still rides with a load.
    #[test]
    fn registers_outside_the_groups() {
        let run = vec![fmul(8, 5, 4), load(false, 0, 1, 1), fadd(12, 9, 3), load(true, 0, 1, 2)];
        let out = pack(&run, &mut HashMap::new());
        assert_eq!(out.len(), 2, "{out:?}");
    }
}
