// SPDX-License-Identifier: GPL-3.0
// fp.rs --- SHARC 32/40-bit floating point
// Copyright (c) 2026 Jakob Kastelic

//! The register file holds 40-bit values: a float is sign (bit 39),
//! biased exponent (38:31) and a 31-bit fraction (30:0).  A 32-bit
//! memory word sits in bits 39:8.  Denormal inputs are flushed to zero,
//! a result that rounds below the normal range is zero, and a NaN input
//! gives all ones (Programming Reference, ALU Floating-Point
//! Computations).

/// All ones: what a NaN operand produces.
pub const NAN40: u64 = 0xFF_FFFF_FFFF;
const MASK40: u64 = 0xFF_FFFF_FFFF;

/// A 40-bit register value read as a float.  NaN comes back as NaN,
/// denormals as signed zero.
pub fn to_f64(r: u64) -> f64 {
    let r = r & MASK40;
    let sign = (r >> 39) & 1;
    let exp = ((r >> 31) & 0xFF) as i32;
    let frac = r & 0x7FFF_FFFF;
    let s = if sign == 1 { -1.0 } else { 1.0 };
    if exp == 0 {
        return s * 0.0;
    }
    if exp == 255 {
        return if frac == 0 { s * f64::INFINITY } else { f64::NAN };
    }
    let m = 1.0 + (frac as f64) / 2f64.powi(31);
    s * m * 2f64.powi(exp - 127)
}

pub fn is_nan(r: u64) -> bool {
    ((r >> 31) & 0xFF) == 0xFF && (r & 0x7FFF_FFFF) != 0
}

pub fn is_inf(r: u64) -> bool {
    ((r >> 31) & 0xFF) == 0xFF && (r & 0x7FFF_FFFF) == 0
}

/// Flags a rounding reports.
#[derive(Debug, Default, Clone, Copy)]
pub struct RoundFlags {
    pub overflow: bool,
    /// The result is zero or rounded below the normal range.
    pub zero: bool,
    /// The exact value was below the normal range, though it rounded up
    /// to the smallest normal: the part flags an underflow for it (the
    /// board, 2026-12-07: under RND32 `F5 = F1 * F3`, F1 0x00FFFFFF and
    /// F3 0.5, is 0x00800000 with MU and MUS; SCALB F1 BY -1 0x00800000
    /// with AUS).
    pub tiny: bool,
}

/// Round `x` to a float with `frac_bits` fraction bits (23 for the
/// 32-bit boundary, 31 for 40), to nearest even unless `trunc`.
pub fn from_f64(x: f64, frac_bits: u32, trunc: bool) -> (u64, RoundFlags) {
    let mut fl = RoundFlags::default();
    if x.is_nan() {
        return (NAN40, fl);
    }
    let sign: u64 = if x.is_sign_negative() { 1 } else { 0 };
    if x == 0.0 {
        fl.zero = true;
        return (sign << 39, fl);
    }
    if x.is_infinite() {
        // An infinity from an infinite operand: no overflow (the board,
        // 2026-12-07: Inf + 0 and Inf * Inf leave AV clear).
        return ((sign << 39) | (0xFFu64 << 31), fl);
    }
    let bits = x.abs().to_bits();
    let e64 = ((bits >> 52) & 0x7FF) as i32;
    let mut mant: u64 = bits & ((1u64 << 52) - 1);
    let mut e = if e64 == 0 {
        // A host denormal: normalise it.
        let lz = mant.leading_zeros() as i32 - 11;
        mant <<= lz;
        mant &= (1u64 << 52) - 1;
        -1022 - lz
    } else {
        e64 - 1023
    };
    // 53-bit significand with the hidden bit.
    let sig = mant | (1u64 << 52);
    let e_exact = e;
    fl.tiny = e_exact + 127 <= 0;
    let drop = 52 - frac_bits;
    let mut kept = sig >> drop;
    let rem = sig & ((1u64 << drop) - 1);
    let half = 1u64 << (drop - 1);
    if !trunc && (rem > half || (rem == half && (kept & 1) == 1)) {
        kept += 1;
        if kept >> (frac_bits + 1) != 0 {
            kept >>= 1;
            e += 1;
        }
    }
    let biased = e + 127;
    if biased >= 255 {
        fl.overflow = true;
        if trunc {
            // NORM.MAX
            let frac = ((1u64 << frac_bits) - 1) << (31 - frac_bits);
            return ((sign << 39) | (254u64 << 31) | frac, fl);
        }
        return ((sign << 39) | (0xFFu64 << 31), fl);
    }
    if biased <= 0 {
        // Below the smallest normal the part rounds as IEEE 754 does, to
        // the subnormal grid, and flushes what lands there: what rounds up
        // to the smallest normal stays (board, xtest/cases/core/
        // cctest_flush_after_rounding.c).
        let shift = (-126 - frac_bits as i32) - (e_exact - 52);
        let up = !trunc && shift <= 63 && {
            let q = sig >> shift;
            let rem = sig & ((1u64 << shift) - 1);
            let half = 1u64 << (shift - 1);
            let q = if rem > half || (rem == half && q & 1 == 1) { q + 1 } else { q };
            q >> frac_bits != 0
        };
        if up {
            return ((sign << 39) | (1u64 << 31), fl);
        }
        fl.zero = true;
        return (sign << 39, fl);
    }
    let frac = (kept & ((1u64 << frac_bits) - 1)) << (31 - frac_bits);
    ((sign << 39) | ((biased as u64) << 31) | frac, fl)
}

/// x + y as the f64 sum and what rounding it lost (Knuth's TwoSum): the
/// two add up to the exact sum.
pub fn two_sum(x: f64, y: f64) -> (f64, f64) {
    let s = x + y;
    if !s.is_finite() {
        return (s, 0.0);
    }
    let bb = s - x;
    (s, (x - (s - bb)) + (y - bb))
}

/// `from_f64` of x + err, the exact value of which f64 kept only x (err
/// at most half x's last place).  x on a rounding boundary of the
/// target format, a grid point or a midpoint, steps one place toward
/// err, into the interval the exact value is in; anywhere else x and the
/// exact value round alike.
pub fn from_f64_exact(x: f64, err: f64, frac_bits: u32, trunc: bool) -> (u64, RoundFlags) {
    let mut x = x;
    if err != 0.0 && x.is_finite() && x != 0.0 {
        let low = (1u64 << (52 - frac_bits - 1)) - 1;
        let b = x.to_bits();
        if b & low == 0 {
            x = f64::from_bits(if (err > 0.0) == (x > 0.0) { b + 1 } else { b - 1 });
        }
    }
    from_f64(x, frac_bits, trunc)
}

/// A float from a 32-bit memory word, as it lands in a register.
pub fn from_word(w: u32) -> u64 {
    (w as u64) << 8
}

#[cfg(test)]
mod tests {
    use super::*;

    fn f32_reg(x: f32) -> u64 {
        from_word(x.to_bits())
    }

    /// A result below the smallest normal that IEEE 754 rounds up to it
    /// is that normal, as on the board; one it rounds to a subnormal is a
    /// zero of its sign.
    #[test]
    fn flushes_after_rounding_to_the_subnormal_grid() {
        let min = 2f64.powi(-126);
        let (r, fl) = from_f64(min * (1.0 - 2f64.powi(-24)), 23, false);
        assert_eq!(r, from_word(0x0080_0000));
        assert!(!fl.zero);
        let (r, _) = from_f64(-min * (1.0 - 2f64.powi(-24)), 23, false);
        assert_eq!(r, from_word(0x8080_0000));
        let (r, fl) = from_f64(min * (1.0 - 2f64.powi(-23)), 23, false);
        assert_eq!(r, 0);
        assert!(fl.zero);
        let (r, _) = from_f64(min * (1.0 - 2f64.powi(-24)), 23, true);
        assert_eq!(r, 0);
    }

    #[test]
    fn round_trips_ordinary_values() {
        for x in [1.0f32, -2.5, 3.1415927, 1e-30, 6.0e37, 0.1] {
            let r = f32_reg(x);
            let (back, _) = from_f64(to_f64(r), 23, false);
            assert_eq!(back, r, "{x}");
        }
    }

    #[test]
    fn denormals_flush_to_zero() {
        let tiny = f32::from_bits(0x0000_0001);
        assert_eq!(to_f64(f32_reg(tiny)), 0.0);
        let (r, fl) = from_f64(1e-40, 23, false);
        assert_eq!(r, 0);
        assert!(fl.zero);
    }

    #[test]
    fn rounds_half_to_even() {
        // 1 + 2^-24 is halfway between 1 and 1 + 2^-23.
        let (r, _) = from_f64(1.0 + 2f64.powi(-24), 23, false);
        assert_eq!(r, f32_reg(1.0));
        let (r, _) = from_f64(1.0 + 3.0 * 2f64.powi(-24), 23, false);
        assert_eq!(r, f32_reg(1.0 + 2f32.powi(-22)));
    }

    #[test]
    fn overflow_is_infinity() {
        let (r, fl) = from_f64(1e39, 23, false);
        assert!(fl.overflow);
        assert!(is_inf(r));
    }
}
