// SPDX-License-Identifier: GPL-3.0
// elf.rs --- ELF32 format constants, structures, and parsing
// Copyright (c) 2026 Jakob Kastelic

use crate::error::{Error, Result};

// ELF constants
pub const ELF_MAGIC: [u8; 4] = [0x7f, b'E', b'L', b'F'];
pub const ELFDATA2LSB: u8 = 1;
pub const ELFDATA2MSB: u8 = 2;
pub const SHT_SYMTAB: u32 = 2;
pub const SHT_STRTAB: u32 = 3;
pub const STB_GLOBAL: u8 = 1;
pub const STB_WEAK: u8 = 2;

// Section indexes.  A symbol's section index, as `Elf32Sym::st_shndx`
// holds it, is resolved: a real index in full, past the 16 bits of the
// field (gABI extended numbering, SHN_XINDEX and SHT_SYMTAB_SHNDX),
// and a reserved one moved up out of the way of real ones, so that
// section 0xfff1 of an object with that many is never taken for
// SHN_ABS.  `shndx_from_raw` and `shndx_to_raw` convert.
pub const SHN_UNDEF: u32 = 0;
/// The section index of an absolute symbol: its value is its address
/// (raw 0xfff1).
pub const SHN_ABS: u32 = 0xffff_fff1;
/// A common symbol (raw 0xfff2).
pub const SHN_COMMON: u32 = 0xffff_fff2;
/// The first reserved raw index.
pub const SHN_LORESERVE: u16 = 0xff00;
/// Raw: the real index is elsewhere (section 0, or SHT_SYMTAB_SHNDX).
pub const SHN_XINDEX: u16 = 0xffff;
/// The extended section indexes of a symbol table.
pub const SHT_SYMTAB_SHNDX: u32 = 18;

/// Whether a resolved section index names a real section.
pub fn is_real_shndx(shndx: u32) -> bool {
    shndx != SHN_UNDEF && shndx < 0xffff_ff00
}

/// The resolved index of a raw, 16-bit reserved one (not SHN_XINDEX).
fn reserved_shndx(raw: u16) -> u32 {
    0xffff_0000 | u32::from(raw)
}

/// Write a file's section count and section-name table index into
/// its ELF header at `out[0..52]` and, when either does not fit 16
/// bits, into section 0 at `out[shoff..]` (gABI extended numbering).
/// Section 0 must be there, zeroed.
pub fn write_section_counts(out: &mut [u8], shoff: usize, shnum: usize, shstrndx: usize, e: Endian) {
    let big_num = shnum >= usize::from(SHN_LORESERVE);
    let big_str = shstrndx >= usize::from(SHN_LORESERVE);
    out[48..50].copy_from_slice(&e.write_u16(if big_num { 0 } else { shnum as u16 }));
    out[50..52].copy_from_slice(&e.write_u16(if big_str { SHN_XINDEX } else { shstrndx as u16 }));
    if big_num {
        out[shoff + 20..shoff + 24].copy_from_slice(&e.write_u32(shnum as u32));
    }
    if big_str {
        out[shoff + 24..shoff + 28].copy_from_slice(&e.write_u32(shstrndx as u32));
    }
}

/// A symbol's raw 16-bit index and, when it does not fit, the word
/// for its SHT_SYMTAB_SHNDX entry.
pub fn shndx_to_raw(shndx: u32) -> (u16, Option<u32>) {
    if shndx >= 0xffff_ff00 {
        (shndx as u16, None)
    } else if shndx >= u32::from(SHN_LORESERVE) {
        (SHN_XINDEX, Some(shndx))
    } else {
        (shndx as u16, None)
    }
}

// ELF object file types
pub const ET_REL: u16 = 1;
pub const ET_EXEC: u16 = 2;

// Section header type constants
pub const SHT_NULL: u32 = 0;
pub const SHT_PROGBITS: u32 = 1;
pub const SHT_RELA: u32 = 4;
pub const SHT_HASH: u32 = 5;
pub const SHT_DYNAMIC: u32 = 6;
pub const SHT_NOTE: u32 = 7;
pub const SHT_NOBITS: u32 = 8;
pub const SHT_REL: u32 = 9;
pub const SHT_SHLIB: u32 = 10;
pub const SHT_DYNSYM: u32 = 11;
pub const SHT_INIT_ARRAY: u32 = 14;
pub const SHT_FINI_ARRAY: u32 = 15;

// SHARC relocation types
pub const R_SHARC_NONE: u32 = 0;
pub const R_SHARC_ADDR32: u32 = 1;
pub const R_SHARC_PCREL: u32 = 0x2;
/// Absolute 24-bit program-memory target for direct `JUMP`/`CALL`
/// and conditional-branch instructions. The target is split between the
/// low 8 bits of the middle 16-bit word of the 48-bit instruction
/// (carrying target bits 23..16) and the entire last 16-bit word
/// (target bits 15..0). The upper 8 bits of the middle word hold
/// opcode/flag fields and must not be disturbed. The `r_offset` field
/// is expressed in 16-bit word units and points at the first word of
/// the 48-bit instruction.
pub const R_SHARC_PM24: u32 = 0xb;
/// Full 32-bit immediate in the low two 16-bit words of a 48-bit
/// program-memory instruction. Used by `Rn=imm32` register loads and
/// by the software-branch-return helper that pushes a 32-bit PC value
/// onto the return stack (`dm(i7,m7)=imm32`). The immediate occupies
/// bytes 2..5 of the instruction as a big-endian word; the top 16-bit
/// word (opcode) is preserved. `r_offset` counts 16-bit words.
pub const R_SHARC_PM32: u32 = 0xc;
/// Full 32-bit absolute address written into a data-memory word.
/// Targets a `.VAR`-style data definition whose initialiser is a
/// symbol address (for example the `heap_table` initialiser that
/// stores `ldf_stack_space` and `ldf_stack_length`). The 32-bit
/// absolute value replaces the whole four-byte DM word in the
/// containing section, stored in little-endian byte order to match
/// the ELF file's overall data encoding. `r_offset` is a plain byte
/// offset into the target section.
pub const R_SHARC_DM_ADDR32: u32 = 0xd;
/// 24-bit signed PC-relative program-memory branch offset. Used by
/// conditional-jump instructions (`if cc jump (pc, N)`), including
/// delayed variants. The delta is written into bits 23..0 of the
/// 48-bit instruction (bytes 3..5 in big-endian order); the top 24
/// bits are opcode/condition fields and are preserved. `r_offset`
/// counts 16-bit words.
pub const R_SHARC_PM_PCREL24: u32 = 0xf;
/// 6-bit signed PC-relative program-memory branch offset used by the
/// compute-with-jump instruction form (`if cc jump (pc, N) [(db)],
/// compute-op`). This is the narrow branch variant that fuses a short
/// conditional branch with a single-cycle compute operation, which
/// leaves only six bits of the 48-bit instruction for the PC delta.
/// The delta is split across two non-adjacent byte positions: the low
/// five bits occupy bits 7..3 of byte 2 of the instruction, and the
/// sign bit (bit five of the six-bit field) occupies bit 0 of byte 1.
/// All other bits of bytes 1 and 2 carry the condition code, the
/// delayed-branch flag, and parts of the compute-operation opcode and
/// must be preserved. `r_offset` counts 16-bit words.
pub const R_SHARC_PM_PCREL6: u32 = 0xe;
/// 16-bit signed PC-relative program-memory loop-end offset used by
/// `lcntr=N, do (pc, N) until lce` setup instructions. The delta is
/// written into the last 16-bit word of the 48-bit instruction (bytes
/// 4..5 in big-endian order); the top 32 bits carry the loop-counter
/// and opcode fields and are preserved. `r_offset` counts 16-bit
/// words.
pub const R_SHARC_PM_LOOP16: u32 = 0x1b;
/// A relocation expression: the relocations at one site push operands
/// on a stack and apply operators to its top two values, and a last
/// relocation of the field's own type against `.__operator` stores the
/// result.  This one pushes its symbol's address plus its addend.
pub const R_SHARC_EXPR_PUSH: u32 = 0xe0;
/// Pushes its addend; its symbol is `.__constant`.
pub const R_SHARC_EXPR_CONST: u32 = 0xe1;
/// Replaces the top two values by their sum; its symbol is `.__operator`.
pub const R_SHARC_EXPR_ADD: u32 = 0xe2;
/// Replaces the top two values by the lower less the upper; its symbol
/// is `.__operator`.
pub const R_SHARC_EXPR_SUB: u32 = 0xe3;
pub const R_SHARC_DATA6: u32 = 0x11;
pub const R_SHARC_DATA7: u32 = 0x12;
pub const R_SHARC_DATA16: u32 = 0x14;
pub const R_SHARC_DATA32: u32 = 0x15;
pub const R_SHARC_ADDR_VAR: u32 = 0x1a;

// SHARC processor-specific section types
pub const SHT_LOPROC: u32 = 0x7000_0000;
pub const SHT_SHARC_SYMCONSTR: u32 = SHT_LOPROC + 1;
pub const SHT_SHARC_SEG_INFO: u32 = SHT_LOPROC + 3;

// Section header flag constants
pub const SHF_WRITE: u32 = 0x1;
pub const SHF_ALLOC: u32 = 0x2;
pub const SHF_EXECINSTR: u32 = 0x4;
pub const SHF_MERGE: u32 = 0x10;
pub const SHF_STRINGS: u32 = 0x20;

// Program header type constants
pub const PT_NULL: u32 = 0;
pub const PT_LOAD: u32 = 1;
pub const PT_DYNAMIC: u32 = 2;
pub const PT_INTERP: u32 = 3;
pub const PT_NOTE: u32 = 4;
pub const PT_SHLIB: u32 = 5;
pub const PT_PHDR: u32 = 6;

// Program header flag constants
pub const PF_X: u32 = 0x1;
pub const PF_W: u32 = 0x2;
pub const PF_R: u32 = 0x4;

// Symbol binding/type constants
pub const STB_LOCAL: u8 = 0;
pub const STT_NOTYPE: u8 = 0;
pub const STT_OBJECT: u8 = 1;
pub const STT_FUNC: u8 = 2;
pub const STT_SECTION: u8 = 3;
pub const STT_FILE: u8 = 4;

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum Endian {
    Little,
    Big,
}

impl Endian {
    pub fn read_u16(self, data: &[u8]) -> u16 {
        let bytes: [u8; 2] = [data[0], data[1]];
        match self {
            Endian::Little => u16::from_le_bytes(bytes),
            Endian::Big => u16::from_be_bytes(bytes),
        }
    }

    pub fn read_u32(self, data: &[u8]) -> u32 {
        let bytes: [u8; 4] = [data[0], data[1], data[2], data[3]];
        match self {
            Endian::Little => u32::from_le_bytes(bytes),
            Endian::Big => u32::from_be_bytes(bytes),
        }
    }

    pub fn read_i32(self, data: &[u8]) -> i32 {
        let bytes: [u8; 4] = [data[0], data[1], data[2], data[3]];
        match self {
            Endian::Little => i32::from_le_bytes(bytes),
            Endian::Big => i32::from_be_bytes(bytes),
        }
    }

    pub fn write_u16(self, val: u16) -> [u8; 2] {
        match self {
            Endian::Little => val.to_le_bytes(),
            Endian::Big => val.to_be_bytes(),
        }
    }

    pub fn write_u32(self, val: u32) -> [u8; 4] {
        match self {
            Endian::Little => val.to_le_bytes(),
            Endian::Big => val.to_be_bytes(),
        }
    }
}

#[derive(Debug)]
pub struct Elf32Header {
    pub ei_data: Endian,
    pub ei_class: u8,
    pub ei_version: u8,
    pub ei_osabi: u8,
    pub e_type: u16,
    pub e_machine: u16,
    pub e_version: u32,
    pub e_entry: u32,
    pub e_phoff: u32,
    pub e_shoff: u32,
    pub e_flags: u32,
    pub e_ehsize: u16,
    pub e_phentsize: u16,
    pub e_phnum: u16,
    pub e_shentsize: u16,
    /// The number of section headers, read from section 0's sh_size
    /// when it does not fit e_shnum (extended numbering).
    pub shnum: usize,
    /// The section name string table's index, read from section 0's
    /// sh_link when it does not fit e_shstrndx.
    pub shstrndx: usize,
}

#[derive(Debug)]
pub struct Elf32Shdr {
    pub sh_name: u32,
    pub sh_type: u32,
    pub sh_flags: u32,
    pub sh_addr: u32,
    pub sh_offset: u32,
    pub sh_size: u32,
    pub sh_link: u32,
    pub sh_info: u32,
    pub sh_addralign: u32,
    pub sh_entsize: u32,
}

#[derive(Debug)]
pub struct Elf32Sym {
    pub st_name: u32,
    pub st_value: u32,
    pub st_size: u32,
    pub st_info: u8,
    pub st_other: u8,
    /// The resolved section index; see `SHN_UNDEF`.
    pub st_shndx: u32,
}

impl Elf32Sym {
    pub fn bind(&self) -> u8 {
        self.st_info >> 4
    }

    pub fn sym_type(&self) -> u8 {
        self.st_info & 0xf
    }
}

#[derive(Debug)]
pub struct Elf32Phdr {
    pub p_type: u32,
    pub p_offset: u32,
    pub p_vaddr: u32,
    pub p_paddr: u32,
    pub p_filesz: u32,
    pub p_memsz: u32,
    pub p_flags: u32,
    pub p_align: u32,
}

#[derive(Debug)]
pub struct Elf32Rela {
    pub r_offset: u32,
    pub r_info: u32,
    pub r_addend: i32,
}

#[derive(Debug)]
pub struct Elf32Rel {
    pub r_offset: u32,
    pub r_info: u32,
}

pub fn parse_header(data: &[u8]) -> Result<Elf32Header> {
    if data.len() < 52 {
        return Err(Error::InvalidElf("file too small for ELF header".into()));
    }
    if data[0..4] != ELF_MAGIC {
        return Err(Error::InvalidElf("bad ELF magic".into()));
    }
    if data[4] != 1 {
        return Err(Error::InvalidElf("not ELF32".into()));
    }
    let endian = match data[5] {
        ELFDATA2LSB => Endian::Little,
        ELFDATA2MSB => Endian::Big,
        _ => return Err(Error::InvalidElf("invalid endianness".into())),
    };
    let e = endian;
    let shoff = e.read_u32(&data[32..]) as usize;
    let shentsize = e.read_u16(&data[46..]) as usize;
    let raw_shnum = e.read_u16(&data[48..]);
    let raw_shstrndx = e.read_u16(&data[50..]);
    // Extended numbering: e_shnum 0 with section headers, or
    // e_shstrndx SHN_XINDEX, put the true values in section 0.
    let sh0 = || -> Result<Elf32Shdr> {
        if shentsize < 40 || shoff.checked_add(40).is_none_or(|end| end > data.len()) {
            return Err(Error::InvalidElf("extended section numbering without section 0".into()));
        }
        Ok(parse_section_header(&data[shoff..], e))
    };
    let shnum = if raw_shnum == 0 && shoff != 0 { sh0()?.sh_size as usize } else { raw_shnum as usize };
    let shstrndx = if raw_shstrndx == SHN_XINDEX { sh0()?.sh_link as usize } else { raw_shstrndx as usize };
    Ok(Elf32Header {
        ei_data: endian,
        ei_class: data[4],
        ei_version: data[6],
        ei_osabi: data[7],
        e_type: e.read_u16(&data[16..]),
        e_machine: e.read_u16(&data[18..]),
        e_version: e.read_u32(&data[20..]),
        e_entry: e.read_u32(&data[24..]),
        e_phoff: e.read_u32(&data[28..]),
        e_shoff: e.read_u32(&data[32..]),
        e_flags: e.read_u32(&data[36..]),
        e_ehsize: e.read_u16(&data[40..]),
        e_phentsize: e.read_u16(&data[42..]),
        e_phnum: e.read_u16(&data[44..]),
        e_shentsize: e.read_u16(&data[46..]),
        shnum,
        shstrndx,
    })
}

pub fn parse_section_header(data: &[u8], endian: Endian) -> Elf32Shdr {
    let e = endian;
    Elf32Shdr {
        sh_name: e.read_u32(&data[0..]),
        sh_type: e.read_u32(&data[4..]),
        sh_flags: e.read_u32(&data[8..]),
        sh_addr: e.read_u32(&data[12..]),
        sh_offset: e.read_u32(&data[16..]),
        sh_size: e.read_u32(&data[20..]),
        sh_link: e.read_u32(&data[24..]),
        sh_info: e.read_u32(&data[28..]),
        sh_addralign: e.read_u32(&data[32..]),
        sh_entsize: e.read_u32(&data[36..]),
    }
}

/// All section headers of a file, `hdr.shnum` of them (extended
/// numbering resolved), checked against the gABI: each the size of an
/// ELF32 section header, each within the file, and no byte of the file
/// in two sections' contents.  Without these a damaged header table
/// read as many sections, each over most of the file, and a dump of
/// them ran to gigabytes.
/// The bytes of one entry of a table section of type `sh_type`, as its
/// readers take them: a relocation with or without addend, a symbol, an
/// extended section index, a symbol constraint.
fn entry_bytes(sh_type: u32) -> Option<usize> {
    match sh_type {
        SHT_RELA => Some(12),
        SHT_REL => Some(8),
        SHT_SYMTAB | SHT_DYNSYM | SHT_SHARC_SYMCONSTR => Some(16),
        SHT_SYMTAB_SHNDX => Some(4),
        _ => None,
    }
}

pub fn section_headers(data: &[u8], hdr: &Elf32Header) -> Result<Vec<Elf32Shdr>> {
    let ent = hdr.e_shentsize as usize;
    if hdr.shnum != 0 && ent != 40 {
        return Err(Error::InvalidElf(format!("section headers of {ent} bytes, not 40")));
    }
    let mut sections = Vec::with_capacity(hdr.shnum.min(data.len() / 40 + 1));
    for i in 0..hdr.shnum {
        let off = (hdr.e_shoff as usize)
            .checked_add(i.saturating_mul(ent))
            .filter(|off| off.checked_add(ent).is_some_and(|end| end <= data.len()))
            .ok_or_else(|| Error::InvalidElf("section header out of bounds".into()))?;
        sections.push(parse_section_header(&data[off..], hdr.ei_data));
    }
    // A table's entries at least as long as the entry its readers take
    // from each (sh_entsize 0 stands for that length): a shorter one had
    // them read past the entry, and past the file at its end.
    for (i, s) in sections.iter().enumerate().skip(1) {
        if let Some(n) = entry_bytes(s.sh_type).filter(|&n| s.sh_entsize != 0 && (s.sh_entsize as usize) < n) {
            let what = match s.sh_type {
                SHT_RELA | SHT_REL => "relocation section",
                SHT_SYMTAB | SHT_DYNSYM => "symbol table",
                _ => "section",
            };
            return Err(Error::InvalidElf(format!("{what} {i} has entries of {} bytes, not {n}", s.sh_entsize)));
        }
    }
    // The contents: within the file, and apart (section 0 and SHT_NOBITS
    // have none in the file).
    let mut spans: Vec<(usize, usize, usize)> = Vec::new();
    for (i, s) in sections.iter().enumerate().skip(1) {
        if s.sh_type == SHT_NOBITS || s.sh_type == SHT_NULL || s.sh_size == 0 {
            continue;
        }
        let start = s.sh_offset as usize;
        let end = start + s.sh_size as usize;
        if end > data.len() {
            return Err(Error::InvalidElf(format!("section {i} runs past the end of the file")));
        }
        spans.push((start, end, i));
    }
    spans.sort_unstable();
    if let Some(w) = spans.windows(2).find(|w| w[1].0 < w[0].1) {
        return Err(Error::InvalidElf(format!("sections {} and {} overlap in the file", w[0].2, w[1].2)));
    }
    Ok(sections)
}

/// The extended section indexes (SHT_SYMTAB_SHNDX) of one symbol
/// table, empty when it has none.  Every symbol is read through one, so
/// that a symbol in a section past index 0xfeff is never misread.
pub struct ShndxTable<'a> {
    words: &'a [u8],
    endian: Endian,
}

impl<'a> ShndxTable<'a> {
    /// No extended indexes: for tables known to have none.
    pub fn none(endian: Endian) -> Self {
        ShndxTable { words: &[], endian }
    }

    /// The extended indexes of the symbol table at section `symtab`.
    pub fn of(data: &'a [u8], sections: &[Elf32Shdr], symtab: usize, endian: Endian) -> Result<Self> {
        let Some(s) = sections.iter().find(|s| s.sh_type == SHT_SYMTAB_SHNDX && s.sh_link as usize == symtab) else {
            return Ok(Self::none(endian));
        };
        let (off, size) = (s.sh_offset as usize, s.sh_size as usize);
        let words = off
            .checked_add(size)
            .and_then(|end| data.get(off..end))
            .ok_or_else(|| Error::InvalidElf("the extended section index table runs past the file".into()))?;
        Ok(ShndxTable { words, endian })
    }

    /// Symbol `i` of the table, whose entry starts at `data`.
    pub fn symbol(&self, data: &[u8], i: usize) -> Result<Elf32Sym> {
        let e = self.endian;
        if data.len() < 16 {
            return Err(Error::InvalidElf(format!("symbol {i} runs past the file")));
        }
        let raw = e.read_u16(&data[14..]);
        let st_shndx = if raw == SHN_XINDEX {
            let w = i.checked_mul(4).and_then(|at| self.words.get(at..at + 4)).ok_or_else(|| {
                Error::InvalidElf(format!("symbol {i} has an extended section index but no table entry"))
            })?;
            e.read_u32(w)
        } else if raw >= SHN_LORESERVE {
            reserved_shndx(raw)
        } else {
            u32::from(raw)
        };
        Ok(Elf32Sym {
            st_name: e.read_u32(&data[0..]),
            st_value: e.read_u32(&data[4..]),
            st_size: e.read_u32(&data[8..]),
            st_info: data[12],
            st_other: data[13],
            st_shndx,
        })
    }
}

/// All program headers of a file, checked the way `section_headers`
/// checks section headers: each the size of an ELF32 program header and
/// within the file.
pub fn program_headers(data: &[u8], hdr: &Elf32Header) -> Result<Vec<Elf32Phdr>> {
    let ent = hdr.e_phentsize as usize;
    let num = hdr.e_phnum as usize;
    if num != 0 && ent != 32 {
        return Err(Error::InvalidElf(format!("program headers of {ent} bytes, not 32")));
    }
    let mut phdrs = Vec::with_capacity(num.min(data.len() / 32 + 1));
    for i in 0..num {
        let off = (hdr.e_phoff as usize)
            .checked_add(i * ent)
            .filter(|off| off.checked_add(ent).is_some_and(|end| end <= data.len()))
            .ok_or_else(|| Error::InvalidElf("program header out of bounds".into()))?;
        phdrs.push(parse_program_header(&data[off..], hdr.ei_data));
    }
    Ok(phdrs)
}

pub fn parse_program_header(data: &[u8], endian: Endian) -> Elf32Phdr {
    let e = endian;
    Elf32Phdr {
        p_type: e.read_u32(&data[0..]),
        p_offset: e.read_u32(&data[4..]),
        p_vaddr: e.read_u32(&data[8..]),
        p_paddr: e.read_u32(&data[12..]),
        p_filesz: e.read_u32(&data[16..]),
        p_memsz: e.read_u32(&data[20..]),
        p_flags: e.read_u32(&data[24..]),
        p_align: e.read_u32(&data[28..]),
    }
}

pub fn parse_rela(data: &[u8], endian: Endian) -> Elf32Rela {
    let e = endian;
    Elf32Rela {
        r_offset: e.read_u32(&data[0..]),
        r_info: e.read_u32(&data[4..]),
        r_addend: e.read_i32(&data[8..]),
    }
}

pub fn parse_rel(data: &[u8], endian: Endian) -> Elf32Rel {
    let e = endian;
    Elf32Rel {
        r_offset: e.read_u32(&data[0..]),
        r_info: e.read_u32(&data[4..]),
    }
}

pub fn read_string_at(strtab: &[u8], offset: u32) -> &str {
    let start = offset as usize;
    if start >= strtab.len() {
        return "";
    }
    let end = strtab[start..]
        .iter()
        .position(|&b| b == 0)
        .map(|p| start + p)
        .unwrap_or(strtab.len());
    std::str::from_utf8(&strtab[start..end]).unwrap_or("")
}

/// Return a human-readable name for a section header type.
pub fn section_type_name(sh_type: u32) -> &'static str {
    match sh_type {
        SHT_NULL => "NULL",
        SHT_PROGBITS => "PROGBITS",
        SHT_SYMTAB => "SYMTAB",
        SHT_STRTAB => "STRTAB",
        SHT_RELA => "RELA",
        SHT_HASH => "HASH",
        SHT_DYNAMIC => "DYNAMIC",
        SHT_NOTE => "NOTE",
        SHT_NOBITS => "NOBITS",
        SHT_REL => "REL",
        SHT_SHLIB => "SHLIB",
        SHT_DYNSYM => "DYNSYM",
        SHT_INIT_ARRAY => "INIT_ARRAY",
        SHT_FINI_ARRAY => "FINI_ARRAY",
        SHT_SHARC_SYMCONSTR => "SYMCONSTR",
        SHT_SHARC_SEG_INFO => "SEG_INFO",
        _ => "UNKNOWN",
    }
}

/// Return a string representation of section header flags.
pub fn section_flags_str(flags: u32) -> String {
    let mut s = String::new();
    if flags & SHF_WRITE != 0 {
        s.push('W');
    }
    if flags & SHF_ALLOC != 0 {
        s.push('A');
    }
    if flags & SHF_EXECINSTR != 0 {
        s.push('X');
    }
    if flags & SHF_MERGE != 0 {
        s.push('M');
    }
    if flags & SHF_STRINGS != 0 {
        s.push('S');
    }
    s
}

/// Return a human-readable name for a program header type.
pub fn phdr_type_name(p_type: u32) -> &'static str {
    match p_type {
        PT_NULL => "NULL",
        PT_LOAD => "LOAD",
        PT_DYNAMIC => "DYNAMIC",
        PT_INTERP => "INTERP",
        PT_NOTE => "NOTE",
        PT_SHLIB => "SHLIB",
        PT_PHDR => "PHDR",
        _ => "UNKNOWN",
    }
}

/// Return a human-readable name for a symbol binding value.
pub fn symbol_bind_name(bind: u8) -> &'static str {
    match bind {
        STB_LOCAL => "LOCAL",
        STB_GLOBAL => "GLOBAL",
        STB_WEAK => "WEAK",
        _ => "UNKNOWN",
    }
}

/// Return a human-readable name for a symbol type value.
pub fn symbol_type_name(stype: u8) -> &'static str {
    match stype {
        STT_NOTYPE => "NOTYPE",
        STT_OBJECT => "OBJECT",
        STT_FUNC => "FUNC",
        STT_SECTION => "SECTION",
        STT_FILE => "FILE",
        _ => "UNKNOWN",
    }
}

/// Extract globally-defined symbol names from an ELF object.
/// Returns symbol names suitable for the archive symbol index.
pub fn extract_global_symbols(data: &[u8]) -> Result<Vec<String>> {
    let hdr = parse_header(data)?;
    let e = hdr.ei_data;

    if hdr.e_shoff == 0 || hdr.shnum == 0 {
        return Ok(Vec::new());
    }

    let sections = section_headers(data, &hdr)?;

    // Collect section names from shstrtab
    let mut section_names = std::collections::HashSet::new();
    if hdr.shstrndx < sections.len() {
        let shstrtab_sec = &sections[hdr.shstrndx];
        let shstrtab_off = shstrtab_sec.sh_offset as usize;
        let shstrtab_sz = shstrtab_sec.sh_size as usize;
        if shstrtab_off + shstrtab_sz <= data.len() {
            let shstrtab = &data[shstrtab_off..shstrtab_off + shstrtab_sz];
            for sec in &sections {
                let name = read_string_at(shstrtab, sec.sh_name);
                if !name.is_empty() {
                    section_names.insert(name.to_string());
                }
            }
        }
    }

    // Find SHT_SYMTAB
    let mut symbols = Vec::new();
    for (sec_idx, sec) in sections.iter().enumerate() {
        if sec.sh_type != SHT_SYMTAB {
            continue;
        }
        let shndx = ShndxTable::of(data, &sections, sec_idx, e)?;
        let sym_off = sec.sh_offset as usize;
        let sym_sz = sec.sh_size as usize;
        let entsize = if sec.sh_entsize > 0 {
            sec.sh_entsize as usize
        } else {
            16 // ELF32 sym size
        };
        let first_global = sec.sh_info as usize;

        // Read linked string table
        let strtab_idx = sec.sh_link as usize;
        if strtab_idx >= sections.len() {
            continue;
        }
        let strtab_sec = &sections[strtab_idx];
        let strtab_off = strtab_sec.sh_offset as usize;
        let strtab_sz = strtab_sec.sh_size as usize;
        if strtab_off + strtab_sz > data.len() {
            continue;
        }
        let strtab = &data[strtab_off..strtab_off + strtab_sz];

        if sym_off + sym_sz > data.len() {
            continue;
        }

        let nsyms = sym_sz / entsize;
        for i in first_global..nsyms {
            let off = sym_off + i * entsize;
            if off + entsize > data.len() {
                break;
            }
            let sym = shndx.symbol(&data[off..], i)?;

            // Skip undefined symbols
            if sym.st_shndx == SHN_UNDEF {
                continue;
            }
            // Must be global or weak binding
            let bind = sym.bind();
            if bind != STB_GLOBAL && bind != STB_WEAK {
                continue;
            }
            let name = read_string_at(strtab, sym.st_name);
            if name.is_empty() {
                continue;
            }
            // Skip dot-prefixed names (section names used as symbols)
            if name.starts_with('.') {
                continue;
            }
            // Skip names that match section names
            if section_names.contains(name) {
                continue;
            }
            symbols.push(name.to_string());
        }
    }

    Ok(symbols)
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::testutil;

    #[test]
    fn test_parse_le_elf_header() {
        let data = testutil::make_elf_object(0x85, ELFDATA2LSB, &[]);
        let hdr = parse_header(&data).unwrap();
        assert_eq!(hdr.ei_data, Endian::Little);
        assert_eq!(hdr.e_machine, 0x85);
        assert_eq!(hdr.e_type, 1); // ET_REL
    }

    #[test]
    fn test_parse_be_elf_header() {
        let data = testutil::make_elf_object(0x0, ELFDATA2MSB, &[]);
        let hdr = parse_header(&data).unwrap();
        assert_eq!(hdr.ei_data, Endian::Big);
        assert_eq!(hdr.e_machine, 0x0);
    }

    #[test]
    fn test_extract_global_symbols() {
        let data = testutil::make_elf_object(
            0x85,
            ELFDATA2LSB,
            &[("_main", true), ("_helper", true), (".text", true)],
        );
        let syms = extract_global_symbols(&data).unwrap();
        assert!(syms.contains(&"_main".to_string()));
        assert!(syms.contains(&"_helper".to_string()));
        assert!(!syms.iter().any(|s| s == ".text"));
    }

    #[test]
    fn test_skip_undefined_symbols() {
        let data = testutil::make_elf_object(0x85, ELFDATA2LSB, &[("_extern", false)]);
        let syms = extract_global_symbols(&data).unwrap();
        assert!(!syms.contains(&"_extern".to_string()));
    }

    #[test]
    fn test_skip_dot_prefixed_symbols() {
        let data = testutil::make_elf_object(
            0x85,
            ELFDATA2LSB,
            &[(".data", true), (".bss", true), ("_real", true)],
        );
        let syms = extract_global_symbols(&data).unwrap();
        assert_eq!(syms, vec!["_real".to_string()]);
    }

    /// A table section whose entries are shorter than the entry its
    /// readers take is refused, as the section's type has it (obj_fuzz
    /// case 170934271648656: a relocation section of 4-byte entries made
    /// seld read past the file).
    #[test]
    fn short_table_entries_are_refused() {
        let data = testutil::make_elf_object(0x85, ELFDATA2LSB, &[("_main", true)]);
        let hdr = parse_header(&data).unwrap();
        let secs = section_headers(&data, &hdr).unwrap();
        let k = secs.iter().position(|s| s.sh_type == SHT_SYMTAB).unwrap();
        let at = hdr.e_shoff as usize + 40 * k;
        let with = |ty: u32, ent: u32| {
            let mut d = data.clone();
            d[at + 4..at + 8].copy_from_slice(&ty.to_le_bytes());
            d[at + 36..at + 40].copy_from_slice(&ent.to_le_bytes());
            section_headers(&d, &hdr)
        };
        for (ty, n) in [(SHT_RELA, 12), (SHT_REL, 8), (SHT_SYMTAB, 16), (SHT_SHARC_SYMCONSTR, 16), (SHT_SYMTAB_SHNDX, 4)] {
            assert!(with(ty, n - 1).is_err(), "{ty} {}", n - 1);
            assert!(with(ty, 1).is_err(), "{ty} 1");
            assert!(with(ty, n).is_ok(), "{ty} {n}");
            assert!(with(ty, 0).is_ok(), "{ty} 0");
        }
        assert!(with(SHT_PROGBITS, 1).is_ok());
    }

    #[test]
    fn test_section_type_name() {
        assert_eq!(section_type_name(SHT_NULL), "NULL");
        assert_eq!(section_type_name(SHT_PROGBITS), "PROGBITS");
        assert_eq!(section_type_name(SHT_SYMTAB), "SYMTAB");
        assert_eq!(section_type_name(SHT_STRTAB), "STRTAB");
        assert_eq!(section_type_name(SHT_SHARC_SYMCONSTR), "SYMCONSTR");
        assert_eq!(section_type_name(0xffff_ffff), "UNKNOWN");
    }

    #[test]
    fn test_section_flags_str() {
        assert_eq!(section_flags_str(SHF_WRITE | SHF_ALLOC), "WA");
        assert_eq!(section_flags_str(SHF_ALLOC | SHF_EXECINSTR), "AX");
        assert_eq!(section_flags_str(0), "");
    }

    #[test]
    fn test_symbol_names() {
        assert_eq!(symbol_bind_name(STB_GLOBAL), "GLOBAL");
        assert_eq!(symbol_bind_name(STB_LOCAL), "LOCAL");
        assert_eq!(symbol_type_name(STT_FUNC), "FUNC");
        assert_eq!(symbol_type_name(STT_OBJECT), "OBJECT");
    }

    #[test]
    fn test_phdr_type_name() {
        assert_eq!(phdr_type_name(PT_LOAD), "LOAD");
        assert_eq!(phdr_type_name(PT_NULL), "NULL");
        assert_eq!(phdr_type_name(0xffff_ffff), "UNKNOWN");
    }

    /// Program headers of the wrong size or past the file's end are
    /// refused, not read past the data (a fuzzer's find, in selload's
    /// section headers, and the same class here).
    #[test]
    fn test_program_headers_checked() {
        let obj = crate::testutil::make_sharc_object(&["_main"]);
        let mut hdr = parse_header(&obj).unwrap();
        assert!(program_headers(&obj, &hdr).unwrap().is_empty());
        hdr.e_phnum = 1;
        hdr.e_phoff = 52;
        hdr.e_phentsize = 8;
        assert!(program_headers(&obj, &hdr).is_err());
        hdr.e_phentsize = 32;
        assert_eq!(program_headers(&obj, &hdr).unwrap().len(), 1);
        hdr.e_phoff = obj.len() as u32 - 16;
        assert!(program_headers(&obj, &hdr).is_err());
        hdr.e_phoff = u32::MAX;
        assert!(program_headers(&obj, &hdr).is_err());
    }

    /// The same for section headers: 0 bytes each, at the file's end.
    #[test]
    fn test_section_headers_checked() {
        let obj = crate::testutil::make_sharc_object(&["_main"]);
        let mut hdr = parse_header(&obj).unwrap();
        hdr.e_shentsize = 0;
        hdr.e_shoff = obj.len() as u32;
        assert!(section_headers(&obj, &hdr).is_err());
    }
}
