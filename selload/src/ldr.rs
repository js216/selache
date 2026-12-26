// SPDX-License-Identifier: GPL-3.0
// ldr.rs --- Boot stream block generation for ADSP-2156x LDR files
// Copyright (c) 2026 Jakob Kastelic

use crate::cli::Options;
use crate::error::{Error, Result};
use selelf::elf::{self, SHF_ALLOC, SHF_EXECINSTR, SHT_PROGBITS};

/// ELF type: executable.
const ET_EXEC: u16 = 2;

/// SHARC+ e_machine value.
const EM_SHARC: u16 = 0x85;

/// HDRSIGN of a block for core 0 (Hardware Reference, Table 40-27).
const SIG_CORE0: u8 = 0xAD;

/// The start address when the ELF names none: the reset vector, RSTI,
/// at offset 0x04 of the interrupt vector table (Programming Reference,
/// Table 4-46), which seld places at the start of L1 block 0, 0x00090000.
const DEFAULT_BOOT_ADDR: u32 = 0x0009_0004;

/// Length of a block header in bytes.
const HEADER_LEN: usize = 16;

// Block code flags (Hardware Reference, Table 40-27).
const BFLAG_FINAL: u32 = 1 << 15;
const BFLAG_FIRST: u32 = 1 << 14;
const BFLAG_IGNORE: u32 = 1 << 12;
#[cfg(test)]
const BFLAG_INIT: u32 = 1 << 11;
const BFLAG_FILL: u32 = 1 << 8;

/// A zero run longer than this is carried as a fill block: the fill costs
/// its own header and, between two stretches of data, the header of the
/// data block after it.
const FILL_MIN: usize = 2 * HEADER_LEN;

/// Encode the flags and BCODE into the two low bytes of the block code
/// (Hardware Reference, Table 40-27: BCODE in bits 0-3, the BFLAG_ bits
/// in 4-15).
///
/// Returns (byte0, byte1) where:
///   byte0 = BFLAG[7:4] | BCODE[3:0]
///   byte1 = BFLAG[15:8]
fn encode_bflag(flags: u32, bcode: u32) -> (u8, u8) {
    let combined = (flags & 0xFFF0) | (bcode & 0x000F);
    let byte0 = (combined & 0xFF) as u8;
    let byte1 = ((combined >> 8) & 0xFF) as u8;
    (byte0, byte1)
}

/// A single boot stream block.
#[derive(Debug)]
pub struct Block {
    pub flags: u32,
    pub bcode: u32,
    pub target_addr: u32,
    /// BYTE_COUNT: the payload's length, or the length a fill block fills.
    pub byte_count: u32,
    pub argument: u32,
    /// The payload; a fill block has none.
    pub data: Vec<u8>,
}

impl Block {
    /// A block that is its header alone.
    fn header(flags: u32, bcode: u32, target_addr: u32, argument: u32) -> Block {
        Block {
            flags,
            bcode,
            target_addr,
            byte_count: 0,
            argument,
            data: Vec::new(),
        }
    }

    /// Total serialized size in the boot stream.
    pub fn wire_size(&self) -> usize {
        HEADER_LEN + self.data.len()
    }

    /// Serialize this block into bytes.
    ///
    /// The 16-byte header is four little-endian 32-bit words: block code,
    /// target address, byte count and argument (Hardware Reference,
    /// Figure 40-15 and Table 40-27):
    ///   [0]  BFLAG[7:4] | BCODE[3:0]
    ///   [1]  BFLAG[15:8]
    ///   [2]  HDRCHK  (XOR of the other 15 header bytes)
    ///   [3]  HDRSIGN (0xAD)
    ///   [4..8]   target address
    ///   [8..12]  byte count
    ///   [12..16] argument
    /// HDRCHK covers the whole header: the block codes of Figure 40-16,
    /// whose target addresses and arguments are not zero, come out only
    /// so (test_block_code_of_published_headers).
    pub fn to_bytes(&self) -> Vec<u8> {
        let (byte0, byte1) = encode_bflag(self.flags, self.bcode);

        let mut hdr = [0u8; HEADER_LEN];
        hdr[0] = byte0;
        hdr[1] = byte1;
        hdr[3] = SIG_CORE0;
        hdr[4..8].copy_from_slice(&self.target_addr.to_le_bytes());
        hdr[8..12].copy_from_slice(&self.byte_count.to_le_bytes());
        hdr[12..16].copy_from_slice(&self.argument.to_le_bytes());
        hdr[2] = hdr.iter().fold(0, |chk, &b| chk ^ b);

        let mut out = Vec::with_capacity(self.wire_size());
        out.extend_from_slice(&hdr);
        out.extend_from_slice(&self.data);
        out
    }
}

/// Swap bytes within each 16-bit half-word: [a,b,c,d] → [b,a,d,c].
///
/// seld writes code as big-endian 16-bit parcels; memory, which the
/// stream loads byte for byte to its target address (Hardware Reference,
/// Table 40-28), holds each parcel little-endian.  Every board run boots
/// its VISA code through this.
fn swap_16(data: &mut [u8]) {
    let mut i = 0;
    while i + 1 < data.len() {
        data.swap(i, i + 1);
        i += 2;
    }
}

/// Reverse each 6-byte instruction word: [a,b,c,d,e,f] → [f,e,d,c,b,a].
///
/// seld writes a 48-bit word most significant byte first, memory holds
/// it least significant byte first; every board run boots its interrupt
/// vector table through this.
fn reverse_48(data: &mut [u8]) {
    let mut i = 0;
    while i + 5 < data.len() {
        data.swap(i, i + 5);
        data.swap(i + 1, i + 4);
        data.swap(i + 2, i + 3);
        i += 6;
    }
}

/// Convert a 40-bit-per-word section to 32-bit-per-word boot stream data.
///
/// seld writes each normal word of data as 5 bytes, the 32-bit value
/// most significant byte first and a fifth byte of extension; memory
/// holds the 32-bit value least significant byte first.  So for each
/// 5-byte group `[b0,b1,b2,b3,b4]` we emit `[b3,b2,b1,b0]` (byte-reverse
/// the lower 4 bytes, drop b4).  Every board run's initialised data
/// boots through this.
fn convert_nw_to_boot(raw: &[u8]) -> Vec<u8> {
    let num_words = raw.len().div_ceil(5);
    let mut out = Vec::with_capacity(num_words * 4);
    for w in 0..num_words {
        let base = w * 5;
        let b = |i: usize| {
            if base + i < raw.len() {
                raw[base + i]
            } else {
                0
            }
        };
        out.push(b(3));
        out.push(b(2));
        out.push(b(1));
        out.push(b(0));
    }
    out
}

/// Convert raw ELF section data to the bytes the boot ROM stores.
fn convert_to_boot(raw: &[u8], width: WordWidth) -> Vec<u8> {
    match width {
        WordWidth::SwCode => {
            let mut d = raw.to_vec();
            swap_16(&mut d);
            d
        }
        WordWidth::IvCode => {
            let mut d = raw.to_vec();
            reverse_48(&mut d);
            d
        }
        WordWidth::ByteWidth => raw.to_vec(),
        WordWidth::NormalWord => convert_nw_to_boot(raw),
        WordWidth::Data48 => {
            let mut d = raw.to_vec();
            reverse_48(&mut d);
            d
        }
    }
}

/// Determine the word width of a section from its name suffix.
///
/// `_bw` = byte width (8-bit), data used as-is.
/// `_nw` = normal word (32-bit), stored as 40-bit in ELF.
/// No recognized suffix on a non-code section = normal word (40→32 conversion).
fn section_is_byte_width(name: &str) -> bool {
    // Split on last underscore-delimited token before any priority suffix
    name.contains("_bw")
}

/// Word-width encoding of a section, determining how to convert ELF
/// data to boot stream format.
#[derive(Clone, Copy)]
enum WordWidth {
    /// Code with align=2: 16-bit pair swap.
    SwCode,
    /// Code with align=1: 48-bit word reversal.
    IvCode,
    /// Byte-width data: no conversion.
    ByteWidth,
    /// Normal-word data: 40-bit → 32-bit.
    NormalWord,
    /// Data in 48-bit memory: each word's six bytes reversed, as the
    /// memory holds a 48-bit word least significant byte first.
    Data48,
}

/// A loadable section extracted from an ELF executable.
struct LoadableSection {
    /// Byte address the boot ROM loads to.
    addr: u32,
    /// The section's bytes as the boot ROM stores them.
    data: Vec<u8>,
}

/// The core's views of L1 blocks 0 to 3, per the ADSP-2156x data sheet
/// (Table 2, L1 addressing memory map): normal word and 48-bit ISA code
/// from block 0 at 0x00090000 to block 3 ending at 0x000E7FFF, VISA short
/// words from 0x00120000 to 0x001CFFFF, bytes from 0x00240000 to
/// 0x0039FFFF.  Each block starts on a multiple of 0x10000 in the normal
/// word and 48-bit views, both of which start at the same address.
const L1_NW: std::ops::Range<u32> = 0x0008_0000..0x000E_8000;
const L1_SW: std::ops::Range<u32> = 0x0010_0000..0x001D_0000;
const L1_BW: std::ops::Range<u32> = 0x0024_0000..0x003A_0000;

/// L2 SRAM's ISA (48-bit) code view, 0x005C0000 to 0x005EAAAA over the
/// bytes from 0x20000000 (data sheet, Table 3).
const L2_ISA: std::ops::Range<u32> = 0x005C_0000..0x005E_AAAB;

/// Collect loadable sections from an ELF executable.
///
/// Returns sections with SHT_PROGBITS type, SHF_ALLOC flag, non-zero
/// address, and non-zero size.  Applies word-width conversion and
/// byte-swap as appropriate for the boot ROM.
fn collect_sections(elf_data: &[u8], header: &elf::Elf32Header) -> Result<Vec<LoadableSection>> {
    let endian = header.ei_data;
    let shnum = header.e_shnum as usize;
    let shoff = header.e_shoff as usize;
    let shentsz = header.e_shentsize as usize;

    // Read shstrtab for section name lookup.
    let shstrtab = if (header.e_shstrndx as usize) < shnum {
        let idx_off = shoff + header.e_shstrndx as usize * shentsz;
        if idx_off + shentsz <= elf_data.len() {
            let st_shdr = elf::parse_section_header(&elf_data[idx_off..], endian);
            let st_off = st_shdr.sh_offset as usize;
            let st_sz = st_shdr.sh_size as usize;
            if st_off + st_sz <= elf_data.len() {
                Some(&elf_data[st_off..st_off + st_sz])
            } else {
                None
            }
        } else {
            None
        }
    } else {
        None
    };

    let mut sections = Vec::new();

    for i in 0..shnum {
        let off = shoff + i * shentsz;
        if off + shentsz > elf_data.len() {
            return Err(Error::InvalidElf("section header out of bounds".into()));
        }
        let shdr = elf::parse_section_header(&elf_data[off..], endian);

        if shdr.sh_type != SHT_PROGBITS {
            continue;
        }
        if shdr.sh_flags & SHF_ALLOC == 0 {
            continue;
        }
        if shdr.sh_addr == 0 {
            continue;
        }
        if shdr.sh_size == 0 {
            continue;
        }

        let data_off = shdr.sh_offset as usize;
        let data_sz = shdr.sh_size as usize;
        if data_off + data_sz > elf_data.len() {
            return Err(Error::InvalidElf("section data out of bounds".into()));
        }

        let raw = &elf_data[data_off..data_off + data_sz];
        let is_code = shdr.sh_flags & SHF_EXECINSTR != 0;

        let name = shstrtab
            .map(|st| elf::read_string_at(st, shdr.sh_name))
            .unwrap_or("");

        // The core's code address range determines the word width.
        // CCES can set sh_addralign to 1 for both short-word code and
        // 48-bit code. Use alignment only outside the known ranges.
        let in_pm_nw = L1_NW.contains(&shdr.sh_addr);
        let in_pm_sw = L1_SW.contains(&shdr.sh_addr);
        // SW code placed in byte-addressed L2 is reported through the
        // core's PM short-word alias: on ADSP-21569, L2 byte address
        // 0x2000_0000 is encoded as PM SW address 0x00b8_0000. The
        // boot stream still has to target the byte/fabric address.
        let in_pm_sw_l2_alias = (0x00b8_0000..0x00c0_0000).contains(&shdr.sh_addr);
        let in_bw_l1 = L1_BW.contains(&shdr.sh_addr);
        // L2 SRAM is byte-addressed and the LDF declares mem_l2 with
        // WIDTH(8); without this range check, sections placed in L2 by
        // a `BW`-typed output region (e.g. `l2_data`) would fall through
        // to the NormalWord case below and get a 40→32 bit conversion
        // applied to data that was already 32-bit-per-word in the ELF,
        // corrupting initialised L2 data at boot.
        let in_bw_l2 = (0x2000_0000..0x2010_0000).contains(&shdr.sh_addr);
        let width = if is_code {
            if name == "ivt"
                || name == "iv_code"
                || name.starts_with("iv_")
                || in_pm_nw
                || L2_ISA.contains(&shdr.sh_addr)
            {
                WordWidth::IvCode
            } else if in_pm_sw || in_pm_sw_l2_alias || shdr.sh_addralign >= 2 {
                WordWidth::SwCode
            } else {
                WordWidth::IvCode
            }
        } else if shdr.sh_entsize == 6 {
            // seld marks data in 48-bit memory by its six bytes a word.
            WordWidth::Data48
        } else if shdr.sh_entsize == 5 {
            // And data in 32-bit memory by its five (40 bits a word).
            WordWidth::NormalWord
        } else if section_is_byte_width(name) || in_bw_l1 || in_bw_l2 {
            WordWidth::ByteWidth
        } else {
            WordWidth::NormalWord
        };

        // Translate the linker's per-section sh_addr into the byte
        // address the boot ROM's DMA engine uses (data sheet, Tables 2
        // to 4):
        //
        //   L1 normal word and 48-bit views (L1_NW) -- a block's normal
        //     words and its 48-bit words both start at the block's base
        //     B; normal word B+k is at byte offset 4k, 48-bit word B+k at
        //     byte offset 6k (Programming Reference, the base normal word
        //     / 48-bit address of an internal memory block).  Code here
        //     is 48-bit ISA code, data normal words.
        //   L1 short-word view (L1_SW) -- 2 bytes per address, VISA code.
        //   L1 byte view (L1_BW).
        //   L2 VISA view (0x00B80000..0x00BFFFFF) and ISA view
        //     (0x005C0000..0x005EAAAA) -- 2 and 6 bytes per address over
        //     L2 SRAM's bytes from 0x20000000 (Table 3).
        //
        // The boot ROM's DMA sees L1 through the system fabric at its
        // byte address plus 0x28000000 (Table 4: block 0 at
        // 0x28240000).  L2 (0x20000000 on) is already a fabric address;
        // very small synthetic test addresses pass through unchanged.
        const SYS_FABRIC_OFFSET: u32 = 0x2800_0000;
        let a = shdr.sh_addr;
        // Data in word memory: the bytes its first word is, through the
        // fabric if in L1.
        let fabric = |b: u32| if L1_BW.contains(&b) { b + SYS_FABRIC_OFFSET } else { b };
        let word_data = match width {
            WordWidth::Data48 => Some(selelf::memmap::w48_to_byte(a).map(fabric).ok_or_else(|| {
                Error::InvalidElf(format!("section `{name}` at 0x{a:08X}: no 48-bit word there"))
            })?),
            WordWidth::NormalWord => selelf::memmap::nw_to_byte(a).map(fabric),
            _ => None,
        };
        let translated = if let Some(b) = word_data {
            b
        } else if in_pm_nw && matches!(width, WordWidth::IvCode) {
            let base = a & !0xFFFF;
            base * 4 + (a - base) * 6 + SYS_FABRIC_OFFSET
        } else if in_pm_nw {
            a * 4 + SYS_FABRIC_OFFSET
        } else if in_pm_sw {
            a * 2 + SYS_FABRIC_OFFSET
        } else if in_pm_sw_l2_alias {
            0x2000_0000 + (a - 0x00b8_0000) * 2
        } else if is_code && L2_ISA.contains(&a) {
            0x2000_0000 + (a - L2_ISA.start) * 6
        } else if in_bw_l1 {
            a + SYS_FABRIC_OFFSET
        } else {
            a
        };

        sections.push(LoadableSection {
            addr: translated,
            data: convert_to_boot(raw, width),
        });
    }

    sections.sort_by_key(|s| s.addr);
    Ok(sections)
}

/// A stretch of target memory to load: a whole number of 32-bit words at
/// an address divisible by 4, as TARGET_ADDRESS and BYTE_COUNT must be
/// (Hardware Reference, "Block Header").
struct Extent {
    addr: u32,
    data: Vec<u8>,
}

/// Lay the sections, sorted by address, out as extents.  Sections that
/// touch the same word, or follow one another without a gap, share an
/// extent; bytes of a word that no section owns are zero.
fn build_extents(sections: &[LoadableSection]) -> Result<Vec<Extent>> {
    let mut extents: Vec<Extent> = Vec::new();
    for sec in sections {
        if sec.addr as u64 + sec.data.len() as u64 > 1 << 32 {
            return Err(Error::InvalidElf(format!(
                "section at 0x{:08X} runs past the end of the address space",
                sec.addr
            )));
        }
        let start = sec.addr & !3;
        if let Some(last) = extents.last_mut() {
            let end = last.addr as u64 + last.data.len() as u64;
            if (sec.addr as u64) < end {
                return Err(Error::InvalidElf(format!(
                    "sections overlap at 0x{:08X}",
                    sec.addr
                )));
            }
            if start as u64 <= end.next_multiple_of(4) {
                last.data.resize((sec.addr - last.addr) as usize, 0);
                last.data.extend_from_slice(&sec.data);
                continue;
            }
        }
        let mut data = vec![0u8; (sec.addr - start) as usize];
        data.extend_from_slice(&sec.data);
        extents.push(Extent { addr: start, data });
    }
    for e in &mut extents {
        e.data.resize(e.data.len().next_multiple_of(4), 0);
    }
    Ok(extents)
}

/// Memory the boot ROM keeps for its own stack and buffers while it
/// loads, where a block's target makes it stop with an error (Hardware
/// Reference, Table 40-1 and the note under it).
const BOOT_RESERVED: std::ops::Range<u64> = 0x200F_E000..0x2010_0000;

/// Append the blocks that load one extent: data blocks of at most `max`
/// payload bytes and, with `fill`, a fill block for each long run of zero
/// words.
fn extent_blocks(e: &Extent, fill: bool, max: usize, bcode: u32, out: &mut Vec<Block>) {
    let data_blocks = |from: usize, to: usize, out: &mut Vec<Block>| {
        let mut off = from;
        while off < to {
            let end = to.min(off.saturating_add(max));
            out.push(Block {
                flags: 0,
                bcode,
                target_addr: e.addr + off as u32,
                byte_count: (end - off) as u32,
                argument: 0,
                data: e.data[off..end].to_vec(),
            });
            off = end;
        }
    };
    let is_zero = |off: usize| e.data[off..off + 4] == [0u8; 4];

    let len = e.data.len();
    let mut pending = 0;
    let mut off = 0;
    while fill && off < len {
        if !is_zero(off) {
            off += 4;
            continue;
        }
        let run = off;
        while off < len && is_zero(off) {
            off += 4;
        }
        if off - run > FILL_MIN {
            data_blocks(pending, run, out);
            out.push(Block {
                flags: BFLAG_FILL,
                bcode,
                target_addr: e.addr + run as u32,
                byte_count: (off - run) as u32,
                argument: 0,
                data: Vec::new(),
            });
            pending = off;
        }
    }
    data_blocks(pending, len, out);
}

/// Parse an ELF executable and generate the boot stream blocks.
///
/// The stream is a first block, the blocks that load the image in
/// address order, and a final block (Hardware Reference, "Block Types").
pub fn generate_boot_stream(elf_data: &[u8], opts: &Options) -> Result<Vec<Block>> {
    let header = elf::parse_header(elf_data)?;

    if header.e_type != ET_EXEC {
        return Err(Error::InvalidElf(format!(
            "expected ET_EXEC (2), got {}",
            header.e_type
        )));
    }
    if header.e_machine != EM_SHARC {
        return Err(Error::InvalidElf(format!(
            "expected SHARC machine (0x85), got 0x{:04X}",
            header.e_machine
        )));
    }

    let sections = collect_sections(elf_data, &header)?;
    let extents = build_extents(&sections)?;

    let bcode = opts.bcode.unwrap_or(0);

    let boot_addr = if header.e_entry != 0 {
        header.e_entry
    } else {
        DEFAULT_BOOT_ADDR
    };

    let max = opts.max_block_size.map_or(usize::MAX, |m| m as usize);
    let mut data_blocks: Vec<Block> = Vec::new();
    for e in &extents {
        let end = e.addr as u64 + e.data.len() as u64;
        if (e.addr as u64) < BOOT_RESERVED.end && BOOT_RESERVED.start < end {
            return Err(Error::InvalidElf(format!(
                "0x{:08X}..0x{:08X} reaches into 0x{:08X}..0x{:08X}, which the boot ROM \
                 uses while it loads",
                e.addr, end, BOOT_RESERVED.start, BOOT_RESERVED.end
            )));
        }
        extent_blocks(e, opts.fill_blocks(), max, bcode, &mut data_blocks);
    }

    // The final block: after it the boot ROM jumps to the application's
    // start address (Hardware Reference, Table 40-30).
    let final_block = Block::header(BFLAG_FINAL, bcode, boot_addr, 0);

    let stream_size_after_first: u32 = data_blocks
        .iter()
        .map(|b| b.wire_size() as u32)
        .sum::<u32>()
        + final_block.wire_size() as u32;

    // The first block: its target address is the application's start
    // address, its argument the bytes of stream that follow its header
    // (the next-application pointer, Table 40-29; in Figure 40-16 the
    // first block at BASE has 0x120 and the next application starts at
    // BASE+0x130).  It is also an ignore block, of no payload (Table
    // 40-32 and its note: the start address is still taken).
    let first_block = Block::header(
        BFLAG_FIRST | BFLAG_IGNORE,
        bcode,
        boot_addr,
        stream_size_after_first,
    );

    let mut blocks = Vec::new();

    blocks.push(first_block);
    blocks.extend(data_blocks);
    blocks.push(final_block);

    if opts.verbose {
        for (i, block) in blocks.iter().enumerate() {
            eprintln!(
                "Block {i}: addr=0x{:08X} size={} flags=0x{:04X} arg=0x{:08X}",
                block.target_addr,
                block.byte_count,
                block.flags | (block.bcode & 0xF),
                block.argument,
            );
        }
    }

    Ok(blocks)
}

/// Serialize a list of blocks into a raw byte stream.
pub fn serialize_blocks(blocks: &[Block]) -> Vec<u8> {
    let total: usize = blocks.iter().map(|b| b.wire_size()).sum();
    let mut out = Vec::with_capacity(total);
    for block in blocks {
        out.extend_from_slice(&block.to_bytes());
    }
    out
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_encode_bflag_first() {
        let (b0, b1) = encode_bflag(BFLAG_FIRST, 0);
        // BFLAG_FIRST = 0x4000 => byte0 = 0x00, byte1 = 0x40
        assert_eq!(b0, 0x00);
        assert_eq!(b1, 0x40);
    }

    #[test]
    fn test_encode_bflag_with_bcode() {
        let (b0, _) = encode_bflag(0, 5);
        assert_eq!(b0 & 0x0F, 5);
    }

    #[test]
    fn test_encode_bflag_final() {
        let (_, b1) = encode_bflag(BFLAG_FINAL, 0);
        // BFLAG_FINAL = 0x8000 => byte1 bit 7 set
        assert_eq!(b1, 0x80);
    }

    #[test]
    fn test_header_checksum() {
        let block = Block::header(BFLAG_FIRST | BFLAG_IGNORE, 1, 0x0009_0004, 0x30);
        let bytes = block.to_bytes();
        assert_eq!(bytes.len(), 16);

        // HDRCHK makes the XOR of all 16 header bytes zero.
        assert_eq!(bytes.iter().fold(0, |x, &b| x ^ b), 0);
        assert_eq!(bytes[0], 0x01);
        assert_eq!(bytes[1], 0x50);
        assert_eq!(bytes[2], 0x01 ^ 0x50 ^ 0xAD ^ 0x04 ^ 0x09 ^ 0x30);
        assert_eq!(bytes[3], 0xAD);
    }

    /// The block codes of the Hardware Reference's Figure 40-16.
    #[test]
    fn test_block_code_of_published_headers() {
        let code = |flags, target_addr, byte_count, argument| {
            let block = Block {
                flags,
                bcode: 6,
                target_addr,
                byte_count,
                argument,
                data: Vec::new(),
            };
            u32::from_le_bytes(block.to_bytes()[0..4].try_into().unwrap())
        };
        assert_eq!(
            code(BFLAG_FIRST | BFLAG_IGNORE, 0xFFA0_0000, 0x10, 0x120),
            0xAD95_5006
        );
        assert_eq!(code(BFLAG_INIT, 0xFFA1_0000, 0x100, 0), 0xADFC_0806);
        assert_eq!(
            code(BFLAG_FIRST | BFLAG_IGNORE, 0xFFA0_0000, 0, 0x220),
            0xAD86_5006
        );
        assert_eq!(code(0, 0xFFA0_0000, 0x200, 0), 0xADF6_0006);
        assert_eq!(
            code(BFLAG_FINAL | BFLAG_FILL, 0xFF80_0000, 0x8000, 0xA5A5_A5A5),
            0xADD5_8106
        );
        assert_eq!(
            code(BFLAG_FIRST | BFLAG_IGNORE, 0xFFA0_0000, 0, 0x1000),
            0xADB4_5006
        );
    }

    #[test]
    fn test_block_to_bytes_fields() {
        let block = Block {
            flags: 0,
            bcode: 0,
            target_addr: 0xDEAD_BEEC,
            byte_count: 32,
            argument: 0x1234_5678,
            data: vec![0xAA; 32],
        };
        let bytes = block.to_bytes();
        assert_eq!(bytes.len(), 16 + 32);
        assert_eq!(bytes[4..8], 0xDEAD_BEECu32.to_le_bytes());
        assert_eq!(bytes[8..12], 32u32.to_le_bytes());
        assert_eq!(bytes[12..16], 0x1234_5678u32.to_le_bytes());
        assert_eq!(bytes[16..], [0xAA; 32]);
    }

    /// A fill block is its header alone: the length to fill in the byte
    /// count, the fill value in the argument.
    #[test]
    fn test_fill_block_to_bytes() {
        let block = Block {
            flags: BFLAG_FILL,
            bcode: 1,
            target_addr: 0x282C_0000,
            byte_count: 0x8000,
            argument: 0,
            data: Vec::new(),
        };
        let bytes = block.to_bytes();
        assert_eq!(bytes.len(), 16);
        assert_eq!(bytes[0], 0x01);
        assert_eq!(bytes[1], 0x01);
        assert_eq!(bytes[8..12], 0x8000u32.to_le_bytes());
        assert_eq!(bytes[12..16], [0; 4]);
    }

    #[test]
    fn test_serialize_blocks_empty() {
        let blocks: Vec<Block> = Vec::new();
        let result = serialize_blocks(&blocks);
        assert!(result.is_empty());
    }
    /// One SHT_PROGBITS section of a test ELF.
    struct Sec<'a> {
        addr: u32,
        data: &'a [u8],
        exec: bool,
        /// sh_addralign
        align: u32,
    }

    /// Build a minimal SHARC ELF executable with one executable
    /// SHT_PROGBITS section.
    fn make_test_elf(addr: u32, data: &[u8]) -> Vec<u8> {
        make_test_elf_with_entry(addr, data, 0)
    }

    /// Build a test ELF with a custom entry point address.
    fn make_test_elf_with_entry(addr: u32, data: &[u8], entry: u32) -> Vec<u8> {
        make_elf(&[Sec { addr, data, exec: true, align: 0 }], entry)
    }

    /// Build a test ELF with one data section.
    fn make_test_data_elf(addr: u32, data: &[u8]) -> Vec<u8> {
        make_elf(&[Sec { addr, data, exec: false, align: 0 }], 0)
    }

    /// Build a test ELF from its SHT_PROGBITS sections, all named `.text`.
    fn make_elf(secs: &[Sec], entry: u32) -> Vec<u8> {
        let ehdr_size = 52usize;
        let shdr_size = 40usize;
        // SHT_NULL, the SHT_PROGBITS sections, and the SHT_STRTAB section
        // name string table.
        let num_sections = secs.len() + 2;
        let shstrtab_content = b"\0.text\0.shstrtab\0";
        let shstrtab_len = shstrtab_content.len();

        // Layout: ELF header | section data | shstrtab | section headers
        let data_len: usize = secs.iter().map(|s| s.data.len()).sum();
        let shstrtab_off = ehdr_size + data_len;
        let shdr_off = (shstrtab_off + shstrtab_len + 3) & !3;
        let total = shdr_off + num_sections * shdr_size;

        let mut elf = vec![0u8; total];

        elf[0..4].copy_from_slice(&[0x7f, b'E', b'L', b'F']);
        elf[4] = 1; // ELFCLASS32
        elf[5] = 1; // ELFDATA2LSB
        elf[6] = 1; // EV_CURRENT
        elf[16..18].copy_from_slice(&2u16.to_le_bytes()); // ET_EXEC
        elf[18..20].copy_from_slice(&0x85u16.to_le_bytes()); // EM_SHARC
        elf[20..24].copy_from_slice(&1u32.to_le_bytes()); // e_version
        elf[24..28].copy_from_slice(&entry.to_le_bytes()); // e_entry
        elf[32..36].copy_from_slice(&(shdr_off as u32).to_le_bytes()); // e_shoff
        elf[40..42].copy_from_slice(&(ehdr_size as u16).to_le_bytes()); // e_ehsize
        elf[46..48].copy_from_slice(&(shdr_size as u16).to_le_bytes()); // e_shentsize
        elf[48..50].copy_from_slice(&(num_sections as u16).to_le_bytes()); // e_shnum
        elf[50..52].copy_from_slice(&((num_sections - 1) as u16).to_le_bytes()); // e_shstrndx

        let mut data_off = ehdr_size;
        for (i, s) in secs.iter().enumerate() {
            elf[data_off..data_off + s.data.len()].copy_from_slice(s.data);
            let sh = shdr_off + (i + 1) * shdr_size;
            let flags = if s.exec { SHF_ALLOC | SHF_EXECINSTR } else { SHF_ALLOC };
            elf[sh..sh + 4].copy_from_slice(&1u32.to_le_bytes()); // sh_name = ".text"
            elf[sh + 4..sh + 8].copy_from_slice(&SHT_PROGBITS.to_le_bytes());
            elf[sh + 8..sh + 12].copy_from_slice(&flags.to_le_bytes());
            elf[sh + 12..sh + 16].copy_from_slice(&s.addr.to_le_bytes()); // sh_addr
            elf[sh + 16..sh + 20].copy_from_slice(&(data_off as u32).to_le_bytes()); // sh_offset
            elf[sh + 20..sh + 24].copy_from_slice(&(s.data.len() as u32).to_le_bytes()); // sh_size
            elf[sh + 32..sh + 36].copy_from_slice(&s.align.to_le_bytes()); // sh_addralign
            data_off += s.data.len();
        }

        elf[shstrtab_off..shstrtab_off + shstrtab_len].copy_from_slice(shstrtab_content);
        let sh = shdr_off + (num_sections - 1) * shdr_size;
        elf[sh..sh + 4].copy_from_slice(&7u32.to_le_bytes()); // sh_name = ".shstrtab"
        elf[sh + 4..sh + 8].copy_from_slice(&3u32.to_le_bytes()); // SHT_STRTAB
        elf[sh + 16..sh + 20].copy_from_slice(&(shstrtab_off as u32).to_le_bytes());
        elf[sh + 20..sh + 24].copy_from_slice(&(shstrtab_len as u32).to_le_bytes());

        elf
    }

    fn default_opts() -> Options {
        Options {
            processor: "ADSP-21569".into(),
            boot_mode: crate::cli::BootMode::Spi,
            bcode: None,
            input_file: String::new(),
            output_file: None,
            format: crate::cli::OutputFormat::Binary,
            max_block_size: None,
            max_image_size: None,
            width: None,
            verbose: false,
            show_help: false,
            show_version: false,
            no_fill_block: false,
            fill_block: false,
        }
    }
    /// Read a serialized stream back the way the Hardware Reference's
    /// "Block Types" say it is processed: the memory it leaves, byte by
    /// byte, and the start address.  Checks every header on the way.
    fn boot(stream: &[u8]) -> (std::collections::BTreeMap<u32, u8>, u32) {
        let word = |at: usize| u32::from_le_bytes(stream[at..at + 4].try_into().unwrap());
        let mut mem = std::collections::BTreeMap::new();
        let mut start = None;
        let mut at = 0;
        loop {
            let hdr = &stream[at..at + 16];
            assert_eq!(hdr.iter().fold(0, |x, &b| x ^ b), 0, "HDRCHK at {at}");
            assert_eq!(hdr[3], 0xAD, "HDRSIGN at {at}");
            let flags = word(at) & 0xFFF0;
            let (addr, count, arg) = (word(at + 4), word(at + 8), word(at + 12));
            assert_eq!(count % 4, 0, "byte count at {at}");
            at += 16;
            if flags & BFLAG_FIRST != 0 {
                assert_eq!(at, 16, "first block not at the start");
                assert_eq!(flags & BFLAG_FILL, 0, "first block is a fill");
                assert_eq!(arg as usize, stream.len() - at, "next-application offset");
                start = Some(addr);
            } else {
                assert_ne!(at, 16, "stream does not start with a first block");
            }
            if flags & BFLAG_FILL != 0 {
                assert_eq!(addr % 4, 0, "fill target at {at}");
                for i in 0..count {
                    mem.insert(addr + i, arg.to_le_bytes()[i as usize % 4]);
                }
            } else if flags & BFLAG_IGNORE != 0 {
                at += count as usize;
            } else {
                if count != 0 {
                    assert_eq!(addr % 4, 0, "target at {at}");
                }
                for i in 0..count {
                    mem.insert(addr + i, stream[at + i as usize]);
                }
                at += count as usize;
            }
            if flags & BFLAG_FINAL != 0 && flags & BFLAG_IGNORE == 0 {
                break;
            }
        }
        assert_eq!(at, stream.len(), "bytes after the final block");
        (mem, start.unwrap())
    }

    #[test]
    fn test_generate_single_segment() {
        let data = vec![0xAA; 64];
        // sh_addr 0x00090000 is in the PM-bus alias range; the boot
        // ROM walks NW (48-bit) instruction slots stored 4 bytes per
        // word in L1 BTRAM and accesses them via the system-fabric
        // alias starting at 0x28000000. The translation gives the
        // wire format the on-chip boot kernel consumes.
        let elf = make_test_elf(0x0009_0000, &data);
        let opts = default_opts();
        let blocks = generate_boot_stream(&elf, &opts).unwrap();

        // FIRST marker + one data block + FINAL block
        assert_eq!(blocks.len(), 3);

        // FIRST marker: FIRST|IGNORE, addr=boot_addr, arg=remaining size
        assert_ne!(blocks[0].flags & BFLAG_FIRST, 0);
        assert_ne!(blocks[0].flags & BFLAG_IGNORE, 0);
        assert_eq!(blocks[0].data.len(), 0);

        // Data block: 0x00090000 * 4 + 0x28000000 = 0x28240000.
        assert_eq!(blocks[1].target_addr, 0x2824_0000);
        assert_eq!(blocks[1].data.len(), 64);

        // FINAL block
        assert_ne!(blocks[2].flags & BFLAG_FINAL, 0);
        assert_eq!(blocks[2].data.len(), 0);
    }

    #[test]
    fn test_generate_first_arg_is_remaining_size() {
        let data = vec![0xAA; 64];
        let elf = make_test_elf(0x0009_0000, &data);
        let opts = default_opts();
        let blocks = generate_boot_stream(&elf, &opts).unwrap();

        // FIRST block's arg = wire size of (data block + FINAL block)
        // data block: 16 header + 64 data = 80
        // FINAL block: 16 header + 0 data = 16
        assert_eq!(blocks[0].argument, 80 + 16);
    }

    /// L1 block 3 through each of its views reaches the boot ROM at its
    /// system-fabric address, its bytes encoded as block 1's are.
    #[test]
    fn test_block3_reaches_its_fabric_address() {
        for (addr, want) in [(0x0038_0000, 0x2838_0000), (0x001C_0000, 0x2838_0000), (0x000E_0000, 0x2838_0000)] {
            let data = vec![0x5A; 64];
            let elf = make_test_elf(addr, &data);
            let blocks = generate_boot_stream(&elf, &default_opts()).unwrap();
            assert_eq!(blocks[1].target_addr, want, "section at 0x{addr:08x}");
        }
        let data: Vec<u8> = (0..64).collect();
        let block1 = generate_boot_stream(&make_test_elf(0x002C_0000, &data), &default_opts()).unwrap();
        let block3 = generate_boot_stream(&make_test_elf(0x0038_0000, &data), &default_opts()).unwrap();
        assert_eq!(block3[1].data, block1[1].data, "block 3 bytes encoded as block 1's");
    }

    /// 48-bit code at B+k in an L1 block lies 6k bytes past the block's
    /// start, normal-word data 4k (data sheet, Table 2: block 1's 48-bit
    /// view ends at 0x000B7FFF, its bytes at 0x002EFFFF); L2 ISA code
    /// at 0x005C0000+k lies 6k bytes past 0x20000000 (Table 3).  On the
    /// board, a WIDTH(48) section at 0x000E0100 so loaded boots and runs,
    /// its absolute jumps and its own address right; loaded at 4k bytes
    /// it faults.
    #[test]
    fn test_48_bit_code_off_its_block_base() {
        let code = vec![0x11; 12];
        for (addr, want) in [
            (0x0009_0000, 0x2824_0000),
            (0x0009_0100, 0x2824_0600),
            (0x000B_7FFE, 0x282E_FFF4),
            (0x000C_0010, 0x2830_0060),
            (0x005C_0002, 0x2000_000C),
        ] {
            let blocks = generate_boot_stream(&make_test_elf(addr, &code), &default_opts()).unwrap();
            assert_eq!(blocks[1].target_addr, want, "code at 0x{addr:08x}");
        }
        let data = vec![0x22; 10];
        let blocks = generate_boot_stream(&make_test_data_elf(0x0009_0100, &data), &default_opts()).unwrap();
        assert_eq!(blocks[1].target_addr, 0x2824_0400, "normal words at 0x00090100");
    }

    #[test]
    fn test_generate_with_max_block_size() {
        let data = vec![0xBB; 100];
        let elf = make_test_elf(0x1000, &data);
        let mut opts = default_opts();
        opts.max_block_size = Some(32);
        let blocks = generate_boot_stream(&elf, &opts).unwrap();

        // FIRST marker + 4 data blocks (32+32+32+4) + FINAL = 6
        assert_eq!(blocks.len(), 6);
        assert_ne!(blocks[0].flags & BFLAG_FIRST, 0);
        assert_eq!(blocks[1].data.len(), 32);
        assert_eq!(blocks[1].byte_count, 32);
        assert_eq!(blocks[1].target_addr, 0x1000);
        assert_eq!(blocks[2].data.len(), 32);
        assert_eq!(blocks[2].target_addr, 0x1020);
        assert_eq!(blocks[3].data.len(), 32);
        assert_eq!(blocks[4].data.len(), 4);
        assert_eq!(blocks[4].byte_count, 4);
        assert_eq!(blocks[4].target_addr, 0x1060);
        assert_ne!(blocks[5].flags & BFLAG_FINAL, 0);
    }

    #[test]
    fn test_reject_non_exec() {
        let mut elf = make_test_elf(0x1000, &[0; 4]);
        // Change e_type to ET_REL (1)
        elf[16..18].copy_from_slice(&1u16.to_le_bytes());
        let opts = default_opts();
        let result = generate_boot_stream(&elf, &opts);
        assert!(result.is_err());
    }

    #[test]
    fn test_reject_non_sharc() {
        let mut elf = make_test_elf(0x1000, &[0; 4]);
        // Change e_machine to ARM
        elf[18..20].copy_from_slice(&40u16.to_le_bytes());
        let opts = default_opts();
        let result = generate_boot_stream(&elf, &opts);
        assert!(result.is_err());
    }

    /// With nothing to load the stream is still a first and a final block.
    #[test]
    fn test_empty_elf_no_sections() {
        // ELF with no section headers (and no program headers)
        let mut elf = vec![0u8; 52];
        elf[0..4].copy_from_slice(&[0x7f, b'E', b'L', b'F']);
        elf[4] = 1;
        elf[5] = 1;
        elf[6] = 1;
        elf[16..18].copy_from_slice(&2u16.to_le_bytes());
        elf[18..20].copy_from_slice(&0x85u16.to_le_bytes());
        elf[20..24].copy_from_slice(&1u32.to_le_bytes());

        let opts = default_opts();
        let blocks = generate_boot_stream(&elf, &opts).unwrap();
        assert_eq!(blocks.len(), 2);
        assert_eq!(blocks[0].flags, BFLAG_FIRST | BFLAG_IGNORE);
        assert_eq!(blocks[0].argument, 16);
        assert_eq!(blocks[1].flags, BFLAG_FINAL);
        let (mem, start) = boot(&serialize_blocks(&blocks));
        assert!(mem.is_empty());
        assert_eq!(start, DEFAULT_BOOT_ADDR);
    }

    #[test]
    fn test_final_block_uses_boot_addr() {
        let data = vec![0xAA; 32];
        let entry = 0x0009_0100;
        let elf = make_test_elf_with_entry(0x0009_0000, &data, entry);
        let opts = default_opts();
        let blocks = generate_boot_stream(&elf, &opts).unwrap();

        // FIRST + data + FINAL = 3
        assert_eq!(blocks.len(), 3);

        // FIRST marker uses boot addr
        assert_eq!(blocks[0].target_addr, entry);

        // FINAL block uses boot addr
        let final_block = &blocks[2];
        assert_ne!(final_block.flags & BFLAG_FINAL, 0);
        assert_eq!(final_block.target_addr, entry);
    }

    #[test]
    fn test_default_boot_addr_when_entry_zero() {
        let data = vec![0xAA; 32];
        let elf = make_test_elf(0x0009_0000, &data); // entry = 0
        let opts = default_opts();
        let blocks = generate_boot_stream(&elf, &opts).unwrap();

        assert_eq!(blocks[0].target_addr, DEFAULT_BOOT_ADDR);
    }

    /// The final block is a header alone, after every block that loads.
    #[test]
    fn test_final_block() {
        let elf = make_test_data_elf(0x2000_0000, &[0x11; 64]);
        let blocks = generate_boot_stream(&elf, &default_opts()).unwrap();
        let last = blocks.last().unwrap();
        assert_eq!(last.flags, BFLAG_FINAL);
        assert_eq!(last.byte_count, 0);
        assert!(last.data.is_empty());
        assert_eq!(last.argument, 0);
        assert_eq!(
            blocks.iter().filter(|b| b.flags & BFLAG_FINAL != 0).count(),
            1
        );
    }

    /// A section that neither starts nor ends on a 32-bit word is loaded
    /// in whole words, the bytes around it zero.
    #[test]
    fn test_blocks_are_whole_words() {
        let payload: Vec<u8> = (1..=13).collect();
        let elf = make_test_data_elf(0x2000_0102, &payload);
        let blocks = generate_boot_stream(&elf, &default_opts()).unwrap();
        assert_eq!(blocks.len(), 3);
        assert_eq!(blocks[1].target_addr, 0x2000_0100);
        assert_eq!(blocks[1].byte_count, 16);
        let mut want = vec![0, 0];
        want.extend_from_slice(&payload);
        want.push(0);
        assert_eq!(blocks[1].data, want);
        assert_eq!(serialize_blocks(&blocks).len(), 16 + 16 + 16 + 16);
    }

    /// Two sections meeting inside one word load as one block, each
    /// keeping its bytes.
    #[test]
    fn test_sections_sharing_a_word() {
        let elf = make_elf(
            &[
                Sec { addr: 0x2000_0006, data: &[7; 6], exec: false, align: 4 },
                Sec { addr: 0x2000_0000, data: &[5; 6], exec: false, align: 4 },
            ],
            0,
        );
        let blocks = generate_boot_stream(&elf, &default_opts()).unwrap();
        assert_eq!(blocks.len(), 3);
        assert_eq!(blocks[1].target_addr, 0x2000_0000);
        assert_eq!(blocks[1].data, [5, 5, 5, 5, 5, 5, 7, 7, 7, 7, 7, 7]);
    }

    #[test]
    fn test_overlapping_sections_rejected() {
        let elf = make_elf(
            &[
                Sec { addr: 0x2000_0000, data: &[5; 8], exec: false, align: 4 },
                Sec { addr: 0x2000_0004, data: &[7; 8], exec: false, align: 4 },
            ],
            0,
        );
        assert!(generate_boot_stream(&elf, &default_opts()).is_err());
    }

    /// A long run of zero words becomes a fill block with no payload; the
    /// data either side of it keeps its place.
    #[test]
    fn test_zero_run_becomes_fill_block() {
        let mut payload = vec![0x11, 0x22, 0x33, 0x44];
        payload.extend(std::iter::repeat_n(0, 64));
        payload.extend([0x55, 0x66, 0x77, 0x88]);
        let elf = make_test_data_elf(0x002C_0000, &payload);
        let blocks = generate_boot_stream(&elf, &default_opts()).unwrap();

        assert_eq!(blocks.len(), 5);
        assert_eq!(blocks[1].flags, 0);
        assert_eq!(blocks[1].target_addr, 0x282C_0000);
        assert_eq!(blocks[1].data, [0x11, 0x22, 0x33, 0x44]);
        assert_eq!(blocks[2].flags, BFLAG_FILL);
        assert_eq!(blocks[2].target_addr, 0x282C_0004);
        assert_eq!(blocks[2].byte_count, 64);
        assert_eq!(blocks[2].argument, 0);
        assert!(blocks[2].data.is_empty());
        assert_eq!(blocks[3].flags, 0);
        assert_eq!(blocks[3].target_addr, 0x282C_0044);
        assert_eq!(blocks[3].data, [0x55, 0x66, 0x77, 0x88]);

        let stream = serialize_blocks(&blocks);
        assert_eq!(stream.len(), 5 * 16 + 8);
        assert_eq!(blocks[0].argument as usize, stream.len() - 16);
    }

    /// A zero run that is not longer than the two headers a fill block
    /// costs stays data.
    #[test]
    fn test_short_zero_run_stays_data() {
        let mut payload = vec![0x11; 4];
        payload.extend(std::iter::repeat_n(0, 32));
        payload.extend([0x55; 4]);
        let elf = make_test_data_elf(0x002C_0000, &payload);
        let blocks = generate_boot_stream(&elf, &default_opts()).unwrap();
        assert_eq!(blocks.len(), 3);
        assert_eq!(blocks[1].data, payload);

        payload.splice(4..4, [0; 4]);
        let elf = make_test_data_elf(0x002C_0000, &payload);
        let blocks = generate_boot_stream(&elf, &default_opts()).unwrap();
        assert_eq!(blocks.len(), 5);
        assert_eq!(blocks[2].byte_count, 36);
    }

    /// A zero run is measured in whole words of target memory: zeros that
    /// share a word with other bytes are data.
    #[test]
    fn test_fill_covers_whole_words_only() {
        let mut payload = vec![0x11; 6];
        payload.extend(std::iter::repeat_n(0, 44));
        payload.extend([0x55; 6]);
        let elf = make_test_data_elf(0x002C_0000, &payload);
        let blocks = generate_boot_stream(&elf, &default_opts()).unwrap();
        assert_eq!(blocks.len(), 5);
        assert_eq!(blocks[1].data, [0x11, 0x11, 0x11, 0x11, 0x11, 0x11, 0, 0]);
        assert_eq!(blocks[2].target_addr, 0x282C_0008);
        assert_eq!(blocks[2].byte_count, 40);
        assert_eq!(blocks[3].target_addr, 0x282C_0030);
        assert_eq!(blocks[3].data, [0, 0, 0x55, 0x55, 0x55, 0x55, 0x55, 0x55]);
    }

    /// -NoFillBlock carries zero runs as data, and so does a host boot
    /// mode unless -FillBlock asks otherwise.
    #[test]
    fn test_no_fill_block() {
        let mut payload = vec![0x11; 4];
        payload.extend(std::iter::repeat_n(0, 4096));
        let elf = make_test_data_elf(0x002C_0000, &payload);
        let mut opts = default_opts();
        opts.no_fill_block = true;
        let blocks = generate_boot_stream(&elf, &opts).unwrap();
        assert_eq!(blocks.len(), 3);
        assert_eq!(blocks[1].data, payload);

        let mut opts = default_opts();
        opts.boot_mode = crate::cli::BootMode::UartHost;
        let blocks = generate_boot_stream(&elf, &opts).unwrap();
        assert_eq!(blocks.len(), 3);
        assert_eq!(blocks[1].data, payload);

        opts.fill_block = true;
        let blocks = generate_boot_stream(&elf, &opts).unwrap();
        assert_eq!(blocks.len(), 4);
        assert_eq!(blocks[2].flags, BFLAG_FILL);
        assert_eq!(blocks[2].byte_count, 4096);
    }

    /// Whatever the options, the stream leaves in memory exactly the
    /// sections' bytes, and zeros in the words they share with nothing.
    #[test]
    fn test_stream_loads_the_image() {
        let mut code = vec![0u8; 0x1236];
        for (i, b) in code.iter_mut().enumerate() {
            *b = if (0x400..0x900).contains(&i) { 0 } else { (i * 7 + 1) as u8 };
        }
        let mut data = vec![0u8; 0x2A01];
        for (i, b) in data.iter_mut().enumerate() {
            *b = if i % 0x700 < 0x80 { (i + 3) as u8 } else { 0 };
        }
        let zeros = vec![0u8; 0x1000];
        let elf = make_elf(
            &[
                Sec { addr: 0x0012_0001, data: &code, exec: true, align: 4 },
                Sec { addr: 0x002C_0000, data: &data, exec: false, align: 4 },
                Sec { addr: 0x2000_0100, data: &zeros, exec: false, align: 4 },
            ],
            0x0012_0001,
        );

        let mut want = std::collections::BTreeMap::new();
        for (i, pair) in code.chunks(2).enumerate() {
            want.insert(0x2824_0002 + 2 * i as u32, pair[1]);
            want.insert(0x2824_0003 + 2 * i as u32, pair[0]);
        }
        for (i, &b) in data.iter().enumerate() {
            want.insert(0x282C_0000 + i as u32, b);
        }
        for i in 0..zeros.len() {
            want.insert(0x2000_0100 + i as u32, 0);
        }

        for (no_fill, max) in [(false, None), (true, None), (false, Some(256)), (true, Some(4))] {
            let mut opts = default_opts();
            opts.no_fill_block = no_fill;
            opts.max_block_size = max;
            let blocks = generate_boot_stream(&elf, &opts).unwrap();
            assert_eq!(
                blocks.iter().any(|b| b.flags & BFLAG_FILL != 0),
                !no_fill
            );
            if let Some(max) = max {
                assert!(blocks.iter().all(|b| b.data.len() <= max as usize));
            }
            let loads = &blocks[1..blocks.len() - 1];
            assert!(loads.windows(2).all(|w| w[0].target_addr < w[1].target_addr));
            let (mem, start) = boot(&serialize_blocks(&blocks));
            assert_eq!(start, 0x0012_0001);
            for (addr, b) in &mem {
                assert_eq!(want.get(addr).copied().unwrap_or(0), *b, "at 0x{addr:08X}");
            }
            for addr in want.keys() {
                assert!(mem.contains_key(addr), "0x{addr:08X} not loaded");
            }
            assert_eq!(mem.len(), want.len() + 2 + 3);
        }
    }

    /// The boot ROM's own memory is not loadable.
    #[test]
    fn test_boot_rom_memory_rejected() {
        let elf = make_test_data_elf(0x200F_DFFC, &[1; 4]);
        assert!(generate_boot_stream(&elf, &default_opts()).is_ok());
        let elf = make_test_data_elf(0x200F_DFFC, &[1; 8]);
        assert!(generate_boot_stream(&elf, &default_opts()).is_err());
        let elf = make_test_data_elf(0x200F_FFFC, &[1; 4]);
        assert!(generate_boot_stream(&elf, &default_opts()).is_err());
        let elf = make_test_data_elf(0x2010_0000, &[1; 4]);
        assert!(generate_boot_stream(&elf, &default_opts()).is_ok());
    }

    #[test]
    fn test_l2_data_section_uses_byte_width() {
        // Regression: data sections placed in L2 SRAM (0x20000000+) by
        // a `BW`-typed LDF region must be treated as ByteWidth, not
        // NormalWord. NormalWord triggers the 40→32 bit conversion in
        // convert_nw_to_boot, which corrupts already-32-bit-per-word
        // ELF data and produces .ldr images whose initialised L2 data
        // does not match the source.
        let payload: Vec<u8> = (0..16).collect();
        let elf = make_test_data_elf(0x2000_0000, &payload);
        let opts = default_opts();
        let blocks = generate_boot_stream(&elf, &opts).unwrap();
        let data_block = blocks
            .iter()
            .find(|b| b.target_addr == 0x2000_0000)
            .expect("L2 data block must appear at the section's sh_addr");
        assert_eq!(
            data_block.data, payload,
            "L2 data must pass through unchanged; a 40→32 conversion \
             would reorder/drop bytes"
        );
    }
    #[test]
    fn code_alignment_one_preserves_the_addressed_word_width() {
        let data = [0x16, 0x04, 0xff, 0xff, 0xff, 0xf8];
        let short = [0x04, 0x16, 0xff, 0xff, 0xf8, 0xff];
        let classic = [0xf8, 0xff, 0xff, 0xff, 0x04, 0x16];
        for (addr, target, expected) in [
            (0x0018_0000, 0x2830_0000, short),
            (0x00b8_0200, 0x2000_0400, short),
            (0x0009_0008, 0x2824_0030, classic),
        ] {
            let elf = make_elf(&[Sec { addr, data: &data, exec: true, align: 1 }], addr);
            let blocks = generate_boot_stream(&elf, &default_opts()).unwrap();
            let (mem, start) = boot(&serialize_blocks(&blocks));
            assert_eq!(start, addr);
            for (i, byte) in expected.iter().enumerate() {
                assert_eq!(mem.get(&(target + i as u32)), Some(byte), "code at {addr:#x}");
            }
        }
    }

    #[test]
    fn test_l2_sw_code_alias_loads_to_l2_byte_address() {
        // SW code linked into L2 uses the core PM short-word alias
        // (0x00B8_0000 == byte address 0x2000_0000). The boot ROM's
        // DMA target must be the byte/fabric address, not the PM alias.
        let payload = vec![0xAA; 16];
        let mut elf = make_test_elf(0x00b8_0010, &payload);
        let shdr_off = u32::from_le_bytes(elf[32..36].try_into().unwrap()) as usize;
        let shdr_size = 40usize;
        let sh1 = shdr_off + shdr_size;
        elf[sh1 + 32..sh1 + 36].copy_from_slice(&4u32.to_le_bytes());

        let opts = default_opts();
        let blocks = generate_boot_stream(&elf, &opts).unwrap();
        let data_block = blocks
            .iter()
            .find(|b| b.target_addr == 0x2000_0020)
            .expect("L2 SW-code block must be loaded through the byte/fabric address");

        assert!(!data_block.data.is_empty());
    }
    /// A test ELF with one data section at `addr` marked `entsize` bytes
    /// a word, as seld marks data in 32-bit (5) and 48-bit (6) memory.
    fn make_word_data_elf(addr: u32, data: &[u8], entsize: u32) -> Vec<u8> {
        let mut elf = make_test_data_elf(addr, data);
        let shdr_off = u32::from_le_bytes(elf[32..36].try_into().unwrap()) as usize;
        elf[shdr_off + 40 + 36..shdr_off + 40 + 40].copy_from_slice(&entsize.to_le_bytes());
        elf
    }

    /// Normal words, five bytes each in the executable: the top 32 bits
    /// least significant first at the bytes the normal word names, in L1
    /// through the fabric and in L2 from 0x20000000 (normal word
    /// 0x08000000, selelf memmap.rs), which used to load at the normal
    /// word's own number.
    #[test]
    fn test_normal_words_load_at_their_bytes() {
        let words = [0x11, 0x22, 0x33, 0x44, 0x55, 0x3f, 0x80, 0x00, 0x00, 0x00];
        for (addr, at) in [(0x000B_0001, 0x282C_0004), (0x0800_0004, 0x2000_0010)] {
            let blocks = generate_boot_stream(&make_word_data_elf(addr, &words, 5), &default_opts()).unwrap();
            let b = blocks.iter().find(|b| b.target_addr == at).unwrap_or_else(|| panic!("no block at 0x{at:08x}"));
            assert_eq!(b.data, [0x44, 0x33, 0x22, 0x11, 0x00, 0x00, 0x80, 0x3f]);
        }
    }

    /// Data in 48-bit memory, six bytes a word: each word reversed (the
    /// memory holds it least significant byte first, as 48-bit code) at
    /// six bytes a word from its block's base.
    #[test]
    fn test_48_bit_data_loads_as_48_bit_words() {
        let words = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12];
        let blocks = generate_boot_stream(&make_word_data_elf(0x000E_0002, &words, 6), &default_opts()).unwrap();
        let b = blocks.iter().find(|b| b.target_addr == 0x2838_000C).expect("48-bit word 2 of block 3");
        assert_eq!(b.data, [6, 5, 4, 3, 2, 1, 12, 11, 10, 9, 8, 7]);
    }

    #[test]
    fn test_bflag_constants() {
        // Verify flag bit positions match the expected header byte layout.
        assert_eq!(BFLAG_FINAL, 0x8000);
        assert_eq!(BFLAG_FIRST, 0x4000);
        assert_eq!(BFLAG_IGNORE, 0x1000);
        assert_eq!(BFLAG_INIT, 0x0800);

        // Verify encode_bflag round-trips FILL (0x0100) correctly.
        let (b0, b1) = encode_bflag(0x0100, 0);
        assert_eq!(b0, 0x00);
        assert_eq!(b1, 0x01);
    }
}
