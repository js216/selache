// SPDX-License-Identifier: GPL-3.0
// seq.rs --- program-sequencer addresses, 24 bits wide
// Copyright (c) 2026 Jakob Kastelic

//! The program sequencer's addresses are 24 bits (Programming Reference,
//! Program Sequencer): a PC-relative target, the address after an
//! instruction, a loop's end and an indirect target all wrap past
//! 0xFFFFFF to 0 and below 0 to the top.  On the board a relative JUMP,
//! CALL or IF JUMP from L1 code back past 0 reaches L2 code at 0xb8xxxx,
//! and one from there forward past 0xFFFFFF reaches L1 (PR #12).
//!
//! `SeqAddr` is the one way to hold such an address: it cannot be made
//! from or added to in plain 32-bit arithmetic, so no site can compute
//! a target that does not wrap.

use std::fmt;

/// A program-sequencer address, always within 24 bits.
#[derive(Clone, Copy, PartialEq, Eq, PartialOrd, Ord, Hash, Default)]
pub struct SeqAddr(u32);

impl SeqAddr {
    /// The top address, 0xFFFFFF.
    pub const MAX: SeqAddr = SeqAddr(0xFF_FFFF);

    /// The address `a` names: its low 24 bits, as the sequencer takes
    /// an absolute target or an index register's value.
    pub const fn new(a: u32) -> SeqAddr {
        SeqAddr(a & 0xFF_FFFF)
    }

    /// The address as a number, 0 to 0xFFFFFF.
    pub const fn get(self) -> u32 {
        self.0
    }

    /// The address `offset` words on, wrapping: a PC-relative target.
    pub const fn offset(self, offset: i32) -> SeqAddr {
        SeqAddr::new(self.0.wrapping_add(offset as u32))
    }

    /// The address `words` on, wrapping: the instruction after one of
    /// that many words.
    pub const fn after(self, words: u32) -> SeqAddr {
        SeqAddr::new(self.0.wrapping_add(words))
    }

    /// The offset from `self` to `to`, taken in 24 bits: -0x800000 to
    /// 0x7FFFFF, so `self.offset(self.offset_to(to)) == to` always.
    pub const fn offset_to(self, to: SeqAddr) -> i32 {
        ((to.0.wrapping_sub(self.0) << 8) as i32) >> 8
    }
}

impl fmt::Debug for SeqAddr {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        write!(f, "0x{:x}", self.0)
    }
}

impl fmt::LowerHex for SeqAddr {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        fmt::LowerHex::fmt(&self.0, f)
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn addresses_wrap_at_24_bits() {
        assert_eq!(SeqAddr::new(0x1234_5678).get(), 0x34_5678);
        assert_eq!(SeqAddr::new(0xFF_FFFE).offset(3).get(), 1);
        assert_eq!(SeqAddr::new(1).offset(-3).get(), 0xFF_FFFE);
        assert_eq!(SeqAddr::MAX.after(1).get(), 0);
        assert_eq!(SeqAddr::new(0xFF_FFFE).offset_to(SeqAddr::new(1)), 3);
        assert_eq!(SeqAddr::new(1).offset_to(SeqAddr::new(0xFF_FFFE)), -3);
        // Every offset in range comes back, from either side of a wrap.
        for from in [0, 1, 0x12_0000, 0x7F_FFFF, 0x80_0000, 0xB8_0000, 0xFF_FFFF] {
            let from = SeqAddr::new(from);
            for o in [-0x80_0000, -0x40_0001, -1, 0, 1, 0x3F_FFFF, 0x7F_FFFF] {
                assert_eq!(from.offset_to(from.offset(o)), o, "{from:?} {o}");
            }
        }
    }
}
