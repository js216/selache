// SPDX-License-Identifier: GPL-3.0
// dump.rs --- ELF and archive content rendering
// Copyright (c) 2026 Jakob Kastelic

use std::collections::HashMap;
use std::io::{self, Write};

use selelf::archive::Archive;
use selelf::elf::{
    self, Elf32Header, Elf32Shdr, SHF_EXECINSTR, SHT_DYNSYM, SHT_NOTE, SHT_PROGBITS, SHT_REL,
    SHT_RELA, SHT_SHARC_SYMCONSTR, SHT_STRTAB, SHT_SYMTAB,
};
use selelf::extnames;
use selelf::glob;
use selelf::symindex;

use crate::cli::{ContentFormat, Options};
use crate::hex;

/// Context for dumping an ELF file.
struct ElfCtx<'a> {
    data: &'a [u8],
    header: &'a Elf32Header,
    sections: &'a [Elf32Shdr],
    shstrtab: &'a [u8],
}

/// Top-level dump entry point for a single ELF object.  A file whose
/// header or section header table cannot be read is an error (it used
/// to be a line on standard output and exit status 0).
pub fn dump_elf(data: &[u8], opts: &Options, w: &mut dyn Write) -> crate::error::Result<()> {
    let header = elf::parse_header(data)?;
    let sections = parse_all_sections(data, &header)?;
    let shstrtab = get_shstrtab(data, &header, &sections);

    let ctx = ElfCtx {
        data,
        header: &header,
        sections: &sections,
        shstrtab,
    };

    let show_section_headers = opts.show_section_headers || !opts.has_elf_display_option();

    if opts.show_file_header {
        dump_file_header(&ctx, w)?;
    }

    if opts.show_program_headers {
        dump_program_headers(data, &header, w)?;
    }

    if show_section_headers {
        dump_section_headers(&ctx, w)?;
    }

    if opts.show_notes {
        dump_notes(&ctx, w)?;
    }

    // Section content by name (-n)
    for (name_pattern, fmt) in &opts.section_names {
        dump_sections_by_name(&ctx, name_pattern, fmt, opts.omit_string_tables, w)?;
    }

    // Section content by index (-i)
    for &(start, end, ref fmt) in &opts.section_indices {
        dump_sections_by_index(&ctx, start, end, fmt, opts.omit_string_tables, w)?;
    }

    Ok(())
}

/// Dump the ELF file header in compact tabular format.
fn dump_file_header(ctx: &ElfCtx<'_>, w: &mut dyn Write) -> io::Result<()> {
    let header = ctx.header;
    let class_str = "32-bit";
    let data_str = match header.ei_data {
        elf::Endian::Little => "2LSB",
        elf::Endian::Big => "2MSB",
    };
    let type_str = match header.e_type {
        0 => "none",
        1 => "relo",
        2 => "exec",
        3 => "dyn",
        4 => "core",
        _ => "????",
    };
    let machine_str: String = if header.e_machine == 0x85 {
        "SHARC".to_string()
    } else {
        format!("0x{:x}", header.e_machine)
    };

    writeln!(w, "\n== file header ==\n")?;
    writeln!(
        w,
        " class  data  type           mach  ver     entry  ehsize     flags"
    )?;
    writeln!(
        w,
        "{class:>6}  {data:>4}  {etype:<12}  {machine:>5}  {ver:>3}  {entry:08x}  {ehsize:>6}  {flags:08x}",
        class = class_str,
        data = data_str,
        etype = type_str,
        machine = machine_str,
        ver = header.e_version,
        entry = header.e_entry,
        ehsize = header.e_ehsize,
        flags = header.e_flags,
    )?;
    writeln!(w)?;
    writeln!(w, "  ph off  size  count    sh off  size  count  names")?;
    writeln!(
        w,
        "{phoff:08x}  {phsz:>4}  {phnum:>5}  {shoff:08x}  {shsz:>4}  {shnum:>5}  {shstr:>5}",
        phoff = header.e_phoff,
        phsz = header.e_phentsize,
        phnum = header.e_phnum,
        shoff = header.e_shoff,
        shsz = header.e_shentsize,
        shnum = header.shnum,
        shstr = header.shstrndx,
    )?;

    Ok(())
}

/// Dump program headers.
pub fn dump_program_headers(
    data: &[u8],
    header: &Elf32Header,
    w: &mut dyn Write,
) -> io::Result<()> {
    if header.e_phnum == 0 || header.e_phentsize == 0 {
        writeln!(w, "\n== program headers ==\n")?;
        writeln!(w, "(empty)")?;
        return Ok(());
    }
    let phdrs = match elf::program_headers(data, header) {
        Ok(p) => p,
        Err(e) => {
            writeln!(w, "\n== program headers ==\n")?;
            writeln!(w, "error: {e}")?;
            return Ok(());
        }
    };
    writeln!(w, "\n== program headers ==\n")?;
    writeln!(
        w,
        "    type    offset  virtaddr  physaddr  filesize   memsize    flg     align"
    )?;
    writeln!(w)?;
    for phdr in phdrs {
        // A type with no name (processor- or OS-specific) shows its
        // number; all of them used to be "unknown".
        let type_name = match elf::phdr_type_name(phdr.p_type) {
            "UNKNOWN" => format!("{:#x}", phdr.p_type),
            n => n.to_lowercase(),
        };
        let flags = format_phdr_flags(phdr.p_flags);
        writeln!(
            w,
            "{type_name:>8}  {off:08x}  {va:08x}  {pa:08x}  {fsz:08x}  {msz:08x}    {flags}  {align:08x}",
            off = phdr.p_offset,
            va = phdr.p_vaddr,
            pa = phdr.p_paddr,
            fsz = phdr.p_filesz,
            msz = phdr.p_memsz,
            align = phdr.p_align,
        )?;
    }
    Ok(())
}

fn format_phdr_flags(flags: u32) -> String {
    let mut s = String::with_capacity(3);
    s.push(if flags & elf::PF_R != 0 { 'R' } else { '-' });
    s.push(if flags & elf::PF_W != 0 { 'W' } else { '-' });
    s.push(if flags & elf::PF_X != 0 { 'X' } else { '-' });
    s
}

/// Return a lowercase section type name.
fn section_type_name_lower(sh_type: u32) -> String {
    let name = match sh_type {
        elf::SHT_NULL => "null",
        elf::SHT_PROGBITS => "progbits",
        elf::SHT_SYMTAB => "symtab",
        elf::SHT_STRTAB => "strtab",
        elf::SHT_RELA => "rela",
        elf::SHT_HASH => "hash",
        elf::SHT_DYNAMIC => "dynamic",
        elf::SHT_NOTE => "note",
        elf::SHT_NOBITS => "nobits",
        elf::SHT_REL => "rel",
        elf::SHT_SHLIB => "shlib",
        elf::SHT_DYNSYM => "dynsym",
        elf::SHT_INIT_ARRAY => "init_array",
        elf::SHT_FINI_ARRAY => "fini_array",
        16 => "preinit_array",
        17 => "group",
        elf::SHT_SYMTAB_SHNDX => "symtab_shndx",
        elf::SHT_SHARC_SYMCONSTR => "symconstr",
        elf::SHT_SHARC_SEG_INFO => "seg info",
        // Its number: every other type used to be "unknown".
        _ => return format!("{sh_type:#x}"),
    };
    name.to_string()
}

/// Dump section header table.
fn dump_section_headers(ctx: &ElfCtx<'_>, w: &mut dyn Write) -> io::Result<()> {
    writeln!(w, "\n== section headers ==\n")?;
    writeln!(
        w,
        " idx      type    flags     addr   offset     size   link info algn  ent   name"
    )?;
    writeln!(w)?;
    for (i, sec) in ctx.sections.iter().enumerate() {
        let name = elf::read_string_at(ctx.shstrtab, sec.sh_name);
        let type_name = section_type_name_lower(sec.sh_type);
        writeln!(
            w,
            "{idx:04x} {tname:>9} {flags:08x} {addr:08x} {off:08x} {size:08x}:B {link:>4} {info:>4} {align:>4} {ensz:>4}   '{name}' ",
            idx = i,
            tname = type_name,
            flags = sec.sh_flags,
            addr = sec.sh_addr,
            off = sec.sh_offset,
            size = sec.sh_size,
            link = sec.sh_link,
            info = sec.sh_info,
            align = sec.sh_addralign,
            ensz = sec.sh_entsize,
        )?;
    }
    Ok(())
}

/// Dump note sections (-notes).
fn dump_notes(ctx: &ElfCtx<'_>, w: &mut dyn Write) -> io::Result<()> {
    for sec in ctx.sections {
        if sec.sh_type != SHT_NOTE {
            continue;
        }
        let name = elf::read_string_at(ctx.shstrtab, sec.sh_name);
        let start = sec.sh_offset as usize;
        let end = start + sec.sh_size as usize;
        if end > ctx.data.len() {
            continue;
        }
        let data = &ctx.data[start..end];
        writeln!(w, "\nnotes in section '{name}':")?;
        dump_note_data(data, ctx.header.ei_data, w)?;
    }
    Ok(())
}

/// The notes of a note section (gABI "Note Section"): each a 12-byte
/// header (name size, descriptor size, type), the name and the
/// descriptor, each padded to 4 bytes.  A note running past the section
/// says so and ends the list (it used to show an empty name or no bytes,
/// as a note without them; stray bytes at the end went unshown).
fn dump_note_data(data: &[u8], endian: elf::Endian, w: &mut dyn Write) -> io::Result<()> {
    let mut pos = 0;
    while pos < data.len() {
        if pos + 12 > data.len() {
            writeln!(w, "  {} stray bytes at {pos:#x}", data.len() - pos)?;
            break;
        }
        let namesz = endian.read_u32(&data[pos..]) as usize;
        let descsz = endian.read_u32(&data[pos + 4..]) as usize;
        let note_type = endian.read_u32(&data[pos + 8..]);
        let name_at = pos + 12;
        let desc_at = align4(name_at + namesz);
        if name_at + namesz > data.len() || desc_at + descsz > data.len() {
            writeln!(
                w,
                "  note at {pos:#x} of name size {namesz:#x} and descriptor size {descsz:#x} runs past the section"
            )?;
            break;
        }
        let name = String::from_utf8_lossy(&data[name_at..name_at + namesz]);
        let name = name.trim_end_matches('\0');
        let desc = &data[desc_at..desc_at + descsz];
        pos = align4(desc_at + descsz);

        write!(w, "  owner {name}, type {note_type}")?;
        if desc.is_empty() {
            writeln!(w)?;
        } else {
            write!(w, ", bytes")?;
            for &b in desc {
                write!(w, " {b:02x}")?;
            }
            writeln!(w)?;
        }
    }
    Ok(())
}

fn align4(v: usize) -> usize {
    (v + 3) & !3
}

/// Write the section title line.
fn write_section_title(w: &mut dyn Write, name: &str, index: usize) -> io::Result<()> {
    writeln!(w, "\n== section {name} [{index}] ==\n")
}

/// Dump sections matching a name pattern.
fn dump_sections_by_name(
    ctx: &ElfCtx<'_>,
    pattern: &str,
    fmt: &ContentFormat,
    omit_strtab: bool,
    w: &mut dyn Write,
) -> io::Result<()> {
    for (i, sec) in ctx.sections.iter().enumerate() {
        let name = elf::read_string_at(ctx.shstrtab, sec.sh_name);
        if glob::matches(pattern, name) {
            dump_section_content(ctx, i, sec, name, fmt, omit_strtab, w)?;
        }
    }
    Ok(())
}

/// Dump sections by index range.
fn dump_sections_by_index(
    ctx: &ElfCtx<'_>,
    start: u32,
    end: u32,
    fmt: &ContentFormat,
    omit_strtab: bool,
    w: &mut dyn Write,
) -> io::Result<()> {
    for i in start..=end {
        let idx = i as usize;
        if idx >= ctx.sections.len() {
            break;
        }
        let sec = &ctx.sections[idx];
        let name = elf::read_string_at(ctx.shstrtab, sec.sh_name);
        dump_section_content(ctx, idx, sec, name, fmt, omit_strtab, w)?;
    }
    Ok(())
}

/// Dump a single section's content.
fn dump_section_content(
    ctx: &ElfCtx<'_>,
    sec_idx: usize,
    sec: &Elf32Shdr,
    name: &str,
    fmt: &ContentFormat,
    omit_strtab: bool,
    w: &mut dyn Write,
) -> io::Result<()> {
    // When -ost is active and this is a string table with default format,
    // skip it entirely (no header, no content) to match reference behavior.
    if omit_strtab && sec.sh_type == SHT_STRTAB && matches!(fmt, ContentFormat::Default) {
        return Ok(());
    }

    write_section_title(w, name, sec_idx)?;

    if sec.sh_size == 0 {
        writeln!(w, "(empty)")?;
        return Ok(());
    }

    let start = sec.sh_offset as usize;
    let end = start + sec.sh_size as usize;
    if end > ctx.data.len() {
        writeln!(w, "  (section data out of bounds)")?;
        return Ok(());
    }
    let data = &ctx.data[start..end];

    match fmt {
        ContentFormat::Default => {
            dump_section_default(ctx, sec, name, data, w)?;
        }
        ContentFormat::HexAscii => {
            hex::dump_hex_ascii(data, sec.sh_addr, w)?;
        }
        ContentFormat::Hex { group_size } => {
            hex::dump_hex(data, sec.sh_addr, *group_size, *group_size, w)?;
        }
        ContentFormat::EntrySize => {
            hex::dump_entry_size(data, sec.sh_addr, sec.sh_entsize as usize, w)?;
        }
        ContentFormat::Hexlet {
            group_size,
            reverse,
        } => {
            hex::dump_hexlet(data, sec.sh_addr, *group_size, *reverse, w)?;
        }
        ContentFormat::Disasm => {
            let is_le = ctx.header.ei_data == elf::Endian::Little;
            let symbols = collect_symbols(ctx);
            dump_disasm(
                data,
                sec.sh_addr,
                is_le,
                &DisasmOpts {
                    show_labels: false,
                    mnemonic_only: false,
                    symbols: &symbols,
                    is_visa: detect_byte_width(ctx, sec) == 2,
                },
                w,
            )?;
        }
        ContentFormat::DisasmLabels => {
            let is_le = ctx.header.ei_data == elf::Endian::Little;
            let symbols = collect_symbols(ctx);
            dump_disasm(
                data,
                sec.sh_addr,
                is_le,
                &DisasmOpts {
                    show_labels: true,
                    mnemonic_only: false,
                    symbols: &symbols,
                    is_visa: detect_byte_width(ctx, sec) == 2,
                },
                w,
            )?;
        }
        ContentFormat::DisasmMnemonic => {
            let is_le = ctx.header.ei_data == elf::Endian::Little;
            let symbols = collect_symbols(ctx);
            dump_disasm(
                data,
                sec.sh_addr,
                is_le,
                &DisasmOpts {
                    show_labels: false,
                    mnemonic_only: true,
                    symbols: &symbols,
                    is_visa: detect_byte_width(ctx, sec) == 2,
                },
                w,
            )?;
        }
    }
    Ok(())
}

/// Default formatting: choose based on section type.
fn dump_section_default(
    ctx: &ElfCtx<'_>,
    sec: &Elf32Shdr,
    name: &str,
    data: &[u8],
    w: &mut dyn Write,
) -> io::Result<()> {
    // Try DWARF debug section renderers first
    if name.starts_with(".debug_") {
        let handled = crate::dwarf::try_dump_debug_section(
            name,
            data,
            ctx.sections,
            ctx.shstrtab,
            ctx.data,
            ctx.header.ei_data,
            w,
        )?;
        if handled {
            return Ok(());
        }
    }

    match sec.sh_type {
        SHT_SYMTAB | SHT_DYNSYM => dump_symbol_table(ctx, sec, data, w),
        SHT_STRTAB => dump_string_table(data, name, w),
        SHT_RELA => dump_rela_table(ctx, sec, name, data, w),
        SHT_REL => dump_rel_table(ctx, sec, name, data, w),
        SHT_NOTE => dump_note_data(data, ctx.header.ei_data, w),
        SHT_SHARC_SYMCONSTR => dump_symconstraint_table(ctx, sec, data, w),
        SHT_PROGBITS if sec.sh_flags & SHF_EXECINSTR != 0 => {
            let is_le = ctx.header.ei_data == elf::Endian::Little;
            let symbols = collect_symbols(ctx);
            dump_disasm(
                data,
                sec.sh_addr,
                is_le,
                &DisasmOpts {
                    show_labels: false,
                    mnemonic_only: false,
                    symbols: &symbols,
                    is_visa: detect_byte_width(ctx, sec) == 2,
                },
                w,
            )
        }
        _ => hex::dump_hex_ascii(data, sec.sh_addr, w),
    }
}

/// Dump a SHARC symbol constraint table section (SHT_SHARC_SYMCONSTR).
///
/// Each entry is `sh_entsize` bytes (typically 16): four u32 fields
/// representing sym1_name_offset, sym2_name_offset, type, and info.
/// Name offsets index into the string table linked via the symtab
/// (sh_link -> symtab -> sh_link -> strtab).
fn dump_symconstraint_table(
    ctx: &ElfCtx<'_>,
    sec: &Elf32Shdr,
    data: &[u8],
    w: &mut dyn Write,
) -> io::Result<()> {
    let endian = ctx.header.ei_data;
    let entsize = if sec.sh_entsize > 0 {
        sec.sh_entsize as usize
    } else {
        16
    };

    // Resolve the strtab: sh_link -> symtab -> sh_link -> strtab.
    let (_, strtab) = resolve_rela_symbols(ctx, sec);

    writeln!(w, "\nsymbol constraints")?;
    writeln!(w, "first     second          kind     info")?;

    let count = data.len() / entsize;
    for i in 0..count {
        let off = i * entsize;
        if off + 16 > data.len() {
            break;
        }
        let sym1_off = endian.read_u32(&data[off..]);
        let sym2_off = endian.read_u32(&data[off + 4..]);
        let ctype = endian.read_u32(&data[off + 8..]);
        let info = endian.read_u32(&data[off + 12..]);

        let sym1 = elf::read_string_at(strtab, sym1_off);
        let sym2 = elf::read_string_at(strtab, sym2_off);

        // Render empty sym2 as <null> appended to sym1.
        if sym2.is_empty() {
            writeln!(w, "{sym1}<null> {ctype:>12} {info:>8}",)?;
        } else {
            let pad = 10usize.saturating_sub(sym1.len());
            let spaces = " ".repeat(pad);
            writeln!(w, "{sym1}{spaces}{sym2} {ctype:>12} {info:>8}",)?;
        }
    }
    Ok(())
}

/// Dump a symbol table section.
fn dump_symbol_table(
    ctx: &ElfCtx<'_>,
    sec: &Elf32Shdr,
    data: &[u8],
    w: &mut dyn Write,
) -> io::Result<()> {
    let entsize = if sec.sh_entsize > 0 {
        sec.sh_entsize as usize
    } else {
        16
    };
    let strtab_idx = sec.sh_link as usize;
    let strtab = if strtab_idx < ctx.sections.len() {
        let strsec = &ctx.sections[strtab_idx];
        let off = strsec.sh_offset as usize;
        let sz = strsec.sh_size as usize;
        if off + sz <= ctx.data.len() {
            &ctx.data[off..off + sz]
        } else {
            &[]
        }
    } else {
        &[]
    };

    let shndx = symtab_shndx(ctx, sec);
    writeln!(w, "\nsymbol table")?;
    writeln!(
        w,
        " idx  section    value      size      type   binding     flags  name"
    )?;
    let nsyms = data.len() / entsize;
    for i in 0..nsyms {
        let off = i * entsize;
        if off + entsize > data.len() {
            break;
        }
        let sym = match shndx.symbol(&data[off..], i) {
            Ok(sym) => sym,
            Err(e) => {
                writeln!(w, "{i:04x} {e}")?;
                continue;
            }
        };
        let name = elf::read_string_at(strtab, sym.st_name);
        let bind = symbol_bind_lower(sym.bind());
        let stype = symbol_type_lower(sym.sym_type());
        let ndx_str = format_shndx(sym.st_shndx);
        writeln!(
            w,
            "{idx:04x} {ndx:>8} {val:08x}  {size:08x}  {stype:>8}  {bind:>8}  {flags:08x}  '{name}'",
            idx = i,
            ndx = ndx_str,
            val = sym.st_value,
            size = sym.st_size,
            // st_other: this printed 0 for every symbol.
            flags = sym.st_other,
        )?;
    }
    Ok(())
}

/// The extended section indexes of symbol table `sec`, one of
/// `ctx.sections`; none if the table for them does not read (its
/// symbols then show the error).
fn symtab_shndx<'a>(ctx: &ElfCtx<'a>, sec: &Elf32Shdr) -> elf::ShndxTable<'a> {
    let e = ctx.header.ei_data;
    ctx.sections
        .iter()
        .position(|s| std::ptr::eq(s, sec))
        .and_then(|i| elf::ShndxTable::of(ctx.data, ctx.sections, i, e).ok())
        .unwrap_or_else(|| elf::ShndxTable::none(e))
}

/// Format the shndx field for symbol table output.
fn format_shndx(shndx: u32) -> String {
    if shndx == elf::SHN_UNDEF {
        "UNDEF".to_string()
    } else if shndx == elf::SHN_ABS {
        "ABS".to_string()
    } else if shndx == elf::SHN_COMMON {
        "COMMON".to_string()
    } else if elf::is_real_shndx(shndx) {
        format!("{:08x}", shndx)
    } else {
        format!("{:08x}", shndx & 0xffff)
    }
}

/// Lowercase symbol type name.
fn symbol_type_lower(stype: u8) -> String {
    match stype {
        elf::STT_NOTYPE => "none".into(),
        elf::STT_OBJECT => "object".into(),
        elf::STT_FUNC => "function".into(),
        elf::STT_SECTION => "section".into(),
        elf::STT_FILE => "file".into(),
        5 => "common".into(),
        6 => "tls".into(),
        // Its number: these used to be "unknown".
        _ => format!("{stype}"),
    }
}

/// Lowercase symbol bind name.
fn symbol_bind_lower(bind: u8) -> String {
    match bind {
        elf::STB_LOCAL => "local".into(),
        elf::STB_GLOBAL => "global".into(),
        elf::STB_WEAK => "weak".into(),
        // Its number: these used to be "unknown".
        _ => format!("{bind}"),
    }
}

/// Dump a string table section.
pub fn dump_string_table(data: &[u8], name: &str, w: &mut dyn Write) -> io::Result<()> {
    writeln!(w, "\nstrings in section {name}")?;
    let mut pos = 0;
    while pos < data.len() {
        let start = pos;
        // Find the null terminator
        let end = data[pos..]
            .iter()
            .position(|&b| b == 0)
            .map(|p| pos + p)
            .unwrap_or(data.len());
        let s = std::str::from_utf8(&data[start..end]).unwrap_or("<invalid>");
        writeln!(w, "0x{start:x}\t'{s}' ")?;
        pos = end + 1;
    }
    Ok(())
}

/// Resolve the symbol string table for a relocation section by following
/// sh_link (-> symtab) -> sh_link (-> strtab).
fn resolve_rela_symbols<'a>(ctx: &ElfCtx<'a>, rela_sec: &Elf32Shdr) -> (&'a [u8], &'a [u8]) {
    let symtab_idx = rela_sec.sh_link as usize;
    if symtab_idx >= ctx.sections.len() {
        return (&[], &[]);
    }
    let symtab_sec = &ctx.sections[symtab_idx];
    let sym_off = symtab_sec.sh_offset as usize;
    let sym_sz = symtab_sec.sh_size as usize;
    if sym_off + sym_sz > ctx.data.len() {
        return (&[], &[]);
    }
    let sym_data = &ctx.data[sym_off..sym_off + sym_sz];

    let strtab_idx = symtab_sec.sh_link as usize;
    if strtab_idx >= ctx.sections.len() {
        return (sym_data, &[]);
    }
    let strtab_sec = &ctx.sections[strtab_idx];
    let str_off = strtab_sec.sh_offset as usize;
    let str_sz = strtab_sec.sh_size as usize;
    if str_off + str_sz > ctx.data.len() {
        return (sym_data, &[]);
    }
    (sym_data, &ctx.data[str_off..str_off + str_sz])
}

/// Look up the name of a symbol by index in the symbol table data.
fn lookup_symbol_name<'a>(
    sym_data: &[u8],
    strtab: &'a [u8],
    sym_idx: u32,
    endian: elf::Endian,
) -> &'a str {
    let entsize = 16usize; // Elf32_Sym
    let off = sym_idx as usize * entsize;
    if off + entsize > sym_data.len() {
        return "";
    }
    elf::read_string_at(strtab, endian.read_u32(&sym_data[off..]))
}

/// Dump a SHT_RELA relocation table.
fn dump_rela_table(
    ctx: &ElfCtx<'_>,
    sec: &Elf32Shdr,
    name: &str,
    data: &[u8],
    w: &mut dyn Write,
) -> io::Result<()> {
    let endian = ctx.header.ei_data;
    let (sym_data, strtab) = resolve_rela_symbols(ctx, sec);
    writeln!(w, "\nrelocations in section {name}")?;
    writeln!(w, "  offset      kind   addend  symbol")?;
    writeln!(w)?;
    let entry_size = 12; // Elf32_Rela
    let count = data.len() / entry_size;
    for i in 0..count {
        let off = i * entry_size;
        if off + entry_size > data.len() {
            break;
        }
        let rela = elf::parse_rela(&data[off..], endian);
        let sym_idx = rela.r_info >> 8;
        let rel_type = rela.r_info & 0xff;
        let name = lookup_symbol_name(sym_data, strtab, sym_idx, endian);
        writeln!(
            w,
            "{roff:08x}      0x{rel_type:02x} {addend:08x}  {name}",
            roff = rela.r_offset,
            addend = rela.r_addend as u32,
        )?;
    }
    Ok(())
}

/// Dump a SHT_REL relocation table.
fn dump_rel_table(
    ctx: &ElfCtx<'_>,
    sec: &Elf32Shdr,
    name: &str,
    data: &[u8],
    w: &mut dyn Write,
) -> io::Result<()> {
    let endian = ctx.header.ei_data;
    let (sym_data, strtab) = resolve_rela_symbols(ctx, sec);
    writeln!(w, "\nrelocations in section {name}")?;
    writeln!(w, "  offset      kind  symbol")?;
    writeln!(w)?;
    let entry_size = 8; // Elf32_Rel
    let count = data.len() / entry_size;
    for i in 0..count {
        let off = i * entry_size;
        if off + entry_size > data.len() {
            break;
        }
        let rel = elf::parse_rel(&data[off..], endian);
        let sym_idx = rel.r_info >> 8;
        let rel_type = rel.r_info & 0xff;
        let name = lookup_symbol_name(sym_data, strtab, sym_idx, endian);
        writeln!(
            w,
            "{roff:08x}      0x{rel_type:02x}  {name}",
            roff = rel.r_offset,
        )?;
    }
    Ok(())
}

/// Collect all symbols from the ELF for label lookup in disassembly.
fn collect_symbols(ctx: &ElfCtx<'_>) -> Vec<(u32, String, u32, u8)> {
    let mut symbols = Vec::new();
    for sec in ctx.sections {
        if sec.sh_type != SHT_SYMTAB && sec.sh_type != SHT_DYNSYM {
            continue;
        }
        let entsize = if sec.sh_entsize > 0 {
            sec.sh_entsize as usize
        } else {
            16
        };
        let strtab_idx = sec.sh_link as usize;
        let strtab = if strtab_idx < ctx.sections.len() {
            let strsec = &ctx.sections[strtab_idx];
            let off = strsec.sh_offset as usize;
            let sz = strsec.sh_size as usize;
            if off + sz <= ctx.data.len() {
                &ctx.data[off..off + sz]
            } else {
                continue;
            }
        } else {
            continue;
        };

        let sym_off = sec.sh_offset as usize;
        let sym_end = sym_off + sec.sh_size as usize;
        if sym_end > ctx.data.len() {
            continue;
        }
        let sym_data = &ctx.data[sym_off..sym_end];
        let shndx = symtab_shndx(ctx, sec);
        let nsyms = sym_data.len() / entsize;
        for i in 0..nsyms {
            let off = i * entsize;
            if off + entsize > sym_data.len() {
                break;
            }
            let Ok(sym) = shndx.symbol(&sym_data[off..], i) else {
                continue;
            };
            if sym.st_shndx != elf::SHN_UNDEF {
                let name = elf::read_string_at(strtab, sym.st_name);
                if !name.is_empty() {
                    symbols.push((sym.st_value, name.to_string(), sym.st_size, sym.bind()));
                }
            }
        }
    }
    symbols
}

/// Detect byte width for a code section.
/// Returns 2 for VISA, 6 for ISA.
///
/// An executable's code is read by the one rule the loader and the
/// simulator use (`selelf::memmap::section_layout`).  In an object,
/// the short-word-code ("seg_swco") layout used by selas for
/// VISA-mode output sets `sh_entsize = 1` on the section header, and
/// that is the authoritative signal: every VISA section emitted by
/// `ElfWriter::add_text_section_sw` carries it, while plain ISA
/// sections leave `sh_entsize = 0`.  An object's alignment says
/// nothing: an ISA section's counts instructions, and `.ALIGN 2`
/// makes it 2.  Falling back to "size not a multiple of
/// 6" only catches VISA sections that happen to contain at least one
/// compressed parcel whose length is not evenly divisible by 6 -- a
/// correct VISA loop body of exactly four 48-bit instructions, for
/// instance, would be 24 bytes and would be misdetected as ISA.
fn detect_byte_width(ctx: &ElfCtx<'_>, sec: &Elf32Shdr) -> u32 {
    if ctx.header.e_type == elf::ET_EXEC {
        return match selelf::memmap::section_layout(sec) {
            selelf::memmap::SectionLayout::VisaCode => 2,
            _ => 6,
        };
    }
    if sec.sh_entsize == 1 {
        return 2;
    }
    if !sec.sh_size.is_multiple_of(6) && sec.sh_size.is_multiple_of(2) {
        return 2;
    }
    6
}

/// Score a symbol name for preference when multiple symbols share an address.
/// Higher score = more preferred.
fn symbol_priority(name: &str, size: u32, binding: u8) -> u32 {
    let mut score = 0u32;
    // Prefer symbols with non-zero size (they're "real" definitions)
    if size > 0 {
        score += 100;
    }
    // Weak symbols are least preferred
    if binding != elf::STB_WEAK {
        score += 200;
    }
    // Compiler-generated local labels like `.P33L7` are least preferred
    let is_local_label = name.starts_with(".P") && name.contains('L');
    if !is_local_label {
        score += 50;
    }
    // Prefer names that don't start with underscore
    if !name.starts_with('_') {
        score += 10;
    }
    // Prefer shorter names (tie-breaker)
    score += (200u32.saturating_sub(name.len() as u32)) / 10;
    score
}

/// Build a HashMap from address to symbol name for fast lookup.
fn build_symbol_map(symbols: &[(u32, String, u32, u8)]) -> HashMap<u32, String> {
    let mut map: HashMap<u32, (String, u32)> = HashMap::new();
    for (addr, name, size, binding) in symbols {
        // Skip file-path symbols and empty names.
        if name.is_empty() || name.contains('\\') || name.contains('/') {
            continue;
        }
        let new_prio = symbol_priority(name, *size, *binding);
        let dominated = map
            .get(addr)
            .is_some_and(|(_existing, existing_prio)| *existing_prio >= new_prio);
        if !dominated {
            map.insert(*addr, (name.clone(), new_prio));
        }
    }
    map.into_iter()
        .map(|(addr, (name, _))| (addr, name))
        .collect()
}

/// Format a symbol name for disassembly output.
///
/// Symbol names from the ELF already carry their decoration (trailing `.`
/// for globals, `.` prefix for local labels), so we use them as-is.
fn format_symbol(name: &str) -> String {
    name.to_string()
}

/// Replace hex addresses in disassembly text with symbol names.
///
/// Handles:
/// - Absolute addresses: `0x{hex}` → symbol name
/// - PC-relative in `(pc,0x{hex})`: compute target = line_addr + offset, look up
fn resolve_symbols_in_text(text: &str, line_addr: u32, sym_map: &HashMap<u32, String>) -> String {
    // Handle PC-relative: `(pc,0x{hex})` or `(pc,-0x{hex})`
    // For PC-relative, the offset in the text is the raw value; target = line_addr + offset
    // But we need to check: the offset is a signed value relative to PC.
    // Our disassembler outputs unsigned hex. Let's handle both positive and negative.
    let result = resolve_pc_relative(text, line_addr, sym_map);
    // Handle absolute addresses: standalone `0x{hex}` not inside `(pc,...)`
    resolve_absolute(&result, sym_map)
}

/// Replace PC-relative offsets with symbol names.
fn resolve_pc_relative(text: &str, line_addr: u32, sym_map: &HashMap<u32, String>) -> String {
    let mut result = text.to_string();
    // Pattern: (pc,0x{hex}) or (pc,-0x{hex})
    let mut search_from = 0;
    loop {
        let pc_pat = "(pc,";
        let start = match result[search_from..].find(pc_pat) {
            Some(pos) => search_from + pos,
            None => break,
        };
        let after_pc = start + pc_pat.len();
        let rest = &result[after_pc..];

        let negative = rest.starts_with('-');
        // Do not resolve negative (backward) PC-relative offsets
        // to symbols — skip them.
        if negative {
            search_from = after_pc;
            continue;
        }
        let hex_start = if !rest.starts_with("0x") {
            search_from = after_pc;
            continue;
        } else {
            2 // skip "0x"
        };

        let hex_str_start = after_pc + hex_start;
        let hex_end = result[hex_str_start..]
            .find(|c: char| !c.is_ascii_hexdigit())
            .map_or(result.len(), |p| hex_str_start + p);
        let hex_str = &result[hex_str_start..hex_end];
        if hex_str.is_empty() {
            search_from = after_pc;
            continue;
        }
        let offset = match u32::from_str_radix(hex_str, 16) {
            Ok(v) => v,
            Err(_) => {
                search_from = after_pc;
                continue;
            }
        };
        // A sequencer target, wrapping at 24 bits (SeqAddr).
        let target = selinstr::seq::SeqAddr::new(line_addr).offset(offset as i32).get();
        if let Some(sym_name) = sym_map.get(&target) {
            let replacement = format_symbol(sym_name);
            let replace_start = after_pc; // start of "-0x..." or "0x..."
            let replace_end = hex_end;
            result = format!(
                "{}{}{}",
                &result[..replace_start],
                replacement,
                &result[replace_end..]
            );
            search_from = replace_start + replacement.len();
        } else {
            search_from = after_pc;
        }
    }
    result
}

/// Replace absolute hex addresses (0x{hex}) with symbol names.
/// Does the `0x...` starting at `at` name an address?
///
/// Only a branch target and a direct memory address do.  This used to
/// rewrite every hex literal in the line whose value matched a symbol,
/// so an offset that happened to equal a label's address was printed as
/// that label: `DM(-0x9,I6)=R3` came out as
/// `dm (-.L_branch_sum_2d_0,i6)=r3`, between a -0xa and a -0x8, and
/// selas could not read its own disassembler back.  A frame offset, a
/// shift count and a bit position are numbers, not places.
fn is_address_position(text: &str, at: usize) -> bool {
    let before = &text[..at];
    let head = before.trim_end();
    // `jump 0x...`, `call 0x...` -- an absolute branch target.
    let word = head.rsplit(|c: char| c.is_whitespace() || c == ',').next();
    if matches!(word, Some("jump") | Some("call") | Some("cjump")) {
        return true;
    }
    // `dm (0x...)` / `pm (0x...)` with no DAG register in the group is
    // direct addressing.  With one, the number is an offset from it.
    let Some(open) = before.rfind('(') else {
        return false;
    };
    if !before[..open].trim_end().ends_with("dm") && !before[..open].trim_end().ends_with("pm") {
        return false;
    }
    let close = text[at..].find(')').map_or(text.len(), |p| at + p);
    let group = &text[open + 1..close];
    !group.contains(",i") && !group.contains(",m") && !group.contains("i(")
}

fn resolve_absolute(text: &str, sym_map: &HashMap<u32, String>) -> String {
    let mut result = text.to_string();
    let mut search_from = 0;
    loop {
        let hex_prefix = "0x";
        let start = match result[search_from..].find(hex_prefix) {
            Some(pos) => search_from + pos,
            None => break,
        };

        // Make sure this isn't inside a (pc,...) — those are already handled
        // Check if preceded by "(pc," within the last few chars
        let context_start = start.saturating_sub(4);
        if result[context_start..start].contains("pc,")
            || result[context_start..start].contains("pc,-")
        {
            search_from = start + 2;
            continue;
        }

        if !is_address_position(&result, start) {
            search_from = start + 2;
            continue;
        }

        let hex_start = start + 2;
        let hex_end = result[hex_start..]
            .find(|c: char| !c.is_ascii_hexdigit())
            .map_or(result.len(), |p| hex_start + p);
        let hex_str = &result[hex_start..hex_end];
        if hex_str.is_empty() {
            search_from = start + 2;
            continue;
        }
        let addr = match u32::from_str_radix(hex_str, 16) {
            Ok(v) => v,
            Err(_) => {
                search_from = start + 2;
                continue;
            }
        };
        if let Some(sym_name) = sym_map.get(&addr) {
            let replacement = format_symbol(sym_name);
            result = format!("{}{}{}", &result[..start], replacement, &result[hex_end..]);
            search_from = start + replacement.len();
        } else {
            search_from = start + 2;
        }
    }
    result
}

#[cfg(test)]
mod symbolize_tests {
    use super::is_address_position;

    #[test]
    fn only_addresses_are_symbolized() {
        // A branch target names a place.
        assert!(is_address_position("jump 0x1202c6", 5));
        assert!(is_address_position("cjump 0x18005a (db)", 6));
        assert!(is_address_position("call 0x180000", 5));
        // Direct addressing names a place.
        assert!(is_address_position("r0=dm (0x31400)", 7));
        // These are numbers.  A frame offset that happened to equal a
        // label's address used to print as that label, between a -0xa
        // and a -0x8.
        assert!(!is_address_position("dm (-0x9,i6)=r3", 5));
        assert!(!is_address_position("r1=dm (-0xc,i6)", 8));
        assert!(!is_address_position("r1=0x1", 3));
        assert!(!is_address_position("r1=lshift r2 by 0x3", 16));
        assert!(!is_address_position("dm (0xb,i4)=r2", 5));
    }
}

struct DisasmOpts<'a> {
    show_labels: bool,
    mnemonic_only: bool,
    symbols: &'a [(u32, String, u32, u8)],
    is_visa: bool,
}

/// Dump disassembly (ISA or VISA depending on byte width).
fn dump_disasm(
    data: &[u8],
    base_addr: u32,
    _little_endian: bool,
    opts: &DisasmOpts<'_>,
    w: &mut dyn Write,
) -> io::Result<()> {
    let show_labels = opts.show_labels;
    let mnemonic_only = opts.mnemonic_only;
    let symbols = opts.symbols;
    let sym_map = build_symbol_map(symbols);
    if opts.is_visa {
        let lines =
            selinstr::visa::disassemble_visa(data, base_addr, selinstr::disasm::decode_instruction);
        for line in &lines {
            if show_labels {
                for (addr, name, _size, _bind) in symbols {
                    if *addr == line.addr {
                        writeln!(w, "{name}:")?;
                    }
                }
            }
            let text = if sym_map.is_empty() {
                line.text.clone()
            } else {
                resolve_symbols_in_text(&line.text, line.addr, &sym_map)
            };
            if mnemonic_only {
                writeln!(w, "  {text}{}", selinstr::disasm::note(&line.text).map(|n| format!("   {n}")).unwrap_or_default())?;
            } else {
                write!(w, "  {:08x}   ", line.addr)?;
                for &b in &line.raw {
                    write!(w, "{b:02x}")?;
                }
                writeln!(w, "   {text}{}", selinstr::disasm::note(&line.text).map(|n| format!("   {n}")).unwrap_or_default())?;
            }
        }
    } else {
        // SHARC+ instructions are always stored in big-endian byte order
        // within ELF sections, regardless of the ELF's EI_DATA field.
        let lines = selinstr::disasm::disassemble(data, base_addr, false);
        for line in &lines {
            if show_labels {
                for (addr, name, _size, _bind) in symbols {
                    if *addr == line.addr {
                        writeln!(w, "{name}:")?;
                    }
                }
            }
            let text = if sym_map.is_empty() {
                line.text.clone()
            } else {
                resolve_symbols_in_text(&line.text, line.addr, &sym_map)
            };
            if mnemonic_only {
                writeln!(w, "  {text}{}", selinstr::disasm::note(&line.text).map(|n| format!("   {n}")).unwrap_or_default())?;
            } else {
                write!(w, "  {:08x}   ", line.addr)?;
                for &b in &line.raw {
                    write!(w, "{b:02x}")?;
                }
                writeln!(w, "   {text}{}", selinstr::disasm::note(&line.text).map(|n| format!("   {n}")).unwrap_or_default())?;
            }
        }
    }
    Ok(())
}

/// Dump archive symbol table (-arsym).
pub fn dump_arsym(archive_data: &[u8], w: &mut dyn Write) -> io::Result<()> {
    // Find the `/` member manually -- it's the first member after the magic
    let magic_len = 8;
    if archive_data.len() < magic_len + 60 {
        writeln!(w, "the archive has no symbol index")?;
        return Ok(());
    }

    let hdr = &archive_data[magic_len..magic_len + 60];
    // Check fmag
    if &hdr[58..60] != b"`\n" {
        writeln!(w, "the archive has no symbol index")?;
        return Ok(());
    }
    let raw_name = std::str::from_utf8(&hdr[0..16]).unwrap_or("").trim_end();
    if raw_name != "/" {
        writeln!(w, "the archive has no symbol index")?;
        return Ok(());
    }

    let raw_size = std::str::from_utf8(&hdr[48..58]).unwrap_or("").trim();
    let size: usize = raw_size.parse().unwrap_or(0);
    let content_start = magic_len + 60;
    let content_end = content_start + size;
    if content_end > archive_data.len() {
        writeln!(w, "the archive symbol index is cut short")?;
        return Ok(());
    }
    let symtab_data = &archive_data[content_start..content_end];

    // Locate the extended names member (`//`) for resolving long member names
    let extnames = find_extnames_data(archive_data);

    match symindex::parse(symtab_data) {
        Ok(entries) => {
            writeln!(w, "archive symbol index")?;
            writeln!(w, "symbol                            offset  member")?;
            for (name, offset) in &entries {
                let member = member_name_at_offset(archive_data, *offset, &extnames);
                // name + gap = at least 34 chars, with a
                // minimum gap of 2 spaces before the offset.
                let pad = (34usize.saturating_sub(name.len())).max(2);
                let spaces = " ".repeat(pad);
                writeln!(w, "{name}{spaces}{offset}  {member}",)?;
            }
        }
        Err(e) => {
            writeln!(w, "cannot read the archive symbol index: {e}")?;
        }
    }
    Ok(())
}

/// Find the extended names (`//`) member data in an archive.
fn find_extnames_data(archive_data: &[u8]) -> Vec<u8> {
    let magic_len = 8;
    let mut pos = magic_len;
    while pos + 60 <= archive_data.len() {
        let hdr = &archive_data[pos..pos + 60];
        if &hdr[58..60] != b"`\n" {
            break;
        }
        let raw_name = std::str::from_utf8(&hdr[0..16]).unwrap_or("").trim_end();
        let raw_size = std::str::from_utf8(&hdr[48..58]).unwrap_or("").trim();
        let size: usize = raw_size.parse().unwrap_or(0);
        let content_start = pos + 60;
        let content_end = content_start + size;
        if raw_name == "//" && content_end <= archive_data.len() {
            return archive_data[content_start..content_end].to_vec();
        }
        // Advance to next member (size padded to 2-byte boundary)
        let padded = (size + 1) & !1;
        pos = content_start + padded;
    }
    Vec::new()
}

/// Read an archive member name from the member header at a given offset,
/// resolving extended names via the `//` table when necessary.
fn member_name_at_offset(archive_data: &[u8], offset: u32, extnames: &[u8]) -> String {
    let off = offset as usize;
    if off + 60 > archive_data.len() {
        return String::new();
    }
    let hdr = &archive_data[off..off + 60];
    // Verify fmag
    if &hdr[58..60] != b"`\n" {
        return String::new();
    }
    let raw_name = std::str::from_utf8(&hdr[0..16]).unwrap_or("").trim();
    // Resolve extended name references like `/123`
    if let Some(rest) = raw_name.strip_prefix('/') {
        if let Ok(ext_offset) = rest.parse::<usize>() {
            if let Some(resolved) = extnames::lookup(extnames, ext_offset) {
                return resolved;
            }
        }
    }
    raw_name.strip_suffix('/').unwrap_or(raw_name).to_string()
}

/// List an archive's members, in order, with their sizes in bytes.
pub fn dump_archive_members(archive: &Archive, w: &mut dyn Write) -> io::Result<()> {
    writeln!(w, "\n== archive members ==\n")?;
    writeln!(w, "    size  name")?;
    for member in &archive.members {
        writeln!(w, "{:8}  {}", member.data.len(), member.name)?;
    }
    Ok(())
}

/// Dump an archive, dispatching to dump_elf for each matching member.
///
/// A member need not be an ELF file: one of no bytes or without the ELF
/// magic says so and the dump goes on; a damaged ELF member is an error
/// that names it.
pub fn dump_archive(
    archive: &Archive,
    member_pattern: Option<&str>,
    opts: &Options,
    w: &mut dyn Write,
) -> crate::error::Result<()> {
    for member in &archive.members {
        let matches = match member_pattern {
            Some(pat) => glob::matches(pat, &member.name),
            None => opts.show_arall,
        };
        if matches {
            writeln!(w, "\n== archive member {} ==", member.name)?;
            if member.data.is_empty() {
                writeln!(w, "\n(empty)")?;
            } else if !member.data.starts_with(b"\x7fELF") {
                writeln!(w, "\n(not an ELF file)")?;
            } else {
                dump_elf(&member.data, opts, w).map_err(|e| {
                    crate::error::Error::Usage(format!("archive member {}: {e}", member.name))
                })?;
            }
        }
    }
    Ok(())
}

// --- Internal helpers ---

fn parse_all_sections(data: &[u8], header: &Elf32Header) -> selelf::error::Result<Vec<Elf32Shdr>> {
    elf::section_headers(data, header)
}

fn get_shstrtab<'a>(data: &'a [u8], header: &Elf32Header, sections: &[Elf32Shdr]) -> &'a [u8] {
    let idx = header.shstrndx;
    if idx < sections.len() {
        let sec = &sections[idx];
        let off = sec.sh_offset as usize;
        let sz = sec.sh_size as usize;
        if off + sz <= data.len() {
            return &data[off..off + sz];
        }
    }
    &[]
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_file_header_dump() {
        let data = selelf::testutil::make_elf_object(0x85, elf::ELFDATA2LSB, &[]);
        let header = elf::parse_header(&data).unwrap();
        let sections = parse_all_sections(&data, &header).unwrap();
        let shstrtab = get_shstrtab(&data, &header, &sections);
        let ctx = ElfCtx {
            data: &data,
            header: &header,
            sections: &sections,
            shstrtab,
        };
        let mut out = Vec::new();
        dump_file_header(&ctx, &mut out).unwrap();
        let s = String::from_utf8(out).unwrap();
        assert!(s.contains("== file header =="));
        assert!(s.contains("2LSB"));
        assert!(s.contains("relo"));
        assert!(s.contains("SHARC"));
        assert!(s.contains("32-bit"));
    }

    /// An object's ISA section is disassembled as ISA whatever its
    /// alignment: `.ALIGN 2` gives it 2, which used to be read as VISA.
    #[test]
    fn isa_code_aligned_to_two_is_isa() {
        let mut w = selelf::elf_write::ElfWriter::new();
        let isa = w.add_text_section("isa", &[0u8; 12]);
        w.align_at_least(isa, 2);
        w.add_text_section_sw("visa", &[0u8; 12]);
        let data = w.finish();
        let header = elf::parse_header(&data).unwrap();
        let sections = parse_all_sections(&data, &header).unwrap();
        let shstrtab = get_shstrtab(&data, &header, &sections);
        let ctx = ElfCtx {
            data: &data,
            header: &header,
            sections: &sections,
            shstrtab,
        };
        let code: Vec<_> = sections.iter().filter(|s| s.sh_flags & SHF_EXECINSTR != 0).collect();
        assert_eq!(code.len(), 2);
        assert_eq!(code[0].sh_addralign, 2);
        assert_eq!(detect_byte_width(&ctx, code[0]), 6);
        assert_eq!(detect_byte_width(&ctx, code[1]), 2);
    }

    #[test]
    fn test_section_headers_dump() {
        let data = selelf::testutil::make_elf_object(0x85, elf::ELFDATA2LSB, &[("_main", true)]);
        let header = elf::parse_header(&data).unwrap();
        let sections = parse_all_sections(&data, &header).unwrap();
        let shstrtab = get_shstrtab(&data, &header, &sections);
        let ctx = ElfCtx {
            data: &data,
            header: &header,
            sections: &sections,
            shstrtab,
        };
        let mut out = Vec::new();
        dump_section_headers(&ctx, &mut out).unwrap();
        let s = String::from_utf8(out).unwrap();
        assert!(s.contains("== section headers =="));
        assert!(s.contains(".shstrtab"));
        assert!(s.contains(".text"));
        assert!(s.contains(".symtab"));
        assert!(s.contains("symtab"));
    }

    /// Program headers smaller than an ELF32 one are reported, not read
    /// past the file.
    #[test]
    fn test_short_program_headers_reported() {
        let mut data = selelf::testutil::make_elf_object(0x85, elf::ELFDATA2LSB, &[]);
        let at = data.len() as u32 - 8;
        data[28..32].copy_from_slice(&at.to_le_bytes()); // e_phoff
        data[42..44].copy_from_slice(&8u16.to_le_bytes()); // e_phentsize
        data[44..46].copy_from_slice(&1u16.to_le_bytes()); // e_phnum
        let header = elf::parse_header(&data).unwrap();
        let mut out = Vec::new();
        dump_program_headers(&data, &header, &mut out).unwrap();
        let s = String::from_utf8(out).unwrap();
        assert!(s.contains("program headers of 8 bytes, not 32"), "{s}");
    }

    #[test]
    fn test_symbol_table_dump() {
        let data = selelf::testutil::make_elf_object(
            0x85,
            elf::ELFDATA2LSB,
            &[("_main", true), ("_helper", true)],
        );
        let header = elf::parse_header(&data).unwrap();
        let sections = parse_all_sections(&data, &header).unwrap();
        let shstrtab = get_shstrtab(&data, &header, &sections);
        let ctx = ElfCtx {
            data: &data,
            header: &header,
            sections: &sections,
            shstrtab,
        };

        // Find symtab section
        let symtab_sec = sections.iter().find(|s| s.sh_type == SHT_SYMTAB).unwrap();
        let sym_data = &data
            [symtab_sec.sh_offset as usize..(symtab_sec.sh_offset + symtab_sec.sh_size) as usize];
        let mut out = Vec::new();
        dump_symbol_table(&ctx, symtab_sec, sym_data, &mut out).unwrap();
        let s = String::from_utf8(out).unwrap();
        assert!(s.contains("_main"));
        assert!(s.contains("_helper"));
        assert!(s.contains("global"));
        assert!(s.contains("function"));
    }

    #[test]
    fn test_string_table_dump() {
        let data = b"\0hello\0world\0";
        let mut out = Vec::new();
        dump_string_table(data, ".strtab", &mut out).unwrap();
        let s = String::from_utf8(out).unwrap();
        assert!(s.contains("hello"));
        assert!(s.contains("world"));
        assert!(s.contains("strings in section .strtab"));
        // Should include the empty string at offset 0
        assert!(s.contains("0x0\t''"));
    }

    #[test]
    fn test_dump_elf_default_shows_section_headers() {
        let data = selelf::testutil::make_elf_object(0x85, elf::ELFDATA2LSB, &[]);
        let opts = Options {
            show_file_header: false,
            show_program_headers: false,
            show_section_headers: false,
            show_notes: false,
            section_names: vec![],
            section_indices: vec![],
            omit_string_tables: false,
            show_version: false,
            show_help: false,
            show_arsym: false,
            show_arall: false,
            file: None,
            archive_member: None,
        };
        let mut out = Vec::new();
        dump_elf(&data, &opts, &mut out).unwrap();
        let s = String::from_utf8(out).unwrap();
        assert!(s.contains("== section headers =="));
    }

    #[test]
    fn test_program_headers_none() {
        let data = selelf::testutil::make_elf_object(0x85, elf::ELFDATA2LSB, &[]);
        let header = elf::parse_header(&data).unwrap();
        let mut out = Vec::new();
        dump_program_headers(&data, &header, &mut out).unwrap();
        let s = String::from_utf8(out).unwrap();
        // Synthetic ELF has e_phentsize=0, treated as no program headers.
        assert!(s.contains("(empty)"), "output was: {s}");
    }

    #[test]
    fn test_symconstraint_table_dump() {
        let mut strtab = vec![0u8];
        let sym1_off = strtab.len() as u32;
        strtab.extend_from_slice(b"___int_EMUI\0");
        strtab.extend_from_slice(b"other_sym\0");

        let mut entry = vec![0u8; 16];
        entry[0..4].copy_from_slice(&sym1_off.to_le_bytes());
        entry[4..8].copy_from_slice(&0u32.to_le_bytes());
        entry[8..12].copy_from_slice(&2u32.to_le_bytes());
        entry[12..16].copy_from_slice(&0u32.to_le_bytes());

        let data = selelf::testutil::make_elf_with_symconstr(&strtab, &entry, 16);
        let header = elf::parse_header(&data).unwrap();
        let sections = parse_all_sections(&data, &header).unwrap();
        let shstrtab = get_shstrtab(&data, &header, &sections);
        let ctx = ElfCtx {
            data: &data,
            header: &header,
            sections: &sections,
            shstrtab,
        };

        let sc_sec = sections
            .iter()
            .find(|s| s.sh_type == SHT_SHARC_SYMCONSTR)
            .unwrap();
        let sec_data =
            &data[sc_sec.sh_offset as usize..(sc_sec.sh_offset + sc_sec.sh_size) as usize];
        let mut out = Vec::new();
        dump_symconstraint_table(&ctx, sc_sec, sec_data, &mut out).unwrap();
        let s = String::from_utf8(out).unwrap();
        assert!(s.contains("symbol constraints"), "output was: {s}");
        assert!(s.contains("___int_EMUI"), "output was: {s}");
        assert!(s.contains("<null>"), "output was: {s}");
        assert!(s.contains("first"), "output was: {s}");
        assert!(s.contains("second"), "output was: {s}");
    }

    #[test]
    fn test_symconstraint_with_both_symbols() {
        let mut strtab = vec![0u8];
        let sym1_off = strtab.len() as u32;
        strtab.extend_from_slice(b"alpha\0");
        let sym2_off = strtab.len() as u32;
        strtab.extend_from_slice(b"beta\0");

        let mut entry = vec![0u8; 16];
        entry[0..4].copy_from_slice(&sym1_off.to_le_bytes());
        entry[4..8].copy_from_slice(&sym2_off.to_le_bytes());
        entry[8..12].copy_from_slice(&5u32.to_le_bytes());
        entry[12..16].copy_from_slice(&7u32.to_le_bytes());

        let data = selelf::testutil::make_elf_with_symconstr(&strtab, &entry, 16);
        let header = elf::parse_header(&data).unwrap();
        let sections = parse_all_sections(&data, &header).unwrap();
        let shstrtab = get_shstrtab(&data, &header, &sections);
        let ctx = ElfCtx {
            data: &data,
            header: &header,
            sections: &sections,
            shstrtab,
        };

        let sc_sec = sections
            .iter()
            .find(|s| s.sh_type == SHT_SHARC_SYMCONSTR)
            .unwrap();
        let sec_data =
            &data[sc_sec.sh_offset as usize..(sc_sec.sh_offset + sc_sec.sh_size) as usize];
        let mut out = Vec::new();
        dump_symconstraint_table(&ctx, sc_sec, sec_data, &mut out).unwrap();
        let s = String::from_utf8(out).unwrap();
        assert!(s.contains("alpha"), "output was: {s}");
        assert!(s.contains("beta"), "output was: {s}");
        assert!(!s.contains("<null>"), "output was: {s}");
    }
}
