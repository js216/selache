// SPDX-License-Identifier: GPL-3.0
// det_hash.rs --- hash maps and sets whose order is a function of what went in
// Copyright (c) 2026 Jakob Kastelic

//! The compiler's `HashMap` and `HashSet`.  The standard library's seed
//! their hash from a random key in each process, so the order a map is
//! walked in changes from one run of selcc to the next, and wherever that
//! order reaches the code (the vregs a pass numbers, the order of the
//! guards it emits, a tie its scheduler breaks) the same source compiled
//! to different assembly from run to run (cctest_perf_jam_passes,
//! cctest_perf_afft_dif_g).  These hash with a fixed function, the
//! multiply-and-rotate hash rustc uses for its own tables, so the order
//! depends only on the keys and the order they went in, and the output
//! only on the input.

use std::hash::{BuildHasherDefault, Hasher};

pub type HashMap<K, V> = std::collections::HashMap<K, V, BuildHasherDefault<FixedHasher>>;
pub type HashSet<T> = std::collections::HashSet<T, BuildHasherDefault<FixedHasher>>;

/// One word at a time: add, multiply by an odd constant; the result
/// rotated so that the bits the multiply mixed most pick the bucket.
#[derive(Default, Clone, Copy)]
pub struct FixedHasher {
    hash: u64,
}

const K: u64 = 0xf135_7aea_2e62_a9c5;

impl FixedHasher {
    #[inline]
    fn add(&mut self, w: u64) {
        self.hash = self.hash.wrapping_add(w).wrapping_mul(K);
    }
}

impl Hasher for FixedHasher {
    #[inline]
    fn write(&mut self, bytes: &[u8]) {
        let mut chunks = bytes.chunks_exact(8);
        for c in &mut chunks {
            self.add(u64::from_le_bytes(c.try_into().unwrap()));
        }
        let rest = chunks.remainder();
        if !rest.is_empty() {
            let mut b = [0u8; 8];
            b[..rest.len()].copy_from_slice(rest);
            self.add(u64::from_le_bytes(b) ^ ((rest.len() as u64) << 59));
        }
    }
    #[inline]
    fn write_u8(&mut self, i: u8) {
        self.add(u64::from(i));
    }
    #[inline]
    fn write_u16(&mut self, i: u16) {
        self.add(u64::from(i));
    }
    #[inline]
    fn write_u32(&mut self, i: u32) {
        self.add(u64::from(i));
    }
    #[inline]
    fn write_u64(&mut self, i: u64) {
        self.add(i);
    }
    #[inline]
    fn write_usize(&mut self, i: usize) {
        self.add(i as u64);
    }
    #[inline]
    fn finish(&self) -> u64 {
        self.hash.rotate_left(26)
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use std::hash::BuildHasher;

    /// The hash of a key is the same in every run and every build.
    #[test]
    fn a_keys_hash_is_fixed() {
        let b = BuildHasherDefault::<FixedHasher>::default();
        assert_eq!(b.hash_one(0x1234_5678u32), 6117347386195755669);
    }
}
