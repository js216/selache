// SPDX-License-Identifier: GPL-3.0
// encode.rs --- SHARC+ 48-bit instruction encoder
// Copyright (c) 2026 Jakob Kastelic

//! SHARC+ 48-bit instruction encoder.
//!
//! This is the exact inverse of `disasm.rs`. For each instruction the
//! disassembler can decode, this module produces the same 48-bit word.

use std::fmt;

/// A universal-register field as the compiler carries it before register
/// allocation: either a raw virtual-register id, or a fixed machine
/// encoding tagged with `UREG_FIXED_TAG`.
///
/// The hardware field is four bits.  This is wider because selcc routes
/// pre-allocation vreg ids through the same fields, so the width is what
/// caps how many virtual registers a function may have -- at 2^31 here.
pub type Ureg = u32;

// ---------------------------------------------------------------------------
// Public types
// ---------------------------------------------------------------------------

/// ALU operation.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum AluOp {
    /// Rn = Rx + Ry
    Add { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = Rx - Ry
    Sub { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = Rx + Ry + CI
    AddCi { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = Rx - Ry + CI - 1
    SubCi { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = (Rx + Ry)/2
    Avg { rn: Ureg, rx: Ureg, ry: Ureg },
    /// COMP(Rx, Ry)
    Comp { rx: Ureg, ry: Ureg },
    /// COMPU(Rx, Ry) -- always integer
    CompU { rx: Ureg, ry: Ureg },
    /// Rn = PASS Rx
    Pass { rn: Ureg, rx: Ureg },
    /// Rn = -Rx
    Neg { rn: Ureg, rx: Ureg },
    /// Rn = Rx + CI
    PassCi { rn: Ureg, rx: Ureg },
    /// Rn = Rx + CI - 1
    PassCiMinus1 { rn: Ureg, rx: Ureg },
    /// Rn = Rx + 1
    Inc { rn: Ureg, rx: Ureg },
    /// Rn = Rx - 1
    Dec { rn: Ureg, rx: Ureg },
    /// Rn = ABS Rx
    Abs { rn: Ureg, rx: Ureg },
    /// Rn = Rx AND Ry
    And { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = Rx OR Ry
    Or { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = Rx XOR Ry
    Xor { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = NOT Rx
    Not { rn: Ureg, rx: Ureg },
    /// Rn = MIN(Rx, Ry)
    Min { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = MAX(Rx, Ry)
    Max { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = CLIP Rx BY Ry
    Clip { rn: Ureg, rx: Ureg, ry: Ureg },
}

/// Floating-point ALU operation.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum FaluOp {
    /// Fn = Fx + Fy
    Add { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fn = Fx - Fy
    Sub { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fn = (Fx + Fy)/2
    Avg { rn: Ureg, rx: Ureg, ry: Ureg },
    /// COMP(Fx, Fy)
    Comp { rx: Ureg, ry: Ureg },
    /// Fn = ABS(Fx + Fy)
    AbsAdd { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fn = ABS(Fx - Fy)
    AbsSub { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fn = PASS Fx
    Pass { rn: Ureg, rx: Ureg },
    /// Fn = -Fx
    Neg { rn: Ureg, rx: Ureg },
    /// Fn = RND Fx
    Rnd { rn: Ureg, rx: Ureg },
    /// Rn = MANT Fx (result is integer)
    Mant { rn: Ureg, rx: Ureg },
    /// Fn = ABS Fx
    Abs { rn: Ureg, rx: Ureg },
    /// Fn = SCALB Fx BY Ry (Ry is integer)
    Scalb { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = LOGB Fx (result is integer)
    Logb { rn: Ureg, rx: Ureg },
    /// Fn = RECIPS Fx
    Recips { rn: Ureg, rx: Ureg },
    /// Fn = RSQRTS Fx
    Rsqrts { rn: Ureg, rx: Ureg },
    /// Rn = FIX Fx (result is integer)
    Fix { rn: Ureg, rx: Ureg },
    /// Fn = FLOAT Rx (input is integer)
    Float { rn: Ureg, rx: Ureg },
    /// Rn = TRUNC Fx (result is integer)
    Trunc { rn: Ureg, rx: Ureg },
    /// Rn = FIX Fx BY Ry
    FixBy { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fn = FLOAT Rx BY Ry
    FloatBy { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = TRUNC Fx BY Ry
    TruncBy { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fn = Fx COPYSIGN Fy
    Copysign { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fn = MIN(Fx, Fy)
    Min { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fn = MAX(Fx, Fy)
    Max { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fn = CLIP Fx BY Fy
    Clip { rn: Ureg, rx: Ureg, ry: Ureg },
}

/// A multiplier result register, as an instruction names it.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum Mr {
    F,
    B,
}

impl Mr {
    pub fn name(self) -> &'static str {
        match self {
            Mr::F => "MRF",
            Mr::B => "MRB",
        }
    }
}

/// Where a fixed-point multiply puts its result.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum MulDst {
    Reg(Ureg),
    Mr(Mr),
}

/// What a fixed-point multiply adds its product to or subtracts it from.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum MulAcc {
    None,
    Add(Mr),
    Sub(Mr),
}

/// The MOD1 modifier of a fixed-point multiply (Programming Reference,
/// MOD1 Encode Table): the first letter is the x input's signedness, the
/// second the y input's, then integer or fractional, and R for a result
/// rounded to nearest, which only a fractional one can be.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct MulMod {
    pub x_signed: bool,
    pub y_signed: bool,
    pub frac: bool,
    pub round: bool,
}

impl MulMod {
    pub const SSI: MulMod = MulMod { x_signed: true, y_signed: true, frac: false, round: false };
    pub const SSF: MulMod = MulMod { x_signed: true, y_signed: true, frac: true, round: false };
    pub const SSFR: MulMod = MulMod { x_signed: true, y_signed: true, frac: true, round: true };
    pub const UUI: MulMod = MulMod { x_signed: false, y_signed: false, frac: false, round: false };
    pub const UUF: MulMod = MulMod { x_signed: false, y_signed: false, frac: true, round: false };

    /// `SSI`, `SUFR` and so on.
    pub fn name(self) -> String {
        let su = |s: bool| if s { 'S' } else { 'U' };
        let mut n = String::new();
        n.push(su(self.x_signed));
        n.push(su(self.y_signed));
        n.push(if self.frac { 'F' } else { 'I' });
        if self.round {
            n.push('R');
        }
        n
    }

    /// The modifier `name` spells, in upper case and without parentheses.
    pub fn parse(name: &str) -> Option<MulMod> {
        let su = |c: u8| match c {
            b'S' => Some(true),
            b'U' => Some(false),
            _ => None,
        };
        let (frac, round) = match name.get(2..)? {
            "I" => (false, false),
            "F" => (true, false),
            "FR" => (true, true),
            _ => return None,
        };
        Some(MulMod { x_signed: su(name.as_bytes()[0])?, y_signed: su(name.as_bytes()[1])?, frac, round })
    }
}

/// Multiplier operation.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum MulOp {
    /// `(Rn | MRF | MRB) = Rx * Ry MOD1`, `Rn = (MRF | MRB) +- Rx * Ry
    /// MOD1` and `MRx = MRx +- Rx * Ry MOD1`: the rows `01yx`, `10yx`
    /// and `11yx` of the Programming Reference's Table 18-7.  A result
    /// register accumulates from itself only.
    Fix { dst: MulDst, acc: MulAcc, m: MulMod, rx: Ureg, ry: Ureg },
    /// `(Rn | MRx) = SAT MRx MOD2`; with no `rn` the result goes back to
    /// the same register.  MOD2 is (SI), (UI), (SF) or (UF).
    Sat { rn: Option<Ureg>, mr: Mr, signed: bool, frac: bool },
    /// `(Rn | MRx) = RND MRx MOD3`; MOD3 is (SF) or (UF).
    Rnd { rn: Option<Ureg>, mr: Mr, signed: bool },
    /// `MRx = 0`
    Clr(Mr),
    /// Fn = Fx * Fy (floating-point multiply)
    FMul { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = MR0F (read MR register field)
    ReadMr0f { rn: Ureg },
    /// Rn = MR1F
    ReadMr1f { rn: Ureg },
    /// Rn = MR2F
    ReadMr2f { rn: Ureg },
    /// Rn = MR0B
    ReadMr0b { rn: Ureg },
    /// Rn = MR1B
    ReadMr1b { rn: Ureg },
    /// Rn = MR2B
    ReadMr2b { rn: Ureg },
    /// MR0F = Rn (write MR register field)
    WriteMr0f { rn: Ureg },
    /// MR1F = Rn
    WriteMr1f { rn: Ureg },
    /// MR2F = Rn
    WriteMr2f { rn: Ureg },
    /// MR0B = Rn
    WriteMr0b { rn: Ureg },
    /// MR1B = Rn
    WriteMr1b { rn: Ureg },
    /// MR2B = Rn
    WriteMr2b { rn: Ureg },
}

impl MulOp {
    /// `Rn = Rx * Ry MOD1`
    pub const fn mul(rn: Ureg, rx: Ureg, ry: Ureg, m: MulMod) -> MulOp {
        MulOp::Fix { dst: MulDst::Reg(rn), acc: MulAcc::None, m, rx, ry }
    }

    /// `MRx = Rx * Ry MOD1`
    pub const fn mr_mul(mr: Mr, rx: Ureg, ry: Ureg, m: MulMod) -> MulOp {
        MulOp::Fix { dst: MulDst::Mr(mr), acc: MulAcc::None, m, rx, ry }
    }

    /// `Rn = Rx * Ry (SSI)`
    pub const fn mul_ssi(rn: Ureg, rx: Ureg, ry: Ureg) -> MulOp {
        MulOp::mul(rn, rx, ry, MulMod::SSI)
    }

    /// `Rn = Rx * Ry (SSF)`
    pub const fn mul_ssf(rn: Ureg, rx: Ureg, ry: Ureg) -> MulOp {
        MulOp::mul(rn, rx, ry, MulMod::SSF)
    }

    /// `MRF = Rx * Ry (UUI)`
    pub const fn mrf_mul_uui(rx: Ureg, ry: Ureg) -> MulOp {
        MulOp::mr_mul(Mr::F, rx, ry, MulMod::UUI)
    }

    /// `MRF = Rx * Ry (SSF)`
    pub const fn mrf_mul_ssf(rx: Ureg, ry: Ureg) -> MulOp {
        MulOp::mr_mul(Mr::F, rx, ry, MulMod::SSF)
    }

    /// The MULOP opcode with the Rn, Rx and Ry fields (Programming
    /// Reference, Table 18-7), a field the operation does not have being
    /// 0; `None` for a transfer between an MR register and a data
    /// register, which is not in the table, and for a combination the
    /// table has no row for.
    pub fn opcode(&self) -> Option<(u8, Ureg, Ureg, Ureg)> {
        let b = |mr: Mr| (mr == Mr::B) as u8;
        Some(match *self {
            MulOp::Fix { dst, acc, m, rx, ry } => {
                if m.round && !m.frac {
                    return None;
                }
                // Bits 7:6 the accumulation, 5:4 y and x signed, 3
                // fractional, 2 an MR destination, 1 the MR register,
                // 0 rounding.
                let (top, from) = match acc {
                    MulAcc::None => (1, None),
                    MulAcc::Add(mr) => (2, Some(mr)),
                    MulAcc::Sub(mr) => (3, Some(mr)),
                };
                let (to_mr, sel, rn) = match (dst, from) {
                    (MulDst::Reg(rn), None) => (0, 0, rn),
                    (MulDst::Reg(rn), Some(mr)) => (0, b(mr), rn),
                    (MulDst::Mr(mr), None) => (1, b(mr), 0),
                    (MulDst::Mr(mr), Some(from)) if mr == from => (1, b(mr), 0),
                    (MulDst::Mr(_), Some(_)) => return None,
                };
                let op = top << 6
                    | (m.y_signed as u8) << 5
                    | (m.x_signed as u8) << 4
                    | (m.frac as u8) << 3
                    | to_mr << 2
                    | sel << 1
                    | m.round as u8;
                (op, rn, rx, ry)
            }
            MulOp::Sat { rn, mr, signed, frac } => {
                ((frac as u8) << 3 | (rn.is_none() as u8) << 2 | b(mr) << 1 | signed as u8, rn.unwrap_or(0), 0, 0)
            }
            MulOp::Rnd { rn, mr, signed } => {
                (0x18 | (rn.is_none() as u8) << 2 | b(mr) << 1 | signed as u8, rn.unwrap_or(0), 0, 0)
            }
            MulOp::Clr(mr) => (0x14 | b(mr) << 1, 0, 0, 0),
            MulOp::FMul { rn, rx, ry } => (0x30, rn, rx, ry),
            _ => return None,
        })
    }

    /// The operation of a MULOP opcode and its register fields, `None`
    /// for an opcode Table 18-7 does not have.  The 64-bit multiplies of
    /// Table 18-8 are [`DmulOp`].
    pub fn from_opcode(opcode: u8, rn: Ureg, rx: Ureg, ry: Ureg) -> Option<MulOp> {
        let mr = if opcode & 2 != 0 { Mr::B } else { Mr::F };
        let to_mr = opcode & 4 != 0;
        let low = opcode & 1 != 0;
        let op = match opcode {
            0x00..=0x0F => MulOp::Sat { rn: (!to_mr).then_some(rn), mr, signed: low, frac: opcode & 8 != 0 },
            0x14 | 0x16 => MulOp::Clr(mr),
            0x18..=0x1F => MulOp::Rnd { rn: (!to_mr).then_some(rn), mr, signed: low },
            0x30 => MulOp::FMul { rn, rx, ry },
            0x40..=0xFF => {
                let m = MulMod {
                    x_signed: opcode & 0x10 != 0,
                    y_signed: opcode & 0x20 != 0,
                    frac: opcode & 8 != 0,
                    round: low,
                };
                let acc = match opcode >> 6 {
                    1 => MulAcc::None,
                    2 => MulAcc::Add(mr),
                    _ => MulAcc::Sub(mr),
                };
                let dst = if to_mr { MulDst::Mr(mr) } else { MulDst::Reg(rn) };
                MulOp::Fix { dst, acc, m, rx, ry }
            }
            _ => return None,
        };
        // A row the table lacks (an integer product rounded, `01yx f01r`)
        // does not encode back to the opcode it came from.
        (op.opcode()?.0 == opcode).then_some(op)
    }

    /// The two data registers a multiply takes its inputs from.
    pub fn operands(&self) -> Option<(Ureg, Ureg)> {
        match *self {
            MulOp::Fix { rx, ry, .. } | MulOp::FMul { rx, ry, .. } => Some((rx, ry)),
            _ => None,
        }
    }

    /// The data register a write of an MR register takes its value from.
    pub fn source_reg(&self) -> Option<Ureg> {
        match *self {
            MulOp::WriteMr0f { rn }
            | MulOp::WriteMr1f { rn }
            | MulOp::WriteMr2f { rn }
            | MulOp::WriteMr0b { rn }
            | MulOp::WriteMr1b { rn }
            | MulOp::WriteMr2b { rn } => Some(rn),
            _ => None,
        }
    }

    /// The operation with each data register it names replaced by `f` of
    /// it, called on Rn, then Rx, then Ry.
    pub fn map_regs(&self, mut f: impl FnMut(Ureg) -> Ureg) -> MulOp {
        use MulOp::*;
        match *self {
            Fix { dst, acc, m, rx, ry } => {
                let dst = match dst {
                    MulDst::Reg(rn) => MulDst::Reg(f(rn)),
                    mr => mr,
                };
                Fix { dst, acc, m, rx: f(rx), ry: f(ry) }
            }
            Sat { rn, mr, signed, frac } => Sat { rn: rn.map(f), mr, signed, frac },
            Rnd { rn, mr, signed } => Rnd { rn: rn.map(f), mr, signed },
            Clr(mr) => Clr(mr),
            FMul { rn, rx, ry } => FMul { rn: f(rn), rx: f(rx), ry: f(ry) },
            ReadMr0f { rn } => ReadMr0f { rn: f(rn) },
            ReadMr1f { rn } => ReadMr1f { rn: f(rn) },
            ReadMr2f { rn } => ReadMr2f { rn: f(rn) },
            ReadMr0b { rn } => ReadMr0b { rn: f(rn) },
            ReadMr1b { rn } => ReadMr1b { rn: f(rn) },
            ReadMr2b { rn } => ReadMr2b { rn: f(rn) },
            WriteMr0f { rn } => WriteMr0f { rn: f(rn) },
            WriteMr1f { rn } => WriteMr1f { rn: f(rn) },
            WriteMr2f { rn } => WriteMr2f { rn: f(rn) },
            WriteMr0b { rn } => WriteMr0b { rn: f(rn) },
            WriteMr1b { rn } => WriteMr1b { rn: f(rn) },
            WriteMr2b { rn } => WriteMr2b { rn: f(rn) },
        }
    }

    /// The data register the operation writes.
    pub fn result_reg(&self) -> Option<Ureg> {
        match *self {
            MulOp::Fix { dst: MulDst::Reg(rn), .. }
            | MulOp::FMul { rn, .. }
            | MulOp::ReadMr0f { rn }
            | MulOp::ReadMr1f { rn }
            | MulOp::ReadMr2f { rn }
            | MulOp::ReadMr0b { rn }
            | MulOp::ReadMr1b { rn }
            | MulOp::ReadMr2b { rn } => Some(rn),
            MulOp::Sat { rn, .. } | MulOp::Rnd { rn, .. } => rn,
            _ => None,
        }
    }
}

/// Shifter operation.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum ShiftOp {
    /// Rn = LSHIFT Rx BY Ry
    Lshift { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = Rn OR LSHIFT Rx BY Ry
    OrLshift { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = ASHIFT Rx BY Ry
    Ashift { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = Rn OR ASHIFT Rx BY Ry
    OrAshift { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = ROT Rx BY Ry
    Rot { rn: Ureg, rx: Ureg, ry: Ureg },
    /// BTST Rx BY Ry
    Btst { rx: Ureg, ry: Ureg },
    /// Rn = BCLR Rx BY Ry
    Bclr { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = BSET Rx BY Ry
    Bset { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = BTGL Rx BY Ry
    Btgl { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = FEXT Rx BY Ry
    Fext { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = FDEP Rx BY Ry
    Fdep { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = Rn OR FEXT Rx BY Ry (SE)
    FextSe { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = Rn OR FDEP Rx BY Ry
    OrFdep { rn: Ureg, rx: Ureg, ry: Ureg },
    /// `Rn = Rn OR FDEP Rx BY Ry (SE)`, Table 18-9's 0x6C.
    OrFdepSe { rn: Ureg, rx: Ureg, ry: Ureg },
    /// `Rn = FDEP Rx BY Ry (SE)`, shift opcode 0x4C.
    FdepSe { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = EXP Rx
    Exp { rn: Ureg, rx: Ureg },
    /// Rn = EXP Rx (EX)
    ExpEx { rn: Ureg, rx: Ureg },
    /// Rn = LEFTZ Rx
    Leftz { rn: Ureg, rx: Ureg },
    /// Rn = LEFTO Rx
    Lefto { rn: Ureg, rx: Ureg },
    /// Rn = FPACK Fx
    Fpack { rn: Ureg, rx: Ureg },
    /// Fn = FUNPACK Rx
    Funpack { rn: Ureg, rx: Ureg },
    /// `BITDEP Rx BY Ry`: Ry's low bits of Rx onto the bit FIFO, shift
    /// opcode 0x74, which Table 18-9 leaves out (the board, 2026-12-07:
    /// every other free opcode traps).
    Bitdep { rx: Ureg, ry: Ureg },
    /// `Rn = BITEXT Rx`, `(NU)` without taking the bits, opcodes 0x50 and
    /// 0x58; the count register is in the Ry field (the board).
    Bitext { rn: Ureg, rx: Ureg, nu: bool },
    /// `Rn = BFFWRP`, opcode 0x70.
    BffwrpRead { rn: Ureg },
    /// `BFFWRP = Rx`, opcode 0x7C, the register in the Ry field (the
    /// board).
    BffwrpWrite { rx: Ureg },
}

/// 64-bit floating-point ALU operation (Programming Reference, 64-bit
/// Floating-Point Computations, ALUOP opcodes 0x11-0x1F).  A register
/// pair `Fx:y` is named by its even register y; a field that names a
/// 32-bit register (FIX's result, FLOAT's operand, a BY scale, CVT's
/// single) holds that register.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum DfaluOp {
    /// Fm:n = Fx:y + Fz:w
    Add { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fm:n = Fx:y - Fz:w
    Sub { rn: Ureg, rx: Ureg, ry: Ureg },
    /// COMP(Fx:y, Fz:w)
    Comp { rx: Ureg, ry: Ureg },
    /// Fm:n = -Fx:y
    Neg { rn: Ureg, rx: Ureg },
    /// Fm:n = ABS Fx:y
    Abs { rn: Ureg, rx: Ureg },
    /// Fm:n = PASS Fx:y
    Pass { rn: Ureg, rx: Ureg },
    /// Rn = FIX Fx:y
    Fix { rn: Ureg, rx: Ureg },
    /// Rn = FIX Fx:y BY Ry
    FixBy { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Rn = TRUNC Fx:y
    Trunc { rn: Ureg, rx: Ureg },
    /// Rn = TRUNC Fx:y BY Ry
    TruncBy { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fm:n = FLOAT Rx
    Float { rn: Ureg, rx: Ureg },
    /// Fm:n = FLOAT Rx BY Ry
    FloatBy { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fm:n = CVT Fx, single to double
    CvtFromSingle { rn: Ureg, rx: Ureg },
    /// Fn = CVT Fx:y, double to single
    CvtToSingle { rn: Ureg, rx: Ureg },
    /// Fm:n = SCALB Fx:y BY Ry
    Scalb { rn: Ureg, rx: Ureg, ry: Ureg },
}

impl DfaluOp {
    /// The ALUOP opcode and the three register fields.
    pub fn fields(&self) -> (u8, Ureg, Ureg, Ureg) {
        use DfaluOp::*;
        match *self {
            Add { rn, rx, ry } => (0x11, rn, rx, ry),
            Sub { rn, rx, ry } => (0x12, rn, rx, ry),
            Comp { rx, ry } => (0x13, 0, rx, ry),
            Neg { rn, rx } => (0x14, rn, rx, 0),
            Abs { rn, rx } => (0x15, rn, rx, 0),
            Pass { rn, rx } => (0x16, rn, rx, 0),
            Fix { rn, rx } => (0x17, rn, rx, 0),
            FixBy { rn, rx, ry } => (0x18, rn, rx, ry),
            Trunc { rn, rx } => (0x19, rn, rx, 0),
            TruncBy { rn, rx, ry } => (0x1A, rn, rx, ry),
            Float { rn, rx } => (0x1B, rn, rx, 0),
            FloatBy { rn, rx, ry } => (0x1C, rn, rx, ry),
            CvtFromSingle { rn, rx } => (0x1D, rn, rx, 0),
            CvtToSingle { rn, rx } => (0x1E, rn, rx, 0),
            Scalb { rn, rx, ry } => (0x1F, rn, rx, ry),
        }
    }

    /// Which of (rn, rx, ry) name a register pair.
    pub fn pairs(&self) -> (bool, bool, bool) {
        use DfaluOp::*;
        match *self {
            Add { .. } | Sub { .. } | Comp { .. } => (true, true, true),
            Neg { .. } | Abs { .. } | Pass { .. } => (true, true, false),
            Fix { .. } | FixBy { .. } | Trunc { .. } | TruncBy { .. } | CvtToSingle { .. } => (false, true, false),
            Float { .. } | FloatBy { .. } | CvtFromSingle { .. } => (true, false, false),
            Scalb { .. } => (true, true, false),
        }
    }
}

/// 64-bit floating-point multiply (Programming Reference, 64-bit
/// Floating-Point Operations, MULOP opcodes 0x31-0x33), pairs named by
/// their even register as in [`DfaluOp`].  Each uses the multiplier
/// result register MRF or MRB (by MODE1.SRCU) and leaves it undefined.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum DmulOp {
    /// Fm:n = Fx:y * Fz:w
    Mul { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fm:n = Fx:y * Fz, Fz single
    MulSingle { rn: Ureg, rx: Ureg, ry: Ureg },
    /// Fm:n = Fx * Fy, both single
    MulSingles { rn: Ureg, rx: Ureg, ry: Ureg },
}

impl DmulOp {
    pub fn fields(&self) -> (u8, Ureg, Ureg, Ureg) {
        match *self {
            DmulOp::Mul { rn, rx, ry } => (0x31, rn, rx, ry),
            DmulOp::MulSingle { rn, rx, ry } => (0x32, rn, rx, ry),
            DmulOp::MulSingles { rn, rx, ry } => (0x33, rn, rx, ry),
        }
    }

    pub fn pairs(&self) -> (bool, bool, bool) {
        match *self {
            DmulOp::Mul { .. } => (true, true, true),
            DmulOp::MulSingle { .. } => (true, true, false),
            DmulOp::MulSingles { .. } => (true, false, false),
        }
    }
}

/// Whether a register field holds a legal pair: an even register, the
/// low half of `F<n+1>:<n>`.
pub fn is_pair(r: Ureg) -> bool {
    r < 16 && r & 1 == 0
}

/// The data registers a 64-bit compute's fields name, a pair as both of
/// its registers: what it reads and what it writes.
fn pair_regs(pairs: (bool, bool, bool), rn: Ureg, rx: Ureg, ry: Ureg, two: bool, cmp: bool) -> (Vec<Ureg>, Vec<Ureg>) {
    let both = |p: bool, r: Ureg| if p { vec![r, r + 1] } else { vec![r] };
    let mut reads = both(pairs.1, rx);
    if two {
        reads.extend(both(pairs.2, ry));
    }
    let writes = if cmp { Vec::new() } else { both(pairs.0, rn) };
    (reads, writes)
}

impl DfaluOp {
    /// (registers read, registers written).
    pub fn regs(&self) -> (Vec<Ureg>, Vec<Ureg>) {
        use DfaluOp::*;
        let (_, rn, rx, ry) = self.fields();
        let two = matches!(
            self,
            Add { .. } | Sub { .. } | Comp { .. } | FixBy { .. } | TruncBy { .. } | FloatBy { .. } | Scalb { .. }
        );
        pair_regs(self.pairs(), rn, rx, ry, two, matches!(self, Comp { .. }))
    }
}

impl DmulOp {
    /// (registers read, registers written).
    pub fn regs(&self) -> (Vec<Ureg>, Vec<Ureg>) {
        let (_, rn, rx, ry) = self.fields();
        pair_regs(self.pairs(), rn, rx, ry, true, false)
    }
}

impl MultiOp {
    /// For `DMulAddSub`, (registers read, registers written); `None` for
    /// the 32-bit multifunctions.
    pub fn pair_regs(&self) -> Option<(Vec<Ureg>, Vec<Ureg>)> {
        match *self {
            MultiOp::DMulAddSub { rm, ra, rxm, rym, rxa, rya, .. } => {
                let reads = [rxm, rym + 4, rxa + 8, rya + 12].iter().flat_map(|&r| [r, r + 1]).collect();
                Some((reads, vec![rm, rm + 1, ra, ra + 1]))
            }
            _ => None,
        }
    }
}

/// A compute with two or three results: a multiply in parallel with an
/// ALU operation, or an ALU add and subtract of the same operands.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum MultiOp {
    /// MUL/ALU 32-bit fixed or 32/40-bit float (Programming Reference,
    /// Multi-Function Instruction Computations).  The multiply takes
    /// Rxm from R0-R3 and Rym from R4-R7, the ALU Rxa from R8-R11 and
    /// Rya from R12-R15; `rxm`..`rya` hold the index within the group.
    ///
    /// Fixed point, `mul_sel`: 0 `Rm = Rxm * Rym (SSFR)`, 1 `MRF = MRF +
    /// Rxm * Rym (SSF)`, 2 `Rm = MRF + Rxm * Rym (SSFR)`, 3 `MRF = MRF -
    /// Rxm * Rym (SSF)`, 4 `Rm = MRF - Rxm * Rym (SSFR)`; `alu_sel`: 0
    /// `Ra = Rxa + Rya`, 1 `Ra = Rxa - Rya`, 2 `Ra = (Rxa + Rya)/2`.
    ///
    /// Floating point, the multiply is always `Fm = Fxm * Fym`
    /// (`mul_sel` 0) and `alu_sel` is one of eight: 0 `Fa = Fxa + Fya`,
    /// 1 `Fa = Fxa - Fya`, 2 `Fa = FLOAT Rxa BY Rya`, 3 `Ra = FIX Fxa BY
    /// Rya`, 4 `Fa = (Fxa + Fya)/2`, 5 `Fa = ABS Fxa`, 6 `Fa = MAX(Fxa,
    /// Fya)`, 7 `Fa = MIN(Fxa, Fya)`.
    MulAlu {
        fp: bool,
        mul_sel: u8,
        alu_sel: u8,
        rm: Ureg,
        ra: Ureg,
        rxm: Ureg,
        rym: Ureg,
        rxa: Ureg,
        rya: Ureg,
    },
    /// MUL + Dual Add/Subtract (32-bit fixed or 32/40-bit float):
    /// `Rm = Rxm * Rym (SSFR), Ra = Rxa + Rya, Rs = Rxa - Rya`, the
    /// operands in the same groups as `MulAlu`.
    MulDualAddSub {
        fp: bool,
        rm: Ureg,
        ra: Ureg,
        rs: Ureg,
        rxm: Ureg,
        rym: Ureg,
        rxa: Ureg,
        rya: Ureg,
    },
    /// Dual add/subtract with no multiply, `Ra = Rx + Ry, Rs = Rx - Ry`:
    /// a single-function ALU compute, any registers.
    DualAddSub {
        fp: bool,
        ra: Ureg,
        rs: Ureg,
        rx: Ureg,
        ry: Ureg,
    },
    /// 64-bit multiply with a 64-bit add or subtract, `Fm:n = Fx:y *
    /// Fz:w, Fa:b = Fp:q +/- Fr:s`.  `rm` and `ra` are any pair, by its
    /// even register; the multiply takes F1:0 or F3:2 and F5:4 or F7:6,
    /// the ALU F9:8 or F11:10 and F13:12 or F15:14, and `rxm`..`rya`
    /// hold the even register's index within its group, 0 or 2.
    DMulAddSub {
        sub: bool,
        rm: Ureg,
        ra: Ureg,
        rxm: Ureg,
        rym: Ureg,
        rxa: Ureg,
        rya: Ureg,
    },
}

impl MultiOp {
    /// Whether the operation can be encoded: the selectors in range and
    /// every register where the compute field can name it.
    pub fn check(&self) -> Result<(), EncodeError> {
        let err = |m: &str| Err(EncodeError { msg: m.to_string() });
        match *self {
            MultiOp::MulAlu {
                fp,
                mul_sel,
                alu_sel,
                rm,
                ra,
                rxm,
                rym,
                rxa,
                rya,
            } => {
                if fp && mul_sel != 0 {
                    return err("a floating-point multifunction multiply is only Fm = Fxm * Fym");
                }
                if !fp && mul_sel > 4 {
                    return err("multifunction multiply selector out of range");
                }
                if (fp && alu_sel > 7) || (!fp && alu_sel > 2) {
                    return err("multifunction ALU selector out of range");
                }
                if rm > 15 || ra > 15 || rxm > 3 || rym > 3 || rxa > 3 || rya > 3 {
                    return err("multifunction register out of its group");
                }
                Ok(())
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
            } => {
                if rm > 15 || ra > 15 || rs > 15 || rxm > 3 || rym > 3 || rxa > 3 || rya > 3 {
                    return err("multifunction register out of its group");
                }
                Ok(())
            }
            MultiOp::DualAddSub { ra, rs, rx, ry, .. } => {
                if ra > 15 || rs > 15 || rx > 15 || ry > 15 {
                    return err("dual add/subtract register out of range");
                }
                Ok(())
            }
            MultiOp::DMulAddSub { rm, ra, rxm, rym, rxa, rya, .. } => {
                if !is_pair(rm) || !is_pair(ra) {
                    return err("a 64-bit result is a register pair Fn+1:n, n even");
                }
                if [rxm, rym, rxa, rya].iter().any(|&r| r != 0 && r != 2) {
                    return err(
                        "64-bit multifunction operands are F1:0/F3:2 * F5:4/F7:6 and F9:8/F11:10 +/- F13:12/F15:14",
                    );
                }
                Ok(())
            }
        }
    }
}

/// Memory width modifier for MODIFY instructions.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum MemWidth {
    /// No width modifier (standard Type 19)
    Normal,
    /// (NW) suffix (Type 19 NW variant, sub=0x15, bit39=1)
    Nw,
    /// (SW) suffix (Type 19 NW variant, sub=0x15, bit39=0)
    Sw,
}

/// A byte or short-word access: through an I register that addresses
/// byte space, the low 8 or 16 bits of the register stored, or that many
/// bytes loaded and zero- or sign-extended (Programming Reference, Types
/// 3b, 3d, 4a and 14d).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum SubWord {
    /// `(BW)`
    Bw,
    /// `(BWSE)`, loads only
    Bwse,
    /// `(SW)`
    Sw,
    /// `(SWSE)`, loads only
    Swse,
}

impl SubWord {
    /// Bytes moved, and the factor the DAG scales the modifier by.
    pub fn bytes(self) -> u32 {
        match self {
            SubWord::Bw | SubWord::Bwse => 1,
            SubWord::Sw | SubWord::Swse => 2,
        }
    }

    pub fn signed(self) -> bool {
        matches!(self, SubWord::Bwse | SubWord::Swse)
    }

    pub fn suffix(self) -> &'static str {
        match self {
            SubWord::Bw => "(BW)",
            SubWord::Bwse => "(BWSE)",
            SubWord::Sw => "(SW)",
            SubWord::Swse => "(SWSE)",
        }
    }
}

/// The width of an exclusive access: `(EX)` a normal word, `(LW,EX)` a
/// long word, or a byte or short word, `(BW,EX)` to `(SWSE,EX)`
/// (Programming Reference, Types 3d and 14d).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum ExWidth {
    Nw,
    Lw,
    Sub(SubWord),
}

impl ExWidth {
    pub fn suffix(self) -> &'static str {
        match self {
            ExWidth::Nw => "(EX)",
            ExWidth::Lw => "(LW,EX)",
            ExWidth::Sub(SubWord::Bw) => "(BW,EX)",
            ExWidth::Sub(SubWord::Bwse) => "(BWSE,EX)",
            ExWidth::Sub(SubWord::Sw) => "(SW,EX)",
            ExWidth::Sub(SubWord::Swse) => "(SWSE,EX)",
        }
    }
}

/// How an [`Instruction::SubWordMove`] addresses memory.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum SubAddr {
    /// Type 3: `DM(Ii,Mm)` post-modify or `DM(Mm,Ii)` pre-modify, any
    /// universal register outside the addressing DAG.
    Dag { pm: bool, i_reg: u8, m_reg: u8, post_modify: bool },
    /// Type 4: `DM(Ii,imm6)` post-modify or `DM(imm6,Ii)` pre-modify, a
    /// data register only.
    Imm { pm: bool, i_reg: u8, offset: i8, post_modify: bool },
    /// Type 14d: `DM(addr32)`, a data register only, unconditional.
    Abs { addr: u32 },
}

/// A compute issued in parallel with a branch.
///
/// `els` is the ELSE flag, bit 25.  Set, the compute runs when the
/// branch condition is false; clear, it runs whatever the condition
/// does.  Those are different instructions, and the assembler spells
/// the difference with the `ELSE` keyword -- `JUMP (PC,2), ELSE R0=R1+R2`
/// against `JUMP (PC,2), R0=R1+R2`.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct CondCompute {
    pub op: ComputeOp,
    pub els: bool,
}

/// A compute-unit operation (23 bits when encoded).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum ComputeOp {
    Alu(AluOp),
    Falu(FaluOp),
    Mul(MulOp),
    Shift(ShiftOp),
    Multi(MultiOp),
    Dfalu(DfaluOp),
    Dmul(DmulOp),
}

/// Branch target for JUMP/CALL.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum BranchTarget {
    /// 24-bit absolute address.
    Absolute(u32),
    /// 24-bit signed PC-relative offset.
    PcRelative(i32),
}

/// Loop counter source for DO loops.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum LoopCounter {
    /// Immediate 16-bit count.
    Immediate(u16),
    /// Universal register code.
    Ureg(Ureg),
}

/// DAG access descriptor for Type 1 dual-move.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct DagAccess {
    /// true = write (mem = dreg), false = read (dreg = mem)
    pub write: bool,
    /// I register index within DAG (0-7)
    pub i_reg: u8,
    /// M register index within DAG (0-7)
    pub m_reg: u8,
    /// Data register index (0-15)
    pub dreg: Ureg,
}

/// Memory access descriptor for Type 4.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct MemAccess {
    /// 0 = DM (DAG1), 1 = PM (DAG2)
    pub pm: bool,
    /// true = write (mem = dreg), false = read (dreg = mem)
    pub write: bool,
    /// I register index within the DAG (0-7, added to 0 or 8)
    pub i_reg: u8,
    /// `DM(Ii,imm)`: the address is I, then I moves by the offset (bit
    /// 38, U); otherwise `DM(imm,Ii)`, I plus the offset, I unchanged.
    pub post_modify: bool,
}

/// The target of a Type 10a jump (its rel bit, 45).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum JumpVia {
    /// `(Md,Ic)`: DAG2's I plus M, I unchanged; indices 0-7 within DAG2.
    Dag { pm_i: u8, pm_m: u8 },
    /// `(PC,n)`: a 6-bit signed offset, -32..31.
    PcRelative(i8),
}

/// A machine instruction to encode.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum Instruction {
    /// NOP (all zeros).
    Nop,
    /// IDLE (bit 39 set).
    Idle,
    /// RFRAME: restore frame pointer. Part of the SHARC+ C-ABI return
    /// sequence, placed in the first delay slot of the indirect
    /// `JUMP (M14,I12) (DB)` return so that the old frame pointer
    /// (which the caller's delayed CALL stored on the frame stack)
    /// is popped back into I6 before control leaves the callee.
    /// It has a 16-bit form only, the parcel 0x1901 (Type 25c), which
    /// restores the frame on the board.  No 48-bit word does: the
    /// Programming Reference's Type 25a figure gives 0x1A0400000000,
    /// which is Type 14d `R4 = DM(0x0) (BW)` and raises ILADI on the
    /// board, and 0x190000000000 left I6 0 and I7 off by 0x6000 (board,
    /// 2026-12-07).  `encode_word` refuses it; the VISA encoder emits
    /// the parcel.
    Rframe,
    /// Type 17: ureg = immediate32.
    LoadImm { ureg: Ureg, value: u32 },
    /// Type 11a: RTS / RTI, optional compute.
    Return {
        interrupt: bool,
        cond: u8,
        delayed: bool,
        lr: bool,
        /// `ELSE compute`: the compute runs when the return is not taken
        /// (Type 11a, Figure 15-5: e in bit 25); without it, when it is.
        els: bool,
        compute: Option<ComputeOp>,
    },
    /// Type 2: Conditional compute.
    Compute { cond: u8, compute: ComputeOp },
    /// Type 8a: Direct JUMP/CALL (24-bit absolute).
    /// Type 8a/8b: Direct JUMP/CALL (absolute or PC-relative).
    Branch {
        call: bool,
        cond: u8,
        target: BranchTarget,
        delayed: bool,
        /// `(LA)`: abort the innermost hardware loop, popping its loop
        /// and PC stack entries, when the jump is taken.
        la: bool,
        /// `(CI)`: clear the interrupt, turning an ISR into a subroutine.
        ci: bool,
    },
    /// Type 11: PC-relative JUMP/CALL with an ELSE compute, executed
    /// when the condition is false.  Separate from [`Instruction::Branch`]
    /// because the reach differs: Type 10 carries a 24-bit offset, and
    /// giving up 18 of those bits to the compute field leaves 6.
    BranchCompute {
        call: bool,
        cond: u8,
        /// 6-bit signed PC-relative offset.
        offset: i8,
        delayed: bool,
        /// (LA) and (CI), as Type 9a's JUMPCLAUSE Encode Table has them
        /// beside a compute.
        la: bool,
        ci: bool,
        compute: CondCompute,
    },
    /// Type 4: Compute + dreg<->DM/PM with 6-bit signed immediate offset.
    ComputeLoadStore {
        compute: Option<ComputeOp>,
        access: MemAccess,
        dreg: Ureg,
        offset: i8,
        cond: u8,
    },
    /// Type 12a: LCNTR = imm16, DO end_pc UNTIL LCE.
    /// Type 12b: LCNTR = ureg, DO end_pc UNTIL LCE.
    DoLoop { counter: LoopCounter, end_pc: u32 },
    /// Type 13: DO addr UNTIL cond (non-counter loop).
    DoUntil { addr: u32, term: u8 },
    /// Type 1: Compute + dual DM/PM transfer.
    DualMove {
        compute: Option<ComputeOp>,
        dm: DagAccess,
        pm: DagAccess,
    },
    /// Type 19: MODIFY(Ii, immediate32) / BITREV(Ii, immediate32).
    ///
    /// `i_reg` is the source, `dst` the destination (`Ia = MODIFY(Ib,
    /// data32)`), both 0-15 and in the same DAG; a plain `MODIFY(Ii,
    /// data32)` has `dst == i_reg`.
    Modify {
        i_reg: u8,
        dst: u8,
        value: i32,
        width: MemWidth,
        bitrev: bool,
    },
    /// Type 9a: Indirect JUMP/CALL through PM register pair (Ii, Mm).
    IndirectBranch {
        call: bool,
        cond: u8,
        pm_i: u8,
        pm_m: u8,
        delayed: bool,
        /// `(LA)`, as for `Branch`.
        la: bool,
        /// `(CI)`, as for `Branch`.
        ci: bool,
        compute: Option<CondCompute>,
    },
    /// Type 10a: `IF cond JUMP (Md,Ic), ELSE [compute,] DM(Ia,Mb) = dreg`
    /// (or `dreg = DM(Ia,Mb)`, or `JUMP (PC,n)` for the target).  The
    /// jump runs when the condition is true; the compute and the DM
    /// access, post-modify only, when it is false (Programming
    /// Reference, Type 10a, Figure 15-4).
    JumpElseMove {
        cond: u8,
        target: JumpVia,
        compute: Option<ComputeOp>,
        /// The DM access through DAG1 (I0-I7, M0-M7).
        dm: DagAccess,
    },
    /// EMUIDLE instruction (used by debugger).
    EmuIdle,
    /// SYNC instruction.
    Sync,
    /// Type 18: BIT SET|CLR|TGL|TST|XOR sreg data32.
    BitOp {
        /// 0=SET, 1=CLR, 2=TST, 3=XOR, 4=TGL
        op: u8,
        /// System register 5-bit code
        sreg: u8,
        /// 32-bit data value
        data: u32,
    },
    /// Type 20: PUSH/POP stack operations.
    StackOp {
        /// Bitmask: bit6=PUSH LOOP, bit5=POP LOOP, bit4=PUSH STS,
        /// bit3=POP STS, bit2=PUSH PCSTK, bit1=POP PCSTK, bit0=FLUSH CACHE
        ops: u8,
    },
    /// Type 20a's cache operations (Figure 17-4: l1ii 31, l1dwb 30, l1di
    /// 29, l1pwb 28, l1pi 27), `ops` those five bits from l1ii down:
    /// INVALIDATE I_CACHE, and INVALIDATE (di), WRITEBACK (dwb) and FLUSH
    /// (both) of the DM and the PM cache (the DMCACHE, PMCACHE and ICACHE
    /// Encode Tables).
    CacheOp { ops: u8 },
    /// Type 25a: CJUMP (computed jump) with optional delayed branch.
    CJump { addr: u32, delayed: bool },
    /// Type 25a, PC-relative: `CJUMP (PC, reladdr) (DB)` (Programming
    /// Reference, Figure 17-10: bit 38 set, reladdr24 in bits 23:0).
    CJumpPc { offset: i32 },
    /// Type 3: Compute, ureg<->DM/PM with DAG register modify.
    UregDagMove {
        /// 0=DM/DAG1, 1=PM/DAG2
        pm: bool,
        /// true=write (mem=ureg), false=read (ureg=mem)
        write: bool,
        /// Universal register code (8-bit)
        ureg: Ureg,
        /// I register index within DAG (0-7)
        i_reg: u8,
        /// M register index within DAG (0-3 for Type 3)
        m_reg: u8,
        /// Condition code (31=TRUE)
        cond: u8,
        /// Optional compute
        compute: Option<ComputeOp>,
        /// true=DM(Ii,Mm) post-modify (addr=Ii, then Ii+=Mm)
        /// false=DM(Mm,Ii) pre-modify  (addr=Ii+Mm, Ii unchanged)
        post_modify: bool,
        /// `(LW)`: a long-word (64-bit) access, the register and the next
        /// (bit 30, L).  Without the field the flag was dropped and the
        /// access assembled as a 32-bit one.
        lw: bool,
    },
    /// Type 7: Compute + `Ia = MODIFY(Ib, Mm)` with DAG registers.
    DagModify {
        /// 0=DAG1, 1=DAG2
        pm: bool,
        /// Source I register index within DAG (0-7)
        i_reg: u8,
        /// Destination I register index within DAG (0-7); equal to
        /// `i_reg` for a plain `MODIFY(Ii, Mm)`
        dst: u8,
        /// M register index within DAG (0-7)
        m_reg: u8,
        /// `(NW)` / `(SW)`: scale the modifier by the access size when
        /// the I register addresses byte space
        width: MemWidth,
        /// Condition code (31=TRUE)
        cond: u8,
        /// Optional compute
        compute: Option<ComputeOp>,
    },
    /// Type 7d: compute + `Ia = W2B(Ib)`, `Ia = B2W(Ib)` or the same on
    /// B registers: an address switched between normal-word and byte
    /// space.
    AddrSwitch {
        /// 0=DAG1, 1=DAG2
        pm: bool,
        /// B registers, not I registers
        breg: bool,
        /// W2B, not B2W
        to_byte: bool,
        /// Source register index within DAG (0-7)
        src: u8,
        /// Destination register index within DAG (0-7)
        dst: u8,
        /// Condition code (31=TRUE)
        cond: u8,
        /// Optional compute
        compute: Option<ComputeOp>,
    },
    /// Type 5b: Compute, dreg<->cdreg (SIMD register swap).
    RegisterSwap {
        /// Data register index (0-15, R0-R15)
        dreg: Ureg,
        /// Complementary data register index (0-15, S0-S15)
        cdreg: Ureg,
        /// Condition code (31 = TRUE = unconditional)
        cond: u8,
        /// Optional compute
        compute: Option<ComputeOp>,
    },
    /// Type 5a: Compute, ureg<->ureg transfer.
    UregTransfer {
        /// Source universal register code
        src_ureg: Ureg,
        /// Destination universal register code
        dst_ureg: Ureg,
        /// Condition code (31 = TRUE for unconditional): a register
        /// move may be conditional (Programming Reference, Type 5a),
        /// as in `IF AC R1 = R12;`; before this field existed the
        /// parser silently dropped the condition and the move happened
        /// unconditionally.
        cond: u8,
        /// Optional compute
        compute: Option<ComputeOp>,
    },
    /// Type 5a: Universal register transfer (dest = src), no compute.
    URegMove { dest: Ureg, src: Ureg },
    /// Type 15: ureg <-> DM/PM with 32-bit offset.
    UregMemAccess {
        /// 0=DM, 1=PM
        pm: bool,
        /// I-register index within DAG (0-7)
        i_reg: u8,
        /// true = write (mem = ureg), false = read (ureg = mem)
        write: bool,
        /// Long-word access flag (bit 39)
        lw: bool,
        /// Universal register code (7-bit)
        ureg: Ureg,
        /// 32-bit signed offset
        offset: i32,
    },
    /// Type 6b: Immediate shift (LSHIFT/ASHIFT/BSET/BCLR/BTGL/BTST/FEXT/FDEP by imm).
    ImmShift {
        /// Shift type: 0=LSHIFT, 1=FEXT/FDEP, 2=ASHIFT, 3=BSET/BCLR/BTGL/BTST
        shift_type: u8,
        /// Sub-operation code: the low four bits of the op field,
        /// so bit 3 is the `Rn OR` prefix
        sub_op: u8,
        /// 8-bit immediate (signed for LSHIFT/ASHIFT; pos|len_lo for FEXT/FDEP)
        imm: u8,
        /// Destination register (0-15)
        rn: Ureg,
        /// Source register (0-15)
        rx: Ureg,
        /// Extra data for bits[31:27] (FEXT/FDEP length high bits)
        data_hi: u8,
        /// Condition code (31 = TRUE = unconditional), at bits[37:33]
        cond: u8,
    },
    /// Type 6a: Immediate shift (FEXT/FDEP) + DM memory access.
    ImmShiftMem {
        /// Shift type (1=FEXT/FDEP)
        shift_type: u8,
        /// Sub-operation code (0=FEXT, 1=FDEP, 2=FEXT SE, 3=FDEP SE,
        /// 9=OR FDEP, 11=OR FDEP SE); there is no OR FEXT
        sub_op: u8,
        /// 8-bit immediate (pos[5:0] | len_lo[1:0]<<6)
        imm: u8,
        /// Shift destination register (0-15)
        rn: Ureg,
        /// Shift source register (0-15)
        rx: Ureg,
        /// High 4 bits of length (bits[30:27])
        len_hi: u8,
        /// I-register index: 0-7 for a DM access, 8-15 for a PM one
        /// (Figure 14-17's g)
        i_reg: u8,
        /// M-register index, of the same DAG
        m_reg: u8,
        /// true = store (DM=dreg), false = load (dreg=DM)
        write: bool,
        /// Data register for memory access (0-15)
        dreg: Ureg,
        /// Condition code (31 = TRUE = unconditional)
        cond: u8,
    },
    /// Type 16: DM|PM(Ii,Mm) = imm32 (immediate data store to memory).
    /// When `pm` is true the store targets program memory via DAG2 (the
    /// I/M field is a PM-relative 0-7 index that names I8-I15 / M8-M15);
    /// otherwise it targets data memory via DAG1 (I0-I7 / M0-M7). The
    /// G bit selector lives at bit 37 of the Type 16 encoding.
    ImmStore {
        /// 0 = DM/DAG1, 1 = PM/DAG2
        pm: bool,
        /// I-register index within the DAG (0-7)
        i_reg: u8,
        /// M-register index within the DAG (0-7)
        m_reg: u8,
        /// 32-bit immediate value to store
        value: u32,
    },
    /// Type 14: ureg <-> DM/PM with absolute 32-bit address.
    UregAbsAccess {
        /// 0=DM, 1=PM
        pm: bool,
        /// true = write (mem = ureg), false = read (ureg = mem)
        write: bool,
        /// Universal register code (8-bit)
        ureg: Ureg,
        /// 32-bit absolute address
        addr: u32,
        /// `(LW)`: a long-word (64-bit) access.  The register codes for
        /// R0..R15 leave the top bit of the ureg field free, and that is
        /// where the width selector lives.
        lw: bool,
    },
    /// Types 3, 4 and 14d with `(BW)`, `(BWSE)`, `(SW)` or `(SWSE)`: no
    /// compute, the compute field carries the width.
    SubWordMove {
        width: SubWord,
        /// true = write (mem = ureg), false = read (ureg = mem)
        write: bool,
        ureg: Ureg,
        addr: SubAddr,
        /// Condition code (31 = TRUE); Type 14d has none
        cond: u8,
    },
    /// Types 3d and 14d with `(EX)`: an exclusive load or store, no
    /// compute, through `DM(Ii,Mm)`-style DAG addressing or `DM(addr32)`
    /// (never [`SubAddr::Imm`]).
    ExclusiveMove {
        width: ExWidth,
        /// true = write (mem = ureg), false = read (ureg = mem)
        write: bool,
        ureg: Ureg,
        addr: SubAddr,
        /// Condition code (31 = TRUE); Type 14d has none
        cond: u8,
    },
}

/// Encoding error.
#[derive(Debug, Clone)]
pub struct EncodeError {
    msg: String,
}

impl fmt::Display for EncodeError {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        f.write_str(&self.msg)
    }
}

// ---------------------------------------------------------------------------
// Main entry point
// ---------------------------------------------------------------------------

/// Encode a machine instruction into 6 bytes (little-endian).
/// Whether `proc` (a `-proc` name such as `ADSP-21569`) is an
/// ADSP-2156x, which has no exclusive access: the Programming
/// Reference's semaphore chapter gives (EX) to the ADSP-SC57x, SC58x
/// and SC59x, and on the ADSP-21569 board an (EX) load or store is a
/// plain access, its store always succeeding (2026-12-07), so a lock
/// built on it locks nothing.
pub fn lacks_exclusive_access(proc: &str) -> bool {
    let name = proc.trim().to_uppercase();
    let chip = name.strip_prefix("ADSP-").or_else(|| name.strip_prefix("ADSP")).unwrap_or(&name);
    chip.starts_with("2156")
}

/// The error for an (EX) access on such a part (`lacks_exclusive_access`).
pub const NO_EXCLUSIVE_ACCESS: &str = "the ADSP-2156x has no exclusive access: (EX) is the ADSP-SC57x/SC58x/SC59x's \
     (Programming Reference, semaphores), and on the 2156x it runs as a plain access, so a lock built on it locks nothing";

/// `encode`, for the part `proc`: an (EX) access (Types 3d and 14d) is
/// refused on an ADSP-2156x (`lacks_exclusive_access`).
pub fn encode_for(instr: &Instruction, proc: Option<&str>) -> Result<[u8; 6], EncodeError> {
    if matches!(instr, Instruction::ExclusiveMove { .. }) && proc.is_some_and(lacks_exclusive_access) {
        return Err(EncodeError { msg: NO_EXCLUSIVE_ACCESS.into() });
    }
    encode(instr)
}

pub fn encode(instr: &Instruction) -> Result<[u8; 6], EncodeError> {
    let word = encode_word(instr)?;
    Ok(pack_be(word))
}

// ---------------------------------------------------------------------------
// Internal: encode to 48-bit u64
// ---------------------------------------------------------------------------

impl ComputeOp {
    /// The data registers the compute writes, one entry per write: a
    /// register twice in the list is written twice (a multifunction's
    /// multiply and ALU result in one register).  A 64-bit result is both
    /// registers of its pair; an MR register is no data register.
    pub fn dreg_writes(&self) -> Vec<Ureg> {
        match *self {
            ComputeOp::Alu(AluOp::Comp { .. } | AluOp::CompU { .. }) => vec![],
            ComputeOp::Alu(
                AluOp::Add { rn, .. }
                | AluOp::Sub { rn, .. }
                | AluOp::AddCi { rn, .. }
                | AluOp::SubCi { rn, .. }
                | AluOp::Avg { rn, .. }
                | AluOp::Pass { rn, .. }
                | AluOp::Neg { rn, .. }
                | AluOp::PassCi { rn, .. }
                | AluOp::PassCiMinus1 { rn, .. }
                | AluOp::Inc { rn, .. }
                | AluOp::Dec { rn, .. }
                | AluOp::Abs { rn, .. }
                | AluOp::And { rn, .. }
                | AluOp::Or { rn, .. }
                | AluOp::Xor { rn, .. }
                | AluOp::Not { rn, .. }
                | AluOp::Min { rn, .. }
                | AluOp::Max { rn, .. }
                | AluOp::Clip { rn, .. },
            ) => vec![rn],
            ComputeOp::Falu(FaluOp::Comp { .. }) => vec![],
            ComputeOp::Falu(
                FaluOp::Add { rn, .. }
                | FaluOp::Sub { rn, .. }
                | FaluOp::Avg { rn, .. }
                | FaluOp::AbsAdd { rn, .. }
                | FaluOp::AbsSub { rn, .. }
                | FaluOp::Pass { rn, .. }
                | FaluOp::Neg { rn, .. }
                | FaluOp::Rnd { rn, .. }
                | FaluOp::Mant { rn, .. }
                | FaluOp::Abs { rn, .. }
                | FaluOp::Scalb { rn, .. }
                | FaluOp::Logb { rn, .. }
                | FaluOp::Recips { rn, .. }
                | FaluOp::Rsqrts { rn, .. }
                | FaluOp::Fix { rn, .. }
                | FaluOp::Float { rn, .. }
                | FaluOp::Trunc { rn, .. }
                | FaluOp::FixBy { rn, .. }
                | FaluOp::FloatBy { rn, .. }
                | FaluOp::TruncBy { rn, .. }
                | FaluOp::Copysign { rn, .. }
                | FaluOp::Min { rn, .. }
                | FaluOp::Max { rn, .. }
                | FaluOp::Clip { rn, .. },
            ) => vec![rn],
            ComputeOp::Mul(m) => m.result_reg().into_iter().collect(),
            ComputeOp::Shift(ShiftOp::Btst { .. } | ShiftOp::Bitdep { .. } | ShiftOp::BffwrpWrite { .. }) => vec![],
            ComputeOp::Shift(
                ShiftOp::Lshift { rn, .. }
                | ShiftOp::OrLshift { rn, .. }
                | ShiftOp::Ashift { rn, .. }
                | ShiftOp::OrAshift { rn, .. }
                | ShiftOp::Rot { rn, .. }
                | ShiftOp::Bclr { rn, .. }
                | ShiftOp::Bset { rn, .. }
                | ShiftOp::Btgl { rn, .. }
                | ShiftOp::Fext { rn, .. }
                | ShiftOp::Fdep { rn, .. }
                | ShiftOp::FextSe { rn, .. }
                | ShiftOp::OrFdep { rn, .. }
                | ShiftOp::OrFdepSe { rn, .. }
                | ShiftOp::FdepSe { rn, .. }
                | ShiftOp::Exp { rn, .. }
                | ShiftOp::ExpEx { rn, .. }
                | ShiftOp::Leftz { rn, .. }
                | ShiftOp::Lefto { rn, .. }
                | ShiftOp::Fpack { rn, .. }
                | ShiftOp::Funpack { rn, .. }
                | ShiftOp::Bitext { rn, .. }
                | ShiftOp::BffwrpRead { rn },
            ) => vec![rn],
            // The fixed-point multiply selectors 1 and 3 accumulate in
            // MRF; the others, and the floating-point multiply, write Rm.
            ComputeOp::Multi(MultiOp::MulAlu { fp, mul_sel, rm, ra, .. }) => {
                if fp || !matches!(mul_sel, 1 | 3) {
                    vec![rm, ra]
                } else {
                    vec![ra]
                }
            }
            ComputeOp::Multi(MultiOp::MulDualAddSub { rm, ra, rs, .. }) => vec![rm, ra, rs],
            ComputeOp::Multi(MultiOp::DualAddSub { ra, rs, .. }) => vec![ra, rs],
            ComputeOp::Multi(m @ MultiOp::DMulAddSub { .. }) => m.pair_regs().map(|r| r.1).unwrap_or_default(),
            ComputeOp::Dfalu(d) => d.regs().1,
            ComputeOp::Dmul(d) => d.regs().1,
        }
    }
}

/// The data registers an instruction writes, one entry per write (see
/// [`ComputeOp::dreg_writes`]): its compute's results and the registers
/// its transfers load.  A long-word load writes the register and its
/// neighbour (Table 2-2: R0 and R1, R2 and R3, ...).
pub fn dreg_writes(instr: &Instruction) -> Vec<Ureg> {
    let comp = |c: Option<ComputeOp>| c.map(|c| c.dreg_writes()).unwrap_or_default();
    let dreg = |u: Ureg| u < 16;
    match *instr {
        Instruction::Compute { compute, .. } => compute.dreg_writes(),
        Instruction::Return { compute, .. } => comp(compute),
        Instruction::BranchCompute { compute, .. } => compute.op.dreg_writes(),
        Instruction::IndirectBranch { compute, .. } => comp(compute.map(|c| c.op)),
        Instruction::DagModify { compute, .. } | Instruction::AddrSwitch { compute, .. } => comp(compute),
        Instruction::ComputeLoadStore { compute, access, dreg, .. } => {
            let mut w = comp(compute);
            if !access.write {
                w.push(dreg);
            }
            w
        }
        Instruction::DualMove { compute, dm, pm } => {
            let mut w = comp(compute);
            w.extend([dm, pm].iter().filter(|a| !a.write).map(|a| a.dreg));
            w
        }
        Instruction::JumpElseMove { compute, dm, .. } => {
            let mut w = comp(compute);
            if !dm.write {
                w.push(dm.dreg);
            }
            w
        }
        Instruction::UregDagMove { write, ureg, compute, lw, .. } => {
            let mut w = comp(compute);
            if !write && dreg(ureg) {
                w.push(ureg);
                if lw {
                    w.push(ureg ^ 1);
                }
            }
            w
        }
        Instruction::UregTransfer { dst_ureg, compute, .. } => {
            let mut w = comp(compute);
            if dreg(dst_ureg) {
                w.push(dst_ureg);
            }
            w
        }
        Instruction::RegisterSwap { dreg, compute, .. } => {
            let mut w = comp(compute);
            w.push(dreg);
            w
        }
        Instruction::ImmShiftMem { shift_type, sub_op, rn, write, dreg, .. } => {
            // BTST, BITDEP and `BFFWRP = data7` write no register.
            let mut w = if matches!((shift_type, sub_op), (3, 3) | (1, 0xD) | (1, 0xF)) { vec![] } else { vec![rn] };
            if !write {
                w.push(dreg);
            }
            w
        }
        _ => vec![],
    }
}

/// A data register an instruction writes twice: by its compute and a
/// load or move, by two results of one compute, or by both loads of a
/// dual move.  The Programming Reference gives such a write a precedence
/// (Data and Complementary Data Register Access Priorities) and says to
/// avoid it, and has the assembler refuse two loads of one register
/// (Mixed-Word Width Addressing of Long Word with Short Word): one of
/// the writes is lost, so every such form is refused.
fn written_twice(instr: &Instruction) -> Option<Ureg> {
    let w = dreg_writes(instr);
    w.iter().enumerate().find(|&(i, r)| w[..i].contains(r)).map(|(_, &r)| r)
}

/// The universal register an instruction writes, if any.
fn written_ureg(instr: &Instruction) -> Option<Ureg> {
    match *instr {
        Instruction::LoadImm { ureg, .. } => Some(ureg),
        Instruction::UregTransfer { dst_ureg, .. } => Some(dst_ureg),
        Instruction::URegMove { dest, .. } => Some(dest),
        Instruction::UregDagMove { write: false, ureg, .. }
        | Instruction::UregMemAccess { write: false, ureg, .. }
        | Instruction::UregAbsAccess { write: false, ureg, .. }
        | Instruction::SubWordMove { write: false, ureg, .. }
        | Instruction::ExclusiveMove { write: false, ureg, .. } => Some(ureg),
        _ => None,
    }
}

/// The condition an instruction carries, in its five-bit field.
fn cond_field(instr: &Instruction) -> Option<u8> {
    match *instr {
        Instruction::Return { cond, .. }
        | Instruction::Compute { cond, .. }
        | Instruction::Branch { cond, .. }
        | Instruction::BranchCompute { cond, .. }
        | Instruction::ComputeLoadStore { cond, .. }
        | Instruction::IndirectBranch { cond, .. }
        | Instruction::JumpElseMove { cond, .. }
        | Instruction::UregDagMove { cond, .. }
        | Instruction::DagModify { cond, .. }
        | Instruction::AddrSwitch { cond, .. }
        | Instruction::RegisterSwap { cond, .. }
        | Instruction::UregTransfer { cond, .. }
        | Instruction::ImmShift { cond, .. }
        | Instruction::ImmShiftMem { cond, .. }
        | Instruction::SubWordMove { cond, .. }
        | Instruction::ExclusiveMove { cond, .. } => Some(cond),
        Instruction::DoUntil { term, .. } => Some(term),
        _ => None,
    }
}

/// The fields every form masks into the word refused when they do not
/// fit it: a wider value used to lose its top bits, or spill into the
/// next field, and encode another instruction without a word of
/// warning.  A condition (and DO UNTIL's termination) is five bits, a
/// universal register's code seven (the Ureg table of the Register
/// Files chapter has no code from 0x80 up), BIT's system register five
/// and Type 20a's stack operations seven.
fn check_fields(instr: &Instruction) -> Result<(), EncodeError> {
    if let Some(cond) = cond_field(instr) {
        if cond > 31 {
            return Err(EncodeError {
                msg: format!("condition code {cond} out of range (0-31)"),
            });
        }
    }
    match *instr {
        Instruction::LoadImm { ureg, .. }
        | Instruction::UregDagMove { ureg, .. }
        | Instruction::UregAbsAccess { ureg, .. } => check_ureg(ureg),
        Instruction::URegMove { dest, src } => check_ureg(dest).and(check_ureg(src)),
        Instruction::UregTransfer { src_ureg, dst_ureg, .. } => check_ureg(src_ureg).and(check_ureg(dst_ureg)),
        Instruction::BitOp { sreg, .. } if sreg > 31 => Err(EncodeError {
            msg: format!("BIT's system register code 0x{sreg:X} out of range (0-0x1F)"),
        }),
        Instruction::StackOp { ops } if ops > 0x7F => Err(EncodeError {
            msg: format!("stack operation bits 0x{ops:X} are not Type 20a's"),
        }),
        Instruction::ImmShift { rn, rx, .. } => check_reg4("shift rn", rn).and(check_reg4("shift rx", rx)),
        Instruction::ImmShiftMem { rn, rx, dreg, .. } => check_reg4("shift rn", rn)
            .and(check_reg4("shift rx", rx))
            .and(check_reg4("dreg", dreg)),
        _ => Ok(()),
    }
}

fn check_ureg(ureg: Ureg) -> Result<(), EncodeError> {
    if ureg > 0x7F {
        return Err(EncodeError {
            msg: format!("universal register code 0x{ureg:X} out of range (0-0x7F)"),
        });
    }
    Ok(())
}

pub fn encode_word(instr: &Instruction) -> Result<u64, EncodeError> {
    let w = encode_word_unrecorded(instr)?;
    crate::cover(48, w);
    Ok(w)
}

fn encode_word_unrecorded(instr: &Instruction) -> Result<u64, EncodeError> {
    // PC, FADDR and DADDR are read-only (the Ureg table of the Register
    // Files chapter): `PC = R0` used to assemble.
    if let Some(u) = written_ureg(instr) {
        if matches!(u, 0x60 | 0x61 | 0x63) {
            return Err(EncodeError {
                msg: "PC, FADDR and DADDR are read-only".into(),
            });
        }
    }
    if let Some(r) = written_twice(instr) {
        return Err(EncodeError {
            msg: format!("R{r} is written twice in one instruction"),
        });
    }
    check_fields(instr)?;
    match *instr {
        Instruction::Nop => Ok(0),
        Instruction::Idle => Ok(1u64 << 39),
        Instruction::Rframe => Err(EncodeError {
            msg: "RFRAME has no 48-bit form: it must be compressed to its 16-bit parcel (not under .NOCOMPRESS, in a DO loop body or in a non-VISA section)".into(),
        }),
        Instruction::LoadImm { ureg, value } => encode_type17(ureg, value),
        Instruction::Return {
            interrupt,
            cond,
            delayed,
            lr,
            els,
            compute,
        } => encode_type11a(interrupt, cond, delayed, lr, els, compute),
        Instruction::Compute { cond, compute } => encode_type2(cond, compute),
        Instruction::Branch {
            call,
            cond,
            target,
            delayed,
            la,
            ci,
        } => encode_branch(call, cond, target, delayed, la, ci),
        Instruction::BranchCompute {
            call,
            cond,
            offset,
            delayed,
            la,
            ci,
            compute,
        } => encode_type11(call, cond, offset, delayed, la, ci, &compute),
        Instruction::ComputeLoadStore {
            compute,
            access,
            dreg,
            offset,
            cond,
        } => encode_type4(compute, access, dreg, offset, cond),
        Instruction::DoLoop { counter, end_pc } => encode_do_loop(counter, end_pc),
        Instruction::DoUntil { addr, term } => {
            // Type 13: bits[47:40]=0x0E, bits[37:33]=term, bit 23 the
            // mode and bits[22:0] reladdr (imm23pc), as Type 12's: a
            // field past 24 bits used to lose its top bits.
            if addr > 0xFFFFFF {
                return Err(EncodeError {
                    msg: format!("loop end field 0x{addr:X} exceeds 24 bits"),
                });
            }
            let word = (0x0Eu64 << 40) | ((term as u64 & 0x1F) << 33) | addr as u64;
            Ok(word)
        }
        Instruction::DualMove { compute, dm, pm } => encode_type1(compute, dm, pm),
        Instruction::Modify {
            i_reg,
            dst,
            value,
            width,
            bitrev,
        } => encode_type19(i_reg, dst, value, width, bitrev),
        Instruction::IndirectBranch {
            call,
            cond,
            pm_i,
            pm_m,
            delayed,
            la,
            ci,
            compute,
        } => {
            branch_mods(call, la, ci)?;
            encode_type9a(call, cond, pm_i, pm_m, delayed, la, ci, &compute)
        }
        Instruction::JumpElseMove {
            cond,
            target,
            compute,
            dm,
        } => encode_type10a(cond, target, &compute, dm),
        Instruction::EmuIdle => Ok((1u64 << 39) | (1u64 << 38)),
        Instruction::Sync => Ok(1u64 << 38),
        Instruction::BitOp { op, sreg, data } => {
            // Programming Reference, BOP (Type 18a), bits 39:37.
            let bop = match op {
                0 => 0, // SET
                1 => 1, // CLR
                2 => 4, // TST
                3 => 5, // XOR
                4 => 2, // TGL
                _ => return Err(EncodeError { msg: format!("invalid BIT operation {op}") }),
            };
            let word = (0x14u64 << 40)
                | (bop << 37)
                | ((sreg as u64 & 0x1F) << 32)
                | (data as u64);
            Ok(word)
        }
        Instruction::StackOp { ops } => Ok((0x17u64 << 40) | ((ops as u64) << 33)),
        Instruction::CacheOp { ops } => {
            if ops == 0 || ops > 0x1F {
                return Err(EncodeError { msg: format!("cache operation bits 0x{ops:X} are not Type 20a's") });
            }
            Ok((0x17u64 << 40) | ((ops as u64) << 27))
        }
        // imm24 (chapter 26), its 24 bits: an address past them used to
        // lose its top bits, a CJUMP somewhere else.
        Instruction::CJump { addr, delayed } => {
            if addr > 0xFFFFFF {
                return Err(EncodeError {
                    msg: format!("absolute address 0x{addr:X} exceeds 24 bits"),
                });
            }
            let db = if delayed { 1u64 << 34 } else { 0 };
            Ok((0x18u64 << 40) | db | addr as u64)
        }
        Instruction::CJumpPc { offset } => {
            if !(-(1 << 23)..1 << 23).contains(&offset) {
                return Err(EncodeError {
                    msg: format!("CJUMP's PC-relative offset {offset} does not fit 24 bits"),
                });
            }
            Ok((0x18u64 << 40) | (1 << 38) | (1 << 34) | (offset as u64 & 0xFFFFFF))
        }
        Instruction::UregDagMove {
            pm,
            write,
            ureg,
            i_reg,
            m_reg,
            cond,
            compute,
            post_modify,
            lw,
        } => encode_type3(
            &UregDagMoveArgs {
                pm,
                write,
                ureg,
                i_reg,
                m_reg,
                cond,
                post_modify,
                lw,
            },
            &compute,
        ),
        Instruction::DagModify {
            pm,
            i_reg,
            dst,
            m_reg,
            width,
            cond,
            compute,
        } => encode_type7a(pm, i_reg, dst, m_reg, width, cond, &compute),
        Instruction::AddrSwitch {
            pm,
            breg,
            to_byte,
            src,
            dst,
            cond,
            compute,
        } => encode_type7d(pm, breg, to_byte, src, dst, cond, &compute),
        Instruction::RegisterSwap {
            dreg,
            cdreg,
            cond,
            ref compute,
        } => encode_type5b(dreg, cdreg, cond, compute),
        Instruction::UregTransfer {
            src_ureg,
            dst_ureg,
            cond,
            compute,
        } => {
            let comp = encode_compute_opt(&compute)?;
            // Type 5a layout (from disassembler decode_type5a):
            //   bits[47:45] = 011, bit[44]=1, bit[43]=0
            //   bits[42:38] = src_ureg[6:2]
            //   bits[37:33] = cond (31=TRUE for unconditional)
            //   bit[32]     = src_ureg[1]
            //   bit[31]     = src_ureg[0]
            //   bits[30:27] = dst_ureg[6:3]
            //   bits[26:23] = dst_ureg[3:0]
            //   bits[22:0]  = compute
            let src = src_ureg as u64;
            let dst = dst_ureg as u64;
            let src_hi = (src >> 2) & 0x1F;
            let src_lo = src & 0x03;
            let dst_hi = (dst >> 4) & 0x0F;
            let dst_lo = dst & 0x0F;
            let word = (0b011u64 << 45)
                | (1u64 << 44)
                | (src_hi << 38)
                | ((cond as u64 & 0x1F) << 33)
                | (src_lo << 31)
                | (dst_hi << 27)
                | (dst_lo << 23)
                | (comp as u64);
            Ok(word)
        }
        Instruction::URegMove { dest, src } => encode_type5a(dest, src),
        Instruction::UregMemAccess {
            pm,
            i_reg,
            write,
            lw,
            ureg,
            offset,
        } => encode_type15(pm, i_reg, write, lw, ureg, offset),
        Instruction::ImmShift {
            shift_type,
            sub_op,
            imm,
            rn,
            rx,
            data_hi,
            cond,
        } => encode_type6b(shift_type, sub_op, imm, rn, rx, data_hi, cond),
        Instruction::ImmShiftMem {
            shift_type,
            sub_op,
            imm,
            rn,
            rx,
            len_hi,
            i_reg,
            m_reg,
            write,
            dreg,
            cond,
        } => {
            // i and m are three bits each (Figure 14-17), of DAG1 for DM
            // (g 0) or DAG2 for PM (g 1).  A fourth bit of i would land in
            // bit 44 and make another instruction.
            let g = i_reg >= 8;
            if i_reg > 15 || m_reg > 15 || (m_reg >= 8) != g {
                return Err(EncodeError {
                    msg: format!("Type 6a takes I0-I7 with M0-M7 or I8-I15 with M8-M15, not I{i_reg}, M{m_reg}"),
                });
            }
            let op_field = imm_shift_op_field(shift_type, sub_op);
            let d = if write { 1u64 } else { 0 };
            Ok((0b100u64 << 45)
                | ((i_reg as u64 & 0x7) << 41)
                | ((m_reg as u64 & 0x7) << 38)
                | ((cond as u64 & 0x1F) << 33)
                | ((g as u64) << 32)
                | (d << 31)
                | (type6_dataex(shift_type, imm, len_hi) << 27)
                | ((dreg as u64 & 0xF) << 23)
                | (op_field << 16)
                | ((imm as u64) << 8)
                | ((rn as u64 & 0xF) << 4)
                | (rx as u64 & 0xF))
        }
        Instruction::ImmStore {
            pm,
            i_reg,
            m_reg,
            value,
        } => encode_type16(pm, i_reg, m_reg, value),
        Instruction::UregAbsAccess {
            pm,
            write,
            ureg,
            addr,
            lw,
        } => encode_type14(pm, write, ureg, addr, lw),
        Instruction::SubWordMove {
            width,
            write,
            ureg,
            addr,
            cond,
        } => encode_sub_word(width, write, ureg, addr, cond),
        Instruction::ExclusiveMove {
            width,
            write,
            ureg,
            addr,
            cond,
        } => encode_exclusive(width, write, ureg, addr, cond),
    }
}

// ---------------------------------------------------------------------------
// Types 3, 4 and 14d with a byte or short-word width:
//   r3=dm(i0,m4)(bw)      513e01b00000    r3=dm(i0,m4)(swse)  513e41b10000
//   r3=dm(i1,0x3)(sw)     627e19b40000    r3=pm(i8,0x3)(bwse) 617e19b10000
//   r2=dm(0x12456)(bw)    1a0200012456    dm(0x12456)=r2(sw)  1b4200012456
// Types 3d and 4d fix bits 22:19 at 0110 (bits 21:20 a unit no compute
// uses) and put x (SE) in bit 16 and w in bit 17; Type 3d marks SW with l
// (bit 30), Type 4d with l in bit 18.  Type 14d is 0001101 in bits 47:41,
// l (SW) in bit 38, w in 37, x (SE) in 36.  l, x and w follow the BH and
// BHSE tables (Programming Reference, Types 3b to 4d and 14d); every word
// above ran on the board (2026-12-07).
// ---------------------------------------------------------------------------

fn encode_sub_word(width: SubWord, write: bool, ureg: Ureg, addr: SubAddr, cond: u8) -> Result<u64, EncodeError> {
    if write && width.signed() {
        return Err(EncodeError {
            msg: format!("a store has no {}", width.suffix()),
        });
    }
    let sw = u64::from(width.bytes() == 2);
    let se = u64::from(width.signed());
    match addr {
        SubAddr::Dag {
            pm,
            i_reg,
            m_reg,
            post_modify,
        } => {
            let word = encode_type3(
                &UregDagMoveArgs {
                    pm,
                    write,
                    ureg,
                    i_reg,
                    m_reg,
                    cond,
                    post_modify,
                    lw: sw == 1,
                },
                &None,
            )?;
            Ok(word | (0b11 << 20) | (se << 16))
        }
        SubAddr::Imm {
            pm,
            i_reg,
            offset,
            post_modify,
        } => {
            let access = MemAccess {
                pm,
                write,
                i_reg,
                post_modify,
            };
            let word = encode_type4(None, access, ureg, offset, cond)?;
            Ok(word | (0b11 << 20) | (sw << 18) | (se << 16))
        }
        SubAddr::Abs { addr } => {
            check_reg4("dreg", ureg)?;
            if cond != 31 {
                return Err(EncodeError {
                    msg: "an absolute byte or short-word access has no condition".into(),
                });
            }
            Ok((0x1Au64 << 40)
                | (u64::from(write) << 40)
                | (sw << 38)
                | (se << 36)
                | ((ureg as u64) << 32)
                | addr as u64)
        }
    }
}

// ---------------------------------------------------------------------------
// Types 3d and 14d with (EX), an exclusive access (Programming Reference,
// Figures 14-9 and 16-2 and their encode tables):
//   r0=dm(i0,m0)(ex)       503e00360000    r0=dm(i0,m0)(lw,ex)  503e40360000
//   r0=dm(i0,m0)(bw,ex)    503e00340000    dm(0x200)=r0(ex)     1ba000000200
//   r0=dm(0x200)(swse,ex)  1ad000000200
// Type 3d: bits 22:19 0110, ex in bit 18, w (a normal or long word) in
// bit 17, x (SE) in bit 16, l (LW, or SW when w is clear) in bit 30.
// Type 14d: 0001101 in bits 47:41, d in 40, ex in 39, l in 38, w in 37,
// x in 36.  w with ex clear is in neither table (Types 3a and 14a carry
// that access), nor is x with w.
// ---------------------------------------------------------------------------

fn encode_exclusive(width: ExWidth, write: bool, ureg: Ureg, addr: SubAddr, cond: u8) -> Result<u64, EncodeError> {
    let (w, l, x) = match width {
        ExWidth::Nw => (1, 0, 0),
        ExWidth::Lw => (1, 1, 0),
        ExWidth::Sub(sub) => {
            if write && sub.signed() {
                return Err(EncodeError {
                    msg: format!("a store has no {}", width.suffix()),
                });
            }
            (0, u64::from(sub.bytes() == 2), u64::from(sub.signed()))
        }
    };
    match addr {
        SubAddr::Dag {
            pm,
            i_reg,
            m_reg,
            post_modify,
        } => {
            let word = encode_type3(
                &UregDagMoveArgs {
                    pm,
                    write,
                    ureg,
                    i_reg,
                    m_reg,
                    cond,
                    post_modify,
                    lw: l == 1,
                },
                &None,
            )?;
            Ok(word | (0b11 << 20) | (1 << 18) | (w << 17) | (x << 16))
        }
        SubAddr::Abs { addr } => {
            check_reg4("dreg", ureg)?;
            if cond != 31 {
                return Err(EncodeError {
                    msg: "an absolute exclusive access has no condition".into(),
                });
            }
            Ok((0x1Au64 << 40)
                | (u64::from(write) << 40)
                | (1 << 39)
                | (l << 38)
                | (w << 37)
                | (x << 36)
                | ((ureg as u64) << 32)
                | addr as u64)
        }
        SubAddr::Imm { .. } => Err(EncodeError {
            msg: format!("an access at an immediate offset has no {} (Type 4d has no ex bit)", width.suffix()),
        }),
    }
}

// ---------------------------------------------------------------------------
// Pack 48-bit word into [u8; 6] little-endian
// ---------------------------------------------------------------------------

/// Pack a 48-bit instruction word into 6 bytes in big-endian order.
///
/// SHARC+ instructions are always stored in big-endian byte order within
/// ELF sections, regardless of the ELF's EI_DATA field.  Byte 0 is the
/// MSB (bits 47:40), byte 5 is the LSB (bits 7:0).
fn pack_be(word: u64) -> [u8; 6] {
    [
        ((word >> 40) & 0xFF) as u8,
        ((word >> 32) & 0xFF) as u8,
        ((word >> 24) & 0xFF) as u8,
        ((word >> 16) & 0xFF) as u8,
        ((word >> 8) & 0xFF) as u8,
        (word & 0xFF) as u8,
    ]
}

// ---------------------------------------------------------------------------
// Compute field encoder (23 bits)
// ---------------------------------------------------------------------------

pub(crate) fn encode_compute(op: &ComputeOp) -> Result<u32, EncodeError> {
    match *op {
        ComputeOp::Alu(ref alu) => encode_alu(alu),
        ComputeOp::Falu(ref falu) => encode_falu(falu),
        ComputeOp::Mul(ref mul) => encode_mul(mul),
        ComputeOp::Shift(ref shift) => encode_shift(shift),
        ComputeOp::Multi(ref multi) => encode_multi(multi),
        ComputeOp::Dfalu(ref d) => {
            let (opcode, rn, rx, ry) = d.fields();
            check_pairs(d.pairs(), rn, rx, ry)?;
            Ok(compute_field(0, opcode, rn, rx, ry))
        }
        ComputeOp::Dmul(ref d) => {
            let (opcode, rn, rx, ry) = d.fields();
            check_pairs(d.pairs(), rn, rx, ry)?;
            Ok(compute_field(1, opcode, rn, rx, ry))
        }
    }
}

/// Every field in range, and the ones that name a pair even.
fn check_pairs((pn, px, py): (bool, bool, bool), rn: Ureg, rx: Ureg, ry: Ureg) -> Result<(), EncodeError> {
    for (pair, r) in [(pn, rn), (px, rx), (py, ry)] {
        check_reg4("64-bit compute", r)?;
        if pair && !is_pair(r) {
            return Err(EncodeError {
                msg: format!("F{}:{r} is not a register pair: a pair is Fn+1:n, n even", r + 1),
            });
        }
    }
    Ok(())
}

fn encode_compute_opt(op: &Option<ComputeOp>) -> Result<u32, EncodeError> {
    match op {
        Some(ref c) => encode_compute(c),
        None => Ok(0),
    }
}

/// Build compute field: multi=0, cu, opcode, rn, rx, ry.
fn compute_field(cu: u32, opcode: u8, rn: Ureg, rx: Ureg, ry: Ureg) -> u32 {
    // bit22 = 0 (single function)
    // bits[21:20] = cu
    // bits[19:12] = opcode
    // bits[11:8] = rn
    // bits[7:4] = rx
    // bits[3:0] = ry
    (cu & 3) << 20
        | (opcode as u32) << 12
        | ((rn as u32) & 0xF) << 8
        | ((rx as u32) & 0xF) << 4
        | ((ry as u32) & 0xF)
}

fn check_reg4(name: &str, val: Ureg) -> Result<(), EncodeError> {
    if val > 15 {
        return Err(EncodeError {
            msg: format!("{name} register index {val} out of range (0-15)"),
        });
    }
    Ok(())
}

fn encode_alu(op: &AluOp) -> Result<u32, EncodeError> {
    // A one-operand operation names Rx in its unused Ry field: the core
    // waits for the register Ry names (xtest/simcal_mb.py set 82).
    let (opcode, rn, rx, ry): (u8, Ureg, Ureg, Ureg) = match *op {
        AluOp::Add { rn, rx, ry } => (0x01, rn, rx, ry),
        AluOp::Sub { rn, rx, ry } => (0x02, rn, rx, ry),
        AluOp::AddCi { rn, rx, ry } => (0x05, rn, rx, ry),
        AluOp::SubCi { rn, rx, ry } => (0x06, rn, rx, ry),
        AluOp::Avg { rn, rx, ry } => (0x09, rn, rx, ry),
        AluOp::Comp { rx, ry } => (0x0A, 0, rx, ry),
        AluOp::CompU { rx, ry } => (0x0B, 0, rx, ry),
        AluOp::Pass { rn, rx } => (0x21, rn, rx, rx),
        AluOp::Neg { rn, rx } => (0x22, rn, rx, rx),
        AluOp::PassCi { rn, rx } => (0x25, rn, rx, rx),
        AluOp::PassCiMinus1 { rn, rx } => (0x26, rn, rx, rx),
        AluOp::Inc { rn, rx } => (0x29, rn, rx, rx),
        AluOp::Dec { rn, rx } => (0x2A, rn, rx, rx),
        AluOp::Abs { rn, rx } => (0x30, rn, rx, rx),
        AluOp::And { rn, rx, ry } => (0x40, rn, rx, ry),
        AluOp::Or { rn, rx, ry } => (0x41, rn, rx, ry),
        AluOp::Xor { rn, rx, ry } => (0x42, rn, rx, ry),
        AluOp::Not { rn, rx } => (0x43, rn, rx, rx),
        AluOp::Min { rn, rx, ry } => (0x61, rn, rx, ry),
        AluOp::Max { rn, rx, ry } => (0x62, rn, rx, ry),
        AluOp::Clip { rn, rx, ry } => (0x63, rn, rx, ry),
    };
    check_reg4("ALU rn", rn)?;
    check_reg4("ALU rx", rx)?;
    check_reg4("ALU ry", ry)?;
    // CU = 0 for ALU
    Ok(compute_field(0, opcode, rn, rx, ry))
}

fn encode_falu(op: &FaluOp) -> Result<u32, EncodeError> {
    // A one-operand operation names Rx in its unused Ry field: the core
    // waits for the register Ry names (xtest/simcal_mb.py set 82).
    let (opcode, rn, rx, ry): (u8, Ureg, Ureg, Ureg) = match *op {
        FaluOp::Add { rn, rx, ry } => (0x81, rn, rx, ry),
        FaluOp::Sub { rn, rx, ry } => (0x82, rn, rx, ry),
        FaluOp::Avg { rn, rx, ry } => (0x89, rn, rx, ry),
        FaluOp::Comp { rx, ry } => (0x8A, 0, rx, ry),
        FaluOp::AbsAdd { rn, rx, ry } => (0x91, rn, rx, ry),
        FaluOp::AbsSub { rn, rx, ry } => (0x92, rn, rx, ry),
        FaluOp::Pass { rn, rx } => (0xA1, rn, rx, rx),
        FaluOp::Neg { rn, rx } => (0xA2, rn, rx, rx),
        FaluOp::Rnd { rn, rx } => (0xA5, rn, rx, rx),
        FaluOp::Mant { rn, rx } => (0xAD, rn, rx, rx),
        FaluOp::Abs { rn, rx } => (0xB0, rn, rx, rx),
        FaluOp::Scalb { rn, rx, ry } => (0xBD, rn, rx, ry),
        FaluOp::Logb { rn, rx } => (0xC1, rn, rx, rx),
        FaluOp::Recips { rn, rx } => (0xC4, rn, rx, rx),
        FaluOp::Rsqrts { rn, rx } => (0xC5, rn, rx, rx),
        FaluOp::Fix { rn, rx } => (0xC9, rn, rx, rx),
        FaluOp::Float { rn, rx } => (0xCA, rn, rx, rx),
        FaluOp::Trunc { rn, rx } => (0xCD, rn, rx, rx),
        FaluOp::FixBy { rn, rx, ry } => (0xD9, rn, rx, ry),
        FaluOp::FloatBy { rn, rx, ry } => (0xDA, rn, rx, ry),
        FaluOp::TruncBy { rn, rx, ry } => (0xDD, rn, rx, ry),
        FaluOp::Copysign { rn, rx, ry } => (0xE0, rn, rx, ry),
        FaluOp::Min { rn, rx, ry } => (0xE1, rn, rx, ry),
        FaluOp::Max { rn, rx, ry } => (0xE2, rn, rx, ry),
        FaluOp::Clip { rn, rx, ry } => (0xE3, rn, rx, ry),
    };
    check_reg4("FALU rn", rn)?;
    check_reg4("FALU rx", rx)?;
    check_reg4("FALU ry", ry)?;
    // CU = 0 for ALU (float uses opcode bit 7 to distinguish)
    Ok(compute_field(0, opcode, rn, rx, ry))
}

fn encode_mul(op: &MulOp) -> Result<u32, EncodeError> {
    // MR register reads and writes use a dedicated "MR transfer"
    // sub-encoding inside the 23-bit compute field, distinct from the
    // standard MULOP table. Per the SHARC instruction set reference
    // ("Computations Reference", `Rn = MRxF/B` / `MRxF/B = Rn`), the
    // compute field is laid out as:
    //
    //   bits[22:17] = 0b100000 (fixed transfer marker, sets bit 22)
    //   bit[16]     = T (0 = read MR -> Rn, 1 = write Rn -> MR)
    //   bits[15:12] = Ai (MR register selector)
    //   bits[11:8]  = Rk (data register)
    //   bits[7:0]   = 0
    //
    //   Ai: 0=MR0F, 1=MR1F, 2=MR2F, 4=MR0B, 5=MR1B, 6=MR2B
    //
    // The previous encoder put these ops in the MUL slot (cu=1) with
    // the Ai value as the 8-bit MULOP opcode, which on real silicon
    // decodes as a multiplier op (e.g. `Rn = MR1F` ran as a `MUL`
    // table entry that did not transfer the accumulator and returned
    // a wrong dreg value, breaking 64-bit multiply chains in the
    // libsel `atoll` lowering and any other callee that reads MRxF
    // after `MRF = Rx*Ry (SSI)`).
    if let Some(field) = encode_mr_transfer(op)? {
        return Ok(field);
    }
    // MULOP opcode at bits[19:12] when CU = 01.
    let Some((opcode, rn, rx, ry)) = op.opcode() else {
        return Err(EncodeError {
            msg: "a multiply-accumulate into MRF or MRB reads the same register, and only a fractional product rounds".to_string(),
        });
    };
    check_reg4("MUL rn", rn)?;
    check_reg4("MUL rx", rx)?;
    check_reg4("MUL ry", ry)?;
    // CU = 1 for MUL
    Ok(compute_field(1, opcode, rn, rx, ry))
}

/// Encode the MR-transfer sub-form of a `Mul` op into the 23-bit
/// compute field. Returns `Ok(Some(field))` for the read/write MR
/// variants and `Ok(None)` for everything else, leaving the regular
/// MULOP path to handle non-transfer multiplier ops.
///
/// Layout (per the SHARC ISR, "Computations Reference"):
/// `bits[22:17]=0b100000  bit[16]=T  bits[15:12]=Ai  bits[11:8]=Rk`,
/// where `T=0` means `Rn = MRxF/B` and `T=1` means `MRxF/B = Rn`, and
/// `Ai` selects the MR register (0=MR0F, 1=MR1F, 2=MR2F, 4=MR0B,
/// 5=MR1B, 6=MR2B).
fn encode_mr_transfer(op: &MulOp) -> Result<Option<u32>, EncodeError> {
    let (t, ai, rk): (u32, u32, Ureg) = match *op {
        MulOp::ReadMr0f { rn } => (0, 0, rn),
        MulOp::ReadMr1f { rn } => (0, 1, rn),
        MulOp::ReadMr2f { rn } => (0, 2, rn),
        MulOp::ReadMr0b { rn } => (0, 4, rn),
        MulOp::ReadMr1b { rn } => (0, 5, rn),
        MulOp::ReadMr2b { rn } => (0, 6, rn),
        MulOp::WriteMr0f { rn } => (1, 0, rn),
        MulOp::WriteMr1f { rn } => (1, 1, rn),
        MulOp::WriteMr2f { rn } => (1, 2, rn),
        MulOp::WriteMr0b { rn } => (1, 4, rn),
        MulOp::WriteMr1b { rn } => (1, 5, rn),
        MulOp::WriteMr2b { rn } => (1, 6, rn),
        _ => return Ok(None),
    };
    check_reg4("MR transfer rk", rk)?;
    let field = (1u32 << 22) | (t << 16) | ((ai & 0xF) << 12) | (((rk as u32) & 0xF) << 8);
    Ok(Some(field))
}

fn encode_shift(op: &ShiftOp) -> Result<u32, EncodeError> {
    // SHIFTOP opcode at bits[19:12] when CU = 10. Only the
    // register-count form lives here; the immediate-count
    // (shiftimm) form is encoded by `encode_type6b` and sits in
    // a separate 6-bit sub-opcode space.
    let (opcode, rn, rx, ry): (u8, Ureg, Ureg, Ureg) = match *op {
        ShiftOp::Lshift { rn, rx, ry } => (0x00, rn, rx, ry),
        ShiftOp::Ashift { rn, rx, ry } => (0x04, rn, rx, ry),
        ShiftOp::Rot { rn, rx, ry } => (0x08, rn, rx, ry),
        ShiftOp::OrLshift { rn, rx, ry } => (0x20, rn, rx, ry),
        ShiftOp::OrAshift { rn, rx, ry } => (0x24, rn, rx, ry),
        ShiftOp::Fext { rn, rx, ry } => (0x40, rn, rx, ry),
        ShiftOp::Fdep { rn, rx, ry } => (0x44, rn, rx, ry),
        ShiftOp::FextSe { rn, rx, ry } => (0x48, rn, rx, ry),
        ShiftOp::OrFdep { rn, rx, ry } => (0x64, rn, rx, ry),
        ShiftOp::OrFdepSe { rn, rx, ry } => (0x6C, rn, rx, ry),
        ShiftOp::FdepSe { rn, rx, ry } => (0x4C, rn, rx, ry),
        ShiftOp::Exp { rn, rx } => (0x80, rn, rx, 0),
        ShiftOp::ExpEx { rn, rx } => (0x84, rn, rx, 0),
        ShiftOp::Leftz { rn, rx } => (0x88, rn, rx, 0),
        ShiftOp::Lefto { rn, rx } => (0x8C, rn, rx, 0),
        ShiftOp::Fpack { rn, rx } => (0x90, rn, rx, 0),
        ShiftOp::Funpack { rn, rx } => (0x94, rn, rx, 0),
        ShiftOp::Bset { rn, rx, ry } => (0xC0, rn, rx, ry),
        ShiftOp::Bclr { rn, rx, ry } => (0xC4, rn, rx, ry),
        ShiftOp::Btgl { rn, rx, ry } => (0xC8, rn, rx, ry),
        ShiftOp::Btst { rx, ry } => (0xCC, 0, rx, ry),
        ShiftOp::Bitdep { rx, ry } => (0x74, 0, rx, ry),
        ShiftOp::Bitext { rn, rx, nu } => (if nu { 0x58 } else { 0x50 }, rn, 0, rx),
        ShiftOp::BffwrpRead { rn } => (0x70, rn, 0, 0),
        ShiftOp::BffwrpWrite { rx } => (0x7C, 0, 0, rx),
    };
    check_reg4("SHIFT rn", rn)?;
    check_reg4("SHIFT rx", rx)?;
    check_reg4("SHIFT ry", ry)?;
    // CU = 2 for SHIFT
    Ok(compute_field(2, opcode, rn, rx, ry))
}

// ---------------------------------------------------------------------------
// Multifunction compute encoder (bit 22 = 1)
// ---------------------------------------------------------------------------

fn encode_multi(op: &MultiOp) -> Result<u32, EncodeError> {
    op.check()?;
    match *op {
        MultiOp::MulAlu {
            fp,
            mul_sel,
            alu_sel,
            rm,
            ra,
            rxm,
            rym,
            rxa,
            rya,
        } => {
            // Compute field layout (23 bits):
            //   bit[22]    = 1 (multifunction)
            //   bits[21:16] = mf_op
            //   bits[15:0]  = register fields
            // Fixed point: mf_op = (mul_sel + 1) << 2 | alu_sel, so the
            // plain `Rm = Rxm * Rym (SSFR)` is 0b000100.  Float: 0b011_aaa.
            // Numbering the fixed multiplies from zero shifted each onto
            // the next.
            let mf_op = if fp {
                0b011_000u32 | (alu_sel as u32 & 7)
            } else {
                ((mul_sel as u32 + 1) << 2) | (alu_sel as u32 & 3)
            };
            let field = (1u32 << 22)
                | (mf_op << 16)
                | ((rm as u32 & 0xF) << 12)
                | ((ra as u32 & 0xF) << 8)
                | ((rxm as u32 & 3) << 6)
                | ((rym as u32 & 3) << 4)
                | ((rxa as u32 & 3) << 2)
                | (rya as u32 & 3);
            Ok(field)
        }
        MultiOp::MulDualAddSub {
            fp,
            rm,
            ra,
            rs,
            rxm,
            rym,
            rxa,
            rya,
        } => {
            // bits[22] = 1, bit[21] = 1 (dual add/sub), bit[20] = fp
            // bits[19:16] = Rs, bits[15:12] = Rm, bits[11:8] = Ra
            // bits[7:6] = Rxm, [5:4] = Rym, [3:2] = Rxa, [1:0] = Rya
            let fp_bit = if fp { 1u32 } else { 0u32 };
            let field = (1u32 << 22)
                | (1u32 << 21)
                | (fp_bit << 20)
                | ((rs as u32 & 0xF) << 16)
                | ((rm as u32 & 0xF) << 12)
                | ((ra as u32 & 0xF) << 8)
                | ((rxm as u32 & 3) << 6)
                | ((rym as u32 & 3) << 4)
                | ((rxa as u32 & 3) << 2)
                | (rya as u32 & 3);
            Ok(field)
        }
        MultiOp::DMulAddSub { sub, rm, ra, rxm, rym, rxa, rya } => {
            let mf_op = if sub { 0b001011u32 } else { 0b000111 };
            Ok((1u32 << 22)
                | (mf_op << 16)
                | ((rm as u32 & 0xF) << 12)
                | ((ra as u32 & 0xF) << 8)
                | ((rxm as u32 & 3) << 6)
                | ((rym as u32 & 3) << 4)
                | ((rxa as u32 & 3) << 2)
                | (rya as u32 & 3))
        }
        MultiOp::DualAddSub { fp, ra, rs, rx, ry } => {
            // Single function, ALU unit: bits[19:16] = 0111 fixed, 1111
            // float; bits[15:12] = Rs, [11:8] = Ra, [7:4] = Rx, [3:0] = Ry.
            let op = if fp { 0xFu32 } else { 0x7u32 };
            Ok((op << 16)
                | ((rs as u32 & 0xF) << 12)
                | ((ra as u32 & 0xF) << 8)
                | ((rx as u32 & 0xF) << 4)
                | (ry as u32 & 0xF))
        }
    }
}

// ---------------------------------------------------------------------------
// Type 17: ureg = imm32
// Disasm: decode_group0 -> sub=0b01111 -> decode_type17
// bits[47:40] = 000_01111 = 0x0F
// bits[39:32] = ureg
// bits[31:0] = imm32
// ---------------------------------------------------------------------------

fn encode_type17(ureg: Ureg, value: u32) -> Result<u64, EncodeError> {
    let word = (0x0Fu64 << 40) | ((ureg as u64) << 32) | (value as u64);
    Ok(word)
}

// ---------------------------------------------------------------------------
// Type 11a: RTS / RTI
// bits[47:40] = 000_01010 = 0x0A
// bit[39] = J: 0=RTS, 1=RTI
// bits[37:33] = cond (31 = unconditional)
// bits[22:0] = compute
// ---------------------------------------------------------------------------

fn encode_type11a(
    interrupt: bool,
    cond: u8,
    delayed: bool,
    lr: bool,
    els: bool,
    compute: Option<ComputeOp>,
) -> Result<u64, EncodeError> {
    // RTS is 000_01010 and RTI 000_01011; (DB) is bit 26, ELSE bit 25
    // and (LR) bit 24 (Figure 15-5).
    if els && compute.is_none() {
        return Err(EncodeError {
            msg: "an ELSE needs a compute after it".into(),
        });
    }
    // The RETURN Encode Table has RTI and RTI (DB) only.
    if interrupt && lr {
        return Err(EncodeError {
            msg: "RTI takes no (LR)".into(),
        });
    }
    let comp = encode_compute_opt(&compute)?;
    let x = if interrupt { 1u64 } else { 0u64 };
    let j = if delayed { 1u64 } else { 0u64 };
    let lr_bit = if lr { 1u64 } else { 0u64 };
    let word = ((0x0Au64 | x) << 40)
        | ((cond as u64 & 0x1F) << 33)
        | (j << 26)
        | (u64::from(els) << 25)
        | (lr_bit << 24)
        | (comp as u64);
    Ok(word)
}

// ---------------------------------------------------------------------------
// Type 2: IF COND Compute
// bits[47:40] = 000_00001 = 0x01
// bits[37:33] = cond (31 = TRUE = unconditional)
// bits[22:0] = compute
// ---------------------------------------------------------------------------

fn encode_type2(cond: u8, compute: ComputeOp) -> Result<u64, EncodeError> {
    let comp = encode_compute(&compute)?;
    let word = (0x01u64 << 40) | ((cond as u64 & 0x1F) << 33) | (comp as u64);
    Ok(word)
}

// ---------------------------------------------------------------------------
// Type 8a/8b: Direct Jump/Call
// Type 8a (absolute): bits[47:40] = 000_00110 = 0x06
//   bit[39] = J: 0=JUMP, 1=CALL
//   bits[38:34] = cond
//   bits[23:0] = addr24
// Type 8b (PC-relative): bits[47:40] = 000_00111 = 0x07
//   bit[39] = J: 0=JUMP, 1=CALL
//   bits[38:34] = cond
//   bits[23:0] = offset24 (signed)
// ---------------------------------------------------------------------------

/// Type 8a/8b: bit 39 CALL, bit 38 (LA), bits[37:33] cond, bit 26
/// (DB), bit 24 (CI), then the address.
/// Type 8a's JUMP Encode Table and the JUMPCLAUSE tables of Types 9a
/// and 9b: a jump takes (LA) or (CI), not both, and a call neither.
fn branch_mods(call: bool, la: bool, ci: bool) -> Result<(), EncodeError> {
    if call && (la || ci) {
        return Err(EncodeError {
            msg: "a CALL takes no (LA) or (CI)".into(),
        });
    }
    if la && ci {
        return Err(EncodeError {
            msg: "a jump takes (LA) or (CI), not both".into(),
        });
    }
    Ok(())
}

fn encode_branch(
    call: bool,
    cond: u8,
    target: BranchTarget,
    delayed: bool,
    la: bool,
    ci: bool,
) -> Result<u64, EncodeError> {
    branch_mods(call, la, ci)?;
    let j = if call { 1u64 } else { 0u64 };
    let db = if delayed { 1u64 << 26 } else { 0 };
    let cond_bits = ((cond as u64 & 0x1F) << 33) | ((la as u64) << 38) | ((ci as u64) << 24);
    match target {
        BranchTarget::Absolute(addr) => {
            if addr > 0xFFFFFF {
                return Err(EncodeError {
                    msg: format!("absolute address 0x{addr:X} exceeds 24 bits"),
                });
            }
            let word = (0x06u64 << 40) | (j << 39) | cond_bits | db | (addr as u64);
            Ok(word)
        }
        BranchTarget::PcRelative(offset) => {
            if !(-(1 << 23)..1 << 23).contains(&offset) {
                return Err(EncodeError {
                    msg: format!("PC-relative offset {offset} does not fit 24 bits"),
                });
            }
            // Encode as 24-bit signed
            let offset24 = (offset as u32) & 0xFFFFFF;
            let word = (0x07u64 << 40) | (j << 39) | cond_bits | db | (offset24 as u64);
            Ok(word)
        }
    }
}

// ---------------------------------------------------------------------------
// Type 11: PC-relative Jump|Call with ELSE compute
// bits[47:40] = 0x09
// bit[39]     = J (0=JUMP, 1=CALL)
// bits[37:33] = condition
// bits[32:27] = 6-bit signed PC-relative offset
// bit[26]     = DB (delayed branch)
// bit[25]     = ELSE (compute runs when the condition is false)
// bits[22:0]  = compute
// ---------------------------------------------------------------------------

fn encode_type11(
    call: bool,
    cond: u8,
    offset: i8,
    delayed: bool,
    la: bool,
    ci: bool,
    compute: &CondCompute,
) -> Result<u64, EncodeError> {
    branch_mods(call, la, ci)?;
    // The offset field is 6 bits signed.  Type 10 reaches 24 bits, so a
    // branch that needs the range cannot carry a compute at all; say so
    // rather than truncating to a target the programmer did not write.
    if !(-32..=31).contains(&offset) {
        return Err(EncodeError {
            msg: format!(
                "PC-relative offset {offset} does not fit the 6 bits a branch \
                 with an ELSE compute has for it (-32..31)"
            ),
        });
    }
    let j = if call { 1u64 } else { 0u64 };
    let db = if delayed { 1u64 << 26 } else { 0 };
    let cond_bits = (cond as u64 & 0x1F) << 33;
    let off_bits = ((offset as u64) & 0x3F) << 27;
    let els = if compute.els { 1u64 << 25 } else { 0 };
    let comp = encode_compute(&compute.op)? as u64;
    // Figure 15-2: a (LA) in bit 38, ci (CI) in bit 24.
    let mods = (u64::from(la) << 38) | (u64::from(ci) << 24);
    Ok((0x09u64 << 40) | (j << 39) | cond_bits | off_bits | db | mods | els | comp)
}

// ---------------------------------------------------------------------------
// Type 9a: Indirect Jump|Call through PM register pair
// bits[47:40] = 0x08
// bit[39]     = J (0=JUMP, 1=CALL)
// bits[37:33] = condition
// bits[32:30] = PM I-register (I8-I15 -> 0-7)
// bits[29:27] = PM M-register (M8-M15 -> 0-7)
// bit[26]     = DB (delayed branch)
// bit[25]     = ELSE (compute runs when the condition is false)
// bits[22:0]  = compute
//
// The I register and DB used to sit at bits[26:24] and bit[32], which
// put the I field where DB belongs and lost the top bit of I entirely; the
// disassembler read them back from the same wrong places, so the two
// agreed with each other and nothing noticed.  Only the VISA-compressed
// form of this instruction executes in practice -- it is built from the
// instruction's fields rather than from this word -- which is why a
// corpus that returns through `JUMP (M14,I12) (DB)` still passed.
// ---------------------------------------------------------------------------

fn encode_type9a(
    call: bool,
    cond: u8,
    pm_i: u8,
    pm_m: u8,
    delayed: bool,
    la: bool,
    ci: bool,
    compute: &Option<CondCompute>,
) -> Result<u64, EncodeError> {
    let j = if call { 1u64 } else { 0u64 };
    let db = if delayed { 1u64 << 26 } else { 0 };
    // bit 38 (LA) and bit 24 (CI), as for Type 8.
    let cond_bits = ((cond as u64 & 0x1F) << 33) | ((la as u64) << 38) | ((ci as u64) << 24);
    let pmi_bits = ((pm_i & 0x07) as u64) << 30;
    let pmm_bits = ((pm_m & 0x07) as u64) << 27;
    let else_bit = if compute.is_some_and(|c| c.els) { 1u64 << 25 } else { 0 };
    let comp = match compute {
        Some(c) => encode_compute(&c.op)? as u64,
        None => 0,
    };
    Ok((0x08u64 << 40) | (j << 39) | cond_bits | pmi_bits | pmm_bits | db | else_bit | comp)
}

// ---------------------------------------------------------------------------
// Type 10a (Figure 15-4)
// bits[47:46] = 11
// bit[45]     = rel (0: JUMP (Md,Ic), 1: JUMP (PC,n))
// bit[44]     = d (0: dreg = DM, 1: DM = dreg)
// bits[43:41] = dmi, bits[40:38] = dmm (DAG1)
// bits[37:33] = cond
// bits[32:30] = pmi, bits[29:27] = pmm (DAG2); with rel, the offset
// bits[26:23] = dreg
// bits[22:0]  = compute
// ---------------------------------------------------------------------------

fn encode_type10a(
    cond: u8,
    target: JumpVia,
    compute: &Option<ComputeOp>,
    dm: DagAccess,
) -> Result<u64, EncodeError> {
    let (rel, jump) = match target {
        JumpVia::Dag { pm_i, pm_m } => {
            if pm_i > 7 || pm_m > 7 {
                return Err(EncodeError {
                    msg: format!("Type 10a's jump is through I8-I15 and M8-M15 (index {pm_i}, {pm_m})"),
                });
            }
            (0u64, ((pm_i as u64) << 30) | ((pm_m as u64) << 27))
        }
        JumpVia::PcRelative(off) => {
            if !(-32..=31).contains(&off) {
                return Err(EncodeError {
                    msg: format!(
                        "PC-relative offset {off} does not fit the 6 bits a jump \
                         with an ELSE access has for it (-32..31)"
                    ),
                });
            }
            (1u64, ((off as u64) & 0x3F) << 27)
        }
    };
    if dm.i_reg > 7 || dm.m_reg > 7 || dm.dreg > 15 {
        return Err(EncodeError {
            msg: "Type 10a's access is DM(I0-I7, M0-M7) with R0-R15".into(),
        });
    }
    let comp = match compute {
        Some(c) => encode_compute(c)? as u64,
        None => 0,
    };
    Ok((0b11u64 << 46)
        | (rel << 45)
        | ((dm.write as u64) << 44)
        | ((dm.i_reg as u64) << 41)
        | ((dm.m_reg as u64) << 38)
        | ((cond as u64 & 0x1F) << 33)
        | jump
        | ((dm.dreg as u64) << 23)
        | comp)
}

// ---------------------------------------------------------------------------
// Type 4: Compute, dreg<->DM/PM, immediate offset
// bits[47:45] = 011, bit[44] = 0
// bit[43] = G (0=DM, 1=PM)
// bit[42] = D (0=read, 1=write)
// bits[41:38] = dreg
// bits[37:32] = data6 (signed immediate)
// bits[31:27] = cond (31 = TRUE)
// bits[26:24] = i_field (I register within DAG)
// bit[23] = 0 (reserved/unused)
// bits[22:0] = compute
// ---------------------------------------------------------------------------
// Type 3: Compute, ureg<->DM with DAG register modify
//
// Bit layout (from disasm.rs decode_type3):
//   bits[47:45] = 010
//   bit[44]     = DAG select (1 = (I,M) order, 0 = (M,I) order)
//   bits[43:41] = i_addr (I register index, 0-7)
//   bit[40]     = (don't-care for encoding, typically 0)
//   bits[39:38] = m_offset (M register = m_offset + 4, so M4-M7)
//   bits[37:33] = cond (31 = TRUE = unconditional)
//   bit[31]     = d (direction: 0=read, 1=write)
//   bit[30]     = L (a long-word access)
//   bits[29:23] = ureg code (7 bits)
//   bits[22:0]  = compute
// ---------------------------------------------------------------------------

struct UregDagMoveArgs {
    pm: bool,
    write: bool,
    ureg: Ureg,
    i_reg: u8,
    m_reg: u8,
    cond: u8,
    post_modify: bool,
    lw: bool,
}

fn encode_type3(a: &UregDagMoveArgs, compute: &Option<ComputeOp>) -> Result<u64, EncodeError> {
    if a.i_reg > 7 {
        return Err(EncodeError {
            msg: format!("Type 3 I register index {} out of range (0-7)", a.i_reg),
        });
    }
    if a.m_reg > 7 {
        return Err(EncodeError {
            msg: format!("Type 3 M register {} out of range (0-7)", a.m_reg),
        });
    }
    // A store, and a post-modify load, take a universal register from
    // outside the addressing DAG (UREGXDAG1/2 in the Type 3a ACCESS
    // table); the rest are refused.
    if a.write || a.post_modify {
        refuse_same_dag("Type 3", a.pm, a.ureg)?;
    }
    let comp = encode_compute_opt(compute)?;
    let d = if a.write { 1u64 } else { 0 };
    let g = if a.pm { 1u64 } else { 0 };
    let m_field = a.m_reg as u64 & 0x7;

    // bit44: 0=DM(M,I) pre-modify, 1=DM(I,M) post-modify.
    // bit32: 0=DM (DAG1), 1=PM (DAG2).
    let im = if a.post_modify { 1u64 } else { 0 };
    let word = (0b010u64 << 45)
        | (im << 44)
        | ((a.i_reg as u64 & 0x7) << 41)
        | (m_field << 38)
        | ((a.cond as u64 & 0x1F) << 33)
        | (g << 32)
        | (d << 31)
        | (u64::from(a.lw) << 30)
        | ((a.ureg as u64 & 0x7F) << 23)
        | (comp as u64);
    Ok(word)
}

/// The DAG a universal register belongs to: 1 or 2 for the I, M, L and B
/// registers, `None` for everything else.
fn ureg_dag(ureg: Ureg) -> Option<u8> {
    match (ureg >> 4) & 0xF {
        1..=4 if ureg <= 0x4F => Some(if ureg & 0x8 == 0 { 1 } else { 2 }),
        _ => None,
    }
}

/// Refuse a transfer whose universal register sits in the DAG doing the
/// addressing: "the Ureg may not be from the same DAG (that is, DAG1 or
/// DAG2) as Ia/Mb or Ic/Md" (Programming Reference, Types 3 and 15).
fn refuse_same_dag(kind: &str, pm: bool, ureg: Ureg) -> Result<(), EncodeError> {
    let dag = if pm { 2 } else { 1 };
    if ureg_dag(ureg) == Some(dag) {
        return Err(EncodeError {
            msg: format!(
                "{kind}: a DAG{dag} register cannot be moved through a DAG{dag} {} access",
                if pm { "PM" } else { "DM" }
            ),
        });
    }
    Ok(())
}

// ---------------------------------------------------------------------------

fn encode_type4(
    compute: Option<ComputeOp>,
    access: MemAccess,
    dreg: Ureg,
    offset: i8,
    cond: u8,
) -> Result<u64, EncodeError> {
    check_reg4("dreg", dreg)?;
    if access.i_reg > 7 {
        return Err(EncodeError {
            msg: format!("I register index {} out of range (0-7)", access.i_reg),
        });
    }
    // 6-bit signed range: -32..31
    if !(-32..=31).contains(&offset) {
        return Err(EncodeError {
            msg: format!("immediate offset {offset} out of 6-bit signed range (-32..31)"),
        });
    }
    let comp = encode_compute_opt(&compute)?;
    let data6 = (offset as u8 as u32) & 0x3F; // mask to 6 bits
    let g = if access.pm { 1u64 } else { 0u64 };
    let d = if access.write { 1u64 } else { 0u64 };

    // Type 4a bit layout (Programming Reference, Figure 14-10):
    //   bits[47:45] = 011
    //   bit[44]     = 0 (distinguishes Type 4 from Type 5)
    //   bits[43:41] = i_addr (I register index, 0-7)
    //   bit[40]     = g (0=DM, 1=PM)
    //   bit[39]     = d (direction: 0=read, 1=write)
    //   bit[38]     = u (1: post-modify, I updated; 0: pre-modify)
    //   bits[37:33] = cond (31 = TRUE)
    //   bits[32:27] = data6 (6-bit signed offset)
    //   bits[26:23] = dm_dreg (data register index)
    //   bits[22:0]  = compute
    let word = (0b011u64 << 45)
        // bit44 = 0 (type 4)
        | ((access.i_reg as u64 & 0x7) << 41)  // bits[43:41]
        | (g << 40)                              // bit[40]
        | (d << 39)                              // bit[39]
        | (u64::from(access.post_modify) << 38)  // bit[38]
        | ((cond as u64 & 0x1F) << 33)           // bits[37:33]
        | ((data6 as u64) << 27)                 // bits[32:27]
        | ((dreg as u64 & 0xF) << 23)            // bits[26:23]
        | (comp as u64); // bits[22:0]
    Ok(word)
}

// ---------------------------------------------------------------------------
// Type 12a: LCNTR = imm16, DO addr UNTIL LCE
// bits[47:40] = 000_01100 = 0x0C
// bits[39:24] = imm16
// bits[23:0] = addr24
//
// Type 12b: LCNTR = ureg, DO addr UNTIL LCE
// bits[47:40] = 000_01101 = 0x0D
// bits[39:32] = ureg
// bits[23:0] = addr24
// ---------------------------------------------------------------------------

fn encode_do_loop(counter: LoopCounter, end_pc: u32) -> Result<u64, EncodeError> {
    if end_pc > 0xFFFFFF {
        return Err(EncodeError {
            msg: format!("loop end address 0x{end_pc:X} exceeds 24 bits"),
        });
    }
    match counter {
        LoopCounter::Immediate(count) => {
            let word = (0x0Cu64 << 40) | ((count as u64) << 24) | (end_pc as u64);
            Ok(word)
        }
        LoopCounter::Ureg(ureg) => {
            if ureg > 0x7F {
                return Err(EncodeError {
                    msg: format!("loop counter register 0x{ureg:X} out of range"),
                });
            }
            let word = (0x0Du64 << 40) | ((ureg as u64) << 32) | (end_pc as u64);
            Ok(word)
        }
    }
}

// ---------------------------------------------------------------------------
// Type 1: Compute + dual DM/PM transfer
// bits[47:45] = 001
// bit[44] = DMD (0=read, 1=write)
// bits[43:41] = DMI (I0-I7)
// bits[40:38] = DMM (M0-M7)
// bit[37] = PMD (0=read, 1=write)
// bits[36:33] = DM_DREG
// bits[32:30] = PMI (I8-I15, field is 0-7, added to 8)
// bits[29:27] = PMM (M8-M15, field is 0-7, added to 8)
// bits[26:23] = PM_DREG
// bits[22:0] = compute
// ---------------------------------------------------------------------------

fn encode_type1(
    compute: Option<ComputeOp>,
    dm: DagAccess,
    pm: DagAccess,
) -> Result<u64, EncodeError> {
    if dm.i_reg > 7 {
        return Err(EncodeError {
            msg: format!("DM I register {} out of range (0-7)", dm.i_reg),
        });
    }
    if dm.m_reg > 7 {
        return Err(EncodeError {
            msg: format!("DM M register {} out of range (0-7)", dm.m_reg),
        });
    }
    if pm.i_reg > 7 {
        return Err(EncodeError {
            msg: format!("PM I register {} out of range (0-7)", pm.i_reg),
        });
    }
    if pm.m_reg > 7 {
        return Err(EncodeError {
            msg: format!("PM M register {} out of range (0-7)", pm.m_reg),
        });
    }
    check_reg4("DM dreg", dm.dreg)?;
    check_reg4("PM dreg", pm.dreg)?;

    let comp = encode_compute_opt(&compute)?;
    let dmd = if dm.write { 1u64 } else { 0u64 };
    let pmd = if pm.write { 1u64 } else { 0u64 };

    let word = (0b001u64 << 45)
        | (dmd << 44)
        | ((dm.i_reg as u64 & 0x7) << 41)
        | ((dm.m_reg as u64 & 0x7) << 38)
        | (pmd << 37)
        | ((dm.dreg as u64 & 0xF) << 33)
        | ((pm.i_reg as u64 & 0x7) << 30)
        | ((pm.m_reg as u64 & 0x7) << 27)
        | ((pm.dreg as u64 & 0xF) << 23)
        | (comp as u64);
    Ok(word)
}

// ---------------------------------------------------------------------------
// Type 19: MODIFY(Ii, data32)
// bits[47:40] = 000_10110 = 0x16
// bit[39] = G (0=DAG1 I0-I7, 1=DAG2 I8-I15)
// bit[38] = 0 (BREV=0 for MODIFY)
// bits[37:35] = i_field (I register index within DAG, 0-7)
// bits[34:32] = 0 (unused)
// bits[31:0] = data32 (32-bit immediate, treated as unsigned in encoding)
// ---------------------------------------------------------------------------

/// Type 19: `Ia = MODIFY(Ib, data32)` / `Ia = BITREV(Ib, data32)`.
///
///   bits[47:40] = 0x16 (unscaled; bit 39 = BITREV) or
///                 0x15 (scaled; bit 39 = (NW), clear for (SW))
///   bit[38]     = g (DAG2)
///   bits[37:35] = destination XOR source, within the DAG
///   bits[34:32] = source, within the DAG
///   bits[31:0]  = data32
fn encode_type19(
    i_reg: u8,
    dst: u8,
    value: i32,
    width: MemWidth,
    bitrev: bool,
) -> Result<u64, EncodeError> {
    if i_reg > 15 || dst > 15 {
        return Err(EncodeError {
            msg: format!("I register index {i_reg}/{dst} out of range (0-15)"),
        });
    }
    if (i_reg >= 8) != (dst >= 8) {
        return Err(EncodeError {
            msg: format!("I{dst} = MODIFY(I{i_reg}, ...) crosses DAGs"),
        });
    }
    let g: u64 = if i_reg >= 8 { 1 } else { 0 };
    let i_field = (i_reg & 7) as u64;
    let dest_xor = ((i_reg ^ dst) & 7) as u64;
    let data32 = (value as u32) as u64;
    let (op, b39) = match width {
        MemWidth::Normal => (0x16u64, bitrev as u64),
        MemWidth::Nw | MemWidth::Sw if bitrev => {
            return Err(EncodeError {
                msg: "BITREV has no scaled form".into(),
            });
        }
        MemWidth::Nw => (0x15, 1),
        MemWidth::Sw => (0x15, 0),
    };
    Ok((op << 40) | (b39 << 39) | (g << 38) | (dest_xor << 35) | (i_field << 32) | data32)
}

/// Type 7a: `IF cond compute, Ia = MODIFY(Ib, Mc)`.
///
///   bits[47:40] = 0x04
///   bit[39]     = (NW)
///   bit[38]     = g (DAG2)
///   bits[37:33] = cond
///   bits[32:30] = source I, within the DAG
///   bits[29:27] = M, within the DAG
///   bits[26:24] = destination XOR source
///   bit[23]     = (SW)
///   bits[22:0]  = compute
fn encode_type7a(
    pm: bool,
    i_reg: u8,
    dst: u8,
    m_reg: u8,
    width: MemWidth,
    cond: u8,
    compute: &Option<ComputeOp>,
) -> Result<u64, EncodeError> {
    if i_reg > 7 || dst > 7 || m_reg > 7 {
        return Err(EncodeError {
            msg: format!("Type 7 register index out of range (I{i_reg}, I{dst}, M{m_reg})"),
        });
    }
    let comp = encode_compute_opt(compute)?;
    let g = if pm { 1u64 } else { 0 };
    let (nw, sw) = match width {
        MemWidth::Normal => (0u64, 0u64),
        MemWidth::Nw => (1, 0),
        MemWidth::Sw => (0, 1),
    };
    Ok((0x04u64 << 40)
        | (nw << 39)
        | (g << 38)
        | ((cond as u64 & 0x1F) << 33)
        | ((i_reg as u64) << 30)
        | ((m_reg as u64) << 27)
        | (((i_reg ^ dst) as u64) << 24)
        | (sw << 23)
        | (comp as u64))
}

/// Type 7d: `IF cond compute, Ia = W2B(Ib)` and the rest: Type 7a with
/// bits 39 and 23 set, bit 28 for B registers, bit 27 for W2B (on the
/// board, xtest/simcal_mb.py set 303; bit 29 set is an illegal opcode).
fn encode_type7d(
    pm: bool,
    breg: bool,
    to_byte: bool,
    src: u8,
    dst: u8,
    cond: u8,
    compute: &Option<ComputeOp>,
) -> Result<u64, EncodeError> {
    if src > 7 || dst > 7 {
        return Err(EncodeError {
            msg: format!("Type 7d register index out of range ({src}, {dst})"),
        });
    }
    let comp = encode_compute_opt(compute)?;
    Ok((0x04u64 << 40)
        | (1 << 39)
        | ((pm as u64) << 38)
        | ((cond as u64 & 0x1F) << 33)
        | ((src as u64) << 30)
        | ((breg as u64) << 28)
        | ((to_byte as u64) << 27)
        | (((src ^ dst) as u64) << 24)
        | (1 << 23)
        | (comp as u64))
}

// ---------------------------------------------------------------------------
// Type 16: DM|PM(Ii,Mm) = imm32 (immediate data store)
// bits[47:45] = 100, bit[44] = 1
// bits[43:41] = i_reg (0-7 within the selected DAG)
// bits[40:38] = m_reg (0-7 within the selected DAG)
// bit[37]     = G (0 = DM/DAG1, 1 = PM/DAG2)
// bits[31:0]  = imm32
// ---------------------------------------------------------------------------

fn encode_type16(pm: bool, i_reg: u8, m_reg: u8, value: u32) -> Result<u64, EncodeError> {
    if i_reg > 7 {
        return Err(EncodeError {
            msg: format!("Type 16 I register index {} out of range (0-7)", i_reg),
        });
    }
    if m_reg > 7 {
        return Err(EncodeError {
            msg: format!("Type 16 M register index {} out of range (0-7)", m_reg),
        });
    }
    let g = if pm { 1u64 } else { 0 };
    let word = (0b100u64 << 45)
        | (1u64 << 44)
        | ((i_reg as u64 & 0x7) << 41)
        | ((m_reg as u64 & 0x7) << 38)
        | (g << 37)
        | (value as u64);
    Ok(word)
}

// ---------------------------------------------------------------------------
// Type 14: Ureg<->DM|PM (absolute 32-bit address)
// bits[47:42] = 000_100 (sub = 0b10_0xx with xx from bits 41:40)
// bit[41]     = g (0=DM, 1=PM)
// bit[40]     = d (0=read, 1=write)
// bits[39:32] = ureg code (8-bit)
// bits[31:0]  = addr32
// ---------------------------------------------------------------------------

fn encode_type14(
    pm: bool,
    write: bool,
    ureg: Ureg,
    addr: u32,
    lw: bool,
) -> Result<u64, EncodeError> {
    let g = if pm { 1u64 } else { 0 };
    let d = if write { 1u64 } else { 0 };
    // `r1=dm(0x100)` is 10 01 00 00 01 00 and the same
    // instruction with `(LW)` is 10 81 00 00 01 00, so the long-word
    // selector is bit 39 -- the top bit of the ureg field, which the
    // R0..R15 codes (0x00..0x0F) never use.
    let l = if lw { 1u64 } else { 0 };
    let word = (0b000_100u64 << 42)
        | (g << 41)
        | (d << 40)
        | (l << 39)
        | ((ureg as u64) << 32)
        | (addr as u64);
    Ok(word)
}

// ---------------------------------------------------------------------------
// Type 5a: Compute, ureg<->ureg (register transfer, no compute)
// bits[47:45] = 011, bit[44] = 1, bit[43] = 0
// bit[42] = d (direction): 1 = dst_ureg = src_ureg
// bits[41:34] = src_ureg
// bits[33:26] = dst_ureg
// bits[25:23] = cond (7 = always/TRUE)
// bits[22:0] = compute (0 = no compute)
// ---------------------------------------------------------------------------

fn encode_type5a(dest: Ureg, src: Ureg) -> Result<u64, EncodeError> {
    // Type 5a layout (see `decode_type5a` for the bit-field split):
    //   bits[47:45] = 011, bit[44]=1
    //   bits[42:38] = src_ureg[6:2]
    //   bits[37:33] = cond (31 = TRUE)
    //   bit[32]     = src_ureg[1]
    //   bit[31]     = src_ureg[0]
    //   bits[30:27] = dst_ureg[6:3]   (see note below)
    //   bits[26:23] = dst_ureg[3:0]
    //   bits[22:0]  = compute (0 for no compute)
    //
    // The previous version of this encoder wrote the src and dst
    // ureg codes as contiguous 8-bit fields at bits[41:34] /
    // [33:26] and set cond = 7 at [25:23], which is consistent with
    // *itself* (encoder + decoder round-trip cleanly) but not with
    // what real SHARC+ silicon executes: an `I6 = I7` emitted that
    // way decoded on hardware as a bogus conditional dreg move
    // (`IF BM, UREG(0xB7)=B4`) and trampled the register file. Use
    // the same bit layout the 48-bit UregTransfer encoder below
    // already uses, which the hardware does honour.
    let src = src as u64;
    let dst = dest as u64;
    let src_hi = (src >> 2) & 0x1F;
    let src_lo = src & 0x03;
    let dst_hi = (dst >> 4) & 0x0F;
    let dst_lo = dst & 0x0F;
    let word = (0b011u64 << 45)
        | (1u64 << 44)
        | (src_hi << 38)
        | (31u64 << 33) // cond = TRUE
        | (src_lo << 31)
        | (dst_hi << 27)
        | (dst_lo << 23);
    Ok(word)
}

// ---------------------------------------------------------------------------
// Type 5b: Compute, dreg<->cdreg (SIMD register swap)
// bits[47:43] = 01111
// bits[41:38] = cdreg[3:0]
// bits[37:33] = cond[4:0] (31 = TRUE)
// bits[26:23] = dreg[3:0]
// bits[22:0]  = compute
// ---------------------------------------------------------------------------

fn encode_type5b(
    dreg: Ureg,
    cdreg: Ureg,
    cond: u8,
    compute: &Option<ComputeOp>,
) -> Result<u64, EncodeError> {
    check_reg4("dreg", dreg)?;
    check_reg4("cdreg", cdreg)?;
    let comp = encode_compute_opt(compute)?;
    let word = (0b01111u64 << 43)
        | ((cdreg as u64 & 0xF) << 38)
        | ((cond as u64 & 0x1F) << 33)
        | ((dreg as u64 & 0xF) << 23)
        | (comp as u64);
    Ok(word)
}

// ---------------------------------------------------------------------------
// Type 15: ureg <-> DM/PM with 32-bit offset
// bits[47:45] = 101
// bit[44]     = g (0=DM, 1=PM)
// bits[43:41] = i_field (3-bit)
// bit[40]     = d (0=read, 1=write)
// bit[39]     = lw (long-word, always 0 for now)
// bits[38:32] = ureg_code (7-bit)
// bits[31:0]  = offset32
// ---------------------------------------------------------------------------

fn encode_type15(
    pm: bool,
    i_reg: u8,
    write: bool,
    lw: bool,
    ureg: Ureg,
    offset: i32,
) -> Result<u64, EncodeError> {
    // A store takes a universal register from outside the addressing
    // DAG (UREGXDAG1/2 in the Type 15a table); a load may name any.
    if i_reg > 7 {
        return Err(EncodeError {
            msg: format!("Type 15 I register index {i_reg} out of range (0-7)"),
        });
    }
    if write {
        refuse_same_dag("Type 15", pm, ureg)?;
    }
    let g = if pm { 1u64 } else { 0 };
    let d = if write { 1u64 } else { 0 };
    let lw_bit = if lw { 1u64 } else { 0 };
    let ureg = type15_ureg_code(ureg).ok_or_else(|| EncodeError {
        msg: format!("Type 15 ureg 0x{ureg:X} out of range"),
    })?;
    let word = (0b101u64 << 45)
        | (g << 44)
        | ((i_reg as u64 & 7) << 41)
        | (d << 40)
        | (lw_bit << 39)
        | ((ureg as u64 & 0x7F) << 32)
        | (offset as u32 as u64);
    Ok(word)
}

fn type15_ureg_code(ureg: Ureg) -> Option<u16> {
    // Same field, same codes as everywhere else.  This translated for
    // the same reason visa_ureg_code did -- the ISA table it read from
    // was wrong before e121d8f -- and was left behind in the same way.
    if ureg <= 0x7F {
        Some(ureg as u16)
    } else {
        None
    }
}

// ---------------------------------------------------------------------------
// Type 6b: Immediate shift
// bits[47:40] = 000_00010 = 0x02
// bits[23:16] = op_field (shift_type<<4 | sub_op)
// bits[15:8]  = imm8
// bits[7:4]   = Rn
// bits[3:0]   = Rx
// ---------------------------------------------------------------------------

/// Op field (bits 23:16) of an immediate shift.
///
/// `LSHIFT` is 0x00, `ASHIFT` 0x01, `FEXT` 0x10, `FDEP` 0x11, the
/// `(SE)` forms 0x12/0x13, `ROT` 0x02, `Rn = Rn OR LSHIFT` 0x08, `OR
/// ASHIFT` 0x09 and `OR FDEP` 0x19/0x1B; there is no `OR ROT` and no
/// `OR FEXT`.  So the variant occupies all four low bits
/// -- bit 3 is the `Rn OR` prefix, bit 1 the sign-extending form, bit
/// 0 picks ASHIFT over LSHIFT and FDEP over FEXT -- and masking it to
/// two dropped every OR prefix.
pub(crate) fn imm_shift_op_field(shift_type: u8, sub_op: u8) -> u64 {
    let base: u8 = match shift_type {
        0 => 0x00, // LSHIFT
        1 => 0x10, // FEXT / FDEP
        2 => 0x01, // ASHIFT: the same group as LSHIFT, not one of its own
        4 => 0x02, // ROT, likewise
        _ => 0x30, // BSET / BCLR / BTGL / BTST
    };
    (base | (sub_op & 0x0F)) as u64
}

/// Type 6a's dataex, bits 30:27: a shift count's sign (imm8c12: the
/// board traps ILOPI on any other dataex, 2026-12-07), otherwise the
/// field length's high bits (`data_hi`).  A shift's `data_hi` is not
/// trusted: selcc builds `BY -31` with 0 there, which encoded a word the
/// board refuses until 7459e9885 made the disassembler say so.
fn type6_dataex(shift_type: u8, imm: u8, data_hi: u8) -> u64 {
    match shift_type {
        0 | 2 | 4 => {
            if imm & 0x80 != 0 {
                0xF
            } else {
                0
            }
        }
        _ => data_hi as u64 & 0xF,
    }
}

fn encode_type6b(
    shift_type: u8,
    sub_op: u8,
    imm: u8,
    rn: Ureg,
    rx: Ureg,
    data_hi: u8,
    cond: u8,
) -> Result<u64, EncodeError> {
    let op_field = imm_shift_op_field(shift_type, sub_op);
    let word = (0x02u64 << 40)
        | ((cond as u64 & 0x1F) << 33)
        | (type6_dataex(shift_type, imm, data_hi) << 27)
        | (op_field << 16)
        | ((imm as u64) << 8)
        | ((rn as u64 & 0xF) << 4)
        | (rx as u64 & 0xF);
    Ok(word)
}

// ---------------------------------------------------------------------------
// Tests
// ---------------------------------------------------------------------------

#[cfg(test)]
mod tests {
    use super::*;
    use crate::disasm;

    /// The bit FIFO's words, each run on the board (2026-12-07): BITDEP
    /// 0x74, which Table 18-9 leaves out; BITEXT's count register and
    /// BFFWRP's written one in the Ry field; the immediate forms Type 6a
    /// codes 0x14, 0x16, 0x1D and 0x1F, a register field they do not use
    /// 0 (set, the board traps ILOPI), BFFWRP's data7 with dataex 0.
    /// No encoding the tables lack: RTI (LR) (Type 11a's RETURN Encode
    /// Table), a CALL with (LA) or (CI), a jump with both (Type 8a's JUMP
    /// Encode Table, Types 9a and 9b's JUMPCLAUSE), on every branch form.
    #[test]
    fn branch_and_return_modifiers_outside_the_tables_are_refused() {
        let ret = |interrupt, lr| Instruction::Return { interrupt, cond: 31, delayed: false, lr, els: false, compute: None };
        assert!(encode_word(&ret(true, true)).is_err());
        assert!(encode_word(&ret(false, true)).is_ok());
        for (call, la, ci, ok) in [(false, true, false, true), (false, false, true, true), (false, true, true, false),
            (true, true, false, false), (true, false, true, false), (true, false, false, true)]
        {
            let direct = Instruction::Branch { call, cond: 31, target: BranchTarget::PcRelative(2), delayed: true, la, ci };
            let indirect = Instruction::IndirectBranch { call, cond: 31, pm_i: 0, pm_m: 0, delayed: false, la, ci, compute: None };
            assert_eq!(encode_word(&direct).is_ok(), ok, "{direct:?}");
            assert_eq!(encode_word(&indirect).is_ok(), ok, "{indirect:?}");
        }
    }

    #[test]
    fn bit_fifo_words() {
        let sh = |op| encode_word(&Instruction::Compute { cond: 31, compute: ComputeOp::Shift(op) }).unwrap();
        let imm = |sub_op, imm, rn, rx, data_hi| {
            encode_word(&Instruction::ImmShift { shift_type: 1, sub_op, imm, rn, rx, data_hi, cond: 31 }).unwrap()
        };
        let words = [
            (sh(ShiftOp::Bitdep { rx: 1, ry: 2 }), 0x013E_0027_4012, "BITDEP R1 BY R2"),
            (sh(ShiftOp::Bitext { rn: 1, rx: 2, nu: false }), 0x013E_0025_0102, "R1 = BITEXT R2"),
            (sh(ShiftOp::Bitext { rn: 1, rx: 2, nu: true }), 0x013E_0025_8102, "R1 = BITEXT R2 (NU)"),
            (sh(ShiftOp::BffwrpRead { rn: 1 }), 0x013E_0027_0100, "R1 = BFFWRP"),
            (sh(ShiftOp::BffwrpWrite { rx: 2 }), 0x013E_0027_C002, "BFFWRP = R2"),
            (imm(0xD, 6, 0, 1, 0), 0x023E_001D_0601, "BITDEP R1 BY 0x6"),
            (imm(0xD, 3, 0, 5, 1), 0x023E_081D_0305, "BITDEP R5 BY 0x103"),
            (imm(0x4, 6, 6, 0, 0), 0x023E_0014_0660, "R6=BITEXT 0x6"),
            (imm(0x6, 32, 1, 0, 0), 0x023E_0016_2010, "R1=BITEXT 0x20 (NU)"),
            (imm(0xF, 3, 0, 0, 0), 0x023E_001F_0300, "BFFWRP=0x3"),
        ];
        for (got, want, text) in words {
            assert_eq!(got, want, "{text}");
            assert_eq!(disasm::decode_instruction(want), text);
        }
        // A field the form does not use, or BFFWRP's data past seven bits.
        for w in [0x023E_001D_0611u64, 0x023E_0014_0661, 0x023E_001F_0310, 0x023E_001F_8300, 0x023E_081F_0300] {
            assert!(disasm::decode_instruction(w).starts_with("ILLEGAL"), "{w:#x}");
        }
    }

    /// Type 10a's fields where Figure 15-4 puts them, and the forms with
    /// no field refused rather than masked.
    #[test]
    fn type_10a_fields_and_limits() {
        let dm = DagAccess { write: false, i_reg: 6, m_reg: 1, dreg: 6 };
        let j = |cond, target, compute, dm| encode_word(&Instruction::JumpElseMove { cond, target, compute, dm });
        let via = JumpVia::Dag { pm_i: 0, pm_m: 0 };
        assert_eq!(j(13, via, None, dm).unwrap(), 0xCC5A_0300_0000);
        let add = Some(ComputeOp::Alu(AluOp::Add { rn: 0, rx: 1, ry: 2 }));
        let st = DagAccess { write: true, i_reg: 7, m_reg: 7, dreg: 15 };
        let got = j(0, JumpVia::Dag { pm_i: 7, pm_m: 7 }, add, st).unwrap();
        assert_eq!(got, 0xDFC1_FF80_1012);
        assert_eq!(disasm::decode_instruction(got), "IF EQ JUMP (M15,I15) , ELSE R0 = R1 + R2 , DM(I7,M7) = R15");
        assert_eq!(j(16, JumpVia::PcRelative(-32), None, dm).unwrap() >> 27 & 0x3F, 0x20);
        assert!(j(16, JumpVia::PcRelative(32), None, dm).is_err());
        assert!(j(16, JumpVia::PcRelative(-33), None, dm).is_err());
        assert!(j(16, JumpVia::Dag { pm_i: 8, pm_m: 0 }, None, dm).is_err());
        assert!(j(16, via, None, DagAccess { i_reg: 8, ..dm }).is_err());
        assert!(j(16, via, None, DagAccess { dreg: 16, ..dm }).is_err());
    }

    /// Every immediate shift spelling, with its op field, which is four
    /// bits wide, so masking it
    /// to two dropped the `Rn OR` prefix from three instructions and
    /// confused FDEP with its sign-extending form.
    #[test]
    fn immediate_shifts_encode_all_four_op_bits() {
        // (shift_type, sub_op, imm, data_hi, expected op field)
        let cases: &[(u8, u8, u8, u8, u64)] = &[
            (0, 0x0, 5, 0x00, 0x00),    // LSHIFT Rx BY 5
            (0, 0x0, 0xFB, 0x0F, 0x00), // LSHIFT Rx BY -5
            (2, 0x0, 5, 0x00, 0x01),    // ASHIFT Rx BY 5
            (2, 0x0, 0xFB, 0x0F, 0x01), // ASHIFT Rx BY -5
            (0, 0x8, 5, 0x00, 0x08),    // Rn = Rn OR LSHIFT Rx BY 5
            (2, 0x8, 5, 0x00, 0x09),    // Rn = Rn OR ASHIFT Rx BY 5
            (1, 0x0, 0xC5, 0x02, 0x10), // FEXT Rx BY 5:11
            (1, 0x1, 0xC5, 0x02, 0x11), // FDEP Rx BY 5:11
            (1, 0x2, 0xC5, 0x02, 0x12), // FEXT Rx BY 5:11 (SE)
            (1, 0x3, 0xC5, 0x02, 0x13), // FDEP Rx BY 5:11 (SE)
            (1, 0x9, 0xC5, 0x02, 0x19), // Rn = Rn OR FDEP Rx BY 5:11
            (1, 0xB, 0xC5, 0x02, 0x1B), // Rn = Rn OR FDEP Rx BY 5:11 (SE)
            (3, 0x0, 5, 0x00, 0x30),    // BSET
            (3, 0x1, 5, 0x00, 0x31),    // BCLR
            (3, 0x2, 5, 0x00, 0x32),    // BTGL
            (3, 0x3, 5, 0x00, 0x33),    // BTST
        ];
        for &(shift_type, sub_op, imm, data_hi, want) in cases {
            let word = encode_word(&Instruction::ImmShift {
                shift_type,
                sub_op,
                imm,
                rn: 3,
                rx: 4,
                data_hi,
                cond: 31,
            })
            .unwrap();
            let got = (word >> 16) & 0xFF;
            assert_eq!(
                got, want,
                "op field for shift_type={shift_type} sub_op={sub_op:#x}",
            );
        }
    }

    /// `Rn = Rn OR FEXT` is not an instruction, and 0x12 is the
    /// sign-extending extract.
    #[test]
    fn a_sign_extending_extract_is_not_an_or_extract() {
        let text = roundtrip(&Instruction::ImmShift {
            shift_type: 1,
            sub_op: 0x2,
            imm: 0xC5,
            rn: 12,
            rx: 12,
            data_hi: 0x02,
            cond: 31,
        })
        .to_uppercase();
        assert!(
            text.contains("FEXT") && text.contains("(SE)") && !text.contains("OR "),
            "0x12 disassembled as `{text}`",
        );
    }

    /// A conditional immediate shift keeps its condition in the text.
    /// The divide helpers end their loops on `IF AC R12 = BSET R12 BY
    /// 0`, which the disassembler printed unconditional.
    #[test]
    fn a_conditional_immediate_shift_prints_its_condition() {
        let text = roundtrip(&Instruction::ImmShift {
            shift_type: 3,
            sub_op: 0,
            imm: 0,
            rn: 12,
            rx: 12,
            data_hi: 0,
            cond: 3,
        })
        .to_uppercase();
        assert!(text.starts_with("IF AC "), "got `{text}`");
    }

    /// Encode, then disassemble, return the text.
    fn roundtrip(instr: &Instruction) -> String {
        let bytes = encode(instr).expect("encode failed");
        let lines = disasm::disassemble(&bytes, 0, false);
        assert_eq!(lines.len(), 1, "expected exactly 1 instruction");
        lines.into_iter().next().unwrap().text
    }

    // -- Type 17: LoadImm --

    #[test]
    fn roundtrip_load_imm_r0() {
        let text = roundtrip(&Instruction::LoadImm {
            ureg: 0x00,
            value: 0x0000002A,
        });
        assert_eq!(text, "R0 = 0x2A");
    }

    #[test]
    fn roundtrip_load_imm_i0() {
        let text = roundtrip(&Instruction::LoadImm {
            ureg: 0x10,
            value: 0xABCD0000,
        });
        assert_eq!(text, "I0 = -0x54330000");
    }

    #[test]
    fn roundtrip_load_imm_mode1() {
        let text = roundtrip(&Instruction::LoadImm {
            ureg: 0x72,
            value: 0x00001000,
        });
        assert_eq!(text, "MODE1 = 0x1000");
    }

    #[test]
    fn roundtrip_load_imm_r15() {
        let text = roundtrip(&Instruction::LoadImm {
            ureg: 0x0F,
            value: 0xFFFFFFFF,
        });
        assert_eq!(text, "R15 = -0x1");
    }

    // -- Type 11a: RTS/RTI --

    /// Returns in their 48-bit form (/NW section).
    #[test]
    fn returns_encode() {
        let ret = |interrupt, cond, delayed, lr| {
            encode(&Instruction::Return { interrupt, cond, delayed, lr, els: false, compute: None }).unwrap()
        };
        let hex = |b: [u8; 6]| b.iter().map(|x| format!("{x:02x}")).collect::<String>();
        assert_eq!(hex(ret(true, 31, false, false)), "0b3e00000000");
        assert_eq!(hex(ret(true, 31, true, false)), "0b3e04000000");
        assert_eq!(hex(ret(false, 31, true, false)), "0a3e04000000");
        assert_eq!(hex(ret(false, 31, false, true)), "0a3e01000000");
        assert_eq!(hex(ret(true, 0, false, false)), "0b0000000000");
        assert_eq!(hex(ret(false, 0, false, false)), "0a0000000000");
    }

    #[test]
    fn roundtrip_rts() {
        let text = roundtrip(&Instruction::Return {
            interrupt: false,
            cond: 31,
            delayed: false,
            lr: false,
            els: false,
            compute: None,
        });
        assert_eq!(text, "RTS");
    }

    #[test]
    fn roundtrip_rti() {
        let text = roundtrip(&Instruction::Return {
            interrupt: true,
            cond: 31,
            delayed: false,
            lr: false,
            els: false,
            compute: None,
        });
        assert_eq!(text, "RTI");
    }

    #[test]
    fn roundtrip_conditional_rts() {
        let text = roundtrip(&Instruction::Return {
            interrupt: false,
            cond: 0,
            delayed: false,
            lr: false,
            els: false,
            compute: None,
        });
        assert_eq!(text, "IF EQ RTS");
    }

    #[test]
    fn roundtrip_rts_with_compute() {
        let text = roundtrip(&Instruction::Return {
            interrupt: false,
            cond: 31,
            delayed: false,
            lr: false,
            els: false,
            compute: Some(ComputeOp::Alu(AluOp::Add {
                rn: 0,
                rx: 1,
                ry: 2,
            })),
        });
        assert_eq!(text, "RTS , R0 = R1 + R2");
    }

    #[test]
    fn roundtrip_rts_db() {
        let text = roundtrip(&Instruction::Return {
            interrupt: false,
            cond: 31,
            delayed: true,
            lr: false,
            els: false,
            compute: None,
        });
        assert_eq!(text, "RTS (DB)");
    }

    #[test]
    fn roundtrip_rts_lr() {
        let text = roundtrip(&Instruction::Return {
            interrupt: false,
            cond: 31,
            delayed: false,
            lr: true,
            els: false,
            compute: None,
        });
        assert_eq!(text, "RTS (LR)");
    }

    #[test]
    fn roundtrip_rts_db_lr() {
        let text = roundtrip(&Instruction::Return {
            interrupt: false,
            cond: 31,
            delayed: true,
            lr: true,
            els: false,
            compute: None,
        });
        assert_eq!(text, "RTS (DB,LR)");
    }

    // -- Type 2: Conditional Compute --

    #[test]
    fn roundtrip_add() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Add {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "R0 = R1 + R2");
    }

    #[test]
    fn roundtrip_sub() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Sub {
                rn: 3,
                rx: 4,
                ry: 5,
            }),
        });
        assert_eq!(text, "R3 = R4 - R5");
    }

    #[test]
    fn roundtrip_and() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::And {
                rn: 6,
                rx: 7,
                ry: 8,
            }),
        });
        assert_eq!(text, "R6 = R7 AND R8");
    }

    #[test]
    fn roundtrip_or() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Or {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "R0 = R1 OR R2");
    }

    #[test]
    fn roundtrip_xor() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Xor {
                rn: 1,
                rx: 2,
                ry: 3,
            }),
        });
        assert_eq!(text, "R1 = R2 XOR R3");
    }

    #[test]
    fn roundtrip_not() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Not { rn: 4, rx: 5 }),
        });
        assert_eq!(text, "R4 = NOT R5");
    }

    #[test]
    fn roundtrip_pass() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Pass { rn: 5, rx: 3 }),
        });
        assert_eq!(text, "R5 = PASS R3");
    }

    #[test]
    fn roundtrip_abs() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Abs { rn: 2, rx: 7 }),
        });
        assert_eq!(text, "R2 = ABS R7");
    }

    #[test]
    fn roundtrip_neg() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Neg { rn: 1, rx: 3 }),
        });
        assert_eq!(text, "R1 = -R3");
    }

    #[test]
    fn roundtrip_comp() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Comp { rx: 4, ry: 5 }),
        });
        assert_eq!(text, "COMP (R4,R5)");
    }

    #[test]
    fn roundtrip_min() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Min {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "R0 = MIN(R1, R2)");
    }

    #[test]
    fn roundtrip_max() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Max {
                rn: 3,
                rx: 4,
                ry: 5,
            }),
        });
        assert_eq!(text, "R3 = MAX(R4, R5)");
    }

    #[test]
    fn roundtrip_clip() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Clip {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "R0 = CLIP R1 BY R2");
    }

    #[test]
    fn roundtrip_conditional_compute() {
        let text = roundtrip(&Instruction::Compute {
            cond: 0, // EQ
            compute: ComputeOp::Alu(AluOp::Add {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "IF EQ R0 = R1 + R2");
    }

    #[test]
    fn roundtrip_cond_lt() {
        let text = roundtrip(&Instruction::Compute {
            cond: 1, // LT
            compute: ComputeOp::Alu(AluOp::Sub {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "IF LT R0 = R1 - R2");
    }

    // -- Float ALU --

    #[test]
    fn roundtrip_float_add() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Add {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "F0 = F1 + F2");
    }

    #[test]
    fn roundtrip_float_sub() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Sub {
                rn: 3,
                rx: 4,
                ry: 5,
            }),
        });
        assert_eq!(text, "F3 = F4 - F5");
    }

    #[test]
    fn roundtrip_float_pass() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Pass { rn: 0, rx: 1 }),
        });
        assert_eq!(text, "F0 = PASS F1");
    }

    #[test]
    fn roundtrip_float_abs() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Abs { rn: 2, rx: 3 }),
        });
        assert_eq!(text, "F2 = ABS F3");
    }

    #[test]
    fn roundtrip_float_neg() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Neg { rn: 1, rx: 4 }),
        });
        assert_eq!(text, "F1 = -F4");
    }

    #[test]
    fn roundtrip_fix() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Fix { rn: 0, rx: 1 }),
        });
        assert_eq!(text, "R0 = FIX F1");
    }

    #[test]
    fn roundtrip_float_convert() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Float { rn: 2, rx: 3 }),
        });
        assert_eq!(text, "F2 = FLOAT R3");
    }

    #[test]
    fn roundtrip_recips() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Recips { rn: 0, rx: 1 }),
        });
        assert_eq!(text, "F0 = RECIPS F1");
    }

    // -- MUL --

    #[test]
    fn roundtrip_mrf_mul_ssf() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::mrf_mul_ssf(2, 3)),
        });
        assert_eq!(text, "MRF = R2 * R3 (SSF)");
    }

    #[test]
    fn roundtrip_mul_ssf() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::mul_ssf(1, 5, 6)),
        });
        assert_eq!(text, "R1 = R5 * R6 (SSF)");
    }

    #[test]
    fn roundtrip_fmul() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::FMul {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "F0 = F1 * F2");
    }

    #[test]
    fn roundtrip_sat_mrf() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::Sat { rn: Some(3), mr: Mr::F, signed: true, frac: true }),
        });
        assert_eq!(text, "R3 = SAT MRF");
    }

    #[test]
    fn roundtrip_clr_mrf() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::Clr(Mr::F)),
        });
        assert_eq!(text, "MRF = 0");
    }

    // The rounding block is RND: there is no TRNC, and
    // `R5 = RND MRF` is at 0x19, not the 0x1C this used to assert.
    #[test]
    fn roundtrip_rnd_mrf_reg() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::Rnd { rn: Some(5), mr: Mr::F, signed: true }),
        });
        assert_eq!(text, "R5 = RND MRF");
    }

    #[test]
    fn sat_and_rnd_words() {
        // Register field 3 where there is one.  Table 18-7's SAT and RND
        // rows (F, the selector, x for signed); each word ran on the board (2026-12-07)
        // and saturated or rounded the register it names.
        for (op, want) in [
            (MulOp::Sat { rn: Some(3), mr: Mr::F, signed: true, frac: true }, 0x013e00109300u64),
            (MulOp::Sat { rn: Some(3), mr: Mr::B, signed: true, frac: true }, 0x013e0010b300),
            (MulOp::Sat { rn: None, mr: Mr::F, signed: true, frac: true }, 0x013e0010d000),
            (MulOp::Sat { rn: None, mr: Mr::B, signed: true, frac: true }, 0x013e0010f000),
            (MulOp::Rnd { rn: Some(3), mr: Mr::F, signed: true }, 0x013e00119300),
            (MulOp::Rnd { rn: Some(3), mr: Mr::B, signed: true }, 0x013e0011b300),
            (MulOp::Rnd { rn: None, mr: Mr::F, signed: true }, 0x013e0011d000),
            (MulOp::Rnd { rn: None, mr: Mr::B, signed: true }, 0x013e0011f000),
        ] {
            let got = encode_word(&Instruction::Compute {
                cond: 31,
                compute: ComputeOp::Mul(op),
            })
            .expect("encode");
            assert_eq!(got, want, "{op:?}");
        }
    }

    /// Every opcode of the Programming Reference's Table 18-7 is an
    /// operation that encodes back to it, and no other opcode is one:
    /// 16 saturations, 2 clears, 8 roundings, the floating-point multiply,
    /// and the 12 MOD1 modifiers on each of 3 multiplies, 4 additions and
    /// 4 subtractions.
    #[test]
    fn every_mulop_opcode_round_trips() {
        let mut valid = 0;
        for opcode in 0..=255u8 {
            let Some(op) = MulOp::from_opcode(opcode, 3, 5, 9) else {
                continue;
            };
            valid += 1;
            let (o, rn, rx, ry) = op.opcode().expect("opcode");
            assert_eq!(o, opcode, "{op:?}");
            let word = encode_word(&Instruction::Compute { cond: 31, compute: ComputeOp::Mul(op) }).expect("encode");
            let want = 1u64 << 20 | (opcode as u64) << 12 | (rn as u64) << 8 | (rx as u64) << 4 | ry as u64;
            assert_eq!(word & 0x7F_FFFF, want, "{op:?}");
            let text = roundtrip(&Instruction::Compute { cond: 31, compute: ComputeOp::Mul(op) });
            assert!(!text.contains("opcode"), "0x{opcode:02X} disassembles as {text}");
        }
        assert_eq!(valid, 16 + 2 + 8 + 1 + 12 * 11);
        for (opcode, text) in [
            (0x70u8, "R3 = R5 * R9 (SSI)"),
            (0x48, "R3 = R5 * R9 (UUF)"),
            (0x59, "R3 = R5 * R9 (SUFR)"),
            (0x64, "MRF = R5 * R9 (USI)"),
            (0x4E, "MRB = R5 * R9 (UUF)"),
            (0xB0, "R3 = MRF + R5 * R9 (SSI)"),
            (0xB2, "R3 = MRB + R5 * R9 (SSI)"),
            (0x86, "MRB = MRB + R5 * R9 (UUI)"),
            (0xC0, "R3 = MRF - R5 * R9 (UUI)"),
            (0xFD, "MRF = MRF - R5 * R9 (SSFR)"),
            (0x00, "R3 = SAT MRF (UI)"),
            (0x0B, "R3 = SAT MRB"),
            (0x05, "MRF = SAT MRF (SI)"),
            (0x18, "R3 = RND MRF (UF)"),
            (0x1F, "MRB = RND MRB"),
        ] {
            let op = MulOp::from_opcode(opcode, 3, 5, 9).expect("valid");
            assert_eq!(roundtrip(&Instruction::Compute { cond: 31, compute: ComputeOp::Mul(op) }), text);
        }
        for opcode in [0x10u8, 0x15, 0x17, 0x20, 0x34, 0x3F, 0x41, 0x42, 0x73, 0x7A, 0x85, 0xF7] {
            assert_eq!(MulOp::from_opcode(opcode, 3, 5, 9), None, "0x{opcode:02X}");
        }
        let fix = |dst, acc, m| MulOp::Fix { dst, acc, m, rx: 1, ry: 2 };
        let ssir = MulMod { round: true, ..MulMod::SSI };
        assert_eq!(fix(MulDst::Mr(Mr::F), MulAcc::Add(Mr::B), MulMod::SSF).opcode(), None);
        assert_eq!(fix(MulDst::Reg(0), MulAcc::None, ssir).opcode(), None);
    }

    // -- SHIFT --

    #[test]
    fn roundtrip_lshift() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Lshift {
                rn: 4,
                rx: 5,
                ry: 6,
            }),
        });
        assert_eq!(text, "R4 = LSHIFT R5 BY R6");
    }

    #[test]
    fn roundtrip_ashift() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Ashift {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "R0 = ASHIFT R1 BY R2");
    }

    #[test]
    fn roundtrip_rot() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Rot {
                rn: 1,
                rx: 2,
                ry: 3,
            }),
        });
        assert_eq!(text, "R1 = ROT R2 BY R3");
    }

    #[test]
    fn roundtrip_bset() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Bset {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "R0 = BSET R1 BY R2");
    }

    #[test]
    fn roundtrip_bclr() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Bclr {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "R0 = BCLR R1 BY R2");
    }

    #[test]
    fn roundtrip_btgl() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Btgl {
                rn: 3,
                rx: 4,
                ry: 5,
            }),
        });
        assert_eq!(text, "R3 = BTGL R4 BY R5");
    }

    #[test]
    fn roundtrip_btst() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Btst { rx: 1, ry: 2 }),
        });
        assert_eq!(text, "BTST R1 BY R2");
    }

    #[test]
    fn roundtrip_fext() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Fext {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "R0 = FEXT R1 BY R2");
    }

    #[test]
    fn roundtrip_fdep() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Fdep {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "R0 = FDEP R1 BY R2");
    }

    #[test]
    fn roundtrip_fpack() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Fpack { rn: 0, rx: 1 }),
        });
        assert_eq!(text, "R0 = FPACK F1");
    }

    #[test]
    fn roundtrip_funpack() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Funpack { rn: 2, rx: 3 }),
        });
        assert_eq!(text, "F2 = FUNPACK R3");
    }

    // -- Type 8a/8b: Branch --

    #[test]
    fn roundtrip_jump_absolute() {
        let text = roundtrip(&Instruction::Branch {
            call: false,
            cond: 31,
            delayed: false,
            la: false,
            ci: false,
            target: BranchTarget::Absolute(0x001234),
        });
        assert_eq!(text, "JUMP 0x001234");
    }

    #[test]
    fn roundtrip_call_absolute() {
        let text = roundtrip(&Instruction::Branch {
            call: true,
            cond: 31,
            delayed: false,
            la: false,
            ci: false,
            target: BranchTarget::Absolute(0x005678),
        });
        assert_eq!(text, "CALL 0x005678");
    }

    #[test]
    fn roundtrip_conditional_jump() {
        let text = roundtrip(&Instruction::Branch {
            call: false,
            cond: 16, // NE
            delayed: false,
            la: false,
            ci: false,
            target: BranchTarget::Absolute(0x000100),
        });
        assert_eq!(text, "IF NE JUMP 0x000100");
    }

    #[test]
    fn roundtrip_jump_pc_relative() {
        let text = roundtrip(&Instruction::Branch {
            call: false,
            cond: 31,
            delayed: false,
            la: false,
            ci: false,
            target: BranchTarget::PcRelative(10),
        });
        assert_eq!(text, "JUMP (PC,0xA)");
    }

    #[test]
    fn roundtrip_jump_pc_relative_neg() {
        let text = roundtrip(&Instruction::Branch {
            call: false,
            cond: 31,
            delayed: false,
            la: false,
            ci: false,
            target: BranchTarget::PcRelative(-5),
        });
        assert_eq!(text, "JUMP (PC,-0x5)");
    }

    // -- Type 4: Compute + LoadStore --

    /// A data move through a DAG register names any of M0-M7 and reads
    /// back as encoded: the decoder took bit 40 for a fixed bit and made
    /// M0-M3 into M4-M7.
    #[test]
    fn roundtrip_dag_move_every_m() {
        for m in 0u8..8 {
            let text = roundtrip(&Instruction::UregDagMove {
                pm: false,
                write: false,
                ureg: 3,
                i_reg: 2,
                m_reg: m,
                cond: 31,
                compute: None,
                post_modify: true,
                lw: false,
            });
            assert_eq!(text, format!("R3=DM (I2,M{m})"));
        }
    }

    #[test]
    fn roundtrip_dm_load_imm_offset() {
        let text = roundtrip(&Instruction::ComputeLoadStore {
            compute: None,
            access: MemAccess {
                pm: false,
                write: false,
                i_reg: 0,
                post_modify: false,
            },
            dreg: 0,
            offset: 1,
            cond: 31,
        });
        assert_eq!(text, "R0=DM (0x1,I0)");
    }

    #[test]
    fn roundtrip_pm_store_imm_offset() {
        let text = roundtrip(&Instruction::ComputeLoadStore {
            compute: None,
            access: MemAccess {
                pm: true,
                write: true,
                i_reg: 2,
                post_modify: false,
            },
            dreg: 5,
            offset: -3,
            cond: 31,
        });
        assert_eq!(text, "PM (-0x3,I10)=R5");
    }

    /// `R1 = R1 * R5 (SSI), R3 = PM (0x1,I10)` is
    /// 653e09970115 -- G in bit 40, bit 38 the post-modify bit (Type
    /// 4a's figure); the word ran on the board (2026-12-07).
    #[test]
    fn type4_pm_sets_g_in_bit_40() {
        let w = encode(&Instruction::ComputeLoadStore {
            compute: Some(ComputeOp::Mul(MulOp::mul_ssi(1, 1, 5))),
            access: MemAccess {
                pm: true,
                write: false,
                i_reg: 2,
                post_modify: false,
            },
            dreg: 3,
            offset: 1,
            cond: 31,
        })
        .unwrap();
        assert_eq!(w, [0x65, 0x3e, 0x09, 0x97, 0x01, 0x15]);
    }

    #[test]
    fn roundtrip_compute_plus_dm_load() {
        let text = roundtrip(&Instruction::ComputeLoadStore {
            compute: Some(ComputeOp::Alu(AluOp::Add {
                rn: 0,
                rx: 1,
                ry: 2,
            })),
            access: MemAccess {
                pm: false,
                write: false,
                i_reg: 3,
                post_modify: false,
            },
            dreg: 4,
            offset: 0,
            cond: 31,
        });
        assert_eq!(text, "R0 = R1 + R2 , R4=DM (0x0,I3)");
    }

    #[test]
    fn roundtrip_conditional_type4() {
        let text = roundtrip(&Instruction::ComputeLoadStore {
            compute: None,
            access: MemAccess {
                pm: false,
                write: false,
                i_reg: 0,
                post_modify: false,
            },
            dreg: 0,
            offset: 1,
            cond: 0, // EQ
        });
        assert_eq!(text, "IF EQ R0=DM (0x1,I0)");
    }

    // -- Type 12a/12b: DO Loop --

    #[test]
    fn roundtrip_lcntr_imm_do() {
        let text = roundtrip(&Instruction::DoLoop {
            counter: LoopCounter::Immediate(100),
            end_pc: 0x002000,
        });
        assert_eq!(text, "LCNTR = 0x64 , DO (PC,0x2000)UNTIL LCE");
    }

    #[test]
    fn roundtrip_lcntr_ureg_do() {
        let text = roundtrip(&Instruction::DoLoop {
            counter: LoopCounter::Ureg(0x05), // R5
            end_pc: 0x003000,
        });
        assert_eq!(text, "LCNTR = R5, DO (PC,0x3000)UNTIL LCE");
    }

    // -- Type 1: Dual move --

    #[test]
    fn roundtrip_dual_read() {
        let text = roundtrip(&Instruction::DualMove {
            compute: None,
            dm: DagAccess {
                write: false,
                i_reg: 0,
                m_reg: 0,
                dreg: 0,
            },
            pm: DagAccess {
                write: false,
                i_reg: 0,
                m_reg: 0,
                dreg: 1,
            },
        });
        assert_eq!(text, "R0 = DM(I0, M0), R1 = PM(I8, M8)");
    }

    #[test]
    fn roundtrip_dual_dm_write() {
        let text = roundtrip(&Instruction::DualMove {
            compute: None,
            dm: DagAccess {
                write: true,
                i_reg: 1,
                m_reg: 2,
                dreg: 3,
            },
            pm: DagAccess {
                write: false,
                i_reg: 2,
                m_reg: 1,
                dreg: 4,
            },
        });
        assert_eq!(text, "DM(I1, M2) = R3, R4 = PM(I10, M9)");
    }

    #[test]
    fn roundtrip_dual_with_compute() {
        let text = roundtrip(&Instruction::DualMove {
            compute: Some(ComputeOp::Alu(AluOp::Add {
                rn: 0,
                rx: 1,
                ry: 2,
            })),
            dm: DagAccess {
                write: false,
                i_reg: 0,
                m_reg: 0,
                dreg: 3,
            },
            pm: DagAccess {
                write: false,
                i_reg: 0,
                m_reg: 0,
                dreg: 4,
            },
        });
        assert_eq!(text, "R0 = R1 + R2, R3 = DM(I0, M0), R4 = PM(I8, M8)");
    }

    // -- NOP / IDLE --

    #[test]
    fn roundtrip_nop() {
        let text = roundtrip(&Instruction::Nop);
        assert_eq!(text, "NOP");
    }

    #[test]
    fn roundtrip_idle() {
        let text = roundtrip(&Instruction::Idle);
        assert_eq!(text, "IDLE");
    }

    // -- Error cases --

    /// (EX) is refused on an ADSP-2156x and kept elsewhere (the
    /// Programming Reference's semaphores: the SC57x/58x/59x).
    #[test]
    fn exclusive_access_is_refused_on_the_2156x() {
        let ex = Instruction::ExclusiveMove {
            width: ExWidth::Nw,
            write: true,
            ureg: 9,
            addr: SubAddr::Dag { pm: false, i_reg: 0, m_reg: 0, post_modify: true },
            cond: 31,
        };
        for p in ["ADSP-21569", "ADSP-21565", "adsp-21562", "ADSP21566"] {
            assert!(lacks_exclusive_access(p), "{p}");
            assert!(encode_for(&ex, Some(p)).is_err(), "{p}");
        }
        for p in [None, Some("ADSP-SC589"), Some("ADSP-SC594")] {
            assert_eq!(encode_for(&ex, p).unwrap(), encode(&ex).unwrap());
        }
        assert!(encode_for(&Instruction::Nop, Some("ADSP-21569")).is_ok());
    }

    #[test]
    fn error_cjump_and_do_until_fields_too_large() {
        assert!(encode(&Instruction::CJump { addr: 0x1000000, delayed: true }).is_err());
        assert!(encode(&Instruction::CJump { addr: 0xFFFFFF, delayed: true }).is_ok());
        assert!(encode(&Instruction::DoUntil { addr: 0x1000000, term: 0 }).is_err());
        assert!(encode(&Instruction::DoUntil { addr: 0xFFFFFF, term: 0 }).is_ok());
    }

    #[test]
    fn error_absolute_addr_too_large() {
        let result = encode(&Instruction::Branch {
            call: false,
            cond: 31,
            delayed: false,
            la: false,
            ci: false,
            target: BranchTarget::Absolute(0x1000000),
        });
        assert!(result.is_err());
    }

    #[test]
    fn error_dreg_out_of_range() {
        let result = encode(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Add {
                rn: 16,
                rx: 0,
                ry: 0,
            }),
        });
        assert!(result.is_err());
    }

    #[test]
    fn error_offset_out_of_range() {
        let result = encode(&Instruction::ComputeLoadStore {
            compute: None,
            access: MemAccess {
                pm: false,
                write: false,
                i_reg: 0,
                post_modify: false,
            },
            dreg: 0,
            offset: 33,
            cond: 31,
        });
        assert!(result.is_err());
    }

    // -- Additional ALU ops --

    #[test]
    fn roundtrip_add_ci() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::AddCi {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "R0 = R1 + R2 + CI");
    }

    #[test]
    fn roundtrip_inc() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Inc { rn: 0, rx: 1 }),
        });
        assert_eq!(text, "R0 = R1 + 1");
    }

    #[test]
    fn roundtrip_dec() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Dec { rn: 0, rx: 1 }),
        });
        assert_eq!(text, "R0 = R1 - 1");
    }

    #[test]
    fn roundtrip_compu() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::CompU { rx: 3, ry: 4 }),
        });
        assert_eq!(text, "COMPU (R3,R4)");
    }

    // -- Additional MUL ops --

    #[test]
    fn roundtrip_mrf_mac_ssf() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::Fix { dst: MulDst::Mr(Mr::F), acc: MulAcc::Add(Mr::F), m: MulMod::SSF, rx: 1, ry: 2 }),
        });
        assert_eq!(text, "MRF = MRF + R1 * R2 (SSF)");
    }

    #[test]
    fn roundtrip_mrf_msub_ssf() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::Fix { dst: MulDst::Mr(Mr::F), acc: MulAcc::Sub(Mr::F), m: MulMod::SSF, rx: 1, ry: 2 }),
        });
        assert_eq!(text, "MRF = MRF - R1 * R2 (SSF)");
    }

    // -- Additional SHIFT ops --

    #[test]
    fn roundtrip_exp() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Exp { rn: 0, rx: 1 }),
        });
        assert_eq!(text, "R0 = EXP R1");
    }

    #[test]
    fn roundtrip_leftz() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Leftz { rn: 0, rx: 1 }),
        });
        assert_eq!(text, "R0 = LEFTZ R1");
    }

    // -- Additional Float ALU ops --

    #[test]
    fn roundtrip_float_min() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Min {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "F0 = MIN(F1, F2)");
    }

    #[test]
    fn roundtrip_float_max() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Max {
                rn: 3,
                rx: 4,
                ry: 5,
            }),
        });
        assert_eq!(text, "F3 = MAX(F4, F5)");
    }

    #[test]
    fn roundtrip_scalb() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Scalb {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "F0 = SCALB F1 BY R2");
    }

    #[test]
    fn roundtrip_logb() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Logb { rn: 0, rx: 1 }),
        });
        assert_eq!(text, "R0 = LOGB F1");
    }

    #[test]
    fn roundtrip_trunc() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Trunc { rn: 0, rx: 1 }),
        });
        assert_eq!(text, "R0 = TRUNC F1");
    }

    #[test]
    fn roundtrip_copysign() {
        let text = roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Copysign {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        assert_eq!(text, "F0 = F1 COPYSIGN F2");
    }

    // -- Type 19: MODIFY --

    #[test]
    fn roundtrip_modify() {
        let instr = Instruction::Modify {
            i_reg: 7,
            dst: 7,
            value: -4,
            width: MemWidth::Normal,
            bitrev: false,
        };
        let bytes = encode(&instr).expect("encode failed");
        let lines = disasm::disassemble(&bytes, 0, false);
        assert!(lines[0].text.contains("MODIFY"));
        assert!(lines[0].text.contains("I7"));
    }

    #[test]
    fn roundtrip_modify_positive() {
        let instr = Instruction::Modify {
            i_reg: 0,
            dst: 0,
            value: 16,
            width: MemWidth::Normal,
            bitrev: false,
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "I0=MODIFY (I0,0x10)");
    }

    #[test]
    fn roundtrip_modify_dag2() {
        let instr = Instruction::Modify {
            i_reg: 10,
            dst: 10,
            value: 0x100,
            width: MemWidth::Normal,
            bitrev: false,
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "I10=MODIFY (I10,0x100)");
    }

    // -- Multifunction compute --

    #[test]
    fn roundtrip_multi_mul_alu_fixed() {
        // R0 = R1 * R4 (SSF) , R8 = R8 + R12
        let instr = Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Multi(MultiOp::MulAlu {
                fp: false,
                mul_sel: 0,
                alu_sel: 0,
                rm: 0,
                ra: 8,
                rxm: 1,
                rym: 0, // R4 = R(0+4)
                rxa: 0, // R8 = R(0+8)
                rya: 0, // R12 = R(0+12)
            }),
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "R0 = R1 * R4 (SSFR) , R8 = R8 + R12");
    }

    #[test]
    fn roundtrip_multi_mul_alu_sub() {
        // R3 = R2 * R5 (SSF) , R9 = R10 - R14
        let instr = Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Multi(MultiOp::MulAlu {
                fp: false,
                mul_sel: 0,
                alu_sel: 1,
                rm: 3,
                ra: 9,
                rxm: 2,
                rym: 1, // R5 = R(1+4)
                rxa: 2, // R10 = R(2+8)
                rya: 2, // R14 = R(2+12)
            }),
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "R3 = R2 * R5 (SSFR) , R9 = R10 - R14");
    }

    #[test]
    fn roundtrip_multi_mul_alu_float() {
        // F0 = F1 * F4 , F8 = MAX (F8, F12): the float multiply is always
        // a plain product; mf_op[2:0] picks one of eight ALU operations.
        let instr = Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Multi(MultiOp::MulAlu {
                fp: true,
                mul_sel: 0,
                alu_sel: 6,
                rm: 0,
                ra: 8,
                rxm: 1,
                rym: 0,
                rxa: 0,
                rya: 0,
            }),
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "F0 = F1 * F4 , F8 = MAX (F8, F12)");
        let mrf = Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Multi(MultiOp::MulAlu {
                fp: true,
                mul_sel: 2,
                alu_sel: 0,
                rm: 0,
                ra: 8,
                rxm: 1,
                rym: 0,
                rxa: 0,
                rya: 0,
            }),
        };
        assert!(encode(&mrf).is_err(), "there is no float MRF multifunction");
    }

    #[test]
    fn roundtrip_multi_dual_addsub_fixed() {
        // R0 = R1 * R4 (SSF) , R8 = R8 + R12 , R3 = R8 - R12
        let instr = Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Multi(MultiOp::MulDualAddSub {
                fp: false,
                rm: 0,
                ra: 8,
                rs: 3,
                rxm: 1,
                rym: 0,
                rxa: 0,
                rya: 0,
            }),
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "R0 = R1 * R4 (SSFR) , R8 = R8 + R12 , R3 = R8 - R12");
    }

    // -- Type 15: ureg <-> DM/PM with 32-bit offset --

    // Type 15a's fields, ASTATx 0x76 in the UREG table; the word ran on the board (2026-12-07)
    // and stored ASTATx.
    #[test]
    fn type15_system_ureg_keeps_its_code() {
        let instr = Instruction::UregMemAccess {
            pm: false,
            i_reg: 6,
            write: true,
            lw: false,
            ureg: 0x76,
            offset: -0x1af,
        };
        let bytes = encode(&instr).expect("encode failed");
        assert_eq!(bytes, [0xad, 0x76, 0xff, 0xff, 0xfe, 0x51]);
        let text = roundtrip(&instr);
        assert_eq!(text, "DM (-0x1AF,I6)=ASTATx");
    }

    // -- Type 16: DM|PM(Ii,Mm) = imm32 --

    #[test]
    fn roundtrip_type16_dm_imm_store() {
        let instr = Instruction::ImmStore {
            pm: false,
            i_reg: 7,
            m_reg: 7,
            value: 0xDEAD_BEEF,
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "DM (I7,M7)=0xDEADBEEF");
    }

    #[test]
    fn roundtrip_type16_pm_imm_store() {
        // PM-addressed store uses DAG2: the i_reg/m_reg fields are 0-7 but
        // name I8-I15 / M8-M15, the G bit at position 37 picks PM.
        let instr = Instruction::ImmStore {
            pm: true,
            i_reg: 0,
            m_reg: 1,
            value: 0xCAFEF00D,
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "PM (I8,M9)=0xCAFEF00D");
    }

    #[test]
    fn roundtrip_type16_pm_imm_store_high_regs() {
        let instr = Instruction::ImmStore {
            pm: true,
            i_reg: 7,
            m_reg: 7,
            value: 0x12345678,
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "PM (I15,M15)=0x12345678");
    }

    #[test]
    fn roundtrip_type15_ureg_load() {
        // I6 = DM(0, I6)
        let instr = Instruction::UregMemAccess {
            pm: false,
            i_reg: 6,
            write: false,
            lw: false,
            ureg: 0x16, // I6 = 0x10 + 6
            offset: 0,
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "I6=DM (0x0,I6)");
    }

    #[test]
    fn roundtrip_type15_ureg_store() {
        // DM(1, I0) = M10: a DAG2 register stored through DAG1.
        let instr = Instruction::UregMemAccess {
            pm: false,
            i_reg: 0,
            write: true,
            lw: false,
            ureg: 0x2A, // M10 = group 2, reg 10
            offset: 1,
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "DM (0x1,I0)=M10");
    }

    fn dag_move(pm: bool, write: bool, ureg: Ureg, post_modify: bool) -> Instruction {
        Instruction::UregDagMove {
            pm,
            write,
            ureg,
            i_reg: 4,
            m_reg: 6,
            cond: 31,
            compute: None,
            post_modify,
            lw: false,
        }
    }

    /// Type 3 words for PM accesses.
    /// Bit 32 selects PM; without it every PM transfer was a DM one
    /// through the DAG1 register of the same number.
    #[test]
    fn type3_pm_transfers_set_bit_32() {
        // R5 = PM(M14, I12)
        assert_eq!(encode_word(&dag_move(true, false, 0x05, false)).unwrap(), 0x49bf_0280_0000);
        // PM(M14, I12) = R5
        assert_eq!(encode_word(&dag_move(true, true, 0x05, false)).unwrap(), 0x49bf_8280_0000);
        // R0 = DM(M6, I4) is unchanged
        assert_eq!(encode_word(&dag_move(false, false, 0x00, false)).unwrap(), 0x49be_0000_0000);
        let text = roundtrip(&dag_move(true, false, 0x05, true));
        assert_eq!(text, "R5=PM (I12,M14)");
        let text = roundtrip(&dag_move(true, true, 0x05, false));
        assert_eq!(text, "PM (M14,I12)=R5");
    }

    /// A store, or a post-modify load, of a register from the DAG that
    /// forms the address is not an instruction (Programming Reference,
    /// Types 3 and 15: the Ureg may not be from the same DAG).  A
    /// pre-modify load may name any register.
    #[test]
    fn same_dag_transfers_are_refused() {
        // DM(M6, I4) = B0, B0 = DM(I4, M6)
        assert!(encode(&dag_move(false, true, 0x40, false)).is_err());
        assert!(encode(&dag_move(false, false, 0x40, true)).is_err());
        // PM(I12, M14) = L9
        assert!(encode(&dag_move(true, true, 0x39, true)).is_err());
        // B0 = DM(M6, I4), and B8 through DAG1 either way.
        assert!(encode(&dag_move(false, false, 0x40, false)).is_ok());
        assert!(encode(&dag_move(false, true, 0x48, true)).is_ok());
        let t15 = |write, ureg| Instruction::UregMemAccess {
            pm: false,
            i_reg: 4,
            write,
            lw: false,
            ureg,
            offset: 1,
        };
        // DM(1, I4) = I0 is refused; I0 = DM(1, I4) and DM(1, I4) = I8
        // are instructions.
        assert!(encode(&t15(true, 0x10)).is_err());
        assert!(encode(&t15(false, 0x10)).is_ok());
        assert!(encode(&t15(true, 0x18)).is_ok());
    }

    // -- Type 6b: Immediate shift --

    #[test]
    fn roundtrip_imm_lshift_positive() {
        let instr = Instruction::ImmShift {
            shift_type: 0,
            sub_op: 0,
            imm: 3,
            rn: 4,
            rx: 5,
            data_hi: 0,
            cond: 31,
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "R4=LSHIFT R5 BY 0x3");
    }

    /// A negative count carries its sign in dataex (imm8c12 in the 12
    /// bits dataex:data, Type 6a, Figure 14-18); with dataex 0 the word
    /// traps ILOPI on the board (2026-12-07), and reads as no instruction.
    #[test]
    fn roundtrip_imm_lshift_negative() {
        let mut instr = Instruction::ImmShift {
            shift_type: 0,
            sub_op: 0,
            imm: (-1i8) as u8,
            rn: 0,
            rx: 1,
            data_hi: 0x0F,
            cond: 31,
        };
        assert_eq!(encode_word(&instr).unwrap(), 0x023e_7800_ff01);
        assert_eq!(roundtrip(&instr), "R0=LSHIFT R1 BY -0x1");
        // data_hi does not make a shift's dataex: selcc builds `BY -1`
        // with 0 there, and the word must be the same.
        if let Instruction::ImmShift { ref mut data_hi, .. } = instr {
            *data_hi = 0;
        }
        assert_eq!(encode_word(&instr).unwrap(), 0x023e_7800_ff01);
        assert!(disasm::decode_instruction(0x023e_0000_ff01).starts_with("ILLEGAL"));
    }

    /// Every count from -128 to 127 of the five signed shifts: the
    /// Programming Reference's fields (Type 6a nomem, Figure 14-18:
    /// cond 37:33, dataex 30:27; Shiftimm, Figure 18-3 and Table 18-9:
    /// shiftop 21:16, data 15:8, rn 7:4, rx 3:0; the high byte 0x02 on
    /// the board, where the figure's bit 47 reads the memory form), and
    /// back to the same text.  On the board (2026-12-07) each runs as
    /// its shift; a dataex other than the sign, or bits 26:23 set,
    /// traps ILOPI and disassembles as ILLEGAL.
    #[test]
    fn signed_shift_counts_carry_their_sign_in_dataex() {
        for (shift_type, sub_op, op, name) in
            [(0u8, 0u8, 0x00u64, "LSHIFT"), (2, 0, 0x01, "ASHIFT"), (4, 0, 0x02, "ROT"), (0, 8, 0x08, "LSHIFT"), (2, 8, 0x09, "ASHIFT")]
        {
            for n in -128i32..=127 {
                let d12 = (n as u64) & 0xFFF;
                let instr = Instruction::ImmShift {
                    shift_type,
                    sub_op,
                    imm: n as u8,
                    rn: 2,
                    rx: 1,
                    data_hi: (d12 >> 8) as u8,
                    cond: 31,
                };
                let want = (0x02 << 40) | (31 << 33) | ((d12 >> 8) << 27) | (op << 16) | ((d12 & 0xFF) << 8) | 0x21;
                let word = encode_word(&instr).unwrap();
                assert_eq!(word, want, "{name} {n}");
                let text = disasm::decode_instruction(word);
                assert!(text.contains(name) && !text.starts_with("ILLEGAL"), "{word:012x}: {text}");
                for bad in [word ^ (0xF << 27), word | (1 << 23)] {
                    assert!(disasm::decode_instruction(bad).starts_with("ILLEGAL"), "{bad:012x}");
                }
            }
        }
    }

    #[test]
    fn roundtrip_imm_ashift() {
        let instr = Instruction::ImmShift {
            shift_type: 2,
            sub_op: 0,
            imm: 8,
            rn: 2,
            rx: 3,
            data_hi: 0,
            cond: 31,
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "R2=ASHIFT R3 BY 0x8");
    }

    #[test]
    fn roundtrip_imm_fext() {
        // R0 = FEXT R1 BY 0x1F:0x1
        let instr = Instruction::ImmShift {
            shift_type: 1,
            sub_op: 0,
            imm: 0x1F | (1 << 6), // pos=31, len_lo=1
            rn: 0,
            rx: 1,
            data_hi: 0,
            cond: 31, // len_hi = 0
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "R0=FEXT R1 BY 0x1F:0x1");
    }

    #[test]
    fn roundtrip_multi_mrf_acc() {
        // MRF = MRF + R2 * R6 (SSF) , R11 = R9 + R13
        let instr = Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Multi(MultiOp::MulAlu {
                fp: false,
                mul_sel: 1,
                alu_sel: 0,
                rm: 0,
                ra: 11,
                rxm: 2,
                rym: 2, // R6 = R(2+4)
                rxa: 1, // R9 = R(1+8)
                rya: 1, // R13 = R(1+12)
            }),
        };
        let text = roundtrip(&instr);
        assert_eq!(text, "MRF = MRF + R2 * R6 (SSF) , R11 = R9 + R13");
    }

    // -- Type 5b: RegisterSwap --

    #[test]
    fn roundtrip_register_swap() {
        let text = roundtrip(&Instruction::RegisterSwap {
            dreg: 14,
            cdreg: 8,
            cond: 31,
            compute: None,
        });
        assert_eq!(text, "R14<->S8");
    }

    #[test]
    fn roundtrip_register_swap_with_compute() {
        let text = roundtrip(&Instruction::RegisterSwap {
            dreg: 0,
            cdreg: 0,
            cond: 31,
            compute: Some(ComputeOp::Alu(AluOp::Add {
                rn: 3,
                rx: 1,
                ry: 2,
            })),
        });
        assert_eq!(text, "R3 = R1 + R2 , R0<->S0");
    }

    /// One data register written twice in one instruction is refused:
    /// the compute's result and the swap's R0 here.
    #[test]
    fn a_register_written_twice_is_refused() {
        let swap = Instruction::RegisterSwap {
            dreg: 0,
            cdreg: 0,
            cond: 31,
            compute: Some(ComputeOp::Alu(AluOp::Add { rn: 0, rx: 1, ry: 2 })),
        };
        assert!(encode_word(&swap).is_err());
        let dual = Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Multi(MultiOp::DualAddSub { fp: false, ra: 4, rs: 4, rx: 1, ry: 2 }),
        };
        assert!(encode_word(&dual).is_err());
    }

    #[test]
    fn roundtrip_register_swap_conditional() {
        let text = roundtrip(&Instruction::RegisterSwap {
            dreg: 5,
            cdreg: 3,
            cond: 0, // EQ
            compute: None,
        });
        assert_eq!(text, "IF EQ R5<->S3");
    }

    // ──────────────────────────────────────────────────────────
    // Compute-unit opcode audit
    //
    // These tests pin the 8-bit MULOP and SHIFTOP fields in the
    // 48-bit encoder against the values the SHARC+ core actually
    // executes. A round-trip test is not enough on its own: if
    // both the encoder and the decoder drift to the same wrong
    // value they still round-trip cleanly, but the compiled
    // instruction runs a different operation on real silicon.
    // ──────────────────────────────────────────────────────────

    // Absolute words.  selas used to drop the ELSE compute and emit the
    // bare Type 10 jump (0x070000000002 for the first of these), which
    // silently ran a different program.
    #[test]
    fn type11_encodes_the_else_compute() {
        let add = ComputeOp::Alu(AluOp::Add {
            rn: 0,
            rx: 1,
            ry: 2,
        });
        // EQ is condition 0; NE is 16, the NOT half of the encoding.
        // Bit 25 is ELSE, not "a compute is here": without the keyword
        // the compute runs whatever the condition does, and the
        // bit is clear.
        let els = CondCompute { op: add, els: true };
        let always = CondCompute { op: add, els: false };
        let cases: [(bool, u8, i8, CondCompute, u64); 5] = [
            (false, 0, 2, els, 0x090012001012),
            (false, 0, 2, always, 0x090010001012),
            (false, 16, 2, els, 0x092012001012),
            (true, 0, 2, els, 0x098012001012),
            (false, 31, 2, els, 0x093e12001012),
        ];
        for (call, cond, offset, compute, want) in cases {
            let got = encode_word(&Instruction::BranchCompute {
                call,
                cond,
                offset,
                delayed: false,
                la: false,
                ci: false,
                compute,
            })
            .expect("encode");
            assert_eq!(got, want, "call={call} cond={cond} offset={offset}");
        }
    }

    #[test]
    fn type11_offset_wider_than_six_bits_is_refused() {
        // Type 10 reaches 24 bits; with a compute there are 6.  A branch
        // that does not fit must be refused, not truncated to a target
        // the programmer did not write.
        for offset in [32i8, -33, 64, -64] {
            assert!(encode_word(&Instruction::BranchCompute {
                call: false,
                cond: 0,
                offset,
                delayed: false,
                la: false,
                ci: false,
                compute: CondCompute {
                    op: ComputeOp::Alu(AluOp::Add {
                        rn: 0,
                        rx: 1,
                        ry: 2
                    }),
                    els: true,
                },
            })
            .is_err());
        }
    }

    // Absolute encodings.  These have to be
    // absolute: the encoder put the I register and DB in the wrong
    // fields and the disassembler read them back from the same wrong
    // fields, so every round-trip agreed with itself.  The fields are
    // Type 9a's (b, cond, pmi, pmm, j, e, compute); every word ran on the board (2026-12-07),
    // jumping or calling where it names, the ELSE compute when the
    // condition failed and the other one when it held.
    #[test]
    fn type9a_encodes_absolute_words() {
        // (call, cond, pm_i, pm_m, delayed, compute, want)
        let add = ComputeOp::Alu(AluOp::Add {
            rn: 0,
            rx: 1,
            ry: 2,
        });
        let cases: [(bool, u8, u8, u8, bool, Option<CondCompute>, u64); 10] = [
            (false, 31, 0, 0, false, None, 0x083e00000000),
            (false, 31, 0, 0, true, None, 0x083e04000000),
            (false, 31, 0, 1, false, None, 0x083e08000000),
            (false, 31, 1, 0, false, None, 0x083e40000000),
            // JUMP (M14,I12): the epilogue every compiled function ends on.
            (false, 31, 4, 6, false, None, 0x083f30000000),
            (false, 31, 4, 6, true, None, 0x083f34000000),
            (false, 31, 7, 7, false, None, 0x083ff8000000),
            (true, 31, 0, 0, true, None, 0x08be04000000),
            (
                false,
                0,
                0,
                0,
                false,
                Some(CondCompute { op: add, els: true }),
                0x080002001012,
            ),
            (
                false,
                0,
                0,
                0,
                false,
                Some(CondCompute {
                    op: add,
                    els: false,
                }),
                0x080000001012,
            ),
        ];
        for (call, cond, pm_i, pm_m, delayed, compute, want) in cases {
            let got = encode_word(&Instruction::IndirectBranch {
                call,
                cond,
                pm_i,
                pm_m,
                delayed,
                la: false,
                ci: false,
                compute,
            })
            .expect("encode");
            assert_eq!(
                got, want,
                "call={call} cond={cond} pm_i={pm_i} pm_m={pm_m} delayed={delayed}"
            );
        }
    }

    /// RFRAME is the 16-bit parcel 0x1901 (Type 25c), which restores
    /// the frame on the board, and has no 48-bit word (see `Rframe`).
    /// A shift count's dataex is its sign whatever `data_hi` says:
    /// selcc builds `BY -31` with 0 there, and dataex 0 with a negative
    /// count traps ILOPI on the board (2026-12-07).
    #[test]
    fn a_shift_counts_dataex_is_its_sign() {
        for (shift_type, imm, want, text) in [
            (0u8, 0xE1u8, 0x023e7800e188u64, "R8=LSHIFT R8 BY -0x1F"),
            (2, 0xFB, 0x023e7801fb88, "R8=ASHIFT R8 BY -0x5"),
            (0, 0x05, 0x023e00000588, "R8=LSHIFT R8 BY 0x5"),
        ] {
            let i = Instruction::ImmShift { shift_type, sub_op: 0, imm, rn: 8, rx: 8, data_hi: 0, cond: 31 };
            assert_eq!(encode_word(&i).unwrap(), want, "{text}");
            assert_eq!(disasm::decode_instruction(want), text);
        }
    }

    #[test]
    fn rframe_has_only_its_16_bit_form() {
        assert!(encode_word(&Instruction::Rframe).is_err());
        assert!(matches!(crate::visa_encode::visa_encode(&Instruction::Rframe, &[0; 6]), crate::visa_encode::VisaEncoded::W16(0x1901)));
    }

    fn mul_opcode(op: MulOp) -> u32 {
        let word = encode_word(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(op),
        })
        .expect("encode");
        ((word >> 12) & 0xFF) as u32
    }

    fn shift_opcode(op: ShiftOp) -> u32 {
        let word = encode_word(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(op),
        })
        .expect("encode");
        ((word >> 12) & 0xFF) as u32
    }

    #[test]
    fn mulop_opcode_audit() {
        let fix = |dst, acc, m| mul_opcode(MulOp::Fix { dst, acc, m, rx: 1, ry: 2 });
        let (f, b) = (MulDst::Mr(Mr::F), MulDst::Mr(Mr::B));
        // `Rn = Rx * Ry` family (template 01yx f00r).
        assert_eq!(mul_opcode(MulOp::mul_ssi(0, 1, 2)), 0x70);
        assert_eq!(mul_opcode(MulOp::mul_ssf(0, 1, 2)), 0x78);
        // `mrf = Rx * Ry` family (template 01yx f10r).
        assert_eq!(fix(f, MulAcc::None, MulMod::SSI), 0x74);
        assert_eq!(fix(f, MulAcc::None, MulMod::SSF), 0x7C);
        assert_eq!(fix(f, MulAcc::None, MulMod::UUF), 0x4C);
        assert_eq!(mul_opcode(MulOp::mrf_mul_uui(1, 2)), 0x44);
        // `mrb = Rx * Ry` family (template 01yx f11r).
        assert_eq!(fix(b, MulAcc::None, MulMod::SSF), 0x7E);
        // Multiply-accumulate variants (template 10yx fXXr).
        assert_eq!(fix(MulDst::Reg(0), MulAcc::Add(Mr::F), MulMod::SSF), 0xB8);
        assert_eq!(fix(f, MulAcc::Add(Mr::F), MulMod::SSF), 0xBC);
        assert_eq!(fix(b, MulAcc::Add(Mr::B), MulMod::SSF), 0xBE);
        // Multiply-subtract variants (template 11yx fXXr).
        assert_eq!(fix(f, MulAcc::Sub(Mr::F), MulMod::SSF), 0xFC);
        assert_eq!(fix(b, MulAcc::Sub(Mr::B), MulMod::SSF), 0xFE);
        // Accumulator clears.
        assert_eq!(mul_opcode(MulOp::Clr(Mr::F)), 0x14);
        assert_eq!(mul_opcode(MulOp::Clr(Mr::B)), 0x16);
        // `Fn = Fx * Fy` (0011 0000).
        assert_eq!(
            mul_opcode(MulOp::FMul {
                rn: 0,
                rx: 1,
                ry: 2
            }),
            0x30
        );
    }

    #[test]
    fn shiftop_opcode_audit() {
        assert_eq!(
            shift_opcode(ShiftOp::Lshift {
                rn: 0,
                rx: 1,
                ry: 2
            }),
            0x00
        );
        assert_eq!(
            shift_opcode(ShiftOp::Ashift {
                rn: 0,
                rx: 1,
                ry: 2
            }),
            0x04
        );
        assert_eq!(
            shift_opcode(ShiftOp::Rot {
                rn: 0,
                rx: 1,
                ry: 2
            }),
            0x08
        );
        assert_eq!(
            shift_opcode(ShiftOp::OrLshift {
                rn: 0,
                rx: 1,
                ry: 2
            }),
            0x20
        );
        assert_eq!(
            shift_opcode(ShiftOp::OrAshift {
                rn: 0,
                rx: 1,
                ry: 2
            }),
            0x24
        );
        assert_eq!(
            shift_opcode(ShiftOp::Fext {
                rn: 0,
                rx: 1,
                ry: 2
            }),
            0x40
        );
        assert_eq!(
            shift_opcode(ShiftOp::Fdep {
                rn: 0,
                rx: 1,
                ry: 2
            }),
            0x44
        );
        assert_eq!(shift_opcode(ShiftOp::Exp { rn: 0, rx: 1 }), 0x80);
        assert_eq!(shift_opcode(ShiftOp::ExpEx { rn: 0, rx: 1 }), 0x84);
        assert_eq!(shift_opcode(ShiftOp::Leftz { rn: 0, rx: 1 }), 0x88);
        assert_eq!(shift_opcode(ShiftOp::Lefto { rn: 0, rx: 1 }), 0x8C);
        assert_eq!(shift_opcode(ShiftOp::Fpack { rn: 0, rx: 1 }), 0x90);
        assert_eq!(shift_opcode(ShiftOp::Funpack { rn: 0, rx: 1 }), 0x94);
        assert_eq!(
            shift_opcode(ShiftOp::Bset {
                rn: 0,
                rx: 1,
                ry: 2
            }),
            0xC0
        );
        assert_eq!(
            shift_opcode(ShiftOp::Bclr {
                rn: 0,
                rx: 1,
                ry: 2
            }),
            0xC4
        );
        assert_eq!(
            shift_opcode(ShiftOp::Btgl {
                rn: 0,
                rx: 1,
                ry: 2
            }),
            0xC8
        );
        assert_eq!(shift_opcode(ShiftOp::Btst { rx: 1, ry: 2 }), 0xCC);
    }

    /// Every refusal of the encoder that no other test or fuzzer reached,
    /// and the fields that used to be masked into the word unchecked,
    /// each with its exact message, and beside it the same instruction
    /// with the field just in range, which encodes: the pair pins the
    /// boundary.
    #[test]
    fn every_encoder_refusal_names_its_fault() {
        use Instruction as I;
        let multi = |m| I::Compute { cond: 31, compute: ComputeOp::Multi(m) };
        let mul_alu = |fp, mul_sel, alu_sel| {
            multi(MultiOp::MulAlu { fp, mul_sel, alu_sel, rm: 0, ra: 1, rxm: 0, rym: 0, rxa: 0, rya: 0 })
        };
        let dual = |ra, rs, rx, ry| multi(MultiOp::DualAddSub { fp: false, ra, rs, rx, ry });
        let mul = |op| I::Compute { cond: 31, compute: ComputeOp::Mul(op) };
        let mr_acc = |acc| mul(MulOp::Fix { dst: MulDst::Mr(Mr::F), acc, m: MulMod::SSF, rx: 1, ry: 2 });
        let int_round = MulMod { x_signed: true, y_signed: true, frac: false, round: true };
        let shift_mem = |i_reg, m_reg| I::ImmShiftMem {
            shift_type: 0,
            sub_op: 0,
            imm: 2,
            rn: 1,
            rx: 2,
            len_hi: 0,
            i_reg,
            m_reg,
            write: false,
            dreg: 3,
            cond: 31,
        };
        let abs = SubAddr::Abs { addr: 0x200 };
        let sub_word = |cond| I::SubWordMove { width: SubWord::Bw, write: false, ureg: 0, addr: abs, cond };
        let ex = |width, write, addr, cond| I::ExclusiveMove { width, write, ureg: 0, addr, cond };
        let dag = SubAddr::Dag { pm: false, i_reg: 0, m_reg: 0, post_modify: false };
        let imm = SubAddr::Imm { pm: false, i_reg: 0, offset: 1, post_modify: false };
        let ret = |els, compute| I::Return { interrupt: false, cond: 4, delayed: false, lr: false, els, compute };
        let add = ComputeOp::Alu(AluOp::Add { rn: 0, rx: 1, ry: 2 });
        let branch = |offset| I::Branch {
            call: false,
            cond: 31,
            target: BranchTarget::PcRelative(offset),
            delayed: false,
            la: false,
            ci: false,
        };
        let type3 = |i_reg, m_reg| I::UregDagMove {
            pm: false,
            write: false,
            ureg: 0,
            i_reg,
            m_reg,
            cond: 31,
            compute: None,
            post_modify: false,
            lw: false,
        };
        let type4 = |i_reg| I::ComputeLoadStore {
            compute: None,
            access: MemAccess { pm: false, write: false, i_reg, post_modify: false },
            dreg: 0,
            offset: 1,
            cond: 31,
        };
        let do_loop = |counter, end_pc| I::DoLoop { counter, end_pc };
        let type1 = |dm_i, dm_m, pm_i, pm_m| I::DualMove {
            compute: None,
            dm: DagAccess { write: false, i_reg: dm_i, m_reg: dm_m, dreg: 0 },
            pm: DagAccess { write: false, i_reg: pm_i, m_reg: pm_m, dreg: 1 },
        };
        let modify = |i_reg, dst, width, bitrev| I::Modify { i_reg, dst, value: 1, width, bitrev };
        let type7 = |i_reg, dst, m_reg| I::DagModify {
            pm: false,
            i_reg,
            dst,
            m_reg,
            width: MemWidth::Normal,
            cond: 31,
            compute: None,
        };
        let type7d =
            |src, dst| I::AddrSwitch { pm: false, breg: false, to_byte: true, src, dst, cond: 31, compute: None };
        let type16 = |i_reg, m_reg| I::ImmStore { pm: false, i_reg, m_reg, value: 1 };
        let type15 = |ureg| I::UregMemAccess { pm: false, i_reg: 0, write: false, lw: false, ureg, offset: 1 };
        let type15_i = |i_reg| I::UregMemAccess { pm: false, i_reg, write: false, lw: false, ureg: 0, offset: 1 };
        let shift = |rn, rx, cond| I::ImmShift { shift_type: 0, sub_op: 0, imm: 2, rn, rx, data_hi: 0, cond };
        let shift_mem_d = |dreg| I::ImmShiftMem {
            shift_type: 0,
            sub_op: 0,
            imm: 2,
            rn: 1,
            rx: 2,
            len_hi: 0,
            i_reg: 0,
            m_reg: 0,
            write: false,
            dreg,
            cond: 31,
        };
        let abs_ureg = |ureg| I::UregAbsAccess { pm: false, write: true, ureg, addr: 0x200, lw: false };
        let store3 = |ureg| I::UregDagMove {
            pm: false,
            write: true,
            ureg,
            i_reg: 0,
            m_reg: 0,
            cond: 31,
            compute: None,
            post_modify: false,
            lw: false,
        };
        let transfer = |src_ureg, dst_ureg| I::UregTransfer { src_ureg, dst_ureg, cond: 31, compute: None };
        const UREG_0X80: &str = "universal register code 0x80 out of range (0-0x7F)";

        // (refused, its message, the neighbour that encodes)
        let cases: Vec<(I, &str, I)> = vec![
            (mul_alu(false, 5, 0), "multifunction multiply selector out of range", mul_alu(false, 4, 0)),
            (mul_alu(false, 0, 3), "multifunction ALU selector out of range", mul_alu(false, 0, 2)),
            (mul_alu(true, 0, 8), "multifunction ALU selector out of range", mul_alu(true, 0, 7)),
            (dual(16, 1, 2, 3), "dual add/subtract register out of range", dual(15, 1, 2, 3)),
            (dual(0, 16, 2, 3), "dual add/subtract register out of range", dual(0, 15, 2, 3)),
            (dual(0, 1, 16, 3), "dual add/subtract register out of range", dual(0, 1, 15, 3)),
            (dual(0, 1, 2, 16), "dual add/subtract register out of range", dual(0, 1, 2, 15)),
            (I::BitOp { op: 5, sreg: 0, data: 1 }, "invalid BIT operation 5", I::BitOp { op: 4, sreg: 0, data: 1 }),
            (I::CacheOp { ops: 0 }, "cache operation bits 0x0 are not Type 20a's", I::CacheOp { ops: 1 }),
            (I::CacheOp { ops: 0x20 }, "cache operation bits 0x20 are not Type 20a's", I::CacheOp { ops: 0x1F }),
            (
                I::CJumpPc { offset: 1 << 23 },
                "CJUMP's PC-relative offset 8388608 does not fit 24 bits",
                I::CJumpPc { offset: (1 << 23) - 1 },
            ),
            (
                I::CJumpPc { offset: -(1 << 23) - 1 },
                "CJUMP's PC-relative offset -8388609 does not fit 24 bits",
                I::CJumpPc { offset: -(1 << 23) },
            ),
            (shift_mem(16, 8), "Type 6a takes I0-I7 with M0-M7 or I8-I15 with M8-M15, not I16, M8", shift_mem(15, 8)),
            (shift_mem(8, 16), "Type 6a takes I0-I7 with M0-M7 or I8-I15 with M8-M15, not I8, M16", shift_mem(8, 15)),
            (shift_mem(0, 8), "Type 6a takes I0-I7 with M0-M7 or I8-I15 with M8-M15, not I0, M8", shift_mem(0, 7)),
            (shift_mem(8, 7), "Type 6a takes I0-I7 with M0-M7 or I8-I15 with M8-M15, not I8, M7", shift_mem(8, 8)),
            (sub_word(0), "an absolute byte or short-word access has no condition", sub_word(31)),
            (
                ex(ExWidth::Sub(SubWord::Bwse), true, abs, 31),
                "a store has no (BWSE,EX)",
                ex(ExWidth::Sub(SubWord::Bw), true, abs, 31),
            ),
            (
                ex(ExWidth::Sub(SubWord::Swse), true, dag, 31),
                "a store has no (SWSE,EX)",
                ex(ExWidth::Sub(SubWord::Swse), false, dag, 31),
            ),
            (ex(ExWidth::Nw, false, abs, 0), "an absolute exclusive access has no condition", ex(ExWidth::Nw, false, abs, 31)),
            (
                ex(ExWidth::Nw, false, imm, 31),
                "an access at an immediate offset has no (EX) (Type 4d has no ex bit)",
                ex(ExWidth::Nw, false, dag, 31),
            ),
            (
                ex(ExWidth::Lw, false, imm, 31),
                "an access at an immediate offset has no (LW,EX) (Type 4d has no ex bit)",
                ex(ExWidth::Lw, false, dag, 31),
            ),
            (
                mr_acc(MulAcc::Add(Mr::B)),
                "a multiply-accumulate into MRF or MRB reads the same register, and only a fractional product rounds",
                mr_acc(MulAcc::Add(Mr::F)),
            ),
            (
                mul(MulOp::mul(0, 1, 2, int_round)),
                "a multiply-accumulate into MRF or MRB reads the same register, and only a fractional product rounds",
                mul(MulOp::mul(0, 1, 2, MulMod::SSFR)),
            ),
            (ret(true, None), "an ELSE needs a compute after it", ret(true, Some(add))),
            (branch(1 << 23), "PC-relative offset 8388608 does not fit 24 bits", branch((1 << 23) - 1)),
            (branch(-(1 << 23) - 1), "PC-relative offset -8388609 does not fit 24 bits", branch(-(1 << 23))),
            (type3(8, 0), "Type 3 I register index 8 out of range (0-7)", type3(7, 0)),
            (type3(0, 8), "Type 3 M register 8 out of range (0-7)", type3(0, 7)),
            (type4(8), "I register index 8 out of range (0-7)", type4(7)),
            (
                do_loop(LoopCounter::Immediate(1), 0x100_0000),
                "loop end address 0x1000000 exceeds 24 bits",
                do_loop(LoopCounter::Immediate(1), 0xFF_FFFF),
            ),
            (
                do_loop(LoopCounter::Ureg(0x80), 0x100),
                "loop counter register 0x80 out of range",
                do_loop(LoopCounter::Ureg(0x7F), 0x100),
            ),
            (type1(8, 0, 0, 0), "DM I register 8 out of range (0-7)", type1(7, 0, 0, 0)),
            (type1(0, 8, 0, 0), "DM M register 8 out of range (0-7)", type1(0, 7, 0, 0)),
            (type1(0, 0, 8, 0), "PM I register 8 out of range (0-7)", type1(0, 0, 7, 0)),
            (type1(0, 0, 0, 8), "PM M register 8 out of range (0-7)", type1(0, 0, 0, 7)),
            (
                modify(16, 15, MemWidth::Normal, false),
                "I register index 16/15 out of range (0-15)",
                modify(15, 15, MemWidth::Normal, false),
            ),
            (
                modify(15, 16, MemWidth::Normal, false),
                "I register index 15/16 out of range (0-15)",
                modify(15, 15, MemWidth::Normal, false),
            ),
            (modify(0, 8, MemWidth::Normal, false), "I8 = MODIFY(I0, ...) crosses DAGs", modify(0, 7, MemWidth::Normal, false)),
            (modify(8, 7, MemWidth::Normal, false), "I7 = MODIFY(I8, ...) crosses DAGs", modify(8, 15, MemWidth::Normal, false)),
            (modify(0, 1, MemWidth::Nw, true), "BITREV has no scaled form", modify(0, 1, MemWidth::Normal, true)),
            (modify(0, 1, MemWidth::Sw, true), "BITREV has no scaled form", modify(0, 1, MemWidth::Sw, false)),
            (type7(8, 0, 0), "Type 7 register index out of range (I8, I0, M0)", type7(7, 0, 0)),
            (type7(0, 8, 0), "Type 7 register index out of range (I0, I8, M0)", type7(0, 7, 0)),
            (type7(0, 0, 8), "Type 7 register index out of range (I0, I0, M8)", type7(0, 0, 7)),
            (type7d(8, 0), "Type 7d register index out of range (8, 0)", type7d(7, 0)),
            (type7d(0, 8), "Type 7d register index out of range (0, 8)", type7d(0, 7)),
            (type16(8, 0), "Type 16 I register index 8 out of range (0-7)", type16(7, 0)),
            (type16(0, 8), "Type 16 M register index 8 out of range (0-7)", type16(0, 7)),
            (type15(0x80), "Type 15 ureg 0x80 out of range", type15(0x7F)),
            (type15_i(8), "Type 15 I register index 8 out of range (0-7)", type15_i(7)),
            // Fields that used to be masked into the word.
            (I::Compute { cond: 32, compute: add }, "condition code 32 out of range (0-31)", I::Compute { cond: 31, compute: add }),
            (I::DoUntil { addr: 2, term: 32 }, "condition code 32 out of range (0-31)", I::DoUntil { addr: 2, term: 31 }),
            (shift(1, 2, 32), "condition code 32 out of range (0-31)", shift(1, 2, 31)),
            (shift(16, 2, 31), "shift rn register index 16 out of range (0-15)", shift(15, 2, 31)),
            (shift(1, 16, 31), "shift rx register index 16 out of range (0-15)", shift(1, 15, 31)),
            (shift_mem_d(16), "dreg register index 16 out of range (0-15)", shift_mem_d(15)),
            (I::LoadImm { ureg: 0x80, value: 1 }, UREG_0X80, I::LoadImm { ureg: 0x7F, value: 1 }),
            (abs_ureg(0x80), UREG_0X80, abs_ureg(0x7F)),
            (store3(0x80), UREG_0X80, store3(0x7F)),
            (I::URegMove { dest: 0x80, src: 0 }, UREG_0X80, I::URegMove { dest: 0x7F, src: 0 }),
            (I::URegMove { dest: 0, src: 0x80 }, UREG_0X80, I::URegMove { dest: 0, src: 0x7F }),
            (transfer(0x80, 0), UREG_0X80, transfer(0x7F, 0)),
            (transfer(0, 0x80), UREG_0X80, transfer(0, 0x7F)),
            (
                I::BitOp { op: 0, sreg: 32, data: 1 },
                "BIT's system register code 0x20 out of range (0-0x1F)",
                I::BitOp { op: 0, sreg: 31, data: 1 },
            ),
            (I::StackOp { ops: 0x80 }, "stack operation bits 0x80 are not Type 20a's", I::StackOp { ops: 0x7F }),
        ];
        for (refused, msg, neighbour) in cases {
            match encode_word(&refused) {
                Err(e) => assert_eq!(e.to_string(), msg, "{refused:?}"),
                Ok(w) => panic!("{refused:?} encoded as {w:012X}, not refused with {msg:?}"),
            }
            if let Err(e) = encode_word(&neighbour) {
                panic!("{neighbour:?}, the in-range neighbour of {refused:?}, is refused: {e}");
            }
        }
    }
}
