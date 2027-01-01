// SPDX-License-Identifier: GPL-3.0
// testutil.rs --- Test utilities for building synthetic ELF objects and archives
// Copyright (c) 2026 Jakob Kastelic

//! Test utilities for building synthetic ELF objects and archives.
//!
//! These helpers construct minimal valid ELF32 binaries for unit tests.

use crate::elf::ELFDATA2LSB;

/// Build a minimal ELF32 relocatable object file.
///
/// - `machine`: ELF e_machine value (0x85 for SHARC)
/// - `endian`: ELFDATA2LSB (1) or ELFDATA2MSB (2)
/// - `symbols`: list of (name, is_global_defined). If `is_global_defined` is true,
///   the symbol gets STB_GLOBAL binding and sh_shndx pointing to .text.
///   If false, it gets STB_GLOBAL binding but SHN_UNDEF (undefined reference).
pub fn make_elf_object(machine: u16, endian: u8, symbols: &[(&str, bool)]) -> Vec<u8> {
    let is_le = endian == ELFDATA2LSB;

    // We'll build:
    //   Section [0]: NULL
    //   Section [1]: .shstrtab (section name string table)
    //   Section [2]: .text (dummy code section)
    //   Section [3]: .strtab (symbol string table)
    //   Section [4]: .symtab (symbol table)

    // Build .shstrtab
    let mut shstrtab = vec![0u8]; // initial null
    let shstrtab_name_off = shstrtab.len();
    shstrtab.extend_from_slice(b".shstrtab\0");
    let text_name_off = shstrtab.len();
    shstrtab.extend_from_slice(b".text\0");
    let strtab_name_off = shstrtab.len();
    shstrtab.extend_from_slice(b".strtab\0");
    let symtab_name_off = shstrtab.len();
    shstrtab.extend_from_slice(b".symtab\0");

    // Build .strtab (symbol names)
    let mut strtab = vec![0u8]; // initial null
    let mut sym_name_offsets: Vec<usize> = Vec::new();
    for (name, _) in symbols {
        sym_name_offsets.push(strtab.len());
        strtab.extend_from_slice(name.as_bytes());
        strtab.push(0);
    }

    // Build .text (4 bytes of dummy data)
    let text_data = vec![0u8; 4];

    // Build .symtab
    // First entry: null symbol (16 bytes of zeros)
    // Then one local symbol for .text section (not exported)
    // Then global symbols
    let sym_entry_size = 16usize; // ELF32_Sym size
    let first_global = 2usize; // index 0 = null, index 1 = .text section sym, index 2+ = globals
    let total_syms = 2 + symbols.len();
    let mut symtab = vec![0u8; total_syms * sym_entry_size];

    // Symbol [1]: .text section symbol (local, defined)
    {
        let base = sym_entry_size;
        // st_name = text_name_off in strtab? No, section symbols typically have st_name=0
        // st_info = STB_LOCAL << 4 | STT_SECTION (3)
        symtab[base + 12] = 3; // STB_LOCAL | STT_SECTION
                               // st_shndx = 2 (.text section index)
        write_u16(&mut symtab[base + 14..], 2, is_le);
    }

    // Global symbols
    for (i, (name, is_defined)) in symbols.iter().enumerate() {
        let base = (2 + i) * sym_entry_size;
        // st_name
        write_u32(&mut symtab[base..], sym_name_offsets[i] as u32, is_le);
        // st_info = STB_GLOBAL << 4 | STT_NOTYPE (0) or STT_FUNC (2)
        symtab[base + 12] = if name.starts_with('.') {
            (1 << 4) | 3 // STB_GLOBAL | STT_SECTION
        } else {
            (1 << 4) | 2 // STB_GLOBAL | STT_FUNC
        };
        // st_shndx
        if *is_defined {
            write_u16(&mut symtab[base + 14..], 2, is_le); // .text section
        } else {
            write_u16(&mut symtab[base + 14..], 0, is_le); // SHN_UNDEF
        }
    }

    // Now layout everything
    let ehdr_size = 52usize;
    let shstrtab_off = ehdr_size;
    let text_off = shstrtab_off + shstrtab.len();
    let strtab_off = text_off + text_data.len();
    let symtab_off = strtab_off + strtab.len();
    let shtab_off = symtab_off + symtab.len();

    let num_sections = 5u16;

    // Total size
    let total_size = shtab_off + num_sections as usize * 40;
    let mut out = vec![0u8; total_size];

    // ELF header
    out[0..4].copy_from_slice(&[0x7f, b'E', b'L', b'F']);
    out[4] = 1; // ELFCLASS32
    out[5] = endian;
    out[6] = 1; // EV_CURRENT
                // e_type = ET_REL (1)
    write_u16(&mut out[16..], 1, is_le);
    // e_machine
    write_u16(&mut out[18..], machine, is_le);
    // e_version
    write_u32(&mut out[20..], 1, is_le);
    // e_shoff
    write_u32(&mut out[32..], shtab_off as u32, is_le);
    // e_ehsize
    write_u16(&mut out[40..], 52, is_le);
    // e_shentsize
    write_u16(&mut out[46..], 40, is_le);
    // e_shnum
    write_u16(&mut out[48..], num_sections, is_le);
    // e_shstrndx
    write_u16(&mut out[50..], 1, is_le);

    // Copy section contents
    out[shstrtab_off..shstrtab_off + shstrtab.len()].copy_from_slice(&shstrtab);
    out[text_off..text_off + text_data.len()].copy_from_slice(&text_data);
    out[strtab_off..strtab_off + strtab.len()].copy_from_slice(&strtab);
    out[symtab_off..symtab_off + symtab.len()].copy_from_slice(&symtab);

    // Section headers (40 bytes each)
    // [0] NULL (all zeros)
    // [1] .shstrtab
    write_shdr(
        &mut out,
        shtab_off + 40,
        &ShdrFields {
            sh_name: shstrtab_name_off as u32,
            sh_type: 3, // SHT_STRTAB
            sh_offset: shstrtab_off as u32,
            sh_size: shstrtab.len() as u32,
            sh_link: 0,
            sh_info: 0,
            sh_entsize: 0,
        },
        is_le,
    );
    // [2] .text
    write_shdr(
        &mut out,
        shtab_off + 2 * 40,
        &ShdrFields {
            sh_name: text_name_off as u32,
            sh_type: 1, // SHT_PROGBITS
            sh_offset: text_off as u32,
            sh_size: text_data.len() as u32,
            sh_link: 0,
            sh_info: 0,
            sh_entsize: 0,
        },
        is_le,
    );
    // [3] .strtab
    write_shdr(
        &mut out,
        shtab_off + 3 * 40,
        &ShdrFields {
            sh_name: strtab_name_off as u32,
            sh_type: 3, // SHT_STRTAB
            sh_offset: strtab_off as u32,
            sh_size: strtab.len() as u32,
            sh_link: 0,
            sh_info: 0,
            sh_entsize: 0,
        },
        is_le,
    );
    // [4] .symtab
    write_shdr(
        &mut out,
        shtab_off + 4 * 40,
        &ShdrFields {
            sh_name: symtab_name_off as u32,
            sh_type: 2, // SHT_SYMTAB
            sh_offset: symtab_off as u32,
            sh_size: symtab.len() as u32,
            sh_link: 3, // .strtab section index
            sh_info: first_global as u32,
            sh_entsize: sym_entry_size as u32,
        },
        is_le,
    );

    out
}

/// Shorthand: make a SHARC LE object with all symbols global+defined.
pub fn make_sharc_object(symbols: &[&str]) -> Vec<u8> {
    let sym_defs: Vec<(&str, bool)> = symbols.iter().map(|s| (*s, true)).collect();
    make_elf_object(0x85, ELFDATA2LSB, &sym_defs)
}

/// Build raw archive bytes from member name/data pairs.
/// Includes magic, symbol table, extended names, and members.
///
/// This constructs the archive by directly writing the binary format,
/// to avoid circular dependency with the archive write path in selar.
pub fn make_archive_bytes(members: &[(&str, &[u8])]) -> Vec<u8> {
    use crate::elf;
    use crate::extnames;
    use crate::symindex;

    let elfa_magic: &[u8; 8] = b"!<elfa>\n";
    let ar_fmag: &[u8; 2] = b"`\n";
    let member_hdr_size: usize = 60;

    let names: Vec<&str> = members.iter().map(|&(n, _)| n).collect();
    let ext_table = extnames::build(&names);

    // Collect all symbols
    let mut all_symbols: Vec<(usize, String)> = Vec::new();
    for (i, &(_, data)) in members.iter().enumerate() {
        if let Ok(syms) = elf::extract_global_symbols(data) {
            for name in syms {
                all_symbols.push((i, name));
            }
        }
    }

    let sym_count = all_symbols.len();
    let sym_names_len: usize = all_symbols.iter().map(|(_, n)| n.len() + 1).sum();
    let symtab_content_size = 4 + sym_count * 4 + sym_names_len;

    // Compute offsets
    let symtab_member_start = 8;
    let symtab_content_start = symtab_member_start + member_hdr_size;
    let mut cursor = symtab_content_start + symtab_content_size;
    if !cursor.is_multiple_of(2) {
        cursor += 1;
    }

    if !ext_table.data.is_empty() {
        cursor += member_hdr_size + ext_table.data.len();
        if !cursor.is_multiple_of(2) {
            cursor += 1;
        }
    }

    let mut member_offsets: Vec<u32> = Vec::with_capacity(members.len());
    for &(_, data) in members {
        member_offsets.push(cursor as u32);
        cursor += member_hdr_size + data.len();
        if !cursor.is_multiple_of(2) {
            cursor += 1;
        }
    }

    // Build symbol index entries
    let mut symtab_entries: Vec<symindex::SymEntry> = Vec::with_capacity(sym_count);
    for (member_idx, name) in &all_symbols {
        symtab_entries.push(symindex::SymEntry {
            name: name.clone(),
            offset: member_offsets[*member_idx],
        });
    }
    let symtab_content = symindex::serialize(&symtab_entries).unwrap();

    // Write everything
    let mut out = Vec::new();
    out.extend_from_slice(elfa_magic);

    // Symbol table member header
    write_test_member_header(&mut out, "/", symtab_content.len(), ar_fmag);
    out.extend_from_slice(&symtab_content);
    pad_to_even(&mut out);

    // Extended names
    if !ext_table.data.is_empty() {
        write_test_member_header(&mut out, "//", ext_table.data.len(), ar_fmag);
        out.extend_from_slice(&ext_table.data);
        pad_to_even(&mut out);
    }

    // Object members
    for (i, &(name, data)) in members.iter().enumerate() {
        debug_assert_eq!(out.len(), member_offsets[i] as usize);
        let ar_name = format_ar_name(name, ext_table.offsets[i]);
        write_test_member_header(&mut out, &ar_name, data.len(), ar_fmag);
        out.extend_from_slice(data);
        pad_to_even(&mut out);
    }

    out
}

fn format_ar_name(name: &str, ext_offset: Option<usize>) -> String {
    if let Some(offset) = ext_offset {
        format!("/{offset}")
    } else {
        format!("{name}/")
    }
}

fn write_test_member_header(out: &mut Vec<u8>, name: &str, size: usize, ar_fmag: &[u8; 2]) {
    let member_hdr_size = 60;
    let mut hdr = [b' '; 60];
    let name_bytes = name.as_bytes();
    let n = name_bytes.len().min(16);
    hdr[0..n].copy_from_slice(&name_bytes[..n]);

    // timestamp
    let ts = b"1000000";
    hdr[16..16 + ts.len()].copy_from_slice(ts);
    // uid
    hdr[28] = b'0';
    // gid
    hdr[34] = b'1';
    // mode
    hdr[40] = b'1';
    // size
    let size_str = format!("{size}");
    let size_bytes = size_str.as_bytes();
    hdr[48..48 + size_bytes.len().min(10)].copy_from_slice(&size_bytes[..size_bytes.len().min(10)]);
    // fmag
    hdr[member_hdr_size - 2..member_hdr_size].copy_from_slice(ar_fmag);

    out.extend_from_slice(&hdr);
}

fn pad_to_even(out: &mut Vec<u8>) {
    if !out.len().is_multiple_of(2) {
        out.push(b'\n');
    }
}

fn write_u16(buf: &mut [u8], val: u16, is_le: bool) {
    let bytes = if is_le {
        val.to_le_bytes()
    } else {
        val.to_be_bytes()
    };
    buf[0..2].copy_from_slice(&bytes);
}

fn write_u32(buf: &mut [u8], val: u32, is_le: bool) {
    let bytes = if is_le {
        val.to_le_bytes()
    } else {
        val.to_be_bytes()
    };
    buf[0..4].copy_from_slice(&bytes);
}

struct ShdrFields {
    sh_name: u32,
    sh_type: u32,
    sh_offset: u32,
    sh_size: u32,
    sh_link: u32,
    sh_info: u32,
    sh_entsize: u32,
}

/// Build an ELF32 relocatable object with a symconstraint section.
///
/// The resulting ELF contains:
///   [0] NULL, [1] .shstrtab, [2] .text, [3] .strtab, [4] .symtab,
///   [5] .symconstraint (SHT_SHARC_SYMCONSTR, sh_link=4)
///
/// `symconstr_data` is the raw bytes for the symconstraint section content.
/// `strtab_content` is the content of .strtab (including leading null).
pub fn make_elf_with_symconstr(
    strtab_content: &[u8],
    symconstr_data: &[u8],
    entsize: u32,
) -> Vec<u8> {
    let is_le = true;
    let endian: u8 = ELFDATA2LSB;

    // Build .shstrtab
    let mut shstrtab = vec![0u8];
    let shstrtab_name_off = shstrtab.len();
    shstrtab.extend_from_slice(b".shstrtab\0");
    let text_name_off = shstrtab.len();
    shstrtab.extend_from_slice(b".text\0");
    let strtab_name_off = shstrtab.len();
    shstrtab.extend_from_slice(b".strtab\0");
    let symtab_name_off = shstrtab.len();
    shstrtab.extend_from_slice(b".symtab\0");
    let symconstr_name_off = shstrtab.len();
    shstrtab.extend_from_slice(b".symconstraint\0");

    // Build .text (4 bytes dummy)
    let text_data = vec![0u8; 4];

    // Build .symtab (just the null symbol)
    let symtab = vec![0u8; 16];

    // Layout
    let ehdr_size = 52usize;
    let shstrtab_off = ehdr_size;
    let text_off = shstrtab_off + shstrtab.len();
    let strtab_off = text_off + text_data.len();
    let symtab_off = strtab_off + strtab_content.len();
    let symconstr_off = symtab_off + symtab.len();
    let shtab_off = symconstr_off + symconstr_data.len();

    let num_sections = 6u16;
    let total_size = shtab_off + num_sections as usize * 40;
    let mut out = vec![0u8; total_size];

    // ELF header
    out[0..4].copy_from_slice(&[0x7f, b'E', b'L', b'F']);
    out[4] = 1;
    out[5] = endian;
    out[6] = 1;
    write_u16(&mut out[16..], 1, is_le);
    write_u16(&mut out[18..], 0x85, is_le);
    write_u32(&mut out[20..], 1, is_le);
    write_u32(&mut out[32..], shtab_off as u32, is_le);
    write_u16(&mut out[40..], 52, is_le);
    write_u16(&mut out[46..], 40, is_le);
    write_u16(&mut out[48..], num_sections, is_le);
    write_u16(&mut out[50..], 1, is_le);

    // Copy section data
    out[shstrtab_off..shstrtab_off + shstrtab.len()].copy_from_slice(&shstrtab);
    out[text_off..text_off + text_data.len()].copy_from_slice(&text_data);
    out[strtab_off..strtab_off + strtab_content.len()].copy_from_slice(strtab_content);
    out[symtab_off..symtab_off + symtab.len()].copy_from_slice(&symtab);
    out[symconstr_off..symconstr_off + symconstr_data.len()].copy_from_slice(symconstr_data);

    // Section headers
    // [0] NULL
    // [1] .shstrtab
    write_shdr(
        &mut out,
        shtab_off + 40,
        &ShdrFields {
            sh_name: shstrtab_name_off as u32,
            sh_type: 3,
            sh_offset: shstrtab_off as u32,
            sh_size: shstrtab.len() as u32,
            sh_link: 0,
            sh_info: 0,
            sh_entsize: 0,
        },
        is_le,
    );
    // [2] .text
    write_shdr(
        &mut out,
        shtab_off + 2 * 40,
        &ShdrFields {
            sh_name: text_name_off as u32,
            sh_type: 1,
            sh_offset: text_off as u32,
            sh_size: text_data.len() as u32,
            sh_link: 0,
            sh_info: 0,
            sh_entsize: 0,
        },
        is_le,
    );
    // [3] .strtab
    write_shdr(
        &mut out,
        shtab_off + 3 * 40,
        &ShdrFields {
            sh_name: strtab_name_off as u32,
            sh_type: 3,
            sh_offset: strtab_off as u32,
            sh_size: strtab_content.len() as u32,
            sh_link: 0,
            sh_info: 0,
            sh_entsize: 0,
        },
        is_le,
    );
    // [4] .symtab
    write_shdr(
        &mut out,
        shtab_off + 4 * 40,
        &ShdrFields {
            sh_name: symtab_name_off as u32,
            sh_type: 2,
            sh_offset: symtab_off as u32,
            sh_size: symtab.len() as u32,
            sh_link: 3,
            sh_info: 1,
            sh_entsize: 16,
        },
        is_le,
    );
    // [5] .symconstraint (SHT_SHARC_SYMCONSTR = 0x70000001)
    write_shdr(
        &mut out,
        shtab_off + 5 * 40,
        &ShdrFields {
            sh_name: symconstr_name_off as u32,
            sh_type: 0x7000_0001,
            sh_offset: symconstr_off as u32,
            sh_size: symconstr_data.len() as u32,
            sh_link: 4, // symtab
            sh_info: 0,
            sh_entsize: entsize,
        },
        is_le,
    );

    out
}

fn write_shdr(out: &mut [u8], offset: usize, f: &ShdrFields, is_le: bool) {
    write_u32(&mut out[offset..], f.sh_name, is_le);
    write_u32(&mut out[offset + 4..], f.sh_type, is_le);
    // sh_flags = 0, sh_addr = 0 (already zero)
    write_u32(&mut out[offset + 16..], f.sh_offset, is_le);
    write_u32(&mut out[offset + 20..], f.sh_size, is_le);
    write_u32(&mut out[offset + 24..], f.sh_link, is_le);
    write_u32(&mut out[offset + 28..], f.sh_info, is_le);
    // sh_addralign = 0
    write_u32(&mut out[offset + 36..], f.sh_entsize, is_le);
}

/// A fresh directory under the temp dir for one test, removed with
/// everything in it when the value is dropped, so also when the test
/// fails an assertion or panics.  The name is `<tag>_<pid>_<n>`, the
/// first such name free: the dir is made, never reused or removed
/// first, since one of that name may belong to a live process of
/// another pid namespace (or be left by a killed one).  The temp dir is
/// memory on many machines, so no test may leave its files there; every
/// test of the workspace makes its scratch files through this.
pub struct TempDir {
    path: std::path::PathBuf,
}

impl TempDir {
    pub fn new(tag: &str) -> TempDir {
        use std::sync::atomic::{AtomicU64, Ordering};
        static COUNTER: AtomicU64 = AtomicU64::new(0);
        loop {
            let n = COUNTER.fetch_add(1, Ordering::Relaxed);
            let path = std::env::temp_dir().join(format!("{tag}_{}_{n}", std::process::id()));
            match std::fs::create_dir(&path) {
                Ok(()) => return TempDir { path },
                Err(e) if e.kind() == std::io::ErrorKind::AlreadyExists && n < 1 << 20 => {}
                Err(e) => panic!("cannot make {}: {e}", path.display()),
            }
        }
    }

    pub fn path(&self) -> &std::path::Path {
        &self.path
    }
}

impl std::ops::Deref for TempDir {
    type Target = std::path::Path;
    fn deref(&self) -> &std::path::Path {
        &self.path
    }
}

impl AsRef<std::path::Path> for TempDir {
    fn as_ref(&self) -> &std::path::Path {
        &self.path
    }
}

impl Drop for TempDir {
    fn drop(&mut self) {
        let _ = std::fs::remove_dir_all(&self.path);
    }
}

/// One SHT_PROGBITS section of a test executable.
pub struct ExeSection<'a> {
    pub addr: u32,
    pub data: &'a [u8],
    pub exec: bool,
    /// sh_addralign
    pub align: u32,
    /// sh_entsize: seld marks VISA code 1, data in 32-bit and 48-bit
    /// memory 5 and 6.
    pub entsize: u32,
}

/// A minimal SHARC ELF executable: its SHT_PROGBITS sections, all named
/// `.text`, then, if there are symbols, a symbol table of them (global,
/// each in the first section, at the value given), and the section
/// name table.
pub fn make_sharc_exe(secs: &[ExeSection], symbols: &[(&str, u32)], entry: u32) -> Vec<u8> {
    const SHF_ALLOC: u32 = 2;
    const SHF_EXECINSTR: u32 = 4;
    let ehdr_size = 52usize;
    let shdr_size = 40usize;
    let mut shstrtab = b"\0.text\0.shstrtab\0".to_vec();
    let mut body: Vec<u8> = secs.iter().flat_map(|s| s.data.iter().copied()).collect();
    // The symbol table and its strings, after the sections' data.
    let mut symtab = Vec::new();
    let mut strtab = vec![0u8];
    if !symbols.is_empty() {
        symtab.extend([0u8; 16]);
        for (name, value) in symbols {
            symtab.extend((strtab.len() as u32).to_le_bytes());
            symtab.extend(value.to_le_bytes());
            symtab.extend(0u32.to_le_bytes());
            symtab.push(0x10); // STB_GLOBAL, STT_NOTYPE
            symtab.push(0);
            symtab.extend(1u16.to_le_bytes());
            strtab.extend(name.as_bytes());
            strtab.push(0);
        }
    }
    let symtab_name = shstrtab.len() as u32;
    shstrtab.extend(b".symtab\0");
    let strtab_name = shstrtab.len() as u32;
    shstrtab.extend(b".strtab\0");
    let data_len = body.len();
    let symtab_off = ehdr_size + body.len();
    body.extend(&symtab);
    let strtab_off = ehdr_size + body.len();
    body.extend(&strtab);
    let shstrtab_off = ehdr_size + body.len();
    let shstrtab_len = if symbols.is_empty() { 17 } else { shstrtab.len() };
    body.extend(&shstrtab[..shstrtab_len]);
    let extra = if symbols.is_empty() { 0 } else { 2 };
    let num_sections = secs.len() + 2 + extra;
    let shdr_off = (ehdr_size + body.len() + 3) & !3;
    let mut elf = vec![0u8; shdr_off + num_sections * shdr_size];
    elf[ehdr_size..ehdr_size + body.len()].copy_from_slice(&body);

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

    let mut header = |idx: usize, f: [u32; 10]| {
        let sh = shdr_off + idx * shdr_size;
        for (k, v) in f.iter().enumerate() {
            elf[sh + 4 * k..sh + 4 * k + 4].copy_from_slice(&v.to_le_bytes());
        }
    };
    let mut data_off = ehdr_size;
    for (i, s) in secs.iter().enumerate() {
        let flags = if s.exec { SHF_ALLOC | SHF_EXECINSTR } else { SHF_ALLOC };
        header(i + 1, [1, 1, flags, s.addr, data_off as u32, s.data.len() as u32, 0, 0, s.align, s.entsize]);
        data_off += s.data.len();
    }
    debug_assert_eq!(data_off, ehdr_size + data_len);
    if !symbols.is_empty() {
        let strtab_idx = (secs.len() + 2) as u32;
        header(secs.len() + 1, [symtab_name, 2, 0, 0, symtab_off as u32, symtab.len() as u32, strtab_idx, 1, 4, 16]);
        header(secs.len() + 2, [strtab_name, 3, 0, 0, strtab_off as u32, strtab.len() as u32, 0, 0, 1, 0]);
    }
    header(num_sections - 1, [7, 3, 0, 0, shstrtab_off as u32, shstrtab_len as u32, 0, 0, 0, 0]);
    elf
}

/// Each way `good`, a little-endian ELF32 file with at least two
/// sections with contents in the file (any file from make_sharc_exe or
/// make_sharc_object), can be broken that every reader of it must
/// refuse through `elf::parse_header` and `elf::section_headers`: (what
/// was broken, the broken bytes, the message expected, after
/// "invalid ELF: ").
pub fn damaged_elfs(good: &[u8]) -> Vec<(&'static str, Vec<u8>, String)> {
    let u16_at = |d: &[u8], at: usize| u16::from_le_bytes([d[at], d[at + 1]]) as usize;
    let u32_at = |d: &[u8], at: usize| u32::from_le_bytes(d[at..at + 4].try_into().unwrap()) as usize;
    let shoff = u32_at(good, 32);
    let shnum = u16_at(good, 48);
    // The first two sections with contents in the file (not SHT_NULL,
    // SHT_NOBITS or empty).
    let filled: Vec<usize> = (1..shnum)
        .filter(|&i| {
            let sh = shoff + 40 * i;
            !matches!(u32_at(good, sh + 4), 0 | 8) && u32_at(good, sh + 20) != 0
        })
        .collect();
    assert!(filled.len() >= 2, "damaged_elfs needs two sections with contents");
    let (a, b) = (filled[0], filled[1]);
    let with = |f: &dyn Fn(&mut Vec<u8>)| {
        let mut d = good.to_vec();
        f(&mut d);
        d
    };
    let put32 = |d: &mut Vec<u8>, at: usize, v: u32| d[at..at + 4].copy_from_slice(&v.to_le_bytes());
    let put16 = |d: &mut Vec<u8>, at: usize, v: u16| d[at..at + 2].copy_from_slice(&v.to_le_bytes());
    let len = good.len() as u32;
    vec![
        ("cut short", good[..40].to_vec(), "file too small for ELF header".into()),
        ("magic", with(&|d| d[1] = b'e'), "bad ELF magic".into()),
        ("class", with(&|d| d[4] = 2), "not ELF32".into()),
        ("data encoding", with(&|d| d[5] = 0), "invalid endianness".into()),
        (
            "e_shnum 0, e_shoff past the file",
            with(&|d| {
                put16(d, 48, 0);
                put32(d, 32, len);
            }),
            "extended section numbering without section 0".into(),
        ),
        ("e_shentsize", with(&|d| put16(d, 46, 32)), "section headers of 32 bytes, not 40".into()),
        ("e_shoff", with(&|d| put32(d, 32, len - 40)), "section header out of bounds".into()),
        (
            "sh_size",
            with(&|d| put32(d, shoff + 40 * a + 20, len)),
            format!("section {a} runs past the end of the file"),
        ),
        (
            "sh_offset",
            with(&|d| {
                let off = u32_at(d, shoff + 40 * b + 16) as u32;
                put32(d, shoff + 40 * a + 16, off);
            }),
            {
                // The two now start together: the shorter is named first.
                let size = |i: usize| u32_at(good, shoff + 40 * i + 20);
                let (x, y) = if (size(a), a) < (size(b), b) { (a, b) } else { (b, a) };
                format!("sections {x} and {y} overlap in the file")
            },
        ),
    ]
}
