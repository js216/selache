// SPDX-License-Identifier: GPL-3.0
// addrmap.rs --- selsim: maps keyed by an address
// Copyright (c) 2026 Jakob Kastelic

//! A hash map keyed by a 32-bit address, with a hash cheap enough for
//! the lookups each simulated instruction makes (its decoded form, the
//! memory pages and registers it reads).  The default hasher is built
//! to resist chosen keys, which addresses from a program are not, and
//! costs many times more.

use std::collections::HashMap;
use std::hash::{BuildHasherDefault, Hasher};

/// A map from an address to `V`.
pub type AddrMap<V> = HashMap<u32, V, BuildHasherDefault<AddrHasher>>;

/// A map from two addresses, packed high and low into a `u64`, to `V`.
pub type PairMap<V> = HashMap<u64, V, BuildHasherDefault<AddrHasher>>;

/// Multiplies the key by an odd constant.  The hash's top bits, which
/// the map tags its entries by, then depend on every bit of the key;
/// its low bits, which pick the bucket, on the key's low bits, which
/// differ between nearby addresses.
#[derive(Default, Clone, Copy)]
pub struct AddrHasher(u64);

impl Hasher for AddrHasher {
    fn finish(&self) -> u64 {
        self.0
    }

    fn write(&mut self, bytes: &[u8]) {
        for &b in bytes {
            self.write_u64(u64::from(b));
        }
    }

    fn write_u32(&mut self, k: u32) {
        self.write_u64(u64::from(k));
    }

    fn write_u64(&mut self, k: u64) {
        self.0 = (self.0.rotate_left(5) ^ k).wrapping_mul(0x9E37_79B9_7F4A_7C15);
    }
}

#[cfg(test)]
mod tests {
    use super::AddrMap;

    #[test]
    fn keys_close_together_are_all_found() {
        let mut m = AddrMap::default();
        for a in (0x0009_0000u32..0x0009_4000).chain(0x00b8_0000..0x00b8_1000) {
            m.insert(a, a ^ 0x55);
        }
        assert_eq!(m.len(), 0x5000);
        assert!((0x0009_0000u32..0x0009_4000).all(|a| m[&a] == a ^ 0x55));
        assert_eq!(m.get(&0x0009_4000), None);
    }
}
