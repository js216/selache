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
    if !b.is_multiple_of(4) {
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

/// What an instruction fetch address holds: 48-bit ISA code, at one
/// address an instruction, or VISA code, at one address a 16-bit parcel.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum CodeKind {
    Isa,
    Visa,
}

impl CodeKind {
    /// The bytes of memory one fetch address takes.
    pub fn unit_bytes(self) -> u32 {
        match self {
            CodeKind::Isa => 6,
            CodeKind::Visa => 2,
        }
    }
}

/// Where the core fetches instructions from: each range of fetch
/// addresses, end exclusive, what it holds, and the byte address its
/// start lands on (data sheet, Tables 2, 3, 5 and 6: L1 blocks 0 to 3,
/// L2 RAM, the three L2 boot ROMs, the SPI2/OSPI0 window and DMC0).
/// The ISA and VISA ranges are apart, so a code address alone says how
/// its instructions are laid out.  This is the one table seld places
/// code by and selload and the simulator read it by.
pub const CODE_SPACE: [(CodeKind, u32, u32, u32); 20] = [
    (CodeKind::Isa, 0x0009_0000, 0x0009_8000, 0x0024_0000),
    (CodeKind::Isa, 0x000B_0000, 0x000B_8000, 0x002C_0000),
    (CodeKind::Isa, 0x000C_0000, 0x000C_5555, 0x0030_0000),
    (CodeKind::Isa, 0x000E_0000, 0x000E_5555, 0x0038_0000),
    (CodeKind::Isa, 0x005C_0000, 0x005E_AAAB, 0x2000_0000),
    (CodeKind::Isa, 0x0058_0000, 0x0058_1556, 0x2010_0000),
    (CodeKind::Isa, 0x0050_0000, 0x0050_1556, 0x2010_8000),
    (CodeKind::Isa, 0x0054_0000, 0x0054_1556, 0x2011_0000),
    (CodeKind::Isa, 0x0078_0000, 0x0080_0000, 0x6000_0000),
    (CodeKind::Isa, 0x0040_0000, 0x0050_0000, 0x8000_0000),
    (CodeKind::Visa, 0x0012_0000, 0x0013_8000, 0x0024_0000),
    (CodeKind::Visa, 0x0016_0000, 0x0017_8000, 0x002C_0000),
    (CodeKind::Visa, 0x0018_0000, 0x0019_0000, 0x0030_0000),
    (CodeKind::Visa, 0x001C_0000, 0x001D_0000, 0x0038_0000),
    (CodeKind::Visa, 0x00B8_0000, 0x00C0_0000, 0x2000_0000),
    (CodeKind::Visa, 0x00B2_0000, 0x00B2_4000, 0x2010_0000),
    (CodeKind::Visa, 0x00B0_0000, 0x00B0_4000, 0x2010_8000),
    (CodeKind::Visa, 0x00B4_0000, 0x00B4_4000, 0x2011_0000),
    (CodeKind::Visa, 0x00F8_0000, 0x0100_0000, 0x6000_0000),
    (CodeKind::Visa, 0x0080_0000, 0x00B0_0000, 0x80A0_0000),
];

/// The kind of code fetch address `a` holds, and the byte address the
/// instruction or parcel there starts at; `None` where the core fetches
/// no instruction.
pub fn code_to_byte(a: u32) -> Option<(CodeKind, u32)> {
    CODE_SPACE
        .iter()
        .find(|&&(_, lo, hi, _)| (lo..hi).contains(&a))
        .map(|&(k, lo, _, b)| (k, b + (a - lo) * k.unit_bytes()))
}

/// The kind of code fetch address `a` holds, if the core fetches there.
pub fn code_kind(a: u32) -> Option<CodeKind> {
    code_to_byte(a).map(|(k, _)| k)
}

/// The fetch address of `kind` code starting at byte `b`, or `None`
/// where no such address reaches it (or `b` is not on one of its
/// units).
pub fn byte_to_code(kind: CodeKind, b: u32) -> Option<u32> {
    let n = kind.unit_bytes();
    CODE_SPACE
        .iter()
        .filter(|&&(k, _, _, _)| k == kind)
        .find(|&&(_, lo, hi, base)| b >= base && b - base < (hi - lo) * n && (b - base).is_multiple_of(n))
        .map(|&(_, lo, _, base)| lo + (b - base) / n)
}

/// How an executable's section holds what it loads.  Code at an
/// address the core fetches from is the kind of code that address holds
/// (`CODE_SPACE`), whatever its marking: an executable may give VISA
/// code and 48-bit code the same alignment.  Code elsewhere, as at
/// address 0 in an object, goes by its marking as seld writes it
/// (output.rs): `sh_entsize` 1 is VISA code, other code 48-bit ISA
/// code.  Data with `sh_entsize` 5 is normal words of 32-bit memory,
/// 40 bits each most significant first; with 6, words of 48-bit memory,
/// 48 bits each most significant first; any other data is the bytes of
/// byte memory as it holds them.  An object may instead mark VISA code
/// by an alignment of 2 and 48-bit code by an alignment of 1 with
/// `sh_entsize` 1.  The loader, the simulator and the dumper all read a
/// section by this one rule, never by its name.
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
        match code_kind(sh.sh_addr) {
            Some(CodeKind::Visa) => SectionLayout::VisaCode,
            Some(CodeKind::Isa) => SectionLayout::IsaCode,
            None if sh.sh_addralign == 2 || (sh.sh_entsize == 1 && sh.sh_addralign != 1) => SectionLayout::VisaCode,
            None => SectionLayout::IsaCode,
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
    fn a_code_address_alone_says_its_kind_and_bytes() {
        use CodeKind::*;
        // L1 blocks 0 and 2, L2, by both views, at the ends of each.
        assert_eq!(code_to_byte(0x0009_0000), Some((Isa, 0x0024_0000)));
        assert_eq!(code_to_byte(0x0009_7FFF), Some((Isa, 0x0026_FFFA)));
        assert_eq!(code_to_byte(0x000C_0002), Some((Isa, 0x0030_000C)));
        assert_eq!(code_to_byte(0x005C_0001), Some((Isa, 0x2000_0006)));
        assert_eq!(code_to_byte(0x0012_0000), Some((Visa, 0x0024_0000)));
        assert_eq!(code_to_byte(0x0018_0000), Some((Visa, 0x0030_0000)));
        assert_eq!(code_to_byte(0x001C_FFFF), Some((Visa, 0x0039_FFFE)));
        assert_eq!(code_to_byte(0x00B8_0200), Some((Visa, 0x2000_0400)));
        assert_eq!(code_to_byte(0x00BF_FFFF), Some((Visa, 0x200F_FFFE)));
        // Past the ends, and in the gaps between blocks.
        for a in [0x0009_8000, 0x000C_5555, 0x0013_8000, 0x0019_0000, 0x001D_0000, 0x005E_AAAB, 0x0100_0000, 0] {
            assert_eq!(code_kind(a), None, "0x{a:08x}");
        }
        // The 48-bit views agree with the data view of 48-bit words.
        for &(k, lo, hi, _) in CODE_SPACE.iter() {
            if k == Isa && lo < 0x0040_0000 || (lo, k) == (0x005C_0000, Isa) {
                assert_eq!(code_to_byte(lo).map(|x| x.1), w48_to_byte(lo));
                assert_eq!(code_to_byte(hi - 1).map(|x| x.1), w48_to_byte(hi - 1));
            }
        }
        // No two ranges overlap, in fetch addresses or, within a kind,
        // in the bytes their units start at (the data sheet ends L2 and
        // its boot ROMs on the 48-bit word that holds their last byte);
        // each address goes to its byte and back.
        for (i, &(k, lo, hi, b)) in CODE_SPACE.iter().enumerate() {
            for &(k2, lo2, hi2, b2) in &CODE_SPACE[i + 1..] {
                assert!(hi <= lo2 || hi2 <= lo, "0x{lo:08x} and 0x{lo2:08x}");
                if k == k2 {
                    let n = k.unit_bytes();
                    let (e, e2) = (b + (hi - lo - 1) * n, b2 + (hi2 - lo2 - 1) * n);
                    assert!(e < b2 || e2 < b, "bytes of 0x{lo:08x} and 0x{lo2:08x}");
                }
            }
            for a in [lo, lo + 1, hi - 1] {
                let (_, byte) = code_to_byte(a).unwrap();
                assert_eq!(byte_to_code(k, byte), Some(a));
            }
        }
        assert_eq!(byte_to_code(Visa, 0x0030_0001), None);
        assert_eq!(byte_to_code(Isa, 0x0030_0002), None);
        assert_eq!(byte_to_code(Visa, 0x0028_0000), None);
    }

    #[test]
    fn code_goes_by_its_address_where_the_core_fetches_it() {
        let sh = |addr, align, entsize| crate::elf::Elf32Shdr {
            sh_name: 0,
            sh_type: 1,
            sh_flags: crate::elf::SHF_EXECINSTR,
            sh_addr: addr,
            sh_offset: 0,
            sh_size: 6,
            sh_link: 0,
            sh_info: 0,
            sh_addralign: align,
            sh_entsize: entsize,
        };
        // The same marking at short-word and 48-bit addresses, as an
        // executable may give both an alignment of 1.
        for (align, entsize) in [(1, 0), (1, 1), (2, 1), (4, 0), (4, 1)] {
            for a in [0x0018_0000, 0x0012_01F8, 0x00B8_0200] {
                assert_eq!(section_layout(&sh(a, align, entsize)), SectionLayout::VisaCode);
            }
            for a in [0x0009_0000, 0x000C_0002, 0x005C_0010] {
                assert_eq!(section_layout(&sh(a, align, entsize)), SectionLayout::IsaCode);
            }
        }
        // Elsewhere, as in an object, the marking.
        assert_eq!(section_layout(&sh(0, 2, 1)), SectionLayout::VisaCode);
        assert_eq!(section_layout(&sh(0, 4, 1)), SectionLayout::VisaCode);
        assert_eq!(section_layout(&sh(0, 1, 1)), SectionLayout::IsaCode);
        assert_eq!(section_layout(&sh(0, 4, 0)), SectionLayout::IsaCode);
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
