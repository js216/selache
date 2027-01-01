// SPDX-License-Identifier: GPL-3.0
// dp.rs --- SHARC+ 64-bit floating point
// Copyright (c) 2026 Jakob Kastelic

//! IEEE binary64 as the 64-bit floating-point units compute it
//! (Programming Reference, 64-bit Floating-Point Computations and
//! Operations): a denormal input is flushed to a signed zero, a result
//! whose post-rounded exponent is below -1022 is a signed zero, rounding
//! is to nearest even or, with MODE1.TRUNCATE, toward zero, and an
//! overflow is infinity or, truncating, the largest normal.  The ALU
//! returns all ones for a NaN.  The adder drops the smaller operand's bits
//! more than 53 places below the larger's last (`add`), which the
//! reference does not say.

pub const SIGN: u64 = 1 << 63;
const FRAC: u64 = (1 << 52) - 1;
pub const INF: u64 = 0x7FF0_0000_0000_0000;
const NORM_MAX: u64 = 0x7FEF_FFFF_FFFF_FFFF;
pub const ALL_ONES: u64 = u64::MAX;

/// What a rounding reports.
#[derive(Debug, Default, Clone, Copy)]
pub struct Flags {
    /// The post-rounded exponent is above +1023.
    pub overflow: bool,
    /// The post-rounded exponent is below -1022 (the result is a zero).
    pub underflow: bool,
}

pub fn exp(x: u64) -> i32 {
    ((x >> 52) & 0x7FF) as i32
}

pub fn is_nan(x: u64) -> bool {
    exp(x) == 0x7FF && x & FRAC != 0
}

pub fn is_inf(x: u64) -> bool {
    exp(x) == 0x7FF && x & FRAC == 0
}

pub fn is_zero(x: u64) -> bool {
    exp(x) == 0
}

pub fn neg(x: u64) -> bool {
    x & SIGN != 0
}

/// A denormal flushed to a signed zero.
pub fn flush(x: u64) -> u64 {
    if exp(x) == 0 {
        x & SIGN
    } else {
        x
    }
}

/// A normal number's significand with the hidden bit, and the exponent
/// of its last bit: x = sig * 2^e.
fn unpack(x: u64) -> (u128, i32) {
    ((x & FRAC | 1 << 52) as u128, exp(x) - 1075)
}

/// `sign * m * 2^e`, `sticky` set when nonzero bits below `m` were
/// dropped, rounded to binary64.
pub fn round(sign: bool, m: u128, e: i32, sticky: bool, trunc: bool) -> (u64, Flags) {
    let s = if sign { SIGN } else { 0 };
    let mut fl = Flags::default();
    if m == 0 {
        fl.underflow = sticky;
        return (s, fl);
    }
    let n = 128 - m.leading_zeros() as i32;
    let (mut kept, mut e, rem_half, rem_low) = if n > 53 {
        let sh = (n - 53) as u32;
        let rem = m & ((1u128 << sh) - 1);
        let half = 1u128 << (sh - 1);
        (m >> sh, e + sh as i32, rem >= half, rem & (half - 1) != 0 || sticky)
    } else {
        (m << (53 - n) as u32, e - (53 - n), false, sticky)
    };
    let inexact_up = rem_half && (rem_low || kept & 1 == 1);
    if !trunc && inexact_up {
        kept += 1;
        if kept >> 53 != 0 {
            kept >>= 1;
            e += 1;
        }
    }
    let unbiased = e + 52;
    if unbiased > 1023 {
        fl.overflow = true;
        return (s | if trunc { NORM_MAX } else { INF }, fl);
    }
    if unbiased < -1022 {
        fl.underflow = true;
        return (s, fl);
    }
    (s | ((unbiased + 1023) as u64) << 52 | (kept as u64 & FRAC), fl)
}

/// x + y of two flushed, finite, nonzero-or-zero operands.
pub fn add(x: u64, y: u64, trunc: bool) -> (u64, Flags) {
    let (x, y) = (flush(x), flush(y));
    if is_zero(x) && is_zero(y) {
        let s = if neg(x) && neg(y) { SIGN } else { 0 };
        return (s, Flags::default());
    }
    if is_zero(x) {
        return (y, Flags::default());
    }
    if is_zero(y) {
        return (x, Flags::default());
    }
    let ((mx, ex), (my, ey)) = (unpack(x), unpack(y));
    let (mut a, mut b) = ((ex, mx, neg(x)), (ey, my, neg(y)));
    if (b.0, b.1) > (a.0, a.1) {
        std::mem::swap(&mut a, &mut b);
    }
    let d = (a.0 - b.0) as u32;
    let big = a.1 << 64;
    // The smaller operand keeps its bits down to 53 places below the
    // larger's last bit and loses the rest, with no sticky bit for them
    // (the board, xtest/cases/core/cctest_double_sum_window.c): 2.0 -
    // 0x1.0000000000001p-53 is 2.0, the difference's tie to even, not
    // 0x1.fffffffffffffp0.  Only a power of two less a number 54 binades
    // below it lands where that changes the rounding.
    let aligned = if d >= 128 { 0 } else { b.1 << 64 >> d };
    let small = aligned & !WINDOW_LOST;
    let mut m = if a.2 == b.2 { big + small } else { big - small };
    // Truncating, a difference the dropped bits would take below a
    // representable value goes below it: they count as they do in exact
    // arithmetic (the board, item 162: with MODE1.TRUNCATE set
    // 0xb2a48ca3ffffff1d - 0xef51ed8f6f3786bf is 0x6f51ed8f6f3786be).
    let lost = d >= 128 || (b.1 << 64) & ((1u128 << d) - 1) != 0 || aligned & WINDOW_LOST != 0;
    if trunc && a.2 != b.2 && lost {
        m -= 1;
    }
    if m == 0 {
        return (0, Flags::default());
    }
    round(a.2, m, a.0 - 64, false, trunc)
}

/// The bits of the aligned smaller addend the adder drops: below bit 11,
/// 53 below the larger's last bit at 64.
const WINDOW_LOST: u128 = (1 << 11) - 1;

/// x * y of two flushed, finite operands.
pub fn mul(x: u64, y: u64, trunc: bool) -> (u64, Flags) {
    let (x, y) = (flush(x), flush(y));
    let s = neg(x) != neg(y);
    if is_zero(x) || is_zero(y) {
        return (if s { SIGN } else { 0 }, Flags::default());
    }
    let ((mx, ex), (my, ey)) = (unpack(x), unpack(y));
    round(s, mx * my, ex + ey, false, trunc)
}

/// `mul` with the product of the low 32 bits of the two fractions
/// replaced by `low` (a 64-bit multiply's MRF step skipped; machine.rs,
/// `dp_mul_split`), rounding sticky still by the product left out (the
/// board, 2026-12-10: with MRF 0, 1.5 + 3 * 2^-52 times 1 + 0x12345 *
/// 2^-52 rounds up as the full product does, its sum without the low
/// product a tie to even).
pub fn mul_low(x: u64, y: u64, low: u128, trunc: bool) -> (u64, Flags) {
    let (x, y) = (flush(x), flush(y));
    let s = neg(x) != neg(y);
    if is_zero(x) || is_zero(y) {
        return (if s { SIGN } else { 0 }, Flags::default());
    }
    let ((mx, ex), (my, ey)) = (unpack(x), unpack(y));
    let part = (mx & 0xFFFF_FFFF) * (my & 0xFFFF_FFFF);
    round(s, mx * my - part + low, ex + ey, part & ((1 << 52) - 1) != 0, trunc)
}

/// x * 2^k of a flushed, finite operand.
pub fn scale(x: u64, k: i32, trunc: bool) -> (u64, Flags) {
    let x = flush(x);
    if is_zero(x) {
        return (x, Flags::default());
    }
    let (m, e) = unpack(x);
    round(neg(x), m, e.saturating_add(k.clamp(-5000, 5000)), false, trunc)
}

/// An integer times 2^k.
pub fn from_int(v: i32, k: i32, trunc: bool) -> (u64, Flags) {
    round(v < 0, v.unsigned_abs() as u128, k.clamp(-5000, 5000), false, trunc)
}

/// A 40-bit register float (sign 39, exponent 38:31, fraction 30:0) as
/// binary64, exactly: denormal flushed, infinity kept, a NaN the largest
/// NaN of its sign.
pub fn from_40(r: u64) -> u64 {
    let s = if r >> 39 & 1 != 0 { SIGN } else { 0 };
    let e = ((r >> 31) & 0xFF) as u64;
    let f = r & 0x7FFF_FFFF;
    match e {
        0 => s,
        0xFF if f != 0 => s | !SIGN,
        0xFF => s | INF,
        _ => s | (e + 1023 - 127) << 52 | f << 21,
    }
}

/// The value of a finite binary64, for conversions that round
/// elsewhere.
pub fn value(x: u64) -> f64 {
    f64::from_bits(flush(x))
}

#[cfg(test)]
mod tests {
    use super::*;

    fn d(x: f64) -> u64 {
        x.to_bits()
    }

    #[test]
    fn nearest_matches_the_host() {
        let vals = [1.0, 3.0, 0.1, -7.25, 1e300, 1e-300, 123456.789, -2.5e-10, 1.0 + f64::EPSILON];
        for &a in &vals {
            for &b in &vals {
                assert_eq!(add(d(a), d(b), false).0, d(a + b), "{a} + {b}");
                assert_eq!(add(d(a), d(-b), false).0, d(a - b), "{a} - {b}");
                let p = a * b;
                if p.is_finite() && (p == 0.0 || p.abs() >= f64::MIN_POSITIVE) {
                    assert_eq!(mul(d(a), d(b), false).0, d(p), "{a} * {b}");
                }
            }
        }
    }

    #[test]
    fn the_adder_drops_bits_past_its_window() {
        let two = 0x4000_0000_0000_0000;
        assert_eq!(add(two, 0xBCA0_0000_0000_0001, false).0, two);
        assert_eq!(add(0xBCA0_0000_0000_0001, two, false).0, two);
        assert_eq!(add(two, 0xBCA0_0000_0000_0002, false).0, 0x3FFF_FFFF_FFFF_FFFF);
        assert_eq!(add(0x4340_0000_0000_0000, 0xBFE0_0000_0000_0001, false).0, 0x4340_0000_0000_0000);
    }

    #[test]
    fn truncation_rounds_toward_zero() {
        assert_eq!(add(d(1.0), d(f64::EPSILON / 2.0 * 1.5), true).0, d(1.0));
        assert_eq!(add(d(-1.0), d(-f64::EPSILON * 0.75), true).0, d(-1.0));
        assert_eq!(mul(d(f64::MAX), d(2.0), true).0, NORM_MAX);
        assert_eq!(mul(d(f64::MAX), d(2.0), false).0, INF);
    }

    /// Truncating, an addend too small to keep a bit of still takes a
    /// difference below the larger (the board, item 162).
    #[test]
    fn truncation_counts_an_addend_dropped_whole() {
        let two = 0x4000_0000_0000_0000;
        assert_eq!(add(two, 0x8100_0000_0000_0001, true).0, 0x3FFF_FFFF_FFFF_FFFF);
        assert_eq!(add(two, 0x8100_0000_0000_0001, false).0, two);
        assert_eq!(add(two, 0x0100_0000_0000_0001, true).0, two);
        assert_eq!(add(0xb2a4_8ca3_ffff_ff1d, 0x6f51_ed8f_6f37_86bf, true).0, 0x6f51_ed8f_6f37_86be);
    }

    #[test]
    fn denormals_are_zero() {
        assert_eq!(mul(d(f64::MIN_POSITIVE), d(0.5), false).0, 0);
        assert_eq!(mul(d(-f64::MIN_POSITIVE), d(0.5), false).0, SIGN);
        assert_eq!(add(1, d(0.0), false).0, 0);
    }
}
