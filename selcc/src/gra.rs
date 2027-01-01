// SPDX-License-Identifier: GPL-3.0
// gra.rs --- Graph-colouring register allocator
// Copyright (c) 2026 Jakob Kastelic

//! Global register allocation over the whole function.
//!
//! Every virtual register gets one physical data register for all of its
//! life, chosen by colouring the interference graph (Chaitin-Briggs with
//! optimistic colouring).  A value therefore stays in a register across
//! labels and loop back edges; only a vreg that cannot be coloured lives
//! in a stack slot, and then every use reloads it into a fresh short-lived
//! vreg and every definition stores it, after which the graph is built
//! and coloured again.
//!
//! Physical registers take part as fixed nodes.  An instruction that
//! names one (the argument registers before a call, R0 carrying a return
//! value, an `asm` statement's clobbers, the registers a call destroys)
//! defines or uses it, and a vreg live across such a definition may not
//! take that register.
//!
//! The input and output match `regalloc::allocate`.

use std::collections::{BTreeMap, BTreeSet};
use crate::det_hash::{HashMap, HashSet};

use crate::mach::MachInstr;
use crate::target;

use selinstr::encode::{
    AluOp, BranchTarget, ComputeOp, CondCompute, FaluOp, Instruction, LoopCounter, MulOp, MultiOp,
    ShiftOp,
};

/// Data registers a vreg may be given, in the order they are tried: the
/// ones a call destroys first, which cost no save, then the ones a
/// function keeps (`target::CALLER_SAVED`, `target::CALLEE_SAVED`).  R2
/// carries the frame link across calls and is never allocated.
const ALLOCATABLE: [u8; 15] = [0, 1, 4, 8, 12, 3, 5, 6, 7, 9, 10, 11, 13, 14, 15];

/// Registers a call destroys.
fn call_clobbers(mi: &MachInstr) -> u16 {
    target::call_clobbers(mi.reloc.as_ref().map(|r| r.symbol.as_str()))
}

/// What a register field holds.
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
enum Slot {
    /// A virtual register.
    Virt(u32),
    /// A physical data register named directly.
    Phys(u8),
    /// Not a data register: an I or M register, or R2's fixed encoding
    /// handled as a physical register all the same.
    Other,
    /// The S register paired with a vreg's: it reads the vreg's
    /// assignment, so it keeps the vreg live.
    Twin(u32),
}

fn classify(v: u32) -> Slot {
    if (target::TWIN_TAG..target::TWIN_TAG + 0x1000_0000).contains(&v) {
        return Slot::Twin(v - target::TWIN_TAG);
    }
    if (0xC000_0000..0xC000_0010).contains(&v) {
        return Slot::Phys((v & 0xF) as u8);
    }
    if (target::ASM_OUT_SRC..target::ASM_OUT_SRC + 16).contains(&v) {
        return Slot::Phys((v & 0xF) as u8);
    }
    if v == target::RETURN_REG_VREG {
        return Slot::Phys(target::RETURN_REG);
    }
    if v == target::RETURN_REG_HI_VREG {
        return Slot::Phys(target::RETURN_REG_HI);
    }
    if v & target::UREG_FIXED_TAG != 0 {
        return match v & 0x70 {
            0x00 => Slot::Phys((v & 0xF) as u8),
            _ => Slot::Other,
        };
    }
    Slot::Virt(v)
}

/// The machine encoding a field takes once allocated.
fn resolve(v: u32, map: &dyn Fn(u32) -> u8) -> u32 {
    match classify(v) {
        Slot::Virt(x) => map(x) as u32,
        Slot::Phys(p) => p as u32,
        Slot::Other => v & !target::UREG_FIXED_TAG,
        // S0-S15 are universal registers 0x50-0x5F.
        Slot::Twin(x) => 0x50 | map(x) as u32,
    }
}

#[derive(Clone, Copy, PartialEq, Eq, Debug)]
enum Role {
    Use,
    Def,
    UseDef,
}

/// Every data-register field of a compute operation, with its role.
fn compute_fields(op: &ComputeOp, out: &mut Vec<(u32, Role)>) {
    use Role::*;
    match *op {
        ComputeOp::Alu(a) => {
            use AluOp::*;
            match a {
                Comp { rx, ry } | CompU { rx, ry } => out.extend([(rx, Use), (ry, Use)]),
                Add { rn, rx, ry }
                | Sub { rn, rx, ry }
                | And { rn, rx, ry }
                | Or { rn, rx, ry }
                | Xor { rn, rx, ry }
                | AddCi { rn, rx, ry }
                | SubCi { rn, rx, ry }
                | Avg { rn, rx, ry }
                | Min { rn, rx, ry }
                | Max { rn, rx, ry }
                | Clip { rn, rx, ry } => out.extend([(rn, Def), (rx, Use), (ry, Use)]),
                Pass { rn, rx }
                | Neg { rn, rx }
                | Not { rn, rx }
                | Inc { rn, rx }
                | Dec { rn, rx }
                | Abs { rn, rx }
                | PassCi { rn, rx }
                | PassCiMinus1 { rn, rx } => out.extend([(rn, Def), (rx, Use)]),
            }
        }
        ComputeOp::Falu(f) => {
            use FaluOp::*;
            match f {
                Comp { rx, ry } => out.extend([(rx, Use), (ry, Use)]),
                Add { rn, rx, ry }
                | Sub { rn, rx, ry }
                | Avg { rn, rx, ry }
                | AbsAdd { rn, rx, ry }
                | AbsSub { rn, rx, ry }
                | Scalb { rn, rx, ry }
                | FixBy { rn, rx, ry }
                | FloatBy { rn, rx, ry }
                | TruncBy { rn, rx, ry }
                | Copysign { rn, rx, ry }
                | Min { rn, rx, ry }
                | Max { rn, rx, ry }
                | Clip { rn, rx, ry } => out.extend([(rn, Def), (rx, Use), (ry, Use)]),
                Pass { rn, rx }
                | Neg { rn, rx }
                | Float { rn, rx }
                | Fix { rn, rx }
                | Abs { rn, rx }
                | Rnd { rn, rx }
                | Mant { rn, rx }
                | Logb { rn, rx }
                | Recips { rn, rx }
                | Rsqrts { rn, rx }
                | Trunc { rn, rx } => out.extend([(rn, Def), (rx, Use)]),
            }
        }
        ComputeOp::Mul(m) => {
            out.extend(m.result_reg().map(|rn| (rn, Def)));
            out.extend(m.operands().into_iter().flat_map(|(rx, ry)| [(rx, Use), (ry, Use)]));
            out.extend(m.source_reg().map(|rn| (rn, Use)));
        }
        ComputeOp::Shift(s) => {
            use ShiftOp::*;
            match s {
                Btst { rx, ry } => out.extend([(rx, Use), (ry, Use)]),
                OrLshift { rn, rx, ry } | OrAshift { rn, rx, ry } | OrFdep { rn, rx, ry } | OrFdepSe { rn, rx, ry } => {
                    out.extend([(rn, UseDef), (rx, Use), (ry, Use)])
                }
                Lshift { rn, rx, ry }
                | Ashift { rn, rx, ry }
                | Rot { rn, rx, ry }
                | Bclr { rn, rx, ry }
                | Bset { rn, rx, ry }
                | Btgl { rn, rx, ry }
                | Fext { rn, rx, ry }
                | Fdep { rn, rx, ry }
                | FextSe { rn, rx, ry }
                | FdepSe { rn, rx, ry } => out.extend([(rn, Def), (rx, Use), (ry, Use)]),
                Exp { rn, rx }
                | ExpEx { rn, rx }
                | Leftz { rn, rx }
                | Lefto { rn, rx }
                | Fpack { rn, rx }
                | Funpack { rn, rx }
                | Bitext { rn, rx, .. } => out.extend([(rn, Def), (rx, Use)]),
                Bitdep { rx, ry } => out.extend([(rx, Use), (ry, Use)]),
                BffwrpRead { rn } => out.push((rn, Def)),
                BffwrpWrite { rx } => out.push((rx, Use)),
            }
        }
        ComputeOp::Multi(m) => match m {
            MultiOp::MulAlu {
                fp,
                mul_sel,
                rm,
                ra,
                rxm,
                rym,
                rxa,
                rya,
                ..
            } => {
                if fp || matches!(mul_sel, 0 | 2 | 4) {
                    out.push((rm, Def));
                }
                out.extend([(ra, Def), (rxm, Use), (rym + 4, Use), (rxa + 8, Use), (rya + 12, Use)]);
            }
            MultiOp::MulDualAddSub {
                rm,
                ra,
                rs,
                rxm,
                rym,
                rxa,
                rya,
                ..
            } => out.extend([
                (rm, Def),
                (ra, Def),
                (rs, Def),
                (rxm, Use),
                (rym + 4, Use),
                (rxa + 8, Use),
                (rya + 12, Use),
            ]),
            MultiOp::DualAddSub { ra, rs, rx, ry, .. } => {
                out.extend([(ra, Def), (rs, Def), (rx, Use), (ry, Use)])
            }
            MultiOp::DMulAddSub { .. } => {
                let (reads, writes) = m.pair_regs().unwrap_or_default();
                out.extend(writes.into_iter().map(|r| (r, Def)).chain(reads.into_iter().map(|r| (r, Use))));
            }
        },
        ComputeOp::Dfalu(_) | ComputeOp::Dmul(_) => {
            let (reads, writes) = match *op {
                ComputeOp::Dfalu(d) => d.regs(),
                ComputeOp::Dmul(d) => d.regs(),
                _ => unreachable!(),
            };
            out.extend(writes.into_iter().map(|r| (r, Def)).chain(reads.into_iter().map(|r| (r, Use))));
        }
    }
}

/// Every data-register field of an instruction with its role.  A
/// conditional instruction's definitions are uses too: when the
/// condition fails the old value stays.
fn fields(instr: &Instruction) -> Vec<(u32, Role)> {
    use Role::*;
    let mut out = Vec::new();
    let mut cond_true = true;
    match *instr {
        Instruction::LoadImm { ureg, .. } => out.push((ureg, Def)),
        Instruction::Return { compute, cond, .. } => {
            if let Some(c) = compute {
                compute_fields(&c, &mut out);
            }
            cond_true = cond == target::COND_TRUE;
        }
        Instruction::Compute { compute, cond } => {
            compute_fields(&compute, &mut out);
            cond_true = cond == target::COND_TRUE;
        }
        Instruction::ComputeLoadStore {
            compute,
            access,
            dreg,
            cond,
            ..
        } => {
            if let Some(c) = compute {
                compute_fields(&c, &mut out);
            }
            out.push((dreg, if access.write { Use } else { Def }));
            cond_true = cond == target::COND_TRUE;
        }
        Instruction::URegMove { dest, src } => out.extend([(dest, Def), (src, Use)]),
        Instruction::ImmShift {
            shift_type,
            sub_op,
            rn,
            rx,
            cond,
            ..
        } => {
            out.push((rx, Use));
            let btst = shift_type == 3 && sub_op == 3;
            if !btst {
                out.push((rn, if sub_op & 0x8 != 0 { UseDef } else { Def }));
            }
            cond_true = cond == target::COND_TRUE;
        }
        Instruction::UregDagMove {
            write,
            ureg,
            compute,
            cond,
            ..
        } => {
            if let Some(c) = compute {
                compute_fields(&c, &mut out);
            }
            out.push((ureg, if write { Use } else { Def }));
            cond_true = cond == target::COND_TRUE;
        }
        Instruction::UregAbsAccess { write, ureg, .. }
        | Instruction::UregMemAccess { write, ureg, .. } => {
            out.push((ureg, if write { Use } else { Def }))
        }
        Instruction::SubWordMove { write, ureg, cond, .. } => {
            out.push((ureg, if write { Use } else { Def }));
            cond_true = cond == target::COND_TRUE;
        }
        Instruction::UregTransfer {
            src_ureg,
            dst_ureg,
            compute,
            cond,
        } => {
            if let Some(c) = compute {
                compute_fields(&c, &mut out);
            }
            out.extend([(src_ureg, Use), (dst_ureg, Def)]);
            cond_true = cond == target::COND_TRUE;
        }
        Instruction::DualMove { compute, dm, pm } => {
            if let Some(c) = compute {
                compute_fields(&c, &mut out);
            }
            out.push((dm.dreg, if dm.write { Use } else { Def }));
            out.push((pm.dreg, if pm.write { Use } else { Def }));
        }
        Instruction::DoLoop {
            counter: LoopCounter::Ureg(u),
            ..
        } => out.push((u, Use)),
        Instruction::BranchCompute { compute, cond, .. } => {
            compute_fields(&compute.op, &mut out);
            cond_true = cond == target::COND_TRUE;
        }
        Instruction::IndirectBranch {
            compute: Some(c),
            cond,
            ..
        } => {
            compute_fields(&c.op, &mut out);
            cond_true = cond == target::COND_TRUE;
        }
        _ => {}
    }
    if !cond_true {
        for f in &mut out {
            if f.1 == Def {
                f.1 = UseDef;
            }
        }
    }
    out
}

fn map_compute(op: &ComputeOp, f: &mut dyn FnMut(u32) -> u32) -> ComputeOp {
    let mut r = |x: u32| f(x);
    match *op {
        ComputeOp::Alu(a) => ComputeOp::Alu({
            use AluOp::*;
            match a {
                Comp { rx, ry } => Comp { rx: r(rx), ry: r(ry) },
                CompU { rx, ry } => CompU { rx: r(rx), ry: r(ry) },
                Add { rn, rx, ry } => Add { rn: r(rn), rx: r(rx), ry: r(ry) },
                Sub { rn, rx, ry } => Sub { rn: r(rn), rx: r(rx), ry: r(ry) },
                And { rn, rx, ry } => And { rn: r(rn), rx: r(rx), ry: r(ry) },
                Or { rn, rx, ry } => Or { rn: r(rn), rx: r(rx), ry: r(ry) },
                Xor { rn, rx, ry } => Xor { rn: r(rn), rx: r(rx), ry: r(ry) },
                AddCi { rn, rx, ry } => AddCi { rn: r(rn), rx: r(rx), ry: r(ry) },
                SubCi { rn, rx, ry } => SubCi { rn: r(rn), rx: r(rx), ry: r(ry) },
                Avg { rn, rx, ry } => Avg { rn: r(rn), rx: r(rx), ry: r(ry) },
                Min { rn, rx, ry } => Min { rn: r(rn), rx: r(rx), ry: r(ry) },
                Max { rn, rx, ry } => Max { rn: r(rn), rx: r(rx), ry: r(ry) },
                Clip { rn, rx, ry } => Clip { rn: r(rn), rx: r(rx), ry: r(ry) },
                Pass { rn, rx } => Pass { rn: r(rn), rx: r(rx) },
                Neg { rn, rx } => Neg { rn: r(rn), rx: r(rx) },
                Not { rn, rx } => Not { rn: r(rn), rx: r(rx) },
                Inc { rn, rx } => Inc { rn: r(rn), rx: r(rx) },
                Dec { rn, rx } => Dec { rn: r(rn), rx: r(rx) },
                Abs { rn, rx } => Abs { rn: r(rn), rx: r(rx) },
                PassCi { rn, rx } => PassCi { rn: r(rn), rx: r(rx) },
                PassCiMinus1 { rn, rx } => PassCiMinus1 { rn: r(rn), rx: r(rx) },
            }
        }),
        ComputeOp::Falu(fa) => ComputeOp::Falu({
            use FaluOp::*;
            match fa {
                Comp { rx, ry } => Comp { rx: r(rx), ry: r(ry) },
                Add { rn, rx, ry } => Add { rn: r(rn), rx: r(rx), ry: r(ry) },
                Sub { rn, rx, ry } => Sub { rn: r(rn), rx: r(rx), ry: r(ry) },
                Avg { rn, rx, ry } => Avg { rn: r(rn), rx: r(rx), ry: r(ry) },
                AbsAdd { rn, rx, ry } => AbsAdd { rn: r(rn), rx: r(rx), ry: r(ry) },
                AbsSub { rn, rx, ry } => AbsSub { rn: r(rn), rx: r(rx), ry: r(ry) },
                Scalb { rn, rx, ry } => Scalb { rn: r(rn), rx: r(rx), ry: r(ry) },
                FixBy { rn, rx, ry } => FixBy { rn: r(rn), rx: r(rx), ry: r(ry) },
                FloatBy { rn, rx, ry } => FloatBy { rn: r(rn), rx: r(rx), ry: r(ry) },
                TruncBy { rn, rx, ry } => TruncBy { rn: r(rn), rx: r(rx), ry: r(ry) },
                Copysign { rn, rx, ry } => Copysign { rn: r(rn), rx: r(rx), ry: r(ry) },
                Min { rn, rx, ry } => Min { rn: r(rn), rx: r(rx), ry: r(ry) },
                Max { rn, rx, ry } => Max { rn: r(rn), rx: r(rx), ry: r(ry) },
                Clip { rn, rx, ry } => Clip { rn: r(rn), rx: r(rx), ry: r(ry) },
                Pass { rn, rx } => Pass { rn: r(rn), rx: r(rx) },
                Neg { rn, rx } => Neg { rn: r(rn), rx: r(rx) },
                Float { rn, rx } => Float { rn: r(rn), rx: r(rx) },
                Fix { rn, rx } => Fix { rn: r(rn), rx: r(rx) },
                Abs { rn, rx } => Abs { rn: r(rn), rx: r(rx) },
                Rnd { rn, rx } => Rnd { rn: r(rn), rx: r(rx) },
                Mant { rn, rx } => Mant { rn: r(rn), rx: r(rx) },
                Logb { rn, rx } => Logb { rn: r(rn), rx: r(rx) },
                Recips { rn, rx } => Recips { rn: r(rn), rx: r(rx) },
                Rsqrts { rn, rx } => Rsqrts { rn: r(rn), rx: r(rx) },
                Trunc { rn, rx } => Trunc { rn: r(rn), rx: r(rx) },
            }
        }),
        ComputeOp::Mul(m) => ComputeOp::Mul(m.map_regs(r)),
        ComputeOp::Shift(s) => ComputeOp::Shift({
            use ShiftOp::*;
            match s {
                Btst { rx, ry } => Btst { rx: r(rx), ry: r(ry) },
                Lshift { rn, rx, ry } => Lshift { rn: r(rn), rx: r(rx), ry: r(ry) },
                OrLshift { rn, rx, ry } => OrLshift { rn: r(rn), rx: r(rx), ry: r(ry) },
                Ashift { rn, rx, ry } => Ashift { rn: r(rn), rx: r(rx), ry: r(ry) },
                OrAshift { rn, rx, ry } => OrAshift { rn: r(rn), rx: r(rx), ry: r(ry) },
                Rot { rn, rx, ry } => Rot { rn: r(rn), rx: r(rx), ry: r(ry) },
                Bclr { rn, rx, ry } => Bclr { rn: r(rn), rx: r(rx), ry: r(ry) },
                Bset { rn, rx, ry } => Bset { rn: r(rn), rx: r(rx), ry: r(ry) },
                Btgl { rn, rx, ry } => Btgl { rn: r(rn), rx: r(rx), ry: r(ry) },
                Fext { rn, rx, ry } => Fext { rn: r(rn), rx: r(rx), ry: r(ry) },
                Fdep { rn, rx, ry } => Fdep { rn: r(rn), rx: r(rx), ry: r(ry) },
                FextSe { rn, rx, ry } => FextSe { rn: r(rn), rx: r(rx), ry: r(ry) },
                OrFdep { rn, rx, ry } => OrFdep { rn: r(rn), rx: r(rx), ry: r(ry) },
                OrFdepSe { rn, rx, ry } => OrFdepSe { rn: r(rn), rx: r(rx), ry: r(ry) },
                FdepSe { rn, rx, ry } => FdepSe { rn: r(rn), rx: r(rx), ry: r(ry) },
                Exp { rn, rx } => Exp { rn: r(rn), rx: r(rx) },
                ExpEx { rn, rx } => ExpEx { rn: r(rn), rx: r(rx) },
                Leftz { rn, rx } => Leftz { rn: r(rn), rx: r(rx) },
                Lefto { rn, rx } => Lefto { rn: r(rn), rx: r(rx) },
                Fpack { rn, rx } => Fpack { rn: r(rn), rx: r(rx) },
                Funpack { rn, rx } => Funpack { rn: r(rn), rx: r(rx) },
                Bitdep { rx, ry } => Bitdep { rx: r(rx), ry: r(ry) },
                Bitext { rn, rx, nu } => Bitext { rn: r(rn), rx: r(rx), nu },
                BffwrpRead { rn } => BffwrpRead { rn: r(rn) },
                BffwrpWrite { rx } => BffwrpWrite { rx: r(rx) },
            }
        }),
        ComputeOp::Multi(m) => ComputeOp::Multi(match m {
            // Multifunction operands are bank-relative; selcc never
            // selects them, so they pass through as they are.
            MultiOp::MulAlu { .. } | MultiOp::MulDualAddSub { .. } | MultiOp::DMulAddSub { .. } => m,
            MultiOp::DualAddSub { fp, ra, rs, rx, ry } => MultiOp::DualAddSub {
                fp,
                ra: r(ra),
                rs: r(rs),
                rx: r(rx),
                ry: r(ry),
            },
        }),
        ComputeOp::Dfalu(_) | ComputeOp::Dmul(_) => *op,
    }
}

/// The instruction with every data-register field passed through `f`.
/// The fields visited are exactly those `fields` reports.
fn map_fields(instr: &Instruction, f: &mut dyn FnMut(u32) -> u32) -> Instruction {
    let mut i = *instr;
    match &mut i {
        Instruction::LoadImm { ureg, .. } => *ureg = f(*ureg),
        Instruction::Return { compute, .. } => {
            if let Some(c) = compute {
                *c = map_compute(c, f);
            }
        }
        Instruction::Compute { compute, .. } => *compute = map_compute(compute, f),
        Instruction::ComputeLoadStore { compute, dreg, .. } => {
            if let Some(c) = compute {
                *c = map_compute(c, f);
            }
            *dreg = f(*dreg);
        }
        Instruction::URegMove { dest, src } => {
            *dest = f(*dest);
            *src = f(*src);
        }
        Instruction::ImmShift {
            shift_type,
            sub_op,
            rn,
            rx,
            ..
        } => {
            *rx = f(*rx);
            if !(*shift_type == 3 && *sub_op == 3) {
                *rn = f(*rn);
            }
        }
        Instruction::UregDagMove { ureg, compute, .. } => {
            if let Some(c) = compute {
                *c = map_compute(c, f);
            }
            *ureg = f(*ureg);
        }
        Instruction::UregAbsAccess { ureg, .. }
        | Instruction::UregMemAccess { ureg, .. }
        | Instruction::SubWordMove { ureg, .. } => *ureg = f(*ureg),
        Instruction::UregTransfer {
            src_ureg,
            dst_ureg,
            compute,
            ..
        } => {
            if let Some(c) = compute {
                *c = map_compute(c, f);
            }
            *src_ureg = f(*src_ureg);
            *dst_ureg = f(*dst_ureg);
        }
        Instruction::DualMove { compute, dm, pm } => {
            if let Some(c) = compute {
                *c = map_compute(c, f);
            }
            dm.dreg = f(dm.dreg);
            pm.dreg = f(pm.dreg);
        }
        Instruction::DoLoop {
            counter: LoopCounter::Ureg(u),
            ..
        } => *u = f(*u),
        Instruction::BranchCompute { compute, .. } => {
            *compute = CondCompute {
                op: map_compute(&compute.op, f),
                els: compute.els,
            }
        }
        Instruction::IndirectBranch {
            compute: Some(c), ..
        } => {
            *c = CondCompute {
                op: map_compute(&c.op, f),
                els: c.els,
            }
        }
        _ => {}
    }
    i
}

/// A call: direct CJUMP or the indirect-call sequence's JUMP (M13, I12).
fn is_call(instr: &Instruction) -> bool {
    matches!(
        instr,
        Instruction::CJump { .. }
            | Instruction::IndirectBranch {
                call: false,
                pm_m: 5,
                ..
            }
    )
}

/// The jump through a jump table, also JUMP (M13, I12) but no call.
fn is_table_jump(mi: &MachInstr) -> bool {
    mi.reloc.as_ref().is_some_and(|r| r.kind == crate::mach::RelocKind::JumpTable)
}

/// A return: JUMP (M14, I12) or RTS.
pub(crate) fn is_return(instr: &Instruction) -> bool {
    matches!(
        instr,
        Instruction::IndirectBranch {
            call: false,
            pm_m: 6,
            ..
        } | Instruction::Return { .. }
    )
}

fn is_delayed(instr: &Instruction) -> bool {
    matches!(
        instr,
        Instruction::Branch { delayed: true, .. }
            | Instruction::BranchCompute { delayed: true, .. }
            | Instruction::IndirectBranch { delayed: true, .. }
            | Instruction::CJump { delayed: true, .. }
            | Instruction::Return { delayed: true, .. }
    )
}

/// What an instruction does to registers.
#[derive(Default, Clone)]
struct Effect {
    vuses: Vec<u32>,
    vdefs: Vec<u32>,
    puses: u16,
    pdefs: u16,
    /// `dst = src` between two registers, either of which may be
    /// physical, with nothing else happening: the two need not
    /// interfere, and colouring tries to give them one register.
    copy: Option<(Slot, Slot)>,
    /// A branch or other control transfer: a spill store cannot follow
    /// it.
    control: bool,
}

fn effects(instrs: &[MachInstr]) -> Vec<Effect> {
    let returns_r0 = instrs.iter().any(|mi| {
        !mi.is_asm()
            && fields(&mi.instr)
                .iter()
                .any(|&(v, r)| r != Role::Use && v == target::RETURN_REG_VREG)
    });
    let returns_r1 = instrs.iter().any(|mi| {
        !mi.is_asm()
            && fields(&mi.instr)
                .iter()
                .any(|&(v, r)| r != Role::Use && v == target::RETURN_REG_HI_VREG)
    });
    let mut out = Vec::with_capacity(instrs.len());
    let mut pending_args = 0u16;
    for mi in instrs {
        let mut e = Effect::default();
        if let Some((first, clobbers, _)) = mi.asm_marker() {
            // The statement names physical registers only; its first
            // instruction reads the inputs just placed and writes
            // everything it clobbers.
            if first {
                e.puses = pending_args;
                e.pdefs = clobbers;
                pending_args = 0;
            }
            e.control = true;
            out.push(e);
            continue;
        }
        for (v, role) in fields(&mi.instr) {
            let (is_use, is_def) = match role {
                Role::Use => (true, false),
                Role::Def => (false, true),
                Role::UseDef => (true, true),
            };
            match classify(v) {
                Slot::Twin(x) => {
                    if !e.vuses.contains(&x) {
                        e.vuses.push(x);
                    }
                }
                Slot::Virt(x) => {
                    if is_use && !e.vuses.contains(&x) {
                        e.vuses.push(x);
                    }
                    if is_def && !e.vdefs.contains(&x) {
                        e.vdefs.push(x);
                    }
                }
                Slot::Phys(p) if p != 2 => {
                    if is_use {
                        e.puses |= 1 << p;
                    }
                    if is_def {
                        e.pdefs |= 1 << p;
                        if (0xC000_0000..0xC000_0010).contains(&v) {
                            pending_args |= 1 << p;
                        }
                    }
                }
                _ => {}
            }
        }
        if is_call(&mi.instr) && !is_table_jump(mi) {
            e.puses |= pending_args;
            e.pdefs |= call_clobbers(mi);
            pending_args = 0;
        }
        if is_return(&mi.instr) {
            if returns_r0 {
                e.puses |= 1 << target::RETURN_REG;
            }
            if returns_r1 {
                e.puses |= 1 << target::RETURN_REG_HI;
            }
        }
        e.copy = copy_of(&mi.instr);
        e.control = matches!(
            mi.instr,
            Instruction::Branch { .. }
                | Instruction::BranchCompute { .. }
                | Instruction::IndirectBranch { .. }
                | Instruction::CJump { .. }
                | Instruction::Return { .. }
                | Instruction::DoLoop { .. }
                | Instruction::DoUntil { .. }
        );
        out.push(e);
    }
    out
}

fn copy_of(instr: &Instruction) -> Option<(Slot, Slot)> {
    let (d, s) = match *instr {
        Instruction::Compute {
            cond,
            compute: ComputeOp::Alu(AluOp::Pass { rn, rx }),
        } if cond == target::COND_TRUE => (rn, rx),
        Instruction::URegMove { dest, src } => (dest, src),
        Instruction::UregTransfer {
            src_ureg,
            dst_ureg,
            cond,
            compute: None,
        } if cond == target::COND_TRUE => (dst_ureg, src_ureg),
        _ => return None,
    };
    let (d, s) = (classify(d), classify(s));
    match (d, s) {
        (Slot::Other, _) | (_, Slot::Other) | (Slot::Twin(_), _) | (_, Slot::Twin(_)) => None,
        _ => Some((d, s)),
    }
}

/// A set of small integers that is emptied and walked in the time of its
/// members, not of its range.
struct SparseSet {
    members: Vec<usize>,
    at: Vec<u32>,
}

impl SparseSet {
    fn new(range: usize) -> Self {
        SparseSet { members: Vec::new(), at: vec![u32::MAX; range] }
    }
    fn insert(&mut self, x: usize) {
        if self.at[x] == u32::MAX {
            self.at[x] = self.members.len() as u32;
            self.members.push(x);
        }
    }
    fn remove(&mut self, x: usize) {
        let k = self.at[x];
        if k != u32::MAX {
            let last = self.members.pop().expect("member");
            if last != x {
                self.members[k as usize] = last;
                self.at[last] = k;
            }
            self.at[x] = u32::MAX;
        }
    }
    fn clear(&mut self) {
        for &x in &self.members {
            self.at[x] = u32::MAX;
        }
        self.members.clear();
    }
}

/// `a` with `b`, both ascending.
fn union_sorted(a: &[usize], b: &[usize]) -> Vec<usize> {
    let mut out = Vec::with_capacity(a.len() + b.len());
    let (mut i, mut j) = (0, 0);
    while i < a.len() && j < b.len() {
        match a[i].cmp(&b[j]) {
            std::cmp::Ordering::Less => {
                out.push(a[i]);
                i += 1;
            }
            std::cmp::Ordering::Greater => {
                out.push(b[j]);
                j += 1;
            }
            std::cmp::Ordering::Equal => {
                out.push(a[i]);
                i += 1;
                j += 1;
            }
        }
    }
    out.extend_from_slice(&a[i..]);
    out.extend_from_slice(&b[j..]);
    out
}

/// `a` without `b`, both ascending.
fn minus_sorted(a: &[usize], b: &[usize]) -> Vec<usize> {
    let mut j = 0;
    a.iter()
        .copied()
        .filter(|&x| {
            while j < b.len() && b[j] < x {
                j += 1;
            }
            j >= b.len() || b[j] != x
        })
        .collect()
}

/// Instructions that must run back to back, so spill code goes before
/// the first and after the last: a delayed branch and its two slots, the
/// I6 bracket around a frame access too far for an offset, and an `asm`
/// statement.
pub(crate) fn groups(instrs: &[MachInstr]) -> Vec<(usize, usize)> {
    let n = instrs.len();
    let mut span: Vec<(usize, usize)> = (0..n).map(|i| (i, i)).collect();
    let join = |span: &mut Vec<(usize, usize)>, a: usize, b: usize| {
        let b = b.min(n - 1);
        let lo = (a..=b).map(|k| span[k].0).min().unwrap_or(a);
        let hi = (a..=b).map(|k| span[k].1).max().unwrap_or(b);
        for s in span.iter_mut().take(hi + 1).skip(lo) {
            *s = (lo, hi);
        }
    };
    // The I6 bracket: spill code addresses its slots through I6, so it
    // cannot run while I6 is moved.  An opener is a MODIFY of I6 met
    // outside a bracket; the first MODIFY of I6 after it closes it.
    let mut i = 0;
    while i < n {
        if let Instruction::Modify {
            i_reg, dst, value, ..
        } = instrs[i].instr
        {
            if i_reg == target::FRAME_PTR && dst == target::FRAME_PTR && value != 0 {
                let close = (i + 1..n).find(|&j| {
                    matches!(instrs[j].instr, Instruction::Modify { i_reg: r, .. } if r == target::FRAME_PTR)
                        || matches!(instrs[j].instr, Instruction::Modify { dst: d, .. } if d == target::FRAME_PTR)
                });
                if let Some(j) = close {
                    join(&mut span, i, j);
                    i = j + 1;
                    continue;
                }
            }
        }
        i += 1;
    }
    for i in 0..n {
        let mi = &instrs[i];
        if is_delayed(&mi.instr) {
            join(&mut span, i, i + 2);
        }
        if mi.is_asm() {
            let mut j = i;
            while j + 1 < n && instrs[j + 1].is_asm() && !matches!(instrs[j + 1].asm_marker(), Some((true, _, _))) {
                j += 1;
            }
            join(&mut span, i, j);
        }
    }
    span
}

/// Loop nesting depth of each instruction, from backward branches and
/// hardware loops.
pub(crate) fn loop_depth(instrs: &[MachInstr], label_at: &BTreeMap<u32, usize>) -> Vec<u32> {
    let n = instrs.len();
    let mut depth = vec![0u32; n];
    for (i, mi) in instrs.iter().enumerate() {
        let range = match mi.instr {
            Instruction::Branch {
                call: false,
                target: BranchTarget::PcRelative(l),
                ..
            } if l >= 0 => match label_at.get(&(l as u32)) {
                Some(&t) if t <= i => Some((t, i)),
                _ => None,
            },
            Instruction::DoLoop { end_pc, .. } => label_at.get(&end_pc).map(|&e| (i + 1, e.saturating_sub(1))),
            Instruction::DoUntil { addr, .. } => label_at.get(&addr).map(|&e| (i + 1, e.saturating_sub(1))),
            _ => None,
        };
        if let Some((a, b)) = range {
            for d in depth.iter_mut().take(b.min(n.saturating_sub(1)) + 1).skip(a) {
                *d += 1;
            }
        }
    }
    depth
}

/// How many forward branches each instruction lies past and before the
/// target of: the arms a path may jump over.  A branch out of a loop, its
/// exit, is no arm of the loop's body.
pub(crate) fn arm_depth(instrs: &[MachInstr], label_at: &BTreeMap<u32, usize>, depth: &[u32]) -> Vec<u32> {
    let n = instrs.len();
    let mut mark = vec![0i64; n + 1];
    for (i, mi) in instrs.iter().enumerate() {
        if let Instruction::Branch { call: false, target: BranchTarget::PcRelative(l), .. } = mi.instr {
            if let Some(&t) = (l >= 0).then(|| label_at.get(&(l as u32))).flatten() {
                if t > i + 1 && t <= n && depth.get(t).copied().unwrap_or(0) >= depth[i] {
                    mark[i + 1] += 1;
                    mark[t] -= 1;
                }
            }
        }
    }
    let mut d = 0i64;
    mark[..n].iter().map(|m| { d += m; d.max(0) as u32 }).collect()
}

fn successors(instrs: &[MachInstr], label_at: &BTreeMap<u32, usize>) -> Vec<Vec<usize>> {
    let pos: Vec<(u32, usize)> = label_at.iter().map(|(&l, &i)| (l, i)).collect();
    crate::regalloc::compute_successors_pub(instrs, &pos)
}

/// A register a value lives in or an instruction writes: a vreg, or a
/// physical register named directly.
#[derive(Clone, Copy, PartialEq, Eq, PartialOrd, Ord, Debug)]
enum Holder {
    Virt(u32),
    Phys(u8),
}

/// `SELCC_VERIFY`: check a colouring against liveness worked out here,
/// instruction by instruction, with each delayed transfer leaving after
/// its two delay slots -- not the block liveness `colour` built the graph
/// from.  An instruction writing a register while another value that
/// lives in it is still wanted is a violation; a copy's source and
/// destination may share one.
fn verify_colouring(instrs: &[MachInstr], label_at: &BTreeMap<u32, usize>, map: &HashMap<u32, u8>) {
    let n = instrs.len();
    let eff = effects(instrs);
    let mut succ = successors(instrs, label_at);
    for i in 0..n.saturating_sub(2) {
        if is_delayed(&instrs[i].instr) {
            let mut away: Vec<usize> = succ[i].iter().copied().filter(|&t| t != i + 1).collect();
            let falls = match instrs[i].instr {
                Instruction::Branch { call, cond, .. }
                | Instruction::BranchCompute { call, cond, .. }
                | Instruction::IndirectBranch { call, cond, .. } => call || cond != target::COND_TRUE,
                Instruction::Return { cond, .. } => cond != target::COND_TRUE,
                _ => true,
            };
            if falls {
                away.push(i + 3);
            }
            succ[i] = vec![i + 1];
            succ[i + 2] = away;
        }
    }
    let holders = |e: &Effect, defs: bool| -> Vec<Holder> {
        let (vs, ps) = if defs { (&e.vdefs, e.pdefs) } else { (&e.vuses, e.puses) };
        let mut out: Vec<Holder> = vs.iter().map(|&v| Holder::Virt(v)).collect();
        out.extend((0..16u8).filter(|p| ps & (1 << p) != 0).map(Holder::Phys));
        out
    };
    let reg = |h: Holder| match h {
        Holder::Virt(v) => map[&v],
        Holder::Phys(p) => p,
    };
    let mut live_in: Vec<BTreeSet<Holder>> = vec![BTreeSet::new(); n];
    let mut changed = true;
    while changed {
        changed = false;
        for i in (0..n).rev() {
            let mut live: BTreeSet<Holder> = succ[i].iter().filter(|&&t| t < n).flat_map(|&t| live_in[t].iter().copied()).collect();
            for d in holders(&eff[i], true) {
                live.remove(&d);
            }
            live.extend(holders(&eff[i], false));
            if live != live_in[i] {
                live_in[i] = live;
                changed = true;
            }
        }
    }
    let slot_of = |s: Slot| match s {
        Slot::Virt(v) => Some(Holder::Virt(v)),
        Slot::Phys(p) => Some(Holder::Phys(p)),
        _ => None,
    };
    for i in 0..n {
        let after: BTreeSet<Holder> = succ[i].iter().filter(|&&t| t < n).flat_map(|&t| live_in[t].iter().copied()).collect();
        let copy = eff[i].copy.map(|(d, s)| (slot_of(d), slot_of(s)));
        for d in holders(&eff[i], true) {
            for &x in after.iter().filter(|&&x| x != d) {
                if copy == Some((Some(d), Some(x))) || matches!((d, x), (Holder::Phys(_), Holder::Phys(_))) {
                    continue;
                }
                assert!(
                    reg(x) != reg(d),
                    "regalloc: colours collide: {x:?} in R{} is wanted after instruction {i}, which writes it as {d:?}\n  {:?}",
                    reg(x),
                    instrs[i].instr
                );
            }
        }
    }
}

/// A spill cost, ordered: none is NaN.
#[derive(Clone, Copy, PartialEq)]
struct Spill(f64);

impl Eq for Spill {}

impl PartialOrd for Spill {
    fn partial_cmp(&self, o: &Self) -> Option<std::cmp::Ordering> {
        Some(self.cmp(o))
    }
}

impl Ord for Spill {
    fn cmp(&self, o: &Self) -> std::cmp::Ordering {
        self.0.total_cmp(&o.0)
    }
}

struct Graph {
    /// Each node's neighbours, ascending.
    adj: Vec<Vec<u32>>,
    forbid: Vec<u16>,
    hints: Vec<Vec<Slot>>,
}

impl Graph {
    /// Node `v`'s neighbours, ascending.
    fn nbrs(&self, v: usize) -> impl Iterator<Item = usize> + '_ {
        self.adj[v].iter().map(|&x| x as usize)
    }
}

thread_local! {
    /// The pipelined kernels' cycles of a multiply and ALU operations, by
    /// their results (`swp::take_pairs`).
    static PAIRS: std::cell::RefCell<Vec<(u32, Vec<u32>)>> = const { std::cell::RefCell::new(Vec::new()) };
}

/// The function's kernel cycles of a multiply and ALU operations, for
/// the allocations that follow.
pub fn set_pairs(pairs: Vec<(u32, Vec<u32>)>) {
    PAIRS.with_borrow_mut(|p| *p = pairs);
}

/// The vregs a multifunction instruction would need in a register group,
/// with the group: 0 for R0-R3, 1 for R4-R7, 2 for R8-R11, 3 for R12-R15.
fn multifunction_operands(instr: &Instruction) -> Vec<(u32, usize)> {
    let Instruction::Compute { compute, cond } = *instr else { return Vec::new() };
    if cond != target::COND_TRUE {
        return Vec::new();
    }
    match compute {
        ComputeOp::Mul(MulOp::FMul { rx, ry, .. }) if rx != ry => vec![(rx, 0), (ry, 1)],
        ComputeOp::Falu(FaluOp::Add { rx, ry, .. } | FaluOp::Sub { rx, ry, .. }) if rx != ry => {
            vec![(rx, 2), (ry, 3)]
        }
        _ => Vec::new(),
    }
}

thread_local! {
    /// The weight `group_spill` has sent to memory in this allocation;
    /// whether it may, and whether it did since `took_group_spill`.
    static GROUP_SPILLED: std::cell::Cell<f64> = const { std::cell::Cell::new(0.0) };
    static GROUP_SPILL: std::cell::Cell<bool> = const { std::cell::Cell::new(true) };
    static GROUP_SPILL_TOOK: std::cell::Cell<bool> = const { std::cell::Cell::new(false) };
}

/// Whether colouring spilled a value for a group since the last call,
/// and clear that.
pub fn took_group_spill() -> bool {
    GROUP_SPILL_TOOK.with(|g| g.replace(false))
}

/// Run `f` with `group_spill` allowed or not.
pub fn with_group_spill<T>(on: bool, f: impl FnOnce() -> T) -> T {
    let old = GROUP_SPILL.with(|g| g.replace(on));
    let r = f();
    GROUP_SPILL.with(|g| g.set(old));
    r
}

thread_local! {
    /// Whether colouring steers operands into the multifunction groups;
    /// `emit_asm` compiles a function both ways where that may matter.
    static STEER: std::cell::Cell<bool> = const { std::cell::Cell::new(true) };
    /// Whether colouring has put a vreg in a group for its votes.
    static STEERED: std::cell::Cell<bool> = const { std::cell::Cell::new(false) };
}

/// Whether colouring put any vreg in a multifunction group since the last
/// call, and clear that.
pub fn took_steering() -> bool {
    STEERED.with(|s| s.replace(false))
}

/// Run `f` with group steering on or off.
pub fn with_steering<T>(on: bool, f: impl FnOnce() -> T) -> T {
    let old = STEER.with(|s| s.replace(on));
    let r = f();
    STEER.with(|s| s.set(old));
    r
}

/// One round: colour what can be coloured.  `Err` carries the vregs to
/// spill.  `temporaries`, among `unspillable`, are the spill code's own.
fn colour(
    instrs: &[MachInstr],
    label_at: &BTreeMap<u32, usize>,
    unspillable: &BTreeSet<u32>,
    temporaries: &BTreeSet<u32>,
    reloads: &BTreeSet<(u32, u32)>,
) -> Result<HashMap<u32, u8>, Vec<u32>> {
    let eff = effects(instrs);
    // Dense numbering of the vregs.
    let mut ids: BTreeMap<u32, usize> = BTreeMap::new();
    for e in &eff {
        for &v in e.vuses.iter().chain(&e.vdefs) {
            let n = ids.len();
            ids.entry(v).or_insert(n);
        }
    }
    let nv = ids.len();
    let vregs: Vec<u32> = {
        let mut v = vec![0u32; nv];
        for (&r, &i) in &ids {
            v[i] = r;
        }
        v
    };
    let universe = nv + 16;
    let phys = |p: usize| nv + p;

    // Liveness, per basic block: one starts at the first instruction, at
    // each reached other than by falling through, and after each that does
    // other than fall through.  Sets are ascending lists: a large function
    // has many values but few live at once.
    let succ = successors(instrs, label_at);
    let n = instrs.len();
    // The slots each instruction uses and defines, all in one list apiece
    // with where each instruction's start: a list per instruction cost more
    // than what was in it.
    let flat = |defs: bool| -> (Vec<usize>, Vec<usize>) {
        let mut at = Vec::with_capacity(eff.len() + 1);
        let mut all = Vec::new();
        at.push(0);
        for e in &eff {
            let (vs, ps) = if defs { (&e.vdefs, e.pdefs) } else { (&e.vuses, e.puses) };
            all.extend(vs.iter().map(|v| ids[v]));
            all.extend((0..16).filter(|p| ps & (1 << p) != 0).map(phys));
            at.push(all.len());
        }
        (at, all)
    };
    let (use_at, use_all) = flat(false);
    let (def_at, def_all) = flat(true);
    let uses = |i: usize| &use_all[use_at[i]..use_at[i + 1]];
    let defs_at = |i: usize| &def_all[def_at[i]..def_at[i + 1]];
    let copies: Vec<(usize, (Slot, Slot))> = eff.iter().enumerate().filter_map(|(i, e)| Some((i, e.copy?))).collect();
    let copy_at = |i: usize| copies.binary_search_by_key(&i, |c| c.0).ok().map(|k| copies[k].1);
    drop(eff);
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
        if i + 1 < n && succ[i].as_slice() != [i + 1] {
            starts[i + 1] = true;
        }
    }
    let block_start: Vec<usize> = (0..n).filter(|&i| starts[i]).collect();
    let nb = block_start.len();
    let block_end = |b: usize| block_start.get(b + 1).copied().unwrap_or(n);
    let mut block_of = vec![0usize; n];
    for (b, &start) in block_start.iter().enumerate() {
        for x in &mut block_of[start..block_end(b)] {
            *x = b;
        }
    }
    let block_succ: Vec<Vec<usize>> = (0..nb).map(|b| succ[block_end(b) - 1].iter().map(|&t| block_of[t]).collect()).collect();
    // The same without the edge from an unconditional jump to what follows
    // it, which `successors` keeps though control never takes it.
    let taken_succ: Vec<Vec<usize>> = (0..nb)
        .map(|b| {
            let last = block_end(b) - 1;
            let falls_past = match instrs[last].instr {
                Instruction::Branch { call: false, cond: target::COND_TRUE, target: BranchTarget::PcRelative(l), delayed: false, .. } => {
                    l >= 0 && label_at.get(&(l as u32)).is_some_and(|&t| t < n && t != last + 1)
                }
                _ => false,
            };
            succ[last].iter().filter(|&&t| !(falls_past && t == last + 1)).map(|&t| block_of[t]).collect()
        })
        .collect();
    drop(succ);
    let sorted = |mut v: Vec<usize>| {
        v.sort_unstable();
        v.dedup();
        v
    };
    // What each block reads before it writes, and what it writes, found
    // going forward: going back, a set kept for each instruction cost as
    // much as all that is live at once, for each.
    let mut gen_: Vec<Vec<usize>> = Vec::with_capacity(nb);
    let mut kill: Vec<Vec<usize>> = Vec::with_capacity(nb);
    let mut written = vec![false; universe];
    for (b, &start) in block_start.iter().enumerate() {
        let mut g_: Vec<usize> = Vec::new();
        let mut k_: Vec<usize> = Vec::new();
        for i in start..block_end(b) {
            g_.extend(uses(i).iter().copied().filter(|&u| !written[u]));
            for &d in defs_at(i) {
                if !written[d] {
                    written[d] = true;
                    k_.push(d);
                }
            }
        }
        for &d in &k_ {
            written[d] = false;
        }
        k_.sort_unstable();
        gen_.push(sorted(g_));
        kill.push(k_);
    }
    let liveness = |block_succ: &[Vec<usize>]| -> (Vec<Vec<usize>>, Vec<Vec<usize>>) {
        let mut live_in: Vec<Vec<usize>> = vec![Vec::new(); nb];
        let mut live_out: Vec<Vec<usize>> = vec![Vec::new(); nb];
        let mut changed = true;
        while changed {
            changed = false;
            for b in (0..nb).rev() {
                let mut out: Vec<usize> = Vec::new();
                for &t in &block_succ[b] {
                    out = union_sorted(&out, &live_in[t]);
                }
                let inn = union_sorted(&gen_[b], &minus_sorted(&out, &kill[b]));
                if out != live_out[b] {
                    live_out[b] = out;
                    changed = true;
                }
                if inn != live_in[b] {
                    live_in[b] = inn;
                    changed = true;
                }
            }
        }
        (live_in, live_out)
    };
    let (mut live_in, mut live_out) = liveness(&block_succ);
    // A value that reaches the function's entry live only by way of such
    // an edge has no definition on that way: it was set on the paths a
    // jump takes, and the jump's fall-through drew it back up through the
    // code after the jump, and from there on up, where it interfered with
    // everything.  Such a value takes its liveness from the edges control
    // takes; every other keeps the conservative one.  SELCC_NO=jump_ends:
    // it stays live up to the entry.
    if nb > 0 && !crate::switches::off("jump_ends") {
        let (taken_in, taken_out) = liveness(&taken_succ);
        let drawn: Vec<usize> = minus_sorted(&live_in[0], &taken_in[0]).into_iter().filter(|&x| x < nv).collect();
        if !drawn.is_empty() {
            for b in 0..nb {
                let keep = |cons: &[usize], taken: &[usize]| {
                    let kept = minus_sorted(cons, &drawn);
                    let back: Vec<usize> = taken.iter().copied().filter(|x| drawn.binary_search(x).is_ok()).collect();
                    union_sorted(&kept, &back)
                };
                live_in[b] = keep(&live_in[b], &taken_in[b]);
                live_out[b] = keep(&live_out[b], &taken_out[b]);
            }
        }
    }

    // Interference.
    let mut g = Graph {
        adj: Vec::new(),
        forbid: vec![1 << 2; nv],
        hints: vec![Vec::new(); nv],
    };
    let depth = loop_depth(instrs, label_at);
    let mut cost = vec![0f64; nv];
    // The copies inside loops, which copy_lookahead keeps out of the way.
    let mut loop_hints: Vec<Vec<Slot>> = vec![Vec::new(); nv];
    // A multiply and a float add or subtract share an instruction only
    // with their operands in the multifunction groups: R0-R3 and R4-R7
    // for the multiply, R8-R11 and R12-R15 for the ALU (Programming
    // Reference, Multifunction Computations).  Each such operand votes
    // for its group, weighted like its cost.
    let mut votes = vec![[0f64; 4]; nv];
    // The deepest loop each vreg votes in, whether any vote is in a SIMD
    // region, and the deepest loop it is used or set in, and whether in a
    // SIMD region (`group_spill`).
    let mut vote_depth = vec![0u32; nv];
    let mut simd_vote = vec![false; nv];
    let mut use_depth = vec![0u32; nv];
    let mut used_in_simd = vec![false; nv];
    let simd_at: Vec<bool> = {
        let mut on = false;
        instrs
            .iter()
            .map(|mi| {
                on = crate::simd::peyen_write(&mi.instr, on).unwrap_or(on);
                on
            })
            .collect()
    };
    // SELCC_NO=groups: no votes.
    let steer = STEER.with(|s| s.get()) && !crate::switches::off("groups");
    for (i, mi) in instrs.iter().enumerate() {
        // Outside a loop a pair saves one cycle once, and a group register
        // can cost a callee-saved save and restore: vote in loops only.
        if mi.is_asm() || !steer || depth[i] == 0 {
            continue;
        }
        let w = 10f64.powi(depth[i].min(6) as i32);
        for (v, group) in multifunction_operands(&mi.instr) {
            if let Some(&x) = ids.get(&v) {
                votes[x][group] += w;
                vote_depth[x] = vote_depth[x].max(depth[i]);
                simd_vote[x] |= simd_at[i];
            }
        }
    }
    for i in 0..n {
        let w = 10f64.powi(depth[i].min(6) as i32);
        for &x in uses(i).iter().chain(defs_at(i)).filter(|&&x| x < nv) {
            cost[x] += w;
            use_depth[x] = use_depth[x].max(depth[i]);
            used_in_simd[x] |= simd_at[i];
        }
        if let Some((d, s)) = copy_at(i) {
            match (d, s) {
                (Slot::Virt(a), Slot::Virt(b)) => {
                    g.hints[ids[&a]].push(Slot::Virt(b));
                    g.hints[ids[&b]].push(Slot::Virt(a));
                    if depth[i] > 0 {
                        loop_hints[ids[&a]].push(Slot::Virt(b));
                        loop_hints[ids[&b]].push(Slot::Virt(a));
                    }
                }
                (Slot::Virt(a), Slot::Phys(p)) | (Slot::Phys(p), Slot::Virt(a)) => {
                    g.hints[ids[&a]].push(Slot::Phys(p));
                    if depth[i] > 0 {
                        loop_hints[ids[&a]].push(Slot::Phys(p));
                    }
                }
                _ => {}
            }
        }
    }
    // Each block backwards from what is live out of it: definitions
    // interfere with what is live after them, and with each other.  The
    // pairs are gone through twice, to count and then to fill each node's
    // neighbours: a large function's graph holds tens of millions of
    // them, and in tree sets, or in lists grown as they came, it took
    // several times their size (2.3 GB for a callmix fuzz case).
    let pairs = |edge: &mut dyn FnMut(usize, usize)| {
        let mut live = SparseSet::new(universe);
        for b in 0..nb {
            live.clear();
            for &x in &live_out[b] {
                live.insert(x);
            }
            for i in (block_start[b]..block_end(b)).rev() {
                let copy_src = copy_at(i).map(|(_, s)| s);
                let exempt = |x: usize| -> bool {
                    match copy_src {
                        Some(Slot::Virt(s)) => x < nv && ids[&s] == x,
                        Some(Slot::Phys(p)) => x == phys(p as usize),
                        _ => false,
                    }
                };
                let defs = defs_at(i);
                for &d in defs {
                    for &x in live.members.iter().chain(defs.iter()) {
                        if x != d && !exempt(x) {
                            edge(d, x);
                        }
                    }
                }
                for &d in defs {
                    live.remove(d);
                }
                for &u in uses(i) {
                    live.insert(u);
                }
            }
        }
    };
    let mut count = vec![0usize; nv];
    pairs(&mut |d, x| {
        if d < nv && x < nv {
            count[d] += 1;
            count[x] += 1;
        }
    });
    let mut adj: Vec<Vec<u32>> = count.into_iter().map(Vec::with_capacity).collect();
    pairs(&mut |d, x| match (d < nv, x < nv) {
        (true, true) => {
            adj[d].push(x as u32);
            adj[x].push(d as u32);
        }
        (true, false) => g.forbid[d] |= 1 << (x - nv),
        (false, true) => g.forbid[x] |= 1 << (d - nv),
        (false, false) => {}
    });
    for row in &mut adj {
        row.sort_unstable();
        row.dedup();
        if row.len() < row.capacity() / 2 {
            row.shrink_to_fit();
        }
    }
    // Coalesce copies whose two sides never interfere, heaviest first,
    // under Briggs's test: the merged node keeps fewer than K neighbours
    // of significant degree, so merging cannot make colouring fail where
    // it would have succeeded.
    let mut rep: Vec<usize> = (0..nv).collect();
    fn find(rep: &mut [usize], mut x: usize) -> usize {
        while rep[x] != x {
            rep[x] = rep[rep[x]];
            x = rep[x];
        }
        x
    }
    // A copy that stands for a load (`Reload`) coalesces whatever Briggs
    // says: where the merged value cannot be coloured, the allocator puts
    // the load back rather than spill, which leaves no copy to keep.
    let mut pairs: Vec<(f64, usize, usize, bool)> = Vec::new();
    for &(i, copy) in &copies {
        if let (Slot::Virt(a), Slot::Virt(b)) = copy {
            let reload = reloads.contains(&(a, b)) || reloads.contains(&(b, a));
            pairs.push((10f64.powi(depth[i].min(6) as i32), ids[&a], ids[&b], reload));
        }
    }
    pairs.sort_by(|x, y| y.0.partial_cmp(&x.0).unwrap_or(std::cmp::Ordering::Equal));
    let k_all = ALLOCATABLE.len();
    // While merging, a node's neighbours are kept in a slot, and the sets
    // name slots, not nodes: a merge moves the smaller of the two sets
    // into the larger, which then becomes the merged node's slot.
    // Moving the second's neighbours into the first, whatever the sizes,
    // grew with the square of the function where a chain of copies of
    // one value living across it all merged into each next copy in turn.
    // Briggs's test counts the neighbours of significant degree (k_all or
    // more) over the union of the two lists, as far as it matters; sets
    // of those kept for each slot as the merges went doubled the graph.
    // The hints as well, the merged node's those of the first and then
    // the second, each merge moving the shorter list onto the longer.
    let mut hints: Vec<std::collections::VecDeque<Slot>> = std::mem::take(&mut g.hints).into_iter().map(Into::into).collect();
    let mut loops: Vec<std::collections::VecDeque<Slot>> = loop_hints.into_iter().map(Into::into).collect();
    fn append(lists: &mut [std::collections::VecDeque<Slot>], a: usize, b: usize) {
        let second = std::mem::take(&mut lists[b]);
        if lists[a].len() >= second.len() {
            lists[a].extend(second);
        } else {
            let first = std::mem::replace(&mut lists[a], second);
            for x in first.into_iter().rev() {
                lists[a].push_front(x);
            }
        }
    }
    let mut slot_of: Vec<usize> = (0..nv).collect();
    let mut node_of: Vec<usize> = (0..nv).collect();
    // The neighbours of significant degree in slots `a` and `b`'s lists
    // together, counted up to `most`.
    let significant = |adj: &[Vec<u32>], a: usize, b: usize, most: usize| -> usize {
        let (x, y) = (&adj[a], &adj[b]);
        let (mut i, mut j, mut found) = (0, 0, 0);
        while found < most && (i < x.len() || j < y.len()) {
            let t = match (x.get(i), y.get(j)) {
                (Some(&p), Some(&q)) if p == q => {
                    i += 1;
                    j += 1;
                    p
                }
                (Some(&p), Some(&q)) if p < q => {
                    i += 1;
                    p
                }
                (Some(&p), None) => {
                    i += 1;
                    p
                }
                (_, Some(&q)) => {
                    j += 1;
                    q
                }
                (None, None) => unreachable!(),
            };
            if adj[t as usize].len() >= k_all {
                found += 1;
            }
        }
        found
    };
    for &(_, a, b, reload) in &pairs {
        let (ra, rb) = (find(&mut rep, a), find(&mut rep, b));
        if ra == rb || adj[slot_of[ra]].binary_search(&(slot_of[rb] as u32)).is_ok() {
            continue;
        }
        let merged_forbid = g.forbid[ra] | g.forbid[rb];
        let allowed = ALLOCATABLE.iter().filter(|&&r| merged_forbid & (1 << r) == 0).count();
        // Counted only as far as it matters: up to `allowed`, and not at
        // all for a load's copy.
        if allowed == 0 || (!reload && significant(&adj, slot_of[ra], slot_of[rb], allowed) >= allowed) {
            continue;
        }
        // Merge rb into ra.
        rep[rb] = ra;
        if adj[slot_of[rb]].len() > adj[slot_of[ra]].len() {
            slot_of.swap(ra, rb);
            node_of[slot_of[ra]] = ra;
            node_of[slot_of[rb]] = rb;
        }
        let (big, small) = (slot_of[ra], slot_of[rb]);
        let moved = std::mem::take(&mut adj[small]);
        // Each neighbour's list names `big` for `small`, in its place.
        for &n in &moved {
            let row = &mut adj[n as usize];
            let i = row.binary_search(&(small as u32)).expect("neighbours both ways");
            match row.binary_search(&(big as u32)) {
                Ok(_) => {
                    row.remove(i);
                }
                Err(j) if j > i => {
                    row.copy_within(i + 1..j, i);
                    row[j - 1] = big as u32;
                }
                Err(j) => {
                    row.copy_within(j..i, j + 1);
                    row[j] = big as u32;
                }
            }
        }
        // And `big`'s takes `small`'s in, merged from the end.
        let row = &mut adj[big];
        let new: Vec<u32> = moved.into_iter().filter(|n| row.binary_search(n).is_err()).collect();
        if !new.is_empty() {
            let (mut i, mut j) = (row.len(), new.len());
            row.resize(i + j, 0);
            while j > 0 {
                if i > 0 && row[i - 1] > new[j - 1] {
                    row[i + j - 1] = row[i - 1];
                    i -= 1;
                } else {
                    row[i + j - 1] = new[j - 1];
                    j -= 1;
                }
            }
        }
        g.forbid[ra] = merged_forbid;
        append(&mut hints, ra, rb);
        append(&mut loops, ra, rb);
        cost[ra] += cost[rb];
    }
    // Back from slots to nodes.
    g.adj = (0..nv)
        .map(|v| {
            let mut row = std::mem::take(&mut adj[slot_of[v]]);
            for t in &mut row {
                *t = node_of[*t as usize] as u32;
            }
            row.sort_unstable();
            row
        })
        .collect();
    drop(adj);
    g.hints = hints.into_iter().map(Vec::from).collect();
    let loop_hints: Vec<Vec<Slot>> = loops.into_iter().map(Vec::from).collect();
    let rep: Vec<usize> = (0..nv).map(|v| find(&mut rep, v)).collect();
    let members: Vec<Vec<usize>> = {
        let mut m = vec![Vec::new(); nv];
        for v in 0..nv {
            m[rep[v]].push(v);
        }
        m
    };

    // Simplify with optimistic colouring.
    let k_of = |v: usize| (ALLOCATABLE.iter().filter(|&&r| g.forbid[v] & (1 << r) == 0).count()) as i64;
    let mut degree: Vec<i64> = (0..nv).map(|v| g.adj[v].len() as i64).collect();
    // Coalesced-away nodes take no part.
    let mut removed: Vec<bool> = (0..nv).map(|v| members[v].is_empty()).collect();
    let live_nodes = removed.iter().filter(|&&r| !r).count();
    let mut stack = Vec::with_capacity(nv);
    // The nodes left, least degree first: no node of degree K or more can
    // be trivially coloured.
    let k_most = ALLOCATABLE.len() as i64;
    // Of those, the ones of fewer neighbours than the registers they may
    // take, least degree first: the first of all the nodes by degree that
    // is, without a pass over the ones held to fewer registers each time.
    let k_v: Vec<i64> = (0..nv).map(k_of).collect();
    let mut trivial: BTreeSet<(i64, usize)> = (0..nv).filter(|&v| !removed[v]).map(|v| (degree[v], v)).filter(|&(d, v)| d < k_most && d < k_v[v]).collect();
    // Where none is, the one of least spill cost for its degree, the
    // first of those of equal cost.  A node's cost only rises as its
    // degree falls, so the nodes left wait in a heap by what they cost
    // when last looked at: one found to cost more now goes back in, the
    // first that does not is the least.  None is looked at for each pick,
    // nor for each neighbour that goes.
    let pinned: Vec<bool> = (0..nv).map(|v| unspillable.contains(&vregs[v])).collect();
    let spill_cost = |v: usize, d: i64| Spill(if pinned[v] { f64::INFINITY } else { cost[v] / (d + 1) as f64 });
    let mut by_cost: Option<std::collections::BinaryHeap<std::cmp::Reverse<(Spill, usize)>>> = None;
    let trivial_at = |d: i64, v: usize| d < k_most && d < k_v[v];
    for _ in 0..live_nodes {
        let pick = trivial.first().map(|&(_, v)| v).or_else(|| {
            let heap = by_cost.get_or_insert_with(|| {
                (0..nv).filter(|&v| !removed[v]).map(|v| std::cmp::Reverse((spill_cost(v, degree[v]), v))).collect()
            });
            while let Some(std::cmp::Reverse((c, v))) = heap.pop() {
                if removed[v] {
                    continue;
                }
                let now = spill_cost(v, degree[v]);
                if now != c {
                    heap.push(std::cmp::Reverse((now, v)));
                    continue;
                }
                return Some(v);
            }
            None
        });
        let Some(v) = pick else { break };
        removed[v] = true;
        if trivial_at(degree[v], v) {
            trivial.remove(&(degree[v], v));
        }
        stack.push(v);
        for x in g.nbrs(v) {
            if !removed[x] {
                if trivial_at(degree[x], x) {
                    trivial.remove(&(degree[x], x));
                }
                degree[x] -= 1;
                if trivial_at(degree[x], x) {
                    trivial.insert((degree[x], x));
                }
            }
        }
    }
    // Each node's multifunction group, if any, and the weight behind it.
    let preferred: Vec<Option<(u8, f64)>> = (0..nv)
        .map(|v| {
            let mut acc = [0f64; 4];
            for &m in &members[v] {
                for (a, b) in acc.iter_mut().zip(votes[m]) {
                    *a += b;
                }
            }
            acc.iter()
                .enumerate()
                .filter(|&(_, &w)| w > 0.0)
                .max_by(|a, b| a.1.partial_cmp(b.1).unwrap_or(std::cmp::Ordering::Equal))
                .map(|(k, &w)| (k as u8, w))
        })
        .collect();
    // Coloured with the copies in loops weighed (`look`) or without.
    let select = |look: bool| -> (Vec<Option<u8>>, Vec<u32>, bool) {
        let mut stack = stack.clone();
        let mut steered = false;
        let mut colour: Vec<Option<u8>> = vec![None; nv];
        // The registers `colour` holds so far: asking `colour` itself for
        // each register at each node made a function of tens of thousands
        // of values quadratic in them (cctest_yarpgen_e81f16fe).
        let mut held = [false; 256];
        let mut spills = Vec::new();
        while let Some(v) = stack.pop() {
            let mut taken = g.forbid[v];
            for x in g.nbrs(v) {
                if let Some(c) = colour[x] {
                    taken |= 1 << c;
                }
            }
            let free = |r: u8| taken & (1 << r) == 0;
            let hinted = g.hints[v].iter().find_map(|h| match *h {
                Slot::Virt(o) => colour[rep[ids[&o]]].filter(|&c| free(c)),
                Slot::Phys(p) => Some(p).filter(|&c| ALLOCATABLE.contains(&c) && free(c)),
                Slot::Other | Slot::Twin(_) => None,
            });
            let group = preferred[v].map(|(k, _)| k);
            // A register a function keeps costs a save unless another
            // value has it already: in a group or out of one, one that
            // costs none goes first.
            let saves = |r: u8| target::CALLEE_SAVED.contains(&r) && !held[r as usize];
            let in_group = group.and_then(|k| {
                let mut g = ALLOCATABLE.iter().copied().filter(|&r| r / 4 == k && free(r));
                let all: Vec<u8> = g.by_ref().collect();
                all.iter().copied().find(|&r| !saves(r)).or(all.first().copied())
            });
            if in_group.is_some() {
                steered = true;
            }
            // A vreg with no group of its own keeps out of the groups its
            // uncoloured neighbours want.
            let wanted = |k: u8| -> f64 {
                g.nbrs(v).filter(|&x| colour[x].is_none()).map(|x| preferred[x].map_or(0.0, |(p, w)| if p == k { w } else { 0.0 })).sum()
            };
            let aside = if group.is_none() {
                ALLOCATABLE
                    .iter()
                    .copied()
                    .filter(|&r| free(r))
                    .min_by(|&a, &b| {
                        wanted(a / 4).partial_cmp(&wanted(b / 4)).unwrap_or(std::cmp::Ordering::Equal).then(saves(a).cmp(&saves(b)))
                    })
            } else {
                None
            };
            let mut pick = hinted.or(in_group).or(aside).or_else(|| ALLOCATABLE.iter().copied().find(|&r| free(r)));
            // A vreg keeps out of a register held by the partner of an
            // uncoloured neighbour's copy in a loop, where the copy would
            // stay, for another that none holds and that costs no save of
            // its own: one the caller may lose, or one already in use.
            // SELCC_NO=copy_lookahead: the copy stays.
            if look && hinted.is_none() {
                let mut claimed = 0u16;
                for x in g.nbrs(v).filter(|&x| colour[x].is_none()) {
                    for h in &loop_hints[x] {
                        let c = match *h {
                            Slot::Virt(o) => colour[rep[ids[&o]]],
                            Slot::Phys(p) => Some(p),
                            Slot::Other | Slot::Twin(_) => None,
                        };
                        if let Some(c) = c.filter(|&c| c < 16) {
                            claimed |= 1 << c;
                        }
                    }
                }
                if let Some(c) = pick.filter(|&c| claimed & (1 << c) != 0) {
                    let in_use = |r: u8| !target::CALLEE_SAVED.contains(&r) || held[r as usize];
                    let other = ALLOCATABLE
                        .iter()
                        .copied()
                        .filter(|&r| free(r) && claimed & (1 << r) == 0 && in_use(r) && (r / 4 == c / 4 || in_group.is_none()))
                        .min_by(|&a, &b| wanted(a / 4).partial_cmp(&wanted(b / 4)).unwrap_or(std::cmp::Ordering::Equal));
                    pick = other.or(pick);
                }
            }
            let pinned = |x: usize| members[x].iter().any(|&m| unspillable.contains(&vregs[m]));
            // A value no group wants, left only a register of a group its
            // uncoloured neighbours want in a SIMD region's deeper loop and
            // lack room in, goes to memory where it costs less than they
            // gain, with the others this allocation spilled so, and is
            // used in no SIMD region (a spill there is refused): in
            // cctest_perf_afft_dif_g's butterflies the outer loop's counter,
            // live over them with R0-R14 taken, keeps `br` out of R12-R15
            // and one cycle of the kernel two instructions.  The weights
            // cannot tell how often the loops run, nor whether the groups
            // make the instruction (cctest_perf_adec_mix17: a value reloaded
            // 1528 times for nothing): the function is compiled again
            // without, and loop_cost keeps the cheaper
            // (`emit_asm::emit_function_instrs`).  SELCC_NO=group_spill.
            if let Some(c) = pick {
                let k = c / 4;
                let room = ALLOCATABLE.iter().filter(|&&r| r / 4 == k && free(r)).count() as i64
                    - g.nbrs(v).filter(|&x| colour[x].is_none() && preferred[x].is_some_and(|(p, _)| p == k)).count() as i64;
                let mine = members[v].iter().map(|&n| use_depth[n]).max().unwrap_or(0);
                let deeper = |x: usize| {
                    colour[x].is_none() && preferred[x].is_some_and(|(p, _)| p == k) && members[x].iter().any(|&m| simd_vote[m] && vote_depth[m] > mine)
                };
                if group.is_none()
                    && steer
                    && GROUP_SPILL.with(|g| g.get())
                    && !crate::switches::off("group_spill")
                    && !pinned(v)
                    && !members[v].iter().any(|&m| used_in_simd[m])
                    && room < 0
                    && wanted(k) > 4.0 * (cost[v] + GROUP_SPILLED.with(|g| g.get()))
                    && g.nbrs(v).any(deeper)
                {
                    GROUP_SPILLED.with(|g| g.set(g.get() + cost[v]));
                    GROUP_SPILL_TOOK.with(|g| g.set(true));
                    pick = None;
                }
            }
            match pick {
                Some(c) => {
                    colour[v] = Some(c);
                    held[c as usize] = true;
                }
                // A spill temporary lives from its reload to its one use:
                // spilling it again frees nothing.  Free a register for it
                // instead, the cheapest whose holders around it can all go
                // to memory.
                None if pinned(v) => {
                    let freeable = ALLOCATABLE
                        .iter()
                        .copied()
                        .filter(|&c| g.forbid[v] & (1 << c) == 0)
                        .filter_map(|c| {
                            let holders: Vec<usize> =
                                g.nbrs(v).filter(|&x| colour[x] == Some(c)).collect();
                            (!holders.iter().any(|&x| pinned(x))).then(|| {
                                let total: f64 = holders.iter().map(|&x| cost[x]).sum();
                                (total, holders)
                            })
                        })
                        .min_by(|a, b| a.0.partial_cmp(&b.0).unwrap_or(std::cmp::Ordering::Equal));
                    // A temporary merged with a value of its own pins that value,
                    // all its length: sixteen so pinned across one stretch left
                    // none for the next temporary.  The value goes to memory
                    // then, and the temporary stays.
                    let values: Vec<u32> = members[v].iter().map(|&m| vregs[m]).filter(|m| !temporaries.contains(m)).collect();
                    match freeable {
                        Some((_, holders)) => {
                            for x in holders {
                                spills.extend(members[x].iter().map(|&m| vregs[m]));
                            }
                        }
                        None if !values.is_empty() && values.iter().all(|m| !unspillable.contains(m)) => spills.extend(values),
                        None => spills.extend(members[v].iter().map(|&m| vregs[m])),
                    }
                }
                None => spills.extend(members[v].iter().map(|&m| vregs[m])),
            }
        }
        (colour, spills, steered)
    };
    // The copies a colouring leaves, ten times for each loop around one,
    // and two for each callee-saved register it takes: the colouring
    // weighing the copies is kept only where these come to less.
    let left = |colour: &[Option<u8>]| -> f64 {
        let reg = |x: Slot| match x {
            Slot::Virt(v) => colour[rep[ids[&v]]],
            Slot::Phys(p) => Some(p),
            Slot::Other | Slot::Twin(_) => None,
        };
        let kept: f64 = copies
            .iter()
            .filter(|&&(_, (d, s))| matches!((reg(d), reg(s)), (Some(a), Some(b)) if a != b))
            .map(|&(i, _)| 10f64.powi(depth[i].min(6) as i32))
            .sum();
        let saved = target::CALLEE_SAVED.iter().filter(|&&r| colour.contains(&Some(r))).count();
        kept + 2.0 * saved as f64
    };
    let plain = select(false);
    let (mut colour, spills, steered) = if crate::switches::off("copy_lookahead") || !plain.1.is_empty() {
        plain
    } else {
        let looked = select(true);
        if looked.1.is_empty() && left(&looked.0) < left(&plain.0) { looked } else { plain }
    };
    if spills.is_empty() && steer && !crate::switches::off("kernel_groups") {
        kernel_groups(instrs, &ids, &rep, &g, &depth, &preferred, &mut colour, &left);
    }
    if steered {
        STEERED.with(|s| s.set(true));
    }
    if !spills.is_empty() {
        return Err(spills);
    }
    Ok((0..nv)
        .map(|v| (vregs[v], colour[rep[v]].expect("coloured")))
        .collect())
}

/// How a kernel cycle's operation reads its two operands, by their
/// nodes: in either order (a multiply, an add) or in this one (a
/// subtract, a dual add/subtract by its subtract's).
#[derive(Clone, Copy)]
struct Operands {
    x: usize,
    y: usize,
    either: bool,
}

impl Operands {
    /// Whether the two are in groups `gx` and `gy` (R0-R3 0, R4-R7 1,
    /// R8-R11 2, R12-R15 3).
    fn fit(self, colour: &[Option<u8>], gx: u8, gy: u8) -> bool {
        let g = |n: usize| colour[n].map(|c| c / 4);
        (g(self.x) == Some(gx) && g(self.y) == Some(gy)) || (self.either && g(self.x) == Some(gy) && g(self.y) == Some(gx))
    }
}

/// Recolour a pipelined kernel's values so that more of the cycles its
/// schedule gave a multiply and an ALU operation (`swp::take_pairs`) are
/// one multifunction instruction: their operands in R0-R3 and R4-R7, and
/// R8-R11 and R12-R15.  The votes steer colouring there but cannot see a
/// register a group lacks: cctest_perf_adec_pairs7's kernel, scheduled at
/// 15 cycles, came out 22 instructions.  A value moves to a free register
/// of the group it misses, or trades registers with the one neighbour
/// holding it, wherever that leaves fewer such cycles split, weighed like
/// the copies and the saved registers a colouring leaves (`left`): a
/// split cycle costs one instruction a pass.  SELCC_NO=kernel_groups.
fn kernel_groups(
    instrs: &[MachInstr],
    ids: &BTreeMap<u32, usize>,
    rep: &[usize],
    g: &Graph,
    depth: &[u32],
    preferred: &[Option<(u8, f64)>],
    colour: &mut [Option<u8>],
    left: &dyn Fn(&[Option<u8>]) -> f64,
) {
    let pairs = PAIRS.with_borrow(|p| p.clone());
    if pairs.is_empty() {
        return;
    }
    // Each result's first definition: the operation and its operands.
    let mut made: HashMap<u32, (usize, ComputeOp)> = HashMap::default();
    for (i, mi) in instrs.iter().enumerate() {
        if let Instruction::Compute { compute, cond } = mi.instr {
            if cond != target::COND_TRUE {
                continue;
            }
            if let ComputeOp::Mul(MulOp::FMul { rn, .. }) | ComputeOp::Falu(FaluOp::Add { rn, .. } | FaluOp::Sub { rn, .. }) = compute {
                made.entry(rn).or_insert((i, compute));
            }
        }
    }
    let node = |v: u32| ids.get(&v).map(|&k| rep[k]);
    // Each cycle: its weight and the multiply's and the ALU part's
    // operands.
    let cycles: Vec<(f64, Operands, Operands)> = pairs
        .iter()
        .filter_map(|(m, alu)| {
            let &(i, ComputeOp::Mul(MulOp::FMul { rx, ry, .. })) = made.get(m)? else { return None };
            let mul = Operands { x: node(rx)?, y: node(ry)?, either: true };
            let ops: Vec<ComputeOp> = alu.iter().map(|a| made.get(a).map(|&(_, c)| c)).collect::<Option<_>>()?;
            let alu = match ops[..] {
                [ComputeOp::Falu(FaluOp::Add { rx, ry, .. })] => Operands { x: node(rx)?, y: node(ry)?, either: true },
                [ComputeOp::Falu(FaluOp::Sub { rx, ry, .. })] => Operands { x: node(rx)?, y: node(ry)?, either: false },
                [ComputeOp::Falu(FaluOp::Add { .. }), ComputeOp::Falu(FaluOp::Sub { rx, ry, .. })]
                | [ComputeOp::Falu(FaluOp::Sub { rx, ry, .. }), ComputeOp::Falu(FaluOp::Add { .. })] => {
                    Operands { x: node(rx)?, y: node(ry)?, either: false }
                }
                _ => return None,
            };
            (mul.x != mul.y && alu.x != alu.y).then(|| (10f64.powi(depth[i].min(6) as i32), mul, alu))
        })
        .collect();
    if cycles.is_empty() {
        return;
    }
    let cost = |colour: &[Option<u8>]| -> f64 {
        let split: f64 = cycles.iter().filter(|(_, m, a)| !(m.fit(colour, 0, 1) && a.fit(colour, 2, 3))).map(|c| c.0).sum();
        split + left(colour)
    };
    let mut best = cost(colour);
    // First the kernel's values coloured again ahead of the rest around
    // them: each in a free register of the group it wants (its votes',
    // where its cycles take that), the values of no group that held one
    // it wants after them, in any register free.  Kept where it costs
    // less.
    {
        let mut want: HashMap<usize, u8> = HashMap::default();
        for &(_, m, a) in &cycles {
            for (v, gs) in [(m.x, [0u8, 1]), (m.y, [1, 0]), (a.x, [2, 3]), (a.y, [3, 2])] {
                let either = if gs[0] < 2 { m.either } else { a.either };
                let pick = match preferred[v] {
                    Some((p, _)) if p == gs[0] || (either && p == gs[1]) => p,
                    _ => gs[0],
                };
                want.entry(v).or_insert(pick);
            }
        }
        // An operand pair both wanting one group: the second the other's.
        for &(_, m, a) in &cycles {
            for (o, gs) in [(m, [0u8, 1]), (a, [2, 3])] {
                if o.either && want[&o.x] == want[&o.y] {
                    let other = if want[&o.x] == gs[0] { gs[1] } else { gs[0] };
                    want.insert(o.y, other);
                }
            }
        }
        let mut kernel: Vec<usize> = Vec::new();
        for &(_, m, a) in &cycles {
            for v in [m.x, m.y, a.x, a.y] {
                if !kernel.contains(&v) {
                    kernel.push(v);
                }
            }
        }
        let wanted = |x: usize| -> bool { colour[x].is_some_and(|c| g.nbrs(x).any(|n| want.get(&n) == Some(&(c / 4)))) };
        let mut squat: Vec<usize> = kernel.iter().flat_map(|&v| g.nbrs(v)).filter(|x| !want.contains_key(x) && wanted(*x)).collect();
        squat.sort_unstable();
        squat.dedup();
        for mode in 0..3 {
            let mut trial = colour.to_vec();
            for &v in kernel.iter().chain(&squat) {
                trial[v] = None;
            }
            let free = |trial: &[Option<u8>], v: usize, r: u8| g.forbid[v] & (1 << r) == 0 && !g.nbrs(v).any(|x| trial[x] == Some(r));
            let mut ok = true;
            // The one with the fewest registers left first, as DSATUR has it,
            // the kernel's values or the others first among equals; or the
            // kernel's in the order of their cycles, then the others.
            let mut todo: Vec<usize> = kernel.iter().chain(&squat).copied().collect();
            while !todo.is_empty() {
                let room = |v: usize| ALLOCATABLE.iter().filter(|&&r| free(&trial, v, r)).count();
                let at = match mode {
                    0 => todo.iter().enumerate().min_by_key(|&(_, &v)| (room(v), !want.contains_key(&v), v)).map(|(k, _)| k),
                    1 => todo.iter().enumerate().min_by_key(|&(_, &v)| (room(v), want.contains_key(&v), v)).map(|(k, _)| k),
                    _ => Some(0),
                }
                .expect("todo");
                let v = todo.remove(at);
                let old = colour[v];
                let grp = want.get(&v).copied();
                let in_group = |r: u8| grp.is_none_or(|k| r / 4 == k);
                // Out of its group, or of none: the register of the group its
                // neighbours want least.
                let wanted = |r: u8| g.nbrs(v).filter(|n| want.get(n) == Some(&(r / 4))).count();
                let pick = old
                    .filter(|&r| in_group(r) && free(&trial, v, r))
                    .or_else(|| ALLOCATABLE.iter().copied().find(|&r| grp.is_some() && in_group(r) && free(&trial, v, r)))
                    .or_else(|| ALLOCATABLE.iter().copied().filter(|&r| free(&trial, v, r)).min_by_key(|&r| (wanted(r), Some(r) != old)));
                match pick {
                    Some(r) => trial[v] = Some(r),
                    None => {
                        ok = false;
                        break;
                    }
                }
            }
            if ok {
                let c = cost(&trial);
                if c < best {
                    best = c;
                    colour.copy_from_slice(&trial);
                }
            }
        }
    }
    // Each round tries every value of every split cycle in every register
    // of the group it would want; a bound keeps a large kernel's rounds
    // few.
    for _ in 0..8 {
        let mut better = false;
        for &(_, m, a) in &cycles {
            if m.fit(colour, 0, 1) && a.fit(colour, 2, 3) {
                continue;
            }
            for (v, groups) in [(m.x, [0u8, 1]), (m.y, [1, 0]), (a.x, [2, 3]), (a.y, [3, 2])] {
                for r in ALLOCATABLE.iter().copied().filter(|&r| groups.contains(&(r / 4))) {
                    let Some(old) = colour[v] else { continue };
                    if r == old || g.forbid[v] & (1 << r) != 0 {
                        continue;
                    }
                    let holders: Vec<usize> = g.nbrs(v).filter(|&x| colour[x] == Some(r)).collect();
                    let swap = match holders[..] {
                        [] => None,
                        [u] if g.forbid[u] & (1 << old) == 0 && !g.nbrs(u).any(|x| x != v && colour[x] == Some(old)) => Some(u),
                        _ => continue,
                    };
                    colour[v] = Some(r);
                    if let Some(u) = swap {
                        colour[u] = Some(old);
                    }
                    let c = cost(colour);
                    if c < best {
                        best = c;
                        better = true;
                    } else {
                        colour[v] = Some(old);
                        if let Some(u) = swap {
                            colour[u] = Some(r);
                        }
                    }
                }
            }
        }
        if !better {
            return;
        }
    }
}

/// The next spill temporary's number.  The return pseudo-vregs are
/// physical R0 and R1 to `classify`, so a temporary given one of their
/// numbers would be put in that register whatever else lives there.
fn fresh(next: &mut u32) -> u32 {
    while *next == target::RETURN_REG_VREG || *next == target::RETURN_REG_HI_VREG {
        *next += 1;
    }
    *next += 1;
    *next - 1
}

fn reload(slot: u32, reg: u32) -> Vec<MachInstr> {
    let mut v = Vec::new();
    crate::regalloc::emit_spill_access_pub(&mut v, slot, reg, false);
    v
}

fn store(slot: u32, reg: u32) -> Vec<MachInstr> {
    let mut v = Vec::new();
    crate::regalloc::emit_spill_access_pub(&mut v, slot, reg, true);
    v
}

/// Rewrite `instrs` so that each spilled vreg lives in its stack slot.
/// Returns the new stream, the new position of each old instruction (its
/// first emitted instruction), and the vregs created.
fn spill(
    instrs: &[MachInstr],
    spilled: &BTreeMap<u32, u32>,
    labels: &BTreeSet<usize>,
    next_vreg: &mut u32,
) -> (Vec<MachInstr>, Vec<usize>, Vec<u32>) {
    let span = groups(instrs);
    let eff = effects(instrs);
    let n = instrs.len();
    // Per group: the loads to emit before it and stores after it, and
    // the renaming of each instruction.
    let mut before: Vec<Vec<MachInstr>> = vec![Vec::new(); n];
    let mut after: Vec<Vec<MachInstr>> = vec![Vec::new(); n];
    let mut renamed: Vec<MachInstr> = instrs.to_vec();
    let mut temps = Vec::new();
    // A spilled vreg that only ever holds one constant is loaded again
    // where it is read, not kept in the frame: an immediate load costs
    // what a reload does and no store.  SELCC_NO=remat: frame slots.
    let mut remat: HashMap<u32, MachInstr> = HashMap::default();
    if !crate::switches::off("remat") {
        // Where each spilled vreg is defined, in order: one pass, not one
        // per vreg (cctest_csmith_b6e579b1 spills thousands).
        let mut def_at: HashMap<u32, Vec<usize>> = HashMap::default();
        for (i, e) in eff.iter().enumerate() {
            for v in &e.vdefs {
                if spilled.contains_key(v) {
                    let at = def_at.entry(*v).or_default();
                    if at.last() != Some(&i) {
                        at.push(i);
                    }
                }
            }
        }
        for &v in spilled.keys() {
            let defs: &[usize] = def_at.get(&v).map_or(&[], |d| d);
            let alone = |i: usize| span[i] == (i, i);
            let same = defs.iter().all(|&i| {
                alone(i)
                    && !instrs[i].is_asm()
                    && matches!(instrs[i].instr, Instruction::LoadImm { ureg, .. } if ureg == v)
                    && instrs[i].instr == instrs[defs[0]].instr
                    && format!("{:?}", instrs[i].reloc) == format!("{:?}", instrs[defs[0]].reloc)
            });
            if !defs.is_empty() && same {
                remat.insert(v, instrs[defs[0]].clone());
            }
        }
    }
    let mut dropped = vec![false; n];
    // A read in the group right after the one that defined the vreg takes
    // the definition's temporary: the store and the reload would sit next
    // to each other with the value still in the register, and the
    // temporary then lives where the reload's would have.  Not at a
    // label, where another path comes in.
    let reuse = !crate::switches::off("spill_reuse");
    let mut defined_by: HashMap<u32, (usize, u32)> = HashMap::default();
    // A group reloads before its first instruction and stores after its
    // last, so a spilled vreg defined inside one cannot be read later in
    // the same group.
    let mut defined_in_group: BTreeSet<u32> = BTreeSet::new();
    for i in 0..n {
        if span[i].0 == i {
            defined_in_group.clear();
        }
        for v in &eff[i].vuses {
            assert!(
                !defined_in_group.contains(v),
                "regalloc: spilled vreg {v} is defined and read inside one group at {i}"
            );
        }
        for v in eff[i].vdefs.iter().filter(|v| spilled.contains_key(v)) {
            defined_in_group.insert(*v);
        }
        let e = &eff[i];
        let touched: BTreeSet<u32> = e
            .vuses
            .iter()
            .chain(&e.vdefs)
            .copied()
            .filter(|v| spilled.contains_key(v))
            .collect();
        if touched.is_empty() {
            continue;
        }
        let (a, b) = span[i];
        let mut rename: HashMap<u32, u32> = HashMap::default();
        for v in touched {
            if let Some(def) = remat.get(&v) {
                if e.vdefs.contains(&v) {
                    dropped[i] = true;
                    continue;
                }
                let t = fresh(next_vreg);
                temps.push(t);
                rename.insert(v, t);
                before[a].push(MachInstr {
                    instr: map_fields(&def.instr, &mut |x| if x == v { t } else { x }),
                    reloc: def.reloc.clone(),
                });
                continue;
            }
            let slot = spilled[&v];
            let held = defined_by
                .get(&v)
                .filter(|&&(end, _)| reuse && end + 1 == a && !labels.contains(&a) && e.vuses.contains(&v))
                .map(|&(_, t)| t);
            let t = held.unwrap_or_else(|| {
                let t = fresh(next_vreg);
                temps.push(t);
                t
            });
            rename.insert(v, t);
            if e.vuses.contains(&v) && held.is_none() {
                before[a].extend(reload(slot, t));
            }
            if e.vdefs.contains(&v) {
                assert!(
                    !e.control,
                    "regalloc: a spilled vreg is defined by a control transfer"
                );
                after[b].extend(store(slot, t));
                defined_by.insert(v, (b, t));
            }
        }
        renamed[i] = MachInstr {
            instr: map_fields(&instrs[i].instr, &mut |x| *rename.get(&x).unwrap_or(&x)),
            reloc: instrs[i].reloc.clone(),
        };
    }
    let mut out = Vec::with_capacity(n + 16);
    let mut index = Vec::with_capacity(n);
    for i in 0..n {
        index.push(out.len());
        out.append(&mut before[i]);
        if !dropped[i] {
            out.push(renamed[i].clone());
        }
        out.append(&mut after[i]);
    }
    (out, index, temps)
}

/// Whether ALU flags written at `i` can be read before being written
/// again.  Conservative: anything unusual counts as a read.
pub(crate) fn flags_read_after(instrs: &[MachInstr], i: usize) -> bool {
    instrs[i + 1..].iter().find_map(flags_verdict).unwrap_or(false)
}

/// `flags_read_after` at each instruction, found in one walk back: asked
/// at each in turn, a run of instructions that leave the flags alone was
/// walked to its end from each of them.
pub(crate) fn flags_read_after_each(instrs: &[MachInstr]) -> Vec<bool> {
    let mut read = vec![false; instrs.len()];
    let mut next = false;
    for (i, mi) in instrs.iter().enumerate().rev() {
        read[i] = next;
        if let Some(verdict) = flags_verdict(mi) {
            next = verdict;
        }
    }
    read
}

/// Whether `mi` reads the ALU flags (true) or sets them, or ends the
/// function, before anything reads them (false); none if it leaves them
/// for what comes after it.
fn flags_verdict(mi: &MachInstr) -> Option<bool> {
    // An `asm` statement may test the flags, except for the one
    // instruction a `double` operation runs as: an unconditional
    // 64-bit compute, which reads only registers.
    let double_op = matches!(
        mi.instr,
        Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Dfalu(_) | ComputeOp::Dmul(_),
        }
    );
    if mi.is_asm() && !double_op {
        return Some(true);
    }
    match mi.instr {
        Instruction::Compute { cond, compute } => {
            if cond != target::COND_TRUE {
                return Some(true);
            }
            if matches!(compute, ComputeOp::Alu(_) | ComputeOp::Falu(_) | ComputeOp::Dfalu(_)) {
                return Some(false);
            }
        }
        Instruction::LoadImm { .. }
        | Instruction::URegMove { .. }
        | Instruction::Nop
        | Instruction::Modify { .. }
        | Instruction::UregAbsAccess { .. }
        | Instruction::UregMemAccess { .. }
        | Instruction::ImmStore { .. } => {}
        // A shift by an immediate, FDEP among them, reads no ALU flag:
        // the self-copy before each `Rn = Rn OR FDEP Rx` of an unrolled
        // bit loop's split accumulators stayed (cctest_perf_unroll_inner,
        // 23 % slower with early_unroll).
        Instruction::ImmShift { cond, .. }
        | Instruction::ComputeLoadStore { compute: None, cond, .. }
        | Instruction::SubWordMove { cond, .. }
        | Instruction::UregDagMove { compute: None, cond, .. }
        | Instruction::UregTransfer { compute: None, cond, .. }
        | Instruction::DagModify { compute: None, cond, .. } => {
            if cond != target::COND_TRUE {
                return Some(true);
            }
        }
        // A counted loop tests its counter, not the flags; a bit set
        // or cleared in MODE1 reads none.
        Instruction::DoLoop { .. } | Instruction::Rframe => {}
        Instruction::BitOp { op: 0 | 1, sreg: 0x02, .. } => {}
        // Nothing after a return reads this function's flags.
        ref r if is_return(r) => return Some(false),
        _ => return Some(true),
    }
    None
}

/// A copy that stands for a load: `avail` found the value the load would
/// read already in `src` (IR `SameAs`), and instruction selection copied
/// it into `dst` instead.  Where the copy is, `load` reads the same value
/// into `dst`, so the allocator may put it back: rather than spill `src`,
/// or give it a register saved for the caller, that only this hold needs.
#[derive(Clone, Debug)]
pub struct Reload {
    pub dst: u32,
    pub src: u32,
    pub load: Vec<MachInstr>,
}

/// Where the copy `reload` became is in `stream`, if it is there as it was
/// made and none of the registers its load reads has gone to the frame.
fn reload_at(copies: &HashMap<(u32, u32), (usize, usize)>, reload: &Reload, slots: &BTreeMap<u32, u32>) -> Option<usize> {
    let reads_spilled = reload
        .load
        .iter()
        .flat_map(|mi| fields(&mi.instr))
        .any(|(v, _)| matches!(classify(v), Slot::Virt(x) | Slot::Twin(x) if slots.contains_key(&x)));
    if reads_spilled || slots.contains_key(&reload.dst) {
        return None;
    }
    // Made once, by the one copy.
    match copies.get(&(reload.dst, reload.src)) {
        Some(&(at, 1)) => Some(at),
        _ => None,
    }
}

/// Each copy `reload_at` looks for in `stream` (`MachInstr::compute_pass`),
/// by its two registers: where it first is and how many times.
fn copies_in(stream: &[MachInstr]) -> HashMap<(u32, u32), (usize, usize)> {
    let mut out: HashMap<(u32, u32), (usize, usize)> = HashMap::default();
    for (i, mi) in stream.iter().enumerate() {
        if let Instruction::Compute { cond, compute: ComputeOp::Alu(AluOp::Pass { rn, rx }) } = mi.instr {
            if cond == target::COND_TRUE && mi.reloc.is_none() {
                out.entry((rn, rx)).or_insert((i, 0)).1 += 1;
            }
        }
    }
    out
}

/// The stretch of `stream` over which a spill slot of `v` holds its value:
/// from the first group that reads or writes `v` to the last, widened over
/// every loop it overlaps, a back edge leaving after its two delay slots.
/// A value is wanted only on paths from a write of it to a read; within
/// straight code and forward jumps those stay between the first and the
/// last access, and a path that leaves the stretch and comes back takes a
/// back edge the widening has taken in.
pub(crate) fn spill_stretch(at: (usize, usize), span: &[(usize, usize)], back: &[(usize, usize)]) -> (usize, usize) {
    let (mut a, mut b) = (span[at.0].0, span[at.1].1);
    loop {
        let (a0, b0) = (a, b);
        for &(t, e) in back {
            if t <= b && a <= e {
                a = a.min(t);
                b = b.max(e);
            }
        }
        if (a, b) == (a0, b0) {
            return (a, b);
        }
    }
}

/// The back edges `spill_stretch` widens over: each edge from `i` to an
/// earlier or the same `t`, as `(t, i + 2)`, the transfer leaving after its
/// two delay slots.
pub(crate) fn back_edges(succ: &[Vec<usize>]) -> Vec<(usize, usize)> {
    let last = succ.len().saturating_sub(1);
    succ.iter()
        .enumerate()
        .flat_map(|(i, s)| s.iter().filter(move |&&t| t <= i).map(move |&t| (t, (i + 2).min(last))))
        .collect()
}

/// Whether spilled values may share slots in `instrs`: not with
/// SELCC_NO=spill_share, nor where a call to `setjmp` may return again
/// from calls no edge shows.
pub(crate) fn may_share_spills(instrs: &[MachInstr]) -> bool {
    !crate::switches::off("spill_share")
        && !instrs.iter().any(|mi| {
            mi.reloc.as_ref().is_some_and(|r| matches!(r.symbol.trim_start_matches('_'), "setjmp" | "sigsetjmp"))
        })
}

/// A spill slot for a value wanted over `at`: the lowest one whose values
/// are all wanted elsewhere, or a new one.  `held` lists each slot's
/// stretches in order; `share` false gives every value a slot of its own.
pub(crate) fn shared_slot(held: &mut Vec<Vec<(usize, usize)>>, at: (usize, usize), share: bool) -> u32 {
    let free = |h: &Vec<(usize, usize)>| {
        let k = h.partition_point(|&(a, _)| a <= at.1);
        k == 0 || h[k - 1].1 < at.0
    };
    let slot = if share { held.iter().position(free) } else { None };
    let slot = slot.unwrap_or_else(|| {
        held.push(Vec::new());
        held.len() - 1
    });
    let h = &mut held[slot];
    let k = h.partition_point(|&(a, _)| a <= at.1);
    h.insert(k, at);
    slot as u32
}

/// `held`'s stretches moved with a spill rewrite whose `moved` gives each
/// old instruction's first new position, in a stream now `len` long.
fn move_stretches(held: &mut [Vec<(usize, usize)>], moved: &[usize], len: usize) {
    for (a, b) in held.iter_mut().flatten() {
        *a = moved.get(*a).copied().unwrap_or(len);
        *b = moved.get(*b + 1).map_or(len, |&x| x).saturating_sub(1).max(*a);
    }
}

/// `held`'s stretches moved with `put_back` at `at`, which grew the
/// stream by `grow`.
fn grow_stretches(held: &mut [Vec<(usize, usize)>], at: usize, grow: usize) {
    for (a, b) in held.iter_mut().flatten() {
        if *a > at {
            *a += grow;
        }
        if *b >= at {
            *b += grow;
        }
    }
}

/// `stream` with the copy at `at` replaced by `reload`'s load, and the
/// positions in `index` that came after it moved down.
fn put_back(stream: &mut Vec<MachInstr>, index: &mut [usize], at: usize, reload: &Reload) {
    let grow = reload.load.len() - 1;
    stream.splice(at..=at, reload.load.iter().cloned());
    for x in index.iter_mut().filter(|x| **x > at) {
        *x += grow;
    }
}

/// Allocate registers for a function.  See `regalloc::allocate` for the
/// contract.
pub fn allocate(
    instrs: &[MachInstr],
    num_params: u32,
    reserves_r1: bool,
    label_positions: &[(u32, usize)],
) -> (Vec<MachInstr>, u32, Vec<usize>) {
    try_allocate(instrs.to_vec(), num_params, reserves_r1, label_positions, &[])
        .expect("regalloc: a SIMD pair would have to be spilled")
}

/// `allocate`, or `None` where a vreg a SIMD pair lives in would have to be
/// spilled: its S register goes with its R register, and a spill keeps
/// only the R register's half.  It takes `instrs` to build on, not a
/// copy.
pub fn try_allocate(
    instrs: Vec<MachInstr>,
    num_params: u32,
    _reserves_r1: bool,
    label_positions: &[(u32, usize)],
    reloads: &[Reload],
) -> Option<(Vec<MachInstr>, u32, Vec<usize>)> {
    GROUP_SPILLED.with(|g| g.set(0.0));
    let paired: BTreeSet<u32> = instrs
        .iter()
        .filter(|mi| !mi.is_asm())
        .flat_map(|mi| fields(&mi.instr))
        .filter_map(|(v, _)| match classify(v) {
            Slot::Twin(x) => Some(x),
            _ => None,
        })
        .collect();
    // The parameters arrive in the argument registers; copy each one the
    // body reads into its vreg on entry, so the vreg can live anywhere.
    let used: BTreeSet<u32> = instrs
        .iter()
        .filter(|mi| !mi.is_asm())
        .flat_map(|mi| fields(&mi.instr))
        .filter_map(|(v, _)| match classify(v) {
            Slot::Virt(x) | Slot::Twin(x) => Some(x),
            _ => None,
        })
        .collect();
    let mut stream: Vec<MachInstr> = Vec::with_capacity(instrs.len() + 3);
    for (p, &reg) in target::ARG_REGS.iter().enumerate().take(num_params as usize) {
        if used.contains(&(p as u32)) {
            stream.push(MachInstr {
                instr: Instruction::URegMove {
                    dest: p as u32,
                    src: target::UREG_FIXED_TAG | reg as u32,
                },
                reloc: None,
            });
        }
    }
    let entry = stream.len();
    let n = instrs.len();
    stream.extend(instrs);
    // Position of each input instruction in `stream`.
    let mut index: Vec<usize> = (0..n).map(|i| i + entry).collect();
    let label_of = |index: &[usize]| -> BTreeMap<u32, usize> {
        label_positions
            .iter()
            .map(|&(l, i)| (l, index.get(i).copied().unwrap_or(index.len() + entry)))
            .collect()
    };

    let mut next_vreg = used.iter().next_back().map_or(0, |&v| v + 1).max(num_params);
    let mut unspillable: BTreeSet<u32> = paired.clone();
    let mut temporaries: BTreeSet<u32> = BTreeSet::new();
    let mut slots: BTreeMap<u32, u32> = BTreeMap::new();
    // Each spill slot's stretches of `stream` where a value spilled to it
    // is wanted: values never wanted at once share a slot.
    // SELCC_NO=spill_share: a slot each.
    let mut stretches: Vec<Vec<(usize, usize)>> = Vec::new();
    let share = may_share_spills(&stream);
    // The copies standing for loads not put back yet.
    let mut held: Vec<&Reload> = reloads.iter().collect();
    let labels_at = |index: &[usize], len: usize| -> BTreeMap<u32, usize> {
        let mut label_at = label_of(index);
        // Labels past the end land at the end.
        for v in label_at.values_mut() {
            if *v > len {
                *v = len;
            }
        }
        label_at
    };
    let map = loop {
        let label_at = labels_at(&index, stream.len());
        let pending: BTreeSet<(u32, u32)> = held.iter().map(|r| (r.dst, r.src)).collect();
        match colour(&stream, &label_at, &unspillable, &temporaries, &pending) {
            Ok(m) => {
                // A register saved for the caller, wanted only while a
                // copy outside any loop holds a value a load can read
                // again: load it again, where the loads put back cost
                // fewer instructions than the saves and restores they
                // spare, one each.
                // Counted over the instructions left, a copy within one
                // register being none.
                let saved_in = |stream: &[MachInstr], m: &HashMap<u32, u8>| -> usize {
                    let reg = |v: u32| match classify(v) {
                        Slot::Virt(x) | Slot::Twin(x) => m.get(&x).copied(),
                        Slot::Phys(p) => Some(p),
                        Slot::Other => None,
                    };
                    let mut used: BTreeSet<u8> = BTreeSet::new();
                    for mi in stream.iter().filter(|mi| !mi.is_asm()) {
                        if let Instruction::Compute { compute: ComputeOp::Alu(AluOp::Pass { rn, rx }), .. } = mi.instr {
                            if reg(rn).is_some() && reg(rn) == reg(rx) {
                                continue;
                            }
                        }
                        used.extend(fields(&mi.instr).into_iter().filter_map(|(v, _)| reg(v)).filter(|r| target::CALLEE_SAVED.contains(r)));
                    }
                    used.len()
                };
                let succ = successors(&stream, &label_at);
                let mut cover = vec![0i32; stream.len() + 1];
                for (i, s) in succ.iter().enumerate() {
                    for &t in s.iter().filter(|&&t| t <= i) {
                        cover[t] += 1;
                        cover[i + 1] -= 1;
                    }
                }
                let mut depth = 0;
                let looped: Vec<bool> = (0..stream.len())
                    .map(|i| {
                        depth += cover[i];
                        depth > 0
                    })
                    .collect();
                let copies = copies_in(&stream);
                let outside: Vec<(usize, &Reload)> = held
                    .iter()
                    .filter_map(|r| reload_at(&copies, r, &slots).filter(|&at| !looped[at]).map(|at| (at, *r)))
                    .collect();
                if outside.is_empty() || saved_in(&stream, &m) == 0 {
                    break m;
                }
                let mut trial = stream.clone();
                let mut trial_index = index.clone();
                // From the last, so the positions before stay.
                let mut at_desc = outside.clone();
                at_desc.sort_by(|a, b| b.0.cmp(&a.0));
                for (at, r) in &at_desc {
                    put_back(&mut trial, &mut trial_index, *at, r);
                }
                let trial_labels = labels_at(&trial_index, trial.len());
                let out_set: HashSet<*const Reload> = outside.iter().map(|(_, o)| *o as *const Reload).collect();
                let rest: BTreeSet<(u32, u32)> = held
                    .iter()
                    .filter(|r| !out_set.contains(&(**r as *const Reload)))
                    .map(|r| (r.dst, r.src))
                    .collect();
                match colour(&trial, &trial_labels, &unspillable, &temporaries, &rest) {
                    Ok(t) if saved_in(&trial, &t) < saved_in(&stream, &m)
                        && outside.len() < 2 * (saved_in(&stream, &m) - saved_in(&trial, &t)) =>
                    {
                        for (at, r) in &at_desc {
                            grow_stretches(&mut stretches, *at, r.load.len() - 1);
                        }
                        stream = trial;
                        index = trial_index;
                        break t;
                    }
                    _ => break m,
                }
            }
            Err(vs) => {
                // A value held for a copy that a load can stand in for is
                // not spilled: the load goes back instead.
                let wanted: Vec<&Reload> = held.iter().copied().filter(|r| vs.contains(&r.dst) || vs.contains(&r.src)).collect();
                let copies = if wanted.is_empty() { HashMap::default() } else { copies_in(&stream) };
                let mut back: Vec<(usize, &Reload)> = wanted
                    .into_iter()
                    .filter_map(|r| reload_at(&copies, r, &slots).map(|at| (at, r)))
                    .collect();
                if !back.is_empty() {
                    back.sort_by(|a, b| b.0.cmp(&a.0));
                    for (at, r) in &back {
                        put_back(&mut stream, &mut index, *at, r);
                        grow_stretches(&mut stretches, *at, r.load.len() - 1);
                    }
                    let gone: HashSet<*const Reload> = back.iter().map(|(_, b)| *b as *const Reload).collect();
                    held.retain(|r| !gone.contains(&(*r as *const Reload)));
                    continue;
                }
                let mut new_spills = BTreeMap::new();
                // Where each value spilled now is read or written first
                // and last.
                let mut seen: BTreeMap<u32, (usize, usize)> = vs.iter().map(|&v| (v, (usize::MAX, 0))).collect();
                for (i, e) in effects(&stream).iter().enumerate() {
                    for v in e.vuses.iter().chain(&e.vdefs) {
                        if let Some(at) = seen.get_mut(v) {
                            *at = (at.0.min(i), at.1.max(i));
                        }
                    }
                }
                let span = groups(&stream);
                let last = stream.len().saturating_sub(1);
                let back = back_edges(&successors(&stream, &label_at));
                for v in vs {
                    if paired.contains(&v) {
                        return None;
                    }
                    if unspillable.contains(&v) {
                        panic!("regalloc: cannot colour vreg {v}, which is itself a spill temporary");
                    }
                    let at = match seen[&v] {
                        (usize::MAX, _) => (0, last),
                        at => spill_stretch(at, &span, &back),
                    };
                    let s = shared_slot(&mut stretches, at, share);
                    slots.insert(v, s);
                    new_spills.insert(v, s);
                }
                let labels: BTreeSet<usize> = label_at.values().copied().collect();
                let (out, moved, temps) = spill(&stream, &new_spills, &labels, &mut next_vreg);
                move_stretches(&mut stretches, &moved, out.len());
                for t in temps {
                    unspillable.insert(t);
                    temporaries.insert(t);
                }
                for x in index.iter_mut() {
                    *x = moved.get(*x).copied().unwrap_or(out.len());
                }
                stream = out;
            }
        }
    };

    if crate::regalloc::verifying() {
        let label_at: BTreeMap<u32, usize> = label_of(&index).into_iter().map(|(l, i)| (l, i.min(stream.len()))).collect();
        verify_colouring(&stream, &label_at, &map);
    }

    // Rewrite to physical registers, dropping moves that became no-ops --
    // except the last instruction of a hardware loop, which the DO names:
    // without it the loop would end on whatever came before.
    let label_at = label_of(&index);
    // Each loop's last instruction, and its DO.
    let loop_last: BTreeMap<usize, usize> = stream
        .iter()
        .enumerate()
        .filter_map(|(d, mi)| match mi.instr {
            Instruction::DoLoop { end_pc, .. } => label_at.get(&end_pc).map(|&e| (e.saturating_sub(1), d)),
            Instruction::DoUntil { addr, .. } => label_at.get(&addr).map(|&e| (e.saturating_sub(1), d)),
            _ => None,
        })
        .collect();
    let mut do_at: BTreeMap<usize, usize> = BTreeMap::new();
    let phys_of = |v: u32| -> u8 { *map.get(&v).expect("every vreg has a colour") };
    let mut out = Vec::with_capacity(stream.len());
    let mut moved = Vec::with_capacity(stream.len());
    for (i, mi) in stream.iter().enumerate() {
        moved.push(out.len());
        if matches!(mi.instr, Instruction::DoLoop { .. } | Instruction::DoUntil { .. }) {
            do_at.insert(i, out.len());
        }
        if mi.is_asm() {
            out.push(mi.clone());
            continue;
        }
        let instr = map_fields(&mi.instr, &mut |v| resolve(v, &phys_of));
        let self_move = match instr {
            Instruction::URegMove { dest, src } => dest == src,
            Instruction::UregTransfer {
                src_ureg,
                dst_ureg,
                cond,
                compute: None,
            } => src_ureg == dst_ureg && cond == target::COND_TRUE,
            Instruction::Compute {
                cond,
                compute: ComputeOp::Alu(AluOp::Pass { rn, rx }),
            } => rn == rx && cond == target::COND_TRUE && !flags_read_after(&stream, i),
            _ => false,
        };
        // The loop may end on the instruction before, unless there is
        // none in the body or it transfers control.
        let ends_loop = loop_last.get(&i).is_some_and(|d| {
            let first = do_at.get(d).map_or(out.len(), |&o| o + 1);
            out.len() <= first
                || matches!(
                    out.last().map(|m: &MachInstr| m.instr),
                    Some(Instruction::Branch { .. } | Instruction::IndirectBranch { .. } | Instruction::CJump { .. })
                )
        });
        if self_move && mi.reloc.is_none() && !ends_loop {
            continue;
        }
        out.push(MachInstr {
            instr,
            reloc: mi.reloc.clone(),
        });
    }
    let index = index
        .iter()
        .map(|&x| moved.get(x).copied().unwrap_or(out.len()))
        .collect();
    Some((out, stretches.len() as u32, index))
}

#[cfg(test)]
mod tests {
    use super::*;
    use selinstr::encode::MemAccess;

    /// Values wanted apart share a spill slot; values wanted at once, even
    /// at one instruction only, do not; and none shares with `share` off.
    #[test]
    fn spill_slots_are_shared_only_by_values_wanted_apart() {
        let mut held = Vec::new();
        assert_eq!(shared_slot(&mut held, (0, 9), true), 0);
        assert_eq!(shared_slot(&mut held, (10, 19), true), 0);
        assert_eq!(shared_slot(&mut held, (19, 25), true), 1);
        assert_eq!(shared_slot(&mut held, (5, 12), true), 1);
        assert_eq!(shared_slot(&mut held, (20, 30), true), 0);
        assert_eq!(shared_slot(&mut held, (40, 50), false), 2);
    }

    /// A value read in a loop it was written before is wanted all
    /// through the loop: its stretch takes in each back edge it overlaps,
    /// and the loops those reach in turn, delay slots included.
    #[test]
    fn a_spill_stretch_takes_in_the_loops_it_overlaps() {
        let span: Vec<(usize, usize)> = (0..40).map(|i| (i, i)).collect();
        assert_eq!(spill_stretch((3, 5), &span, &[]), (3, 5));
        assert_eq!(spill_stretch((3, 5), &span, &[(4, 12)]), (3, 12));
        assert_eq!(spill_stretch((3, 5), &span, &[(10, 20), (1, 11)]), (1, 20));
        assert_eq!(spill_stretch((3, 5), &span, &[(8, 20)]), (3, 5));
        let succ = vec![vec![1], vec![2], vec![0, 3], vec![]];
        assert_eq!(back_edges(&succ), vec![(0, 3)]);
    }

    fn plain(instr: Instruction) -> MachInstr {
        MachInstr { instr, reloc: None }
    }

    fn add(rn: u32, rx: u32, ry: u32) -> MachInstr {
        plain(Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Add { rn, rx, ry }),
        })
    }

    /// `SELCC_VERIFY` catches two live values given one register, and a
    /// value written in a delay slot that the branch target reads.
    #[test]
    fn the_colouring_check_has_teeth() {
        let imm = |ureg, value| plain(Instruction::LoadImm { ureg, value });
        let instrs = vec![imm(10, 1), imm(11, 2), add(12, 10, 11)];
        let check = |instrs: &[MachInstr], labels: &[(u32, usize)], colours: &[(u32, u8)]| {
            let map: HashMap<u32, u8> = colours.iter().copied().collect();
            let label_at: BTreeMap<u32, usize> = labels.iter().copied().collect();
            std::panic::catch_unwind(|| verify_colouring(instrs, &label_at, &map)).is_ok()
        };
        assert!(check(&instrs, &[], &[(10, 3), (11, 4), (12, 3)]));
        assert!(!check(&instrs, &[], &[(10, 3), (11, 3), (12, 4)]));

        // JUMP (DB) to 5: v11 is written in the first slot and read at the
        // target, so the second slot may not take its register.  Falling
        // through redefines v11, which leaves it dead after the first slot
        // for a jump that leaves at once.
        let jump = plain(Instruction::Branch {
            call: false,
            cond: 31,
            target: BranchTarget::PcRelative(9),
            delayed: true,
            la: false,
            ci: false,
        });
        let instrs = vec![imm(10, 1), jump, imm(11, 2), imm(12, 3), imm(11, 7), add(13, 10, 11)];
        assert!(check(&instrs, &[(9, 5)], &[(10, 3), (11, 4), (12, 5), (13, 3)]));
        assert!(!check(&instrs, &[(9, 5)], &[(10, 3), (11, 4), (12, 4), (13, 3)]), "v11 is wanted at the target");
    }

    #[test]
    fn a_value_live_across_a_loop_stays_in_one_register() {
        // v10 = v0 + v0; loop: v11 = v10 + v10; branch back
        let instrs = vec![
            add(10, 0, 0),
            add(11, 10, 10),
            plain(Instruction::Branch {
                call: false,
                cond: 0,
                target: BranchTarget::PcRelative(1),
                delayed: false,
                la: false,
                ci: false,
            }),
            plain(Instruction::Compute {
                cond: 31,
                compute: ComputeOp::Alu(AluOp::Pass {
                    rn: target::RETURN_REG_VREG,
                    rx: 11,
                }),
            }),
        ];
        let (out, spills, _) = allocate(&instrs, 1, false, &[(1, 1)]);
        assert_eq!(spills, 0);
        // No memory traffic at all.
        assert!(!out
            .iter()
            .any(|m| matches!(m.instr, Instruction::ComputeLoadStore { .. })));
    }

    #[test]
    fn a_value_live_across_a_call_takes_a_callee_saved_register() {
        let instrs = vec![
            add(10, 0, 0),
            plain(Instruction::CJump {
                addr: 0,
                delayed: true,
            }),
            plain(Instruction::Nop),
            plain(Instruction::Nop),
            add(11, 10, 10),
        ];
        let (out, _, _) = allocate(&instrs, 1, false, &[]);
        let Instruction::Compute {
            compute: ComputeOp::Alu(AluOp::Add { rn, .. }),
            ..
        } = out.iter().find(|m| matches!(m.instr, Instruction::Compute { .. })).unwrap().instr
        else {
            panic!()
        };
        assert!(target::CALLEE_SAVED.contains(&(rn as u8)), "v10 must survive the call, got R{rn}");
    }

    /// A copy that coalesces into a self-move stays when it is the last
    /// instruction of a hardware loop: the DO names that instruction, and
    /// dropping it would leave the loop ending on the DO itself.
    #[test]
    fn a_hardware_loop_keeps_its_last_instruction() {
        let instrs = vec![
            plain(Instruction::LoadImm { ureg: 12, value: 4 }),
            add(10, 0, 0),
            plain(Instruction::DoLoop {
                counter: selinstr::encode::LoopCounter::Ureg(12),
                end_pc: 1,
            }),
            plain(Instruction::Compute {
                cond: 31,
                compute: ComputeOp::Alu(AluOp::Pass { rn: 10, rx: 10 }),
            }),
            plain(Instruction::Compute {
                cond: 31,
                compute: ComputeOp::Alu(AluOp::Pass {
                    rn: target::RETURN_REG_VREG,
                    rx: 10,
                }),
            }),
        ];
        let (out, _, index) = allocate(&instrs, 1, false, &[(1, 4)]);
        let do_at = out
            .iter()
            .position(|m| matches!(m.instr, Instruction::DoLoop { .. }))
            .unwrap();
        assert!(index[4] > do_at + 1, "the loop body is empty: {out:?}");
    }

    fn modify_i6(value: i32) -> MachInstr {
        plain(Instruction::Modify {
            i_reg: target::FRAME_PTR,
            dst: target::FRAME_PTR,
            value,
            width: selinstr::encode::MemWidth::Nw,
            bitrev: false,
        })
    }

    /// Two I6 brackets back to back with a definition between them: the
    /// first bracket's closer is not an opener, so the definition stays
    /// outside both and a spill reload for the second bracket lands after
    /// it.
    #[test]
    fn i6_brackets_pair_opener_with_closer() {
        let store = |v: u32| {
            plain(Instruction::ComputeLoadStore {
                compute: None,
                access: MemAccess {
                    pm: false,
                    write: true,
                    i_reg: target::FRAME_PTR,
                    post_modify: false,
                },
                dreg: v,
                offset: 0,
                cond: 31,
            })
        };
        let instrs = vec![
            modify_i6(-48),
            store(10),
            modify_i6(48),
            plain(Instruction::LoadImm { ureg: 11, value: 4 }),
            modify_i6(-48),
            store(11),
            modify_i6(48),
        ];
        let g = groups(&instrs);
        assert_eq!(g[0], (0, 2));
        assert_eq!(g[3], (3, 3));
        assert_eq!(g[4], (4, 6));
    }

    /// A spilled value read in the very next instruction keeps the
    /// register it was made in: a store and no reload, unless a label
    /// lets another path in before the read.
    /// Spill temporaries numbered 254 and 255 were the return pseudo-vregs,
    /// so a reload went to R1 or R0 over a struct a call had just returned
    /// there.
    #[test]
    fn spill_temporaries_skip_the_return_pseudo_vregs() {
        let instrs = vec![add(5, 1, 2), add(6, 5, 3), add(7, 6, 5), add(8, 7, 5), add(9, 8, 5)];
        let spilled: BTreeMap<u32, u32> = [(5, 0)].into_iter().collect();
        let mut next = target::RETURN_REG_HI_VREG - 1;
        let (_, _, temps) = spill(&instrs, &spilled, &BTreeSet::new(), &mut next);
        assert!(temps.len() >= 3, "temporaries {temps:?}");
        assert!(
            temps.iter().all(|&t| t != target::RETURN_REG_VREG && t != target::RETURN_REG_HI_VREG),
            "temporaries {temps:?}"
        );
    }

    #[test]
    fn a_read_right_after_a_spilled_definition_needs_no_reload() {
        let instrs = vec![add(5, 1, 2), add(6, 5, 3), add(7, 6, 5)];
        let spilled: BTreeMap<u32, u32> = [(5, 0)].into_iter().collect();
        let count = |labels: &[usize]| {
            let mut next = 100;
            let (out, _, _) = spill(&instrs, &spilled, &labels.iter().copied().collect(), &mut next);
            let mut v = Vec::new();
            crate::regalloc::emit_spill_access_pub(&mut v, 0, 0, false);
            let is_reload = |m: &MachInstr| std::mem::discriminant(&m.instr) == std::mem::discriminant(&v[0].instr)
                && !matches!(m.instr, Instruction::Compute { .. });
            out.iter().filter(|m| is_reload(m)).count()
        };
        assert_eq!(count(&[]), 2, "one store, and one reload for the read two on");
        assert_eq!(count(&[1]), 3, "a label at the read reloads");
    }

    #[test]
    fn pressure_spills_and_reloads() {
        // Twenty values all live at once.
        let mut instrs = Vec::new();
        for k in 0..20u32 {
            instrs.push(plain(Instruction::LoadImm {
                ureg: 10 + k,
                value: k,
            }));
        }
        let mut acc = 10u32;
        for k in 1..20u32 {
            instrs.push(add(100 + k, acc, 10 + k));
            acc = 100 + k;
        }
        let (out, spills, _) = allocate(&instrs, 0, false, &[]);
        assert!(spills > 0);
        let _ = MemAccess {
            pm: false,
            write: false,
            i_reg: 6,
            post_modify: false,
        };
        assert!(out.iter().all(|m| fields(&m.instr).iter().all(|&(v, _)| v < 16)));
    }
}
