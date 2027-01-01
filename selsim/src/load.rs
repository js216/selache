// SPDX-License-Identifier: GPL-3.0
// load.rs --- Read a linked executable into code and data images
// Copyright (c) 2026 Jakob Kastelic

//! Loads a linked `.dxe`: every executable section is decoded into
//! instructions keyed by program-memory address, every data section is
//! copied into a byte image, and the symbol table is kept for naming
//! addresses in diagnostics.
//!
//! Instructions are decoded by disassembling each one and handing the
//! text to the assembler's parser, so the simulator reads exactly the
//! `Instruction` the assembler would have built from that line.

use std::collections::{BTreeMap, HashMap};

use crate::addrmap::AddrMap;

use selelf::elf::{self, Elf32Shdr};
use selelf::memmap::SectionLayout;
use selinstr::encode::Instruction;

/// One decoded instruction.
#[derive(Debug, Clone)]
pub struct Decoded {
    /// The instruction, or the disassembly text the parser refused.
    pub instr: Result<Instruction, String>,
    /// Length in program-memory address units: parcels in VISA code,
    /// one for a 48-bit word in ISA code.
    pub len: u32,
    /// The disassembly text, for traces.
    pub text: String,
    /// The Ry field of the instruction's 23-bit compute field, if it has
    /// one (`ry_field`).
    pub ry: Option<u32>,
    /// The instruction's 23-bit compute field, where it has one
    /// (`compute_field`).
    pub compute: Option<u32>,
}

/// The Ry field (bits 3:0) of the 23-bit compute field that ends a 32-bit
/// VISA instruction or a 48-bit one other than type 1, from its bytes, most
/// significant first.  A one-operand ALU operation ignores it, but the
/// board's hazard check reads it (`Machine::compute`).
pub fn ry_field(raw: &[u8]) -> Option<u32> {
    match raw.len() {
        4 => Some(raw[3] as u32 & 0xf),
        6 if raw[0] >> 5 != 0b001 => Some(raw[5] as u32 & 0xf),
        _ => None,
    }
}

/// The low 23 bits of the instruction word, where a compute sits, by
/// the same test as `ry_field`.
pub fn compute_field(raw: &[u8]) -> Option<u32> {
    match raw.len() {
        4 => Some(u32::from_be_bytes([raw[0], raw[1], raw[2], raw[3]]) & 0x7F_FFFF),
        6 if raw[0] >> 5 != 0b001 => Some(u32::from_be_bytes([raw[2], raw[3], raw[4], raw[5]]) & 0x7F_FFFF),
        _ => None,
    }
}

/// A byte range to place in data memory.
#[derive(Debug, Clone)]
pub struct DataImage {
    pub byte_addr: u32,
    pub bytes: Vec<u8>,
}

/// Everything the simulator needs from an executable.
#[derive(Debug, Default)]
pub struct Program {
    pub code: AddrMap<Decoded>,
    pub data: Vec<DataImage>,
    /// Zero-filled (NOBITS) ranges: start byte address and length.
    pub zero: Vec<(u32, u32)>,
    /// The bytes VISA code occupies, as sorted start and end byte
    /// addresses, end exclusive.
    pub code_bytes: Vec<(u32, u32)>,
    pub symbols: HashMap<String, u32>,
    /// Program-memory address -> symbol, for traces.
    pub names: BTreeMap<u32, String>,
    pub entry: u32,
}

impl Program {
    /// The symbol at or below `addr`, with the distance past it.
    pub fn locate(&self, addr: u32) -> String {
        // A name from L1 for code in L2, or the other way, is no name for
        // it: a static function has none in the symbol table.
        let l2 = |a: u32| (0x00b8_0000..0x00c0_0000).contains(&a);
        match self.names.range(..=addr).next_back().filter(|(a, _)| l2(**a) == l2(addr)) {
            Some((a, n)) if addr == *a => n.clone(),
            Some((a, n)) => format!("{n}+0x{:x}", addr - a),
            None => format!("0x{addr:x}"),
        }
    }
}

/// A program's decoded instructions by address, in a two-level table,
/// so that the lookups the simulator makes for every instruction it
/// runs index arrays instead of hashing.
#[derive(Debug, Default)]
pub struct CodeIndex<'p> {
    /// The number (address / PAGE) of the first page in `pages`.
    first: u32,
    /// From `first` on, each page's slots, one an address unit, where
    /// the page holds code.
    pages: Vec<Option<Box<[Option<&'p Decoded>; CodeIndex::PAGE]>>>,
}

impl<'p> CodeIndex<'p> {
    const PAGE: usize = 1024;

    pub fn new(code: &'p AddrMap<Decoded>) -> Self {
        let page = |a: u32| a / Self::PAGE as u32;
        let first = code.keys().map(|&a| page(a)).min().unwrap_or(0);
        let last = code.keys().map(|&a| page(a)).max().unwrap_or(0);
        let mut index = CodeIndex { first, pages: Vec::new() };
        index.pages.resize_with((last - first) as usize + 1, || None);
        for (&a, d) in code {
            let slots = index.pages[(page(a) - first) as usize].get_or_insert_with(|| Box::new([None; Self::PAGE]));
            slots[a as usize % Self::PAGE] = Some(d);
        }
        index
    }

    /// The instruction at `a`, as `code.get(&a)` gives it.
    #[inline]
    pub fn get(&self, a: u32) -> Option<&'p Decoded> {
        let page = (a / Self::PAGE as u32).wrapping_sub(self.first) as usize;
        self.pages.get(page)?.as_ref()?[a as usize % Self::PAGE]
    }
}

const SHT_PROGBITS: u32 = 1;
const SHT_SYMTAB: u32 = 2;
const SHT_NOBITS: u32 = 8;
const SHF_EXECINSTR: u32 = 4;
const SHF_ALLOC: u32 = 2;

/// Whether a code section holds VISA code (selelf memmap.rs,
/// section_layout).
fn is_visa(sec: &Elf32Shdr) -> bool {
    selelf::memmap::section_layout(sec) == SectionLayout::VisaCode
}

/// The byte address a VISA code address names, through the fetch space
/// it is in (selelf memmap.rs, CODE_SPACE): L2's executable alias at
/// 0x00b80000 is L2 at 0x20000000, and L1 code is at twice its address.
/// An address in no VISA fetch space is taken at twice its value.
pub(crate) fn visa_byte_address(addr: u32) -> u32 {
    match selelf::memmap::code_to_byte(addr) {
        Some((selelf::memmap::CodeKind::Visa, b)) => b,
        _ => addr.wrapping_mul(2),
    }
}

/// Where a data section's bytes start and how many there are in memory.
/// seld marks data in 32-bit memory by its five bytes a word (a normal
/// word kept as 40 bits, the low eight dropped in memory) and data in
/// 48-bit memory by its six; any other data section is at its byte
/// address as it is.
fn data_extent(sec: &Elf32Shdr) -> Result<(u32, u32), String> {
    let a = sec.sh_addr;
    let at = |b: Option<u32>, what: &str| b.ok_or_else(|| format!("data at {what} 0x{a:08x}, which names no memory"));
    match selelf::memmap::section_layout(sec) {
        SectionLayout::NormalWords => Ok((at(selelf::memmap::nw_to_byte(a), "normal word")?, sec.sh_size / 5 * 4)),
        SectionLayout::Words48 => Ok((at(selelf::memmap::w48_to_byte(a), "48-bit word")?, sec.sh_size)),
        _ => Ok((a, sec.sh_size)),
    }
}

/// A data section's bytes as memory holds them (`data_extent`): a
/// normal word's top 32 bits and a 48-bit word's six bytes, least
/// significant first.
fn data_bytes(sec: &Elf32Shdr, body: &[u8]) -> Vec<u8> {
    match selelf::memmap::section_layout(sec) {
        SectionLayout::NormalWords => body.chunks_exact(5).flat_map(|w| w[..4].iter().rev().copied()).collect(),
        SectionLayout::Words48 => body.chunks_exact(6).flat_map(|w| w.iter().rev().copied()).collect(),
        _ => body.to_vec(),
    }
}

fn decode_text(text: &str) -> Result<Instruction, String> {
    selas::asmparse::parse_standalone(text).map_err(|_| text.to_string())
}

/// Parse a linked executable.
pub fn load(data: &[u8]) -> Result<Program, String> {
    let hdr = elf::parse_header(data).map_err(|e| format!("{e}"))?;
    let endian = hdr.ei_data;
    let sections = elf::section_headers(data, &hdr).map_err(|e| format!("{e}"))?;
    // `section_headers` checked each section with contents in the file
    // against its size; an empty, SHT_NULL or SHT_NOBITS one (a symbol
    // table's strings may name any) may have any offset.
    let bytes_of = |s: &Elf32Shdr| -> &[u8] {
        let a = s.sh_offset as usize;
        if s.sh_size == 0 || s.sh_type == SHT_NOBITS || s.sh_type == elf::SHT_NULL {
            &[]
        } else {
            &data[a..a + s.sh_size as usize]
        }
    };

    let mut prog = Program {
        entry: hdr.e_entry,
        ..Program::default()
    };

    for sec in &sections {
        if sec.sh_flags & SHF_ALLOC == 0 {
            continue;
        }
        let data = sec.sh_flags & SHF_EXECINSTR == 0;
        if sec.sh_type == SHT_NOBITS {
            let (at, len) = if data { data_extent(sec)? } else { (sec.sh_addr, sec.sh_size) };
            prog.zero.push((at, len));
            continue;
        }
        if sec.sh_type != SHT_PROGBITS {
            continue;
        }
        let body = bytes_of(sec);
        if data {
            prog.data.push(DataImage {
                byte_addr: data_extent(sec)?.0,
                bytes: data_bytes(sec, body),
            });
            continue;
        }
        if is_visa(sec) {
            let start = visa_byte_address(sec.sh_addr);
            prog.code_bytes.push((start, start + sec.sh_size));
            let mut lines = selinstr::visa::disassemble_visa(
                body,
                sec.sh_addr,
                selinstr::disasm::decode_instruction,
            );
            // The core decodes at whatever parcel it jumps to: code after
            // a gap its output section's FILL holds (any value, not
            // always a 16-bit instruction) starts where the decoding
            // from the section's start may run past.  So every parcel
            // gets the instruction that starts there, each decoded once.
            let mut starts: std::collections::BTreeSet<u32> = lines.iter().map(|l| l.addr).collect();
            for off in (0..body.len() & !1).step_by(2) {
                let mut at = off;
                while at + 2 <= body.len() && starts.insert(sec.sh_addr + at as u32 / 2) {
                    let end = body.len().min(at + 6);
                    let Some(line) = selinstr::quietly(|| {
                        selinstr::visa::disassemble_visa(
                            &body[at..end],
                            sec.sh_addr + at as u32 / 2,
                            selinstr::disasm::decode_instruction,
                        )
                    })
                    .into_iter()
                    .next() else {
                        break;
                    };
                    at += line.raw.len();
                    lines.push(line);
                }
            }
            for line in lines {
                let len = (line.raw.len() / 2) as u32;
                prog.code.insert(
                    line.addr,
                    Decoded {
                        instr: decode_text(&line.text),
                        len,
                        ry: ry_field(&line.raw),
                        compute: compute_field(&line.raw),
                        text: line.text,
                    },
                );
            }
        } else {
            for line in selinstr::disasm::disassemble(body, sec.sh_addr, false) {
                prog.code.insert(
                    line.addr,
                    Decoded {
                        instr: decode_text(&line.text),
                        len: 1,
                        ry: ry_field(&line.raw),
                        compute: compute_field(&line.raw),
                        text: line.text,
                    },
                );
            }
        }
    }

    prog.code_bytes.sort_unstable();

    for (sec_idx, sec) in sections.iter().enumerate() {
        if sec.sh_type != SHT_SYMTAB {
            continue;
        }
        let shndx = elf::ShndxTable::of(data, &sections, sec_idx, endian).map_err(|e| format!("{e}"))?;
        let strtab = sections
            .get(sec.sh_link as usize)
            .map(&bytes_of)
            .unwrap_or(&[]);
        let body = bytes_of(sec);
        for (i, chunk) in body.chunks_exact(16).enumerate() {
            let sym = shndx.symbol(chunk, i).map_err(|e| format!("{e}"))?;
            let name = elf::read_string_at(strtab, sym.st_name);
            if name.is_empty() || sym.st_shndx == elf::SHN_UNDEF {
                continue;
            }
            prog.symbols.insert(name.to_string(), sym.st_value);
            if !name.starts_with(".L") {
                prog.names.entry(sym.st_value).or_insert_with(|| name.to_string());
            }
        }
    }
    Ok(prog)
}

#[cfg(test)]
mod tests {
    use super::*;

    /// A gap's FILL parcel that starts no 16-bit instruction runs the
    /// decoding from the section's start past the code after it; the
    /// code there is found all the same, as the core finds it when it
    /// jumps there.
    #[test]
    fn code_after_a_fill_parcel_is_decoded_where_it_starts() {
        let body = [0x00, 0x32, 0x00, 0x01, 0x00, 0x01, 0x00, 0x01];
        assert!(selinstr::visa::instruction_len(&body, 0) > 2, "the fill parcel starts a longer instruction");
        let exe = selelf::testutil::make_sharc_exe(
            &[selelf::testutil::ExeSection { addr: 0x0012_0000, data: &body, exec: true, align: 2, entsize: 1 }],
            &[],
            0x0012_0000,
        );
        let prog = load(&exe).unwrap();
        for a in 0x0012_0001..0x0012_0004 {
            let d = prog.code.get(&a).unwrap_or_else(|| panic!("no instruction at 0x{a:x}"));
            assert_eq!((d.len, d.text.as_str()), (1, "nop"), "at 0x{a:x}");
        }
    }

    #[test]
    fn the_code_index_finds_what_the_map_holds() {
        let mut code = AddrMap::default();
        let at = [0x0009_0000u32, 0x0009_0001, 0x0009_0003, 0x0009_0400, 0x0009_0bff, 0x00b8_0000, 0x00b8_0002];
        for a in at {
            code.insert(a, Decoded { instr: Err(format!("{a:x}")), len: 1, text: String::new(), ry: None, compute: None });
        }
        let index = CodeIndex::new(&code);
        for a in (0x0008_ff00..0x0009_1000).chain(0x00b7_fff0..0x00b8_0010).chain([0, u32::MAX]) {
            assert_eq!(index.get(a).map(|d| d as *const Decoded), code.get(&a).map(|d| d as *const Decoded), "at 0x{a:x}");
        }
    }

    #[test]
    fn visa_code_addresses_name_their_bytes() {
        assert_eq!(visa_byte_address(0x0012_0000), 0x0024_0000);
        assert_eq!(visa_byte_address(0x001c_0000), 0x0038_0000);
        assert_eq!(visa_byte_address(0x00b8_0000), 0x2000_0000);
        assert_eq!(visa_byte_address(0x00b8_1344), 0x2000_2688);
    }

    /// The 32-bit dual move with no compute (Type 1b) and the 32-bit swap
    /// (Type 5b) load as the instructions they are; they were `???`, and
    /// a run stopped at the first.  Words from Figures 14-2 and 14-16.
    #[test]
    fn compressed_dual_moves_and_swaps_load() {
        for (w, text) in [(0x2000_023fu32, "F0 = DM(I0,M0), F4 = PM(I8,M8)"),
                          (0x2871_203f, "R8 = DM(I4,M1), PM(I12,M12) = R0"),
                          (0x3286_52bf, "DM(I1,M2) = R3, R5 = PM(I9,M10)"),
                          (0x3fff_ffbf, "DM(I7,M7) = R15, PM(I15,M15) = R15"),
                          (0x787e_003f, "R0 <-> S1"),
                          (0x7b80_07bf, "IF EQ R15 <-> S14")] {
            let l = selinstr::visa::disassemble_visa(&w.to_be_bytes(), 0, selinstr::disasm::decode_instruction);
            assert_eq!(l[0].raw.len(), 4);
            assert_eq!(decode_text(&l[0].text), decode_text(text), "{w:08x}");
        }
    }

    /// Type 15b with G set is a PM access through I8-I15 (Programming
    /// Reference, Figure 16-4); it ran as DM through I0-I7.
    #[test]
    fn type15b_pm_loads_as_pm() {
        for (w, text) in [(0x9828_0601u32, "R12 = PM(1,I12)"),
                          (0x9d28_017d, "PM(-3,I14) = R2"),
                          (0x9d08_017d, "DM(-3,I6) = R2")] {
            let l = selinstr::visa::disassemble_visa(&w.to_be_bytes(), 0, selinstr::disasm::decode_instruction);
            assert_eq!(l[0].raw.len(), 4);
            assert_eq!(decode_text(&l[0].text), decode_text(text), "{w:08x}");
        }
    }

    /// Code in L2 past the last name there is not named after a function in
    /// L1, nor L1 code after one in L2.
    #[test]
    fn a_name_stays_in_its_memory() {
        let mut p = Program::default();
        p.names.insert(0x0012_0000, "___div32".to_owned());
        assert_eq!(p.locate(0x0012_0004), "___div32+0x4");
        assert_eq!(p.locate(0x00b8_0000), "0xb80000");
        p.names.insert(0x00b8_0000, "test_main".to_owned());
        assert_eq!(p.locate(0x00b8_0010), "test_main+0x10");
    }
}
