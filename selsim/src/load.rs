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

use selelf::elf::{self, Elf32Shdr};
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
    pub code: HashMap<u32, Decoded>,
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

const SHT_PROGBITS: u32 = 1;
const SHT_SYMTAB: u32 = 2;
const SHT_NOBITS: u32 = 8;
const SHF_EXECINSTR: u32 = 4;
const SHF_ALLOC: u32 = 2;

/// Whether a code section holds VISA code, as either linker marks it.
fn is_visa(sec: &Elf32Shdr) -> bool {
    // seld marks VISA code entsize 1 (align 4) and 48-bit code entsize 0;
    // an executable may instead mark VISA code align 2 and 48-bit code
    // align 1, both entsize 1.
    sec.sh_addralign == 2 || (sec.sh_entsize == 1 && sec.sh_addralign != 1)
}

/// The byte address a VISA code address names: L2's executable alias at
/// 0x00b80000 is L2 at 0x20000000, and L1 code is at twice its address
/// (seld layout.rs, sw_pm_address).
fn visa_byte_address(addr: u32) -> u32 {
    if (0x00b8_0000..0x00c0_0000).contains(&addr) {
        0x2000_0000 + (addr - 0x00b8_0000) * 2
    } else {
        addr * 2
    }
}

fn decode_text(text: &str) -> Result<Instruction, String> {
    selas::asmparse::parse_standalone(text).map_err(|_| text.to_string())
}

/// Parse a linked executable.
pub fn load(data: &[u8]) -> Result<Program, String> {
    let hdr = elf::parse_header(data).map_err(|e| format!("{e}"))?;
    let endian = hdr.ei_data;
    let mut sections = Vec::new();
    for k in 0..hdr.e_shnum as usize {
        let off = hdr.e_shoff as usize + k * hdr.e_shentsize as usize;
        if off + 40 > data.len() {
            return Err("section header table runs past the file".into());
        }
        sections.push(elf::parse_section_header(&data[off..], endian));
    }
    let bytes_of = |s: &Elf32Shdr| -> Result<&[u8], String> {
        let a = s.sh_offset as usize;
        let b = a + s.sh_size as usize;
        data.get(a..b).ok_or_else(|| "section runs past the file".to_string())
    };

    let mut prog = Program {
        entry: hdr.e_entry,
        ..Program::default()
    };

    for sec in &sections {
        if sec.sh_flags & SHF_ALLOC == 0 {
            continue;
        }
        if sec.sh_type == SHT_NOBITS {
            prog.zero.push((sec.sh_addr, sec.sh_size));
            continue;
        }
        if sec.sh_type != SHT_PROGBITS {
            continue;
        }
        let body = bytes_of(sec)?;
        if sec.sh_flags & SHF_EXECINSTR == 0 {
            prog.data.push(DataImage {
                byte_addr: sec.sh_addr,
                bytes: body.to_vec(),
            });
            continue;
        }
        if is_visa(sec) {
            let start = visa_byte_address(sec.sh_addr);
            prog.code_bytes.push((start, start + sec.sh_size));
            let lines = selinstr::visa::disassemble_visa(
                body,
                sec.sh_addr,
                selinstr::disasm::decode_instruction,
            );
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

    for sec in &sections {
        if sec.sh_type != SHT_SYMTAB {
            continue;
        }
        let strtab = sections
            .get(sec.sh_link as usize)
            .map(&bytes_of)
            .transpose()?
            .unwrap_or(&[]);
        let body = bytes_of(sec)?;
        for chunk in body.chunks_exact(16) {
            let sym = elf::parse_symbol(chunk, endian);
            let name = elf::read_string_at(strtab, sym.st_name);
            if name.is_empty() || sym.st_shndx == 0 {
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

    #[test]
    fn visa_code_addresses_name_their_bytes() {
        assert_eq!(visa_byte_address(0x0012_0000), 0x0024_0000);
        assert_eq!(visa_byte_address(0x001c_0000), 0x0038_0000);
        assert_eq!(visa_byte_address(0x00b8_0000), 0x2000_0000);
        assert_eq!(visa_byte_address(0x00b8_1344), 0x2000_2688);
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
