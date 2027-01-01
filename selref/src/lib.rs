// SPDX-License-Identifier: GPL-3.0
// lib.rs --- selref: a small SHARC+ instruction model apart from selsim
// Copyright (c) 2026 Jakob Kastelic

//! A third opinion beside selsim and the board: a few instructions
//! modelled from the Programming Reference's text alone, without a line
//! of selsim's or selinstr's.  Where selsim and the board agree and this
//! model does not, the book said something else (or was read wrong);
//! where the model and the board agree and selsim does not, selsim is
//! wrong.  xtest/isa_edges.py --model runs words through all three.
//!
//! Modelled: an unconditional Type 2 compute (`compute;`, cond 11111)
//! whose single function is a fixed-point ALU operation (Table 18-5 with
//! opcode bit 7 clear; chapter "ALU Fixed-Point Computations") or a
//! shifter operation on registers (Table 18-9's shiftop column; chapter
//! "Shifter Immediate Computations"), in SISD.  Only the 32-bit
//! fixed-point fields of the data registers are kept.  Anything else is
//! not modelled ([`step`] returns false and leaves the state alone).

/// The machine state the modelled instructions read and write.
#[derive(Clone, Copy, Debug, PartialEq, Eq, Default)]
pub struct State {
    /// R0-R15, their 32-bit fixed-point fields.
    pub r: [u32; 16],
    /// ASTATx.
    pub astat: u32,
    /// STKYx.
    pub stky: u32,
    /// MODE1 (read only).
    pub mode1: u32,
}

// REGF_ASTATX bits (Figure 29-1).
pub const AZ: u32 = 1 << 0;
pub const AV: u32 = 1 << 1;
pub const AN: u32 = 1 << 2;
pub const AC: u32 = 1 << 3;
pub const AS: u32 = 1 << 4;
pub const AI: u32 = 1 << 5;
pub const AF: u32 = 1 << 10;
pub const SV: u32 = 1 << 11;
pub const SZ: u32 = 1 << 12;
pub const SS: u32 = 1 << 13;
const CACC: u32 = 0xFF00_0000;
/// The ALU flags every fixed-point ALU operation sets or clears.
const ALU_FLAGS: u32 = AZ | AV | AN | AC | AS | AI | AF;
const SHIFT_FLAGS: u32 = SV | SZ | SS;

// REGF_STKYX: ALU Overflow, Sticky (the one "Sticky indicator for AV").
pub const AOS: u32 = 1 << 2;

// REGF_MODE1.
pub const ALUSAT: u32 = 1 << 13;
pub const TRUNCATE: u32 = 1 << 15;

/// Runs one 48-bit instruction word on `s`; false (and `s` untouched) if
/// the model does not cover it.
pub fn step(word: u64, s: &mut State) -> bool {
    // Type 2a: bits 47:40 00000001, cond in 37:33, compute in 22:0.
    if word >> 40 != 0x01
        || (word >> 38) & 3 != 0
        || (word >> 33) & 0x1F != 0x1F
        || (word >> 23) & 0x3FF != 0
    {
        return false;
    }
    compute(word as u32 & 0x7F_FFFF, s)
}

/// A compute field (Table 18-1): MF bit 22, CU bits 21:20, opcode
/// 19:12, Rn 11:8, Rx 7:4, Ry 3:0.
pub fn compute(f: u32, s: &mut State) -> bool {
    if f >> 22 != 0 {
        return false;
    }
    let (cu, op) = (f >> 20 & 3, (f >> 12 & 0xFF) as u8);
    let (n, x, y) = (
        (f >> 8 & 0xF) as usize,
        (f >> 4 & 0xF) as usize,
        (f & 0xF) as usize,
    );
    match cu {
        0 => alu(op, n, x, y, s),
        2 => shifter(op, n, x, y, s),
        _ => false,
    }
}

/// What an adder gives: the 32-bit sum of a, b and a carry in, the carry
/// out of the most significant stage and the XOR of the carries of the
/// two most significant stages (the Reference's AC and AV).
fn adder(a: u32, b: u32, cin: u32) -> (u32, bool, bool) {
    let wide = a as u64 + b as u64 + cin as u64;
    let sum = wide as u32;
    let c32 = wide >> 32 != 0;
    // The carry into bit 31: bit 31 of the sum of the low 31 bits.
    let c31 = ((a & 0x7FFF_FFFF) as u64 + (b & 0x7FFF_FFFF) as u64 + cin as u64) >> 31 != 0;
    (sum, c32, c32 != c31)
}

fn alu(op: u8, n: usize, x: usize, y: usize, s: &mut State) -> bool {
    let (rx, ry) = (s.r[x], s.r[y]);
    let ci = (s.astat & AC != 0) as u32;
    let sat = s.mode1 & ALUSAT != 0;
    // (result, AC, AV, AS); an overflow saturates by the sign the
    // operation should have given.
    let arith = adder;
    let (res, ac, av, as_) = match op {
        0x01 => with_flags(arith(rx, ry, 0)),
        0x02 => with_flags(arith(rx, !ry, 1)),
        0x05 => with_flags(arith(rx, ry, ci)),
        0x06 => with_flags(arith(rx, !ry, ci)),
        0x09 => {
            // (Rx + Ry)/2: the 33-bit sum halved, rounded to nearest
            // even or truncated by MODE1's rounding mode; AV cleared.
            let (sum, c, v) = adder(rx, ry, 0);
            // The true sum's sign: bit 31 unless it overflowed.
            let sign = (sum >> 31 != 0) != v;
            let mut half = sum >> 1 | (sign as u32) << 31;
            // The rounding's increment carries out too (the board,
            // 2027-01-01: (0x7FFFFFFE + 0x80000001)/2 is 0 with AC).
            let mut carry = c;
            if s.mode1 & TRUNCATE == 0 && sum & 1 != 0 && half & 1 != 0 {
                carry |= half == u32::MAX;
                half = half.wrapping_add(1);
            }
            (half, carry, false, false)
        }
        0x0A | 0x0B => {
            let (lt, eq) = if op == 0x0A {
                ((rx as i32) < ry as i32, rx == ry)
            } else {
                (rx < ry, rx == ry)
            };
            let gt = !lt && !eq;
            let cacc = (s.astat & CACC) >> 1 & CACC | (gt as u32) << 31;
            s.astat = s.astat & !(ALU_FLAGS | CACC)
                | cacc
                | if eq { AZ } else { 0 }
                | if lt { AN } else { 0 };
            return true;
        }
        0x21 => (rx, false, false, false),
        0x22 => with_flags(arith(!rx, 0, 1)),
        0x25 => with_flags(arith(rx, 0, ci)),
        0x26 => with_flags(arith(rx, 0xFFFF_FFFF, ci)),
        0x29 => with_flags(arith(rx, 0, 1)),
        0x2A => with_flags(arith(rx, 0xFFFF_FFFF, 0)),
        0x30 => {
            let neg = (rx as i32) < 0;
            let (v, c, o) = if neg {
                adder(!rx, 0, 1)
            } else {
                adder(rx, 0, 0)
            };
            (v, c, o, neg)
        }
        0x40 => (rx & ry, false, false, false),
        0x41 => (rx | ry, false, false, false),
        0x42 => (rx ^ ry, false, false, false),
        0x43 => (!rx, false, false, false),
        0x61 => ((rx as i32).min(ry as i32) as u32, false, false, false),
        0x62 => ((rx as i32).max(ry as i32) as u32, false, false, false),
        0x63 => {
            // |Rx| < |Ry|: Rx; else |Ry| with Rx's sign.
            let (ax, ay) = ((rx as i32).unsigned_abs(), (ry as i32).unsigned_abs());
            let v = if ax < ay {
                rx
            } else if (rx as i32) < 0 {
                ay.wrapping_neg()
            } else {
                ay
            };
            (v, false, false, false)
        }
        _ => return false,
    };
    let res = if av && sat {
        if (res as i32) < 0 {
            0x7FFF_FFFF
        } else {
            0x8000_0000
        }
    } else {
        res
    };
    s.r[n] = res;
    s.astat = s.astat & !ALU_FLAGS
        | if res == 0 { AZ } else { 0 }
        | if av { AV } else { 0 }
        | if res >> 31 != 0 { AN } else { 0 }
        | if ac { AC } else { 0 }
        | if as_ { AS } else { 0 };
    if av {
        s.stky |= AOS;
    }
    true
}

fn with_flags((v, c, o): (u32, bool, bool)) -> (u32, bool, bool, bool) {
    (v, c, o, false)
}

/// A shift count from a register: "the 32-bit value in register Ry",
/// two's complement (the board, 2027-01-01: LSHIFT by 0x9785987E is off
/// scale right, not by the low byte's 126 left; read as the low byte,
/// as "Other instructions may use only the 8-bit field" seemed to say,
/// 45 of 400 words differed).
fn count32(ry: u32) -> i64 {
    ry as i32 as i64
}

/// SV of an ASHIFT: set when the shift to the left loses a bit of the
/// value, its sign included, not for every shift to the left as the
/// Reference has it (the board, 2027-01-01: `ASHIFT 0x22D BY 1` leaves
/// SV clear; LSHIFT sets it for any left shift, as written).
fn ash_lost(x: u32, sh: i64) -> bool {
    if sh <= 0 {
        false
    } else if sh >= 32 {
        x != 0
    } else {
        (((x << sh) as i32) >> sh) as u32 != x
    }
}

fn shifter(op: u8, n: usize, x: usize, y: usize, s: &mut State) -> bool {
    let (rx, ry, rn) = (s.r[x], s.r[y], s.r[n]);
    let sh = count32(ry);
    let lsh = |v: u32| {
        if sh >= 32 || sh <= -32 {
            0
        } else if sh >= 0 {
            v << sh
        } else {
            v >> -sh
        }
    };
    let ash = |v: u32| {
        if sh >= 32 {
            0
        } else if sh >= 0 {
            v << sh
        } else if sh <= -32 {
            ((v as i32) >> 31) as u32
        } else {
            ((v as i32) >> -sh) as u32
        }
    };
    // bit6 in Ry's bits 5:0, len6 in 11:6 (Figure 24-1).
    let (bit6, len6) = (ry & 0x3F, ry >> 6 & 0x3F);
    let field = |len: u32| {
        if len >= 32 {
            u32::MAX
        } else {
            (1u32 << len) - 1
        }
    };
    // (result, SV, SS, write Rn); SZ from the result but for BTST.
    let (res, sv, ss, write) = match op {
        0x00 => (lsh(rx), sh > 0, false, true),
        0x04 => (ash(rx), ash_lost(rx, sh), false, true),
        0x08 => (rx.rotate_left(sh.rem_euclid(32) as u32), false, false, true),
        0x20 => (rn | lsh(rx), sh > 0, false, true),
        0x24 => (rn | ash(rx), ash_lost(rx, sh), false, true),
        // A bit position is Ry's 32 bits unsigned: "greater than 31"
        // takes in the negative ones too (the board, 2027-01-01: BTGL
        // by -2 sets SV and toggles nothing).
        0xC0 | 0xC4 | 0xC8 => {
            let pos = ry;
            let bit = if pos < 32 { 1u32 << pos } else { 0 };
            let v = match op {
                0xC0 => rx | bit,
                0xC4 => rx & !bit,
                _ => rx ^ bit,
            };
            (v, pos > 31, false, true)
        }
        0xCC => {
            let pos = ry;
            let set = pos < 32 && rx >> pos & 1 != 0;
            s.astat =
                s.astat & !SHIFT_FLAGS | if set { 0 } else { SZ } | if pos > 31 { SV } else { 0 };
            return true;
        }
        0x40 | 0x48 => {
            // FEXT: len6 bits of Rx from bit6, right-aligned; (SE)
            // sign-extends from the field's MSB unless it came from off
            // the left.
            let len = len6.min(32);
            let v = if bit6 >= 32 {
                0
            } else {
                (rx >> bit6) & field(len)
            };
            let top = bit6 + len;
            let v = if op == 0x48 && len > 0 && len < 32 && top <= 32 && v >> (len - 1) & 1 != 0 {
                v | !field(len)
            } else {
                v
            };
            (v, bit6 + len6 > 32, false, true)
        }
        0x44 | 0x4C | 0x64 | 0x6C => {
            // FDEP: the low len6 bits of Rx placed at bit6; (SE) extends
            // the field's MSB leftward unless it lands off the left.
            let len = len6.min(32);
            let src = rx & field(len);
            let mut v = if bit6 >= 32 { 0 } else { src << bit6 };
            if op & 0x08 != 0 && len > 0 && bit6 + len <= 32 && src >> (len - 1) & 1 != 0 {
                v |= !field(bit6 + len);
            }
            if op & 0x20 != 0 {
                v |= rn;
            }
            (v, bit6 + len6 > 32, false, true)
        }
        0x88 => {
            let v = rx.leading_zeros();
            s.r[n] = v;
            s.astat = s.astat & !SHIFT_FLAGS
                | if rx >> 31 != 0 { SZ } else { 0 }
                | if v == 32 { SV } else { 0 };
            return true;
        }
        0x8C => {
            let v = rx.leading_ones();
            s.r[n] = v;
            s.astat = s.astat & !SHIFT_FLAGS
                | if rx >> 31 == 0 { SZ } else { 0 }
                | if v == 32 { SV } else { 0 };
            return true;
        }
        0x80 => {
            // EXP: -(leading sign bits - 1).
            let signs = if rx >> 31 != 0 {
                rx.leading_ones()
            } else {
                rx.leading_zeros()
            };
            let v = (1 - signs as i32) as u32;
            s.r[n] = v;
            s.astat = s.astat & !SHIFT_FLAGS
                | if v == 0 { SZ } else { 0 }
                | if rx >> 31 != 0 { SS } else { 0 };
            return true;
        }
        _ => return false,
    };
    if write {
        s.r[n] = res;
    }
    s.astat = s.astat & !SHIFT_FLAGS
        | if res == 0 { SZ } else { 0 }
        | if sv { SV } else { 0 }
        | if ss { SS } else { 0 };
    true
}

#[cfg(test)]
mod tests {
    use super::*;

    fn t2(cu: u32, op: u32, n: u32, x: u32, y: u32) -> u64 {
        (1u64 << 40) | (0x1F << 33) | (cu << 20 | op << 12 | n << 8 | x << 4 | y) as u64
    }

    fn run(word: u64, r: &[(usize, u32)], astat: u32, mode1: u32) -> State {
        let mut s = State {
            astat,
            mode1,
            ..State::default()
        };
        for &(k, v) in r {
            s.r[k] = v;
        }
        assert!(step(word, &mut s), "{word:012x}");
        s
    }

    /// The adder's flags as the Reference gives them for Rn = Rx + Ry.
    #[test]
    fn add_sets_carry_and_overflow() {
        let s = run(t2(0, 0x01, 0, 1, 2), &[(1, 0x7FFF_FFFF), (2, 1)], 0, 0);
        assert_eq!(
            (s.r[0], s.astat & ALU_FLAGS, s.stky),
            (0x8000_0000, AV | AN, AOS)
        );
        let s = run(t2(0, 0x01, 0, 1, 2), &[(1, 0xFFFF_FFFF), (2, 1)], 0, 0);
        assert_eq!((s.r[0], s.astat & ALU_FLAGS), (0, AZ | AC));
        let s = run(t2(0, 0x01, 0, 1, 2), &[(1, 0x7FFF_FFFF), (2, 1)], 0, ALUSAT);
        assert_eq!(s.r[0], 0x7FFF_FFFF);
    }

    /// COMP shifts CACC right and puts Rx > Ry in its MSB.
    #[test]
    fn comp_shifts_the_compare_accumulation() {
        let s = run(t2(0, 0x0A, 0, 1, 2), &[(1, 5), (2, 3)], 0x8000_0000, 0);
        assert_eq!(s.astat, 0xC000_0000);
        let s = run(t2(0, 0x0B, 0, 1, 2), &[(1, 1), (2, 0xFFFF_FFFF)], 0, 0);
        assert_eq!(s.astat, AN);
    }

    /// A count is Ry's whole 32 bits, a bit position too, unsigned.
    #[test]
    fn shifts_by_all_of_ry() {
        let s = run(t2(2, 0x00, 0, 1, 2), &[(1, 0x8000_0001), (2, 0x1FF)], 0, 0);
        assert_eq!((s.r[0], s.astat & SHIFT_FLAGS), (0, SZ | SV));
        let s = run(
            t2(2, 0x04, 0, 1, 2),
            &[(1, 0x8000_0000), (2, 0xFFFF_FF80)],
            0,
            0,
        );
        assert_eq!((s.r[0], s.astat & SHIFT_FLAGS), (0xFFFF_FFFF, 0));
        let s = run(t2(2, 0x00, 0, 1, 2), &[(1, 1), (2, 32)], 0, 0);
        assert_eq!((s.r[0], s.astat & SHIFT_FLAGS), (0, SZ | SV));
        let s = run(t2(2, 0xC8, 0, 1, 2), &[(1, 5), (2, 0xFFFF_FFFE)], 0, 0);
        assert_eq!((s.r[0], s.astat & SHIFT_FLAGS), (5, SV));
    }

    /// The Reference's Field Alignment example: len6 14, bit6 13.
    #[test]
    fn fdep_deposits_at_bit6() {
        let s = run(
            t2(2, 0x44, 0, 1, 2),
            &[(1, 0x3FFF), (2, 14 << 6 | 13)],
            0,
            0,
        );
        assert_eq!(s.r[0], 0x3FFF << 13);
        let s = run(
            t2(2, 0x40, 0, 1, 2),
            &[(1, 0x3FFF << 13), (2, 14 << 6 | 13)],
            0,
            0,
        );
        assert_eq!(s.r[0], 0x3FFF);
    }

    #[test]
    fn what_is_not_modelled_is_left_alone() {
        let mut s = State::default();
        assert!(!step(t2(1, 0x40, 0, 1, 2), &mut s));
        assert!(!step(t2(0, 0x81, 0, 1, 2), &mut s));
        assert!(!step(t2(0, 0x01, 0, 1, 2) & !(0x1F << 33), &mut s));
        assert_eq!(s, State::default());
    }
}
