// SPDX-License-Identifier: GPL-3.0
// memmap.rs --- Where the core's word address spaces sit in byte space
// Copyright (c) 2026 Jakob Kastelic

//! The ADSP-2156x core reaches its memory through several views: bytes,
//! 16-bit short words, 32-bit normal words, 48-bit words and 64-bit long
//! words.  A normal word is four bytes, least significant first, so a
//! normal-word address names the same memory as the byte address four
//! times its distance into its range.  The linker resolves a symbol in a
//! word-addressed data section to its normal-word address, the loader
//! and the simulator turn such an address back into the bytes it names.

/// Where the normal-word space maps into the byte space: each range of
/// normal-word addresses, end exclusive, and the byte address its start
/// lands on.  Measured on the board at the ends of and inside each range
/// (xtest/simcal_mb.py set 303).  Byte 0x00400000 to 0x00FFFFFF of the
/// external memory window is also reached from normal word 0x00400000,
/// but the first seven entries give each byte its one normal word.
pub const NW_SPACE: [(u32, u32, u32); 8] = [
    (0x0008_0000, 0x0010_0000, 0x0020_0000),
    (0x0800_0000, 0x1000_0000, 0x2000_0000),
    (0x0100_0000, 0x0200_0000, 0x4000_0000),
    (0x0200_0000, 0x0400_0000, 0x5000_0000),
    (0x0400_0000, 0x0800_0000, 0x6000_0000),
    (0x1000_0000, 0x1800_0000, 0x8000_0000),
    (0x1800_0000, 0x2000_0000, 0xC000_0000),
    (0x0040_0000, 0x0100_0000, 0x8100_0000),
];

/// The byte address normal word `a` names, or `None` outside the
/// normal-word space.
pub fn nw_to_byte(a: u32) -> Option<u32> {
    NW_SPACE.iter().find(|&&(lo, hi, _)| (lo..hi).contains(&a)).map(|&(lo, _, b)| b + (a - lo) * 4)
}

/// The normal-word address of byte `b`, or `None` where no normal word
/// reaches it.  Only a byte on a four-byte boundary starts a word.
pub fn byte_to_nw(b: u32) -> Option<u32> {
    if b % 4 != 0 {
        return None;
    }
    NW_SPACE[..7]
        .iter()
        .find(|&&(lo, hi, base)| b >= base && b - base < (hi - lo) * 4)
        .map(|&(lo, _, base)| lo + (b - base) / 4)
}

/// L1's 48-bit view: the words of block `k` start at the block's
/// normal-word base and six bytes each sit from the block's byte base
/// (data sheet, L1 memory map).  The blocks are 0x10000 normal words
/// apart from 0x00090000; their 48-bit words share those bases.
const L1_48: std::ops::Range<u32> = 0x0008_0000..0x000E_8000;

/// L2's 48-bit view, 0x005C0000 on, over L2's bytes from 0x20000000
/// (data sheet, L2 memory map).
const L2_48: std::ops::Range<u32> = 0x005C_0000..0x005E_AAAB;

/// The byte address 48-bit word `a` starts at, or `None` outside both
/// 48-bit views.
pub fn w48_to_byte(a: u32) -> Option<u32> {
    if L1_48.contains(&a) {
        let base = a & !0xFFFF;
        Some(base * 4 + (a - base) * 6)
    } else if L2_48.contains(&a) {
        Some(0x2000_0000 + (a - L2_48.start) * 6)
    } else {
        None
    }
}

/// How an executable's section holds what it loads, as seld marks it
/// (output.rs): code with `sh_entsize` 1 is VISA code, other code 48-bit
/// ISA code; data with `sh_entsize` 5 is normal words of 32-bit memory,
/// 40 bits each most significant first; with 6, words of 48-bit memory,
/// 48 bits each most significant first; any other data is the bytes of
/// byte memory as it holds them.  An executable may instead mark VISA
/// code by an alignment of 2 and 48-bit code by an alignment of 1 with
/// `sh_entsize` 1.  The loader and the simulator both read a section by
/// this one rule, never by its address or name.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum SectionLayout {
    VisaCode,
    IsaCode,
    Bytes,
    NormalWords,
    Words48,
}

pub fn section_layout(sh: &crate::elf::Elf32Shdr) -> SectionLayout {
    if sh.sh_flags & crate::elf::SHF_EXECINSTR != 0 {
        if sh.sh_addralign == 2 || (sh.sh_entsize == 1 && sh.sh_addralign != 1) {
            SectionLayout::VisaCode
        } else {
            SectionLayout::IsaCode
        }
    } else {
        match sh.sh_entsize {
            5 => SectionLayout::NormalWords,
            6 => SectionLayout::Words48,
            _ => SectionLayout::Bytes,
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn normal_words_and_bytes_name_the_same_memory() {
        // L1 block 0 and block 1, L2, the external window.
        assert_eq!(nw_to_byte(0x0009_0000), Some(0x0024_0000));
        assert_eq!(nw_to_byte(0x000B_011E), Some(0x002C_0478));
        assert_eq!(nw_to_byte(0x0800_0000), Some(0x2000_0000));
        assert_eq!(nw_to_byte(0x0400_0001), Some(0x6000_0004));
        assert_eq!(byte_to_nw(0x0024_0000), Some(0x0009_0000));
        assert_eq!(byte_to_nw(0x002C_0478), Some(0x000B_011E));
        assert_eq!(byte_to_nw(0x2000_0010), Some(0x0800_0004));
        assert_eq!(byte_to_nw(0x8000_0000), Some(0x1000_0000));
        // Off a word boundary, and outside every range.
        assert_eq!(byte_to_nw(0x0024_0002), None);
        assert_eq!(byte_to_nw(0x0000_1000), None);
        assert_eq!(nw_to_byte(0x0005_0000), None);
        for b in [0x0024_0000u32, 0x0039_FFFC, 0x2000_0000, 0x200F_FFFC, 0x4000_0000, 0xC000_0004] {
            assert_eq!(byte_to_nw(b).and_then(nw_to_byte), Some(b), "0x{b:08x}");
        }
    }

    #[test]
    fn a_48_bit_word_is_six_bytes_from_its_block_base() {
        assert_eq!(w48_to_byte(0x0009_0000), Some(0x0024_0000));
        assert_eq!(w48_to_byte(0x0009_0001), Some(0x0024_0006));
        assert_eq!(w48_to_byte(0x000B_0002), Some(0x002C_000C));
        assert_eq!(w48_to_byte(0x005C_0001), Some(0x2000_0006));
        assert_eq!(w48_to_byte(0x0800_0000), None);
    }
}
