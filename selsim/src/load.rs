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
    pub symbols: HashMap<String, u32>,
    /// Program-memory address -> symbol, for traces.
    pub names: BTreeMap<u32, String>,
    pub entry: u32,
}

impl Program {
    /// The symbol at or below `addr`, with the distance past it.
    pub fn locate(&self, addr: u32) -> String {
        match self.names.range(..=addr).next_back() {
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
    // the vendor linker marks VISA code align 2 and 48-bit code align 1,
    // both entsize 1.
    sec.sh_addralign == 2 || (sec.sh_entsize == 1 && sec.sh_addralign != 1)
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
                        text: line.text,
                    },
                );
            }
        }
    }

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
