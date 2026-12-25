// SPDX-License-Identifier: GPL-3.0
// peyen.rs --- what may stand right after a switch of MODE1.PEYEN
// Copyright (c) 2026 Jakob Kastelic

//! A write of MODE1.PEYEN (SIMD mode) by `BIT SET`, `BIT CLR` or `BIT TGL`
//! takes effect an instruction late as a rule, but on the board the
//! instruction right after it sometimes runs in the new mode already
//! (2026-12-24: `S4 = R4` right after `BIT SET MODE1 PEYEN`, in L2 code
//! before a loop's set-up, swapped R4 and S4 as in SIMD on a first pass
//! and copied R4 on a second).  So that slot holds only what does the same
//! in either mode; selas refuses anything else there, and selcc checks its
//! own output by the same rule.

use crate::encode::Instruction;

/// MODE1's code in Type 18 (`sreg`).
pub const MODE1_SREG: u8 = 0x02;
/// MODE1.PEYEN, bit 21.
pub const MODE1_PEYEN: u32 = 0x0020_0000;

/// How an instruction writes PEYEN.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum Switch {
    /// `BIT SET MODE1` with PEYEN: into SIMD.
    Set,
    /// `BIT CLR MODE1` with PEYEN: out of SIMD.
    Clr,
    /// `BIT TGL MODE1` with PEYEN: either way.
    Tgl,
}

/// The switch of PEYEN `instr` makes, if it is one.  TST and XOR only
/// compare.
pub fn switch(instr: &Instruction) -> Option<Switch> {
    match *instr {
        Instruction::BitOp { op, sreg: MODE1_SREG, data } if data & MODE1_PEYEN != 0 => match op {
            0 => Some(Switch::Set),
            1 => Some(Switch::Clr),
            4 => Some(Switch::Tgl),
            _ => None,
        },
        _ => None,
    }
}

/// R0-R15.
fn r_reg(r: u32) -> bool {
    r < 0x10
}

/// S0-S15.
fn s_reg(r: u32) -> bool {
    (0x50..0x60).contains(&r)
}

/// The I, M, L and B registers: one copy each, in SISD and SIMD alike.
pub fn dag_reg(r: u32) -> bool {
    (0x10..0x50).contains(&r)
}

/// Whether `instr` does the same in SISD and in SIMD mode, right after a
/// switch of PEYEN, so that it may stand in the slot after `sw`.
///
/// Anywhere: a NOP; a DAG register set from a constant, a DAG register,
/// or an R or S register (a move from a register with a SIMD complement
/// to one without is explicit only, Programming Reference, Conditional
/// SIMD Execution Summary); an index modified; an unconditional jump or
/// return (RTS), whose delay slots run in the new mode; a counted loop's
/// set-up; a bit set, cleared or toggled in a system register without a
/// SIMD complement, such as another switch.  None of them touches a data
/// register, a flag or memory.
///
/// After `BIT CLR` also a move into an R register from an R or S
/// register: in SIMD it moves the S twins too, and S registers hold
/// nothing once the region ends.
pub fn mode_blind(instr: &Instruction, sw: Switch) -> bool {
    use Instruction as I;
    match *instr {
        I::Nop | I::Modify { .. } | I::DoLoop { .. } => true,
        // A bit set, cleared or toggled in a system register with no SIMD
        // complement (not USTAT1-4, ASTATx/y or STKYx/y): MODE1, MODE2 and
        // the like have one copy.  TST and XOR set a flag in each PE.
        I::BitOp { op: 0 | 1 | 4, sreg, .. } => !matches!(sreg, 0 | 1 | 6..=9 | 14 | 15),
        I::DagModify { compute: None, cond: 31, .. } => true,
        I::LoadImm { ureg, .. } => dag_reg(ureg),
        I::Branch { call: false, cond: 31, .. } => true,
        I::Return { interrupt: false, cond: 31, compute: None, .. } => true,
        I::URegMove { dest, src } | I::UregTransfer { dst_ureg: dest, src_ureg: src, cond: 31, compute: None } => {
            let reg = |r| r_reg(r) || s_reg(r) || dag_reg(r);
            (dag_reg(dest) && reg(src)) || (sw == Switch::Clr && r_reg(dest) && (r_reg(src) || s_reg(src)))
        }
        _ => false,
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::encode::{BranchTarget, Instruction as I, LoopCounter};

    #[test]
    fn only_mode_blind_instructions_may_follow_a_switch() {
        let set = I::BitOp { op: 0, sreg: MODE1_SREG, data: MODE1_PEYEN };
        assert_eq!(switch(&set), Some(Switch::Set));
        assert_eq!(switch(&I::BitOp { op: 1, sreg: MODE1_SREG, data: MODE1_PEYEN | 1 }), Some(Switch::Clr));
        assert_eq!(switch(&I::BitOp { op: 4, sreg: MODE1_SREG, data: MODE1_PEYEN }), Some(Switch::Tgl));
        assert_eq!(switch(&I::BitOp { op: 2, sreg: MODE1_SREG, data: MODE1_PEYEN }), None);
        assert_eq!(switch(&I::BitOp { op: 0, sreg: MODE1_SREG, data: 0x1000 }), None);
        assert_eq!(switch(&I::BitOp { op: 0, sreg: 0x04, data: MODE1_PEYEN }), None);
        let branch = |call, cond| I::Branch {
            call,
            cond,
            target: BranchTarget::PcRelative(4),
            delayed: true,
            la: false,
            ci: false,
        };
        let jump = branch(false, 31);
        let blind = [
            I::Nop,
            I::LoadImm { ureg: 0x31, value: 0 },
            I::URegMove { dest: 0x15, src: 0x09 },
            I::URegMove { dest: 0x15, src: 0x59 },
            I::URegMove { dest: 0x15, src: 0x24 },
            jump,
            I::DoLoop { counter: LoopCounter::Immediate(4), end_pc: 8 },
            I::BitOp { op: 1, sreg: MODE1_SREG, data: MODE1_PEYEN },
        ];
        for sw in [Switch::Set, Switch::Clr, Switch::Tgl] {
            for i in &blind {
                assert!(mode_blind(i, sw), "{i:?} after {sw:?}");
            }
        }
        // A data register written, or written into an S register.
        let r_move = I::URegMove { dest: 0x04, src: 0x54 };
        assert!(mode_blind(&r_move, Switch::Clr));
        for sw in [Switch::Set, Switch::Tgl] {
            assert!(!mode_blind(&r_move, sw));
        }
        for i in [
            I::URegMove { dest: 0x54, src: 0x04 },
            I::LoadImm { ureg: 0x00, value: 0 },
            I::URegMove { dest: 0x03, src: 0x71 },
            branch(true, 31),
            branch(false, 0),
            I::BitOp { op: 0, sreg: 0x00, data: 1 },
            I::BitOp { op: 2, sreg: MODE1_SREG, data: MODE1_PEYEN },
        ] {
            for sw in [Switch::Set, Switch::Clr, Switch::Tgl] {
                assert!(!mode_blind(&i, sw), "{i:?} after {sw:?}");
            }
        }
    }
}
