// SPDX-License-Identifier: GPL-3.0
// cli.rs --- Synthetic integration tests for the seld linker
// Copyright (c) 2026 Jakob Kastelic

use std::path::{Path, PathBuf};
use std::process::Command;
use selelf::testutil::TempDir;

// ---------------------------------------------------------------------------
// Test harness
// ---------------------------------------------------------------------------

fn seld_bin() -> PathBuf {
    PathBuf::from(env!("CARGO_BIN_EXE_seld"))
}

/// A fresh work dir, removed however the test ends.
fn make_workdir(tag: &str) -> TempDir {
    TempDir::new(&format!("seld_test_{tag}"))
}

fn run_seld(args: &[&str], work: &Path) -> (i32, String, String) {
    let out = Command::new(seld_bin())
        .args(args)
        .current_dir(work)
        .output()
        .unwrap_or_else(|e| panic!("failed to spawn seld: {e}"));
    (
        out.status.code().unwrap_or(-1),
        String::from_utf8_lossy(&out.stdout).into_owned(),
        String::from_utf8_lossy(&out.stderr).into_owned(),
    )
}

fn write_file(dir: &Path, name: &str, data: &[u8]) -> PathBuf {
    let path = dir.join(name);
    std::fs::write(&path, data).unwrap();
    path
}

fn write_text(dir: &Path, name: &str, text: &str) -> PathBuf {
    write_file(dir, name, text.as_bytes())
}

// ---------------------------------------------------------------------------
// Synthetic .doj builder
// ---------------------------------------------------------------------------

struct DojSection<'a> {
    name: &'a str,
    data: &'a [u8],
    sh_type: u32,  // 1 = PROGBITS, 8 = NOBITS
    sh_flags: u32, // 0x6 = code (AX), 0x3 = data (WA)
}

struct DojSymbol<'a> {
    name: &'a str,
    section_index_1based: usize, // 0 = UNDEF, 1+ = user section
    value: u32,
    bind: u8,  // 1 = GLOBAL, 2 = WEAK
    stype: u8, // 0 = NOTYPE, 1 = OBJECT, 2 = FUNC
}

#[derive(Default)]
struct Shdr {
    sh_name: u32,
    sh_type: u32,
    sh_flags: u32,
    sh_addr: u32,
    sh_offset: u32,
    sh_size: u32,
    sh_link: u32,
    sh_info: u32,
    sh_align: u32,
    sh_entsize: u32,
}

fn write_shdr(out: &mut [u8], base: usize, s: &Shdr) {
    out[base..base + 4].copy_from_slice(&s.sh_name.to_le_bytes());
    out[base + 4..base + 8].copy_from_slice(&s.sh_type.to_le_bytes());
    out[base + 8..base + 12].copy_from_slice(&s.sh_flags.to_le_bytes());
    out[base + 12..base + 16].copy_from_slice(&s.sh_addr.to_le_bytes());
    out[base + 16..base + 20].copy_from_slice(&s.sh_offset.to_le_bytes());
    out[base + 20..base + 24].copy_from_slice(&s.sh_size.to_le_bytes());
    out[base + 24..base + 28].copy_from_slice(&s.sh_link.to_le_bytes());
    out[base + 28..base + 32].copy_from_slice(&s.sh_info.to_le_bytes());
    out[base + 32..base + 36].copy_from_slice(&s.sh_align.to_le_bytes());
    out[base + 36..base + 40].copy_from_slice(&s.sh_entsize.to_le_bytes());
}

fn make_doj(sections: &[DojSection], symbols: &[DojSymbol]) -> Vec<u8> {
    const EHDR_SIZE: usize = 52;
    const SHDR_SIZE: usize = 40;
    const SYM_SIZE: usize = 16;

    let mut shstrtab: Vec<u8> = vec![0];
    let shstrtab_name_off = shstrtab.len();
    shstrtab.extend_from_slice(b".shstrtab\0");

    let mut sec_name_offsets = Vec::with_capacity(sections.len());
    for s in sections {
        sec_name_offsets.push(shstrtab.len());
        shstrtab.extend_from_slice(s.name.as_bytes());
        shstrtab.push(0);
    }

    let strtab_name_off = shstrtab.len();
    shstrtab.extend_from_slice(b".strtab\0");
    let symtab_name_off = shstrtab.len();
    shstrtab.extend_from_slice(b".symtab\0");

    let mut strtab: Vec<u8> = vec![0];
    let mut sym_name_offsets = Vec::with_capacity(symbols.len());
    for sym in symbols {
        sym_name_offsets.push(strtab.len());
        strtab.extend_from_slice(sym.name.as_bytes());
        strtab.push(0);
    }

    let num_sec_syms = sections.len();
    let first_global = 1 + num_sec_syms;
    let total_syms = 1 + num_sec_syms + symbols.len();
    let mut symtab = vec![0u8; total_syms * SYM_SIZE];

    for i in 0..num_sec_syms {
        let base = (1 + i) * SYM_SIZE;
        symtab[base + 12] = 3; // STB_LOCAL | STT_SECTION
        let shndx = (i as u16) + 2; // NULL(0) + .shstrtab(1) + user sections
        symtab[base + 14..base + 16].copy_from_slice(&shndx.to_le_bytes());
    }

    for (i, sym) in symbols.iter().enumerate() {
        let base = (1 + num_sec_syms + i) * SYM_SIZE;
        symtab[base..base + 4].copy_from_slice(&(sym_name_offsets[i] as u32).to_le_bytes());
        symtab[base + 4..base + 8].copy_from_slice(&sym.value.to_le_bytes());
        symtab[base + 12] = (sym.bind << 4) | sym.stype;
        let elf_shndx: u16 = if sym.section_index_1based == 0 {
            0
        } else {
            (sym.section_index_1based as u16) + 1
        };
        symtab[base + 14..base + 16].copy_from_slice(&elf_shndx.to_le_bytes());
    }

    let shstrtab_off = EHDR_SIZE;
    let mut offset = shstrtab_off + shstrtab.len();
    let mut sec_offs = Vec::with_capacity(sections.len());
    let mut sec_sizes = Vec::with_capacity(sections.len());
    for s in sections {
        sec_offs.push(offset);
        let sz = s.data.len();
        sec_sizes.push(sz);
        if s.sh_type != 8 {
            offset += sz;
        }
    }
    let strtab_off = offset;
    offset += strtab.len();
    let symtab_off = offset;
    offset += symtab.len();
    let shtab_off = offset;

    let num_sections = 2 + sections.len() + 2;
    let total_size = shtab_off + num_sections * SHDR_SIZE;
    let mut out = vec![0u8; total_size];

    out[0..4].copy_from_slice(&[0x7f, b'E', b'L', b'F']);
    out[4] = 1;
    out[5] = 1;
    out[6] = 1;
    out[16..18].copy_from_slice(&1u16.to_le_bytes()); // ET_REL
    out[18..20].copy_from_slice(&0x85u16.to_le_bytes()); // SHARC
    out[20..24].copy_from_slice(&1u32.to_le_bytes());
    out[32..36].copy_from_slice(&(shtab_off as u32).to_le_bytes());
    out[40..42].copy_from_slice(&52u16.to_le_bytes());
    out[46..48].copy_from_slice(&(SHDR_SIZE as u16).to_le_bytes());
    out[48..50].copy_from_slice(&(num_sections as u16).to_le_bytes());
    out[50..52].copy_from_slice(&1u16.to_le_bytes());

    out[shstrtab_off..shstrtab_off + shstrtab.len()].copy_from_slice(&shstrtab);
    for (i, s) in sections.iter().enumerate() {
        if s.sh_type != 8 && !s.data.is_empty() {
            let off = sec_offs[i];
            out[off..off + s.data.len()].copy_from_slice(s.data);
        }
    }
    out[strtab_off..strtab_off + strtab.len()].copy_from_slice(&strtab);
    out[symtab_off..symtab_off + symtab.len()].copy_from_slice(&symtab);

    let strtab_sec_idx = 2 + sections.len();
    let symtab_sec_idx = strtab_sec_idx + 1;

    write_shdr(
        &mut out,
        shtab_off + SHDR_SIZE,
        &Shdr {
            sh_name: shstrtab_name_off as u32,
            sh_type: 3,
            sh_offset: shstrtab_off as u32,
            sh_size: shstrtab.len() as u32,
            sh_align: 1,
            ..Shdr::default()
        },
    );

    for (i, s) in sections.iter().enumerate() {
        write_shdr(
            &mut out,
            shtab_off + (2 + i) * SHDR_SIZE,
            &Shdr {
                sh_name: sec_name_offsets[i] as u32,
                sh_type: s.sh_type,
                sh_flags: s.sh_flags,
                sh_offset: sec_offs[i] as u32,
                sh_size: sec_sizes[i] as u32,
                sh_align: 4,
                ..Shdr::default()
            },
        );
    }

    write_shdr(
        &mut out,
        shtab_off + strtab_sec_idx * SHDR_SIZE,
        &Shdr {
            sh_name: strtab_name_off as u32,
            sh_type: 3,
            sh_offset: strtab_off as u32,
            sh_size: strtab.len() as u32,
            sh_align: 1,
            ..Shdr::default()
        },
    );
    write_shdr(
        &mut out,
        shtab_off + symtab_sec_idx * SHDR_SIZE,
        &Shdr {
            sh_name: symtab_name_off as u32,
            sh_type: 2,
            sh_offset: symtab_off as u32,
            sh_size: symtab.len() as u32,
            sh_link: strtab_sec_idx as u32,
            sh_info: first_global as u32,
            sh_align: 4,
            sh_entsize: SYM_SIZE as u32,
            ..Shdr::default()
        },
    );

    out
}

// ---------------------------------------------------------------------------
// ELF parsing for verifying linker output
// ---------------------------------------------------------------------------

struct ElfHeader {
    e_type: u16,
    e_machine: u16,
    e_phoff: u32,
    e_shoff: u32,
    e_phnum: u16,
    e_shnum: u16,
    e_shstrndx: u16,
}

struct SectionHeader {
    sh_name: u32,
    sh_type: u32,
    sh_addr: u32,
    sh_offset: u32,
    sh_size: u32,
    sh_link: u32,
    sh_entsize: u32,
}

struct ProgramHeader {
    p_type: u32,
}

fn read_u16(data: &[u8], off: usize) -> u16 {
    u16::from_le_bytes(data[off..off + 2].try_into().unwrap())
}
fn read_u32(data: &[u8], off: usize) -> u32 {
    u32::from_le_bytes(data[off..off + 4].try_into().unwrap())
}

fn parse_elf_header(data: &[u8]) -> Option<ElfHeader> {
    if data.len() < 52 || &data[0..4] != b"\x7fELF" {
        return None;
    }
    Some(ElfHeader {
        e_type: read_u16(data, 16),
        e_machine: read_u16(data, 18),
        e_phoff: read_u32(data, 28),
        e_shoff: read_u32(data, 32),
        e_phnum: read_u16(data, 44),
        e_shnum: read_u16(data, 48),
        e_shstrndx: read_u16(data, 50),
    })
}

fn parse_section_headers(data: &[u8], hdr: &ElfHeader) -> Vec<SectionHeader> {
    let mut out = Vec::new();
    for i in 0..hdr.e_shnum as usize {
        let off = hdr.e_shoff as usize + i * 40;
        if off + 40 > data.len() {
            break;
        }
        out.push(SectionHeader {
            sh_name: read_u32(data, off),
            sh_type: read_u32(data, off + 4),
            sh_addr: read_u32(data, off + 12),
            sh_offset: read_u32(data, off + 16),
            sh_size: read_u32(data, off + 20),
            sh_link: read_u32(data, off + 24),
            sh_entsize: read_u32(data, off + 36),
        });
    }
    out
}

fn read_cstr(data: &[u8], off: usize) -> String {
    let end = data[off..]
        .iter()
        .position(|&b| b == 0)
        .map(|n| off + n)
        .unwrap_or(data.len());
    String::from_utf8_lossy(&data[off..end]).into_owned()
}

fn get_section_names(data: &[u8], hdr: &ElfHeader, sections: &[SectionHeader]) -> Vec<String> {
    if (hdr.e_shstrndx as usize) >= sections.len() {
        return vec![String::new(); sections.len()];
    }
    let shstrtab = &sections[hdr.e_shstrndx as usize];
    let base = shstrtab.sh_offset as usize;
    let end = base + shstrtab.sh_size as usize;
    let strtab = &data[base..end];
    sections
        .iter()
        .map(|s| read_cstr(strtab, s.sh_name as usize))
        .collect()
}

/// The value of symbol `name` in an executable's symbol table.
fn symbol_value(data: &[u8], name: &str) -> Option<u32> {
    let hdr = parse_elf_header(data)?;
    let sections = parse_section_headers(data, &hdr);
    let symtab = sections.iter().find(|s| s.sh_type == 2)?;
    let strtab = &sections[symtab.sh_link as usize];
    (0..symtab.sh_size as usize / 16).find_map(|i| {
        let off = symtab.sh_offset as usize + i * 16;
        (read_cstr(data, strtab.sh_offset as usize + read_u32(data, off) as usize) == name).then(|| read_u32(data, off + 4))
    })
}

fn parse_program_headers(data: &[u8], hdr: &ElfHeader) -> Vec<ProgramHeader> {
    let mut out = Vec::new();
    for i in 0..hdr.e_phnum as usize {
        let off = hdr.e_phoff as usize + i * 32;
        if off + 32 > data.len() {
            break;
        }
        out.push(ProgramHeader {
            p_type: read_u32(data, off),
        });
    }
    out
}

// ---------------------------------------------------------------------------
// LDF fragments shared across tests
// ---------------------------------------------------------------------------

const LDF_SINGLE_CODE: &str = r#"ARCHITECTURE(ADSP-21569)

MEMORY {
    mem_code { TYPE(PM RAM) START(0x00090000) END(0x0009FFFF) WIDTH(48) }
}

PROCESSOR core0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {
        dxe_code PM {
            INPUT_SECTIONS( $COMMAND_LINE_OBJECTS(seg_pmco) )
        } > mem_code
    }
}
"#;

const LDF_CODE_AND_DATA: &str = r#"ARCHITECTURE(ADSP-21569)
MEMORY {
    mem_code { TYPE(PM RAM) START(0x00090000) END(0x0009FFFF) WIDTH(48) }
    mem_data { TYPE(DM RAM) START(0x000B0000) END(0x000BFFFF) WIDTH(32) }
}
PROCESSOR core0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {
        dxe_code PM {
            INPUT_SECTIONS( $COMMAND_LINE_OBJECTS(seg_pmco) )
        } > mem_code
        dxe_data DM {
            INPUT_SECTIONS( $COMMAND_LINE_OBJECTS(seg_dmda) )
        } > mem_data
    }
}
"#;

fn write_main_doj(work: &Path, code_bytes: &[u8]) -> PathBuf {
    let doj = make_doj(
        &[DojSection {
            name: "seg_pmco",
            data: code_bytes,
            sh_type: 1,
            sh_flags: 0x6,
        }],
        &[DojSymbol {
            name: "_main",
            section_index_1based: 1,
            value: 0,
            bind: 1,
            stype: 2,
        }],
    );
    write_file(work, "main.doj", &doj)
}

// ---------------------------------------------------------------------------
// Tests
// ---------------------------------------------------------------------------

#[test]
fn help_flag_prints_usage() {
    let work = make_workdir("help");
    let (rc, _, err) = run_seld(&["-h"], &work);
    assert_eq!(rc, 0, "rc={rc}");
    assert!(
        err.contains("linker for SHARC+ objects"),
        "stderr: {err}"
    );
    assert!(err.contains("usage:"), "stderr: {err}");
}

#[test]
fn version_flag_prints_banner() {
    let work = make_workdir("version");
    let (rc, _, err) = run_seld(&["-version"], &work);
    assert_eq!(rc, 0, "rc={rc}");
    assert!(
        err.contains("linker for SHARC+ objects"),
        "stderr: {err}"
    );
}

#[test]
fn unknown_option_is_error() {
    let work = make_workdir("unknown_option");
    for sw in ["-xref", "-si-revision", "-W1234", "-e"] {
        let (rc, _, err) = run_seld(&[sw, "-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
        assert_eq!(rc, 255, "{sw}: rc={rc}");
        assert!(
            err.contains(&format!("seld: error: unknown option: {sw}")),
            "stderr: {err}"
        );
    }
}

#[test]
fn proc_defines_the_processor_macro() {
    let work = make_workdir("proc_macro");
    write_main_doj(&work, &[0u8; 48]);
    let ldf = format!(
        "#ifdef __ADSP21565__\n#define CODE_START 0x00091000\n#else\n\
         #define CODE_START 0x00090000\n#endif\n{}",
        LDF_SINGLE_CODE.replace("START(0x00090000)", "START(CODE_START)")
    );
    write_text(&work, "test.ldf", &ldf);

    let code_addr = |extra: &[&str]| {
        let mut args = vec!["-T", "test.ldf", "-o", "out.dxe", "main.doj"];
        args.extend_from_slice(extra);
        let (rc, _, err) = run_seld(&args, &work);
        assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");
        let dxe = std::fs::read(work.join("out.dxe")).expect("out.dxe missing");
        let hdr = parse_elf_header(&dxe).expect("not a valid ELF");
        let sections = parse_section_headers(&dxe, &hdr);
        let names = get_section_names(&dxe, &hdr, &sections);
        let i = names.iter().position(|n| n == "dxe_code").expect("no dxe_code");
        sections[i].sh_addr
    };
    assert_eq!(code_addr(&[]), 0x0009_0000);
    assert_eq!(code_addr(&["-proc", "ADSP-21565"]), 0x0009_1000);
    assert_eq!(code_addr(&["-proc", "ADSP-21569"]), 0x0009_0000);
    assert_eq!(code_addr(&["-proc", "ADSP-21565", "-MUD", "__ADSP21565__"]), 0x0009_0000);
}

#[test]
fn no_args_is_error() {
    let work = make_workdir("no_args");
    let (rc, _, err) = run_seld(&[], &work);
    assert_ne!(rc, 0, "rc={rc}");
    assert!(err.contains("usage:"), "stderr: {err}");
}

#[test]
fn missing_ldf_is_error() {
    let work = make_workdir("missing_ldf");
    write_main_doj(&work, &[0u8; 48]);
    let (rc, _, err) = run_seld(&["-o", "out.dxe", "main.doj"], &work);
    assert_ne!(rc, 0, "rc={rc}");
    assert!(
        err.contains("LDF") || err.to_lowercase().contains("ldf"),
        "stderr: {err}"
    );
}

#[test]
fn link_prints_memory_usage() {
    let work = make_workdir("usage");
    write_main_doj(&work, &[0u8; 48]);
    write_text(&work, "test.ldf", LDF_SINGLE_CODE);

    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");
    assert!(err.contains("Memory Usage:"), "stderr: {err}");

    // 0x10000 units of 48 bits is 384 KB; 48 bytes of code is 8 of them.
    let line = err
        .lines()
        .find(|l| l.trim_start().starts_with("mem_code"))
        .unwrap_or_else(|| panic!("no mem_code line in: {err}"));
    let cols: Vec<&str> = line.split_whitespace().collect();
    assert_eq!(
        cols,
        ["mem_code", "48", "B", "384.0", "KB", "0%"],
        "line: {line}"
    );
}

/// The entry point in 48-bit code is the code's 48-bit address plus the
/// symbol's offset in instructions, as a relocation against it resolves.
#[test]
fn entry_in_48_bit_code_is_its_instruction_address() {
    let work = make_workdir("entry_pm48");
    let doj = make_doj(
        &[DojSection {
            name: "seg_pmco",
            data: &[0u8; 24],
            sh_type: 1,
            sh_flags: 0x6,
        }],
        &[DojSymbol {
            name: "_main",
            section_index_1based: 1,
            value: 2,
            bind: 1,
            stype: 2,
        }],
    );
    write_file(&work, "main.doj", &doj);
    write_text(&work, "test.ldf", &LDF_SINGLE_CODE.replace("START(0x00090000)", "START(0x00090100)"));

    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");
    let dxe = std::fs::read(work.join("out.dxe")).expect("out.dxe missing");
    assert_eq!(read_u32(&dxe, 24), 0x0009_0102, "e_entry");
}

#[test]
fn a_data_alias_does_not_shadow_the_startup_archive_member() {
    let work = make_workdir("entry_archive");
    let data = make_doj(
        &[DojSection { name: "seg_dmda", data: &[0; 4], sh_type: 1, sh_flags: 0x3 }],
        &[DojSymbol { name: "start.", section_index_1based: 1, value: 0, bind: 1, stype: 1 }],
    );
    let startup = make_doj(
        &[DojSection { name: "seg_pmco", data: &[0; 24], sh_type: 1, sh_flags: 0x6 }],
        &[DojSymbol { name: "start", section_index_1based: 1, value: 1, bind: 1, stype: 2 }],
    );
    write_file(&work, "data.doj", &data);
    write_file(&work, "crt.a", &selelf::testutil::make_archive_bytes(&[("startup.doj", &startup)]));
    let ldf = LDF_CODE_AND_DATA
        .replace("ENTRY(_main)", "ENTRY(start)")
        .replace("TYPE(DM RAM)", "TYPE(BW RAM)")
        .replace("WIDTH(32)", "WIDTH(8)");
    write_text(&work, "test.ldf", &ldf);

    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "data.doj"], &work);
    assert_ne!(rc, 0);
    assert!(err.contains("unresolved symbol: start"), "{err}");
    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "data.doj", "crt.a"], &work);
    assert_eq!(rc, 0, "{err}");
    let dxe = std::fs::read(work.join("out.dxe")).unwrap();
    assert_eq!(read_u32(&dxe, 24), 0x0009_0001);
}

#[test]
fn an_executable_entry_alias_uses_the_definitions_address() {
    let work = make_workdir("entry_alias");
    write_main_doj(&work, &[0; 24]);
    write_text(&work, "test.ldf", &LDF_SINGLE_CODE.replace("ENTRY(_main)", "ENTRY(main.)"));
    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    let dxe = std::fs::read(work.join("out.dxe")).unwrap();
    assert_eq!(read_u32(&dxe, 24), 0x0009_0000);
}

#[test]
fn basic_link_single_object() {
    let work = make_workdir("basic_link");
    let code: Vec<u8> = (0u8..48).collect();
    write_main_doj(&work, &code);
    write_text(&work, "test.ldf", LDF_SINGLE_CODE);

    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");

    let dxe = std::fs::read(work.join("out.dxe")).expect("out.dxe missing");
    let hdr = parse_elf_header(&dxe).expect("not a valid ELF");
    assert_eq!(hdr.e_type, 2, "expected ET_EXEC");
    assert_eq!(hdr.e_machine, 0x85, "expected SHARC");

    let sections = parse_section_headers(&dxe, &hdr);
    let names = get_section_names(&dxe, &hdr, &sections);
    assert!(names.iter().any(|n| n == "dxe_code"), "sections: {names:?}");

    for (i, name) in names.iter().enumerate() {
        if name == "dxe_code" {
            assert_eq!(sections[i].sh_addr, 0x0009_0000, "code section addr");
            break;
        }
    }

    let phdrs = parse_program_headers(&dxe, &hdr);
    assert!(!phdrs.is_empty(), "no program headers");
    assert!(phdrs.iter().any(|p| p.p_type == 1), "no PT_LOAD segment");
}

#[test]
fn two_objects_merge_into_one_section() {
    let work = make_workdir("two_obj");
    let code1 = vec![0x11u8; 24];
    let code2 = vec![0x22u8; 24];

    let doj1 = make_doj(
        &[DojSection {
            name: "seg_pmco",
            data: &code1,
            sh_type: 1,
            sh_flags: 0x6,
        }],
        &[DojSymbol {
            name: "_main",
            section_index_1based: 1,
            value: 0,
            bind: 1,
            stype: 2,
        }],
    );
    let doj2 = make_doj(
        &[DojSection {
            name: "seg_pmco",
            data: &code2,
            sh_type: 1,
            sh_flags: 0x6,
        }],
        &[DojSymbol {
            name: "_helper",
            section_index_1based: 1,
            value: 0,
            bind: 1,
            stype: 2,
        }],
    );
    write_file(&work, "a.doj", &doj1);
    write_file(&work, "b.doj", &doj2);
    write_text(&work, "test.ldf", LDF_SINGLE_CODE);

    let (rc, _, err) = run_seld(
        &["-T", "test.ldf", "-o", "out.dxe", "a.doj", "b.doj"],
        &work,
    );
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");

    let dxe = std::fs::read(work.join("out.dxe")).unwrap();
    let hdr = parse_elf_header(&dxe).unwrap();
    let sections = parse_section_headers(&dxe, &hdr);
    let names = get_section_names(&dxe, &hdr, &sections);

    let mut merged_size = 0u32;
    for (i, name) in names.iter().enumerate() {
        if name == "dxe_code" {
            merged_size = sections[i].sh_size;
            break;
        }
    }
    assert!(merged_size >= 48, "merged size: {merged_size}");
}

/// Code in 48-bit memory, normal-word data in 32-bit memory: each
/// output section starts at its memory's first unit, and the data keeps
/// five bytes a word in the executable, marked so (`sh_entsize` 5).
#[test]
fn multiple_memory_segments() {
    use selelf::attributes::MemKind;
    let work = make_workdir("multi_seg");
    let mut w = selelf::elf_write::ElfWriter::new();
    let code = w.add_text_section("seg_pmco", &[0xAAu8; 24]);
    let data = w.add_word_data_section("seg_dmda", &[0x3f, 0x80, 0, 0, 0, 0x40, 0, 0, 0, 0, 1, 2, 3, 4, 5], MemKind::DmWord, 1);
    w.add_function("_main", code, 0, 4);
    w.add_object("_data", data, 2, 1);
    write_file(&work, "main.doj", &w.finish());
    write_text(&work, "test.ldf", LDF_CODE_AND_DATA);

    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");

    let dxe = std::fs::read(work.join("out.dxe")).unwrap();
    let hdr = parse_elf_header(&dxe).unwrap();
    let sections = parse_section_headers(&dxe, &hdr);
    let names = get_section_names(&dxe, &hdr, &sections);

    let mut code_found = false;
    let mut data_found = false;
    for (i, name) in names.iter().enumerate() {
        if name == "dxe_code" {
            assert_eq!(sections[i].sh_addr, 0x0009_0000, "code addr");
            code_found = true;
        }
        if name == "dxe_data" {
            assert_eq!(sections[i].sh_addr, 0x000B_0000, "data addr");
            assert_eq!((sections[i].sh_size, sections[i].sh_entsize), (15, 5));
            let off = sections[i].sh_offset as usize;
            assert_eq!(dxe[off + 10..off + 15], [1, 2, 3, 4, 5]);
            data_found = true;
        }
    }
    assert!(code_found, "dxe_code not found");
    assert!(data_found, "dxe_data not found");
    assert_eq!(symbol_value(&dxe, "_data"), Some(0x000B_0002));
}

/// Byte-addressed data has no place in 32-bit memory: its symbols and
/// relocations count bytes, which no normal-word address can name.
#[test]
fn byte_data_in_word_memory_is_refused() {
    let work = make_workdir("byte_in_nw");
    let mut w = selelf::elf_write::ElfWriter::new();
    let code = w.add_text_section("seg_pmco", &[0xAAu8; 24]);
    w.add_data_section("seg_dmda", &[0xBBu8; 16]);
    w.add_function("_main", code, 0, 4);
    write_file(&work, "main.doj", &w.finish());
    write_text(&work, "test.ldf", LDF_CODE_AND_DATA);
    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert_ne!(rc, 0);
    assert!(err.contains("byte-addressed data cannot go into 32-bit memory"), "{err}");
}

#[test]
fn strip_all_removes_symtab() {
    let work = make_workdir("strip_all");
    write_main_doj(&work, &[0u8; 24]);
    write_text(&work, "test.ldf", LDF_SINGLE_CODE);

    let (rc, _, err) = run_seld(
        &["-s", "-T", "test.ldf", "-o", "out.dxe", "main.doj"],
        &work,
    );
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");

    let dxe = std::fs::read(work.join("out.dxe")).unwrap();
    let hdr = parse_elf_header(&dxe).unwrap();
    let sections = parse_section_headers(&dxe, &hdr);
    let names = get_section_names(&dxe, &hdr, &sections);
    assert!(!names.iter().any(|n| n == ".symtab"), "names: {names:?}");
}

#[test]
fn map_file_is_written() {
    let work = make_workdir("map_file");
    write_main_doj(&work, &[0u8; 24]);
    write_text(&work, "test.ldf", LDF_SINGLE_CODE);

    let (rc, _, err) = run_seld(
        &[
            "-T", "test.ldf", "-o", "out.dxe", "-Map", "out.map", "main.doj",
        ],
        &work,
    );
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");

    let content = std::fs::read_to_string(work.join("out.map")).expect("out.map missing");
    assert!(content.contains("ADSP-21569"), "map:\n{content}");
    assert!(content.contains("mem_code"), "map:\n{content}");
    assert!(content.contains("_main"), "map:\n{content}");
}

#[test]
fn ambiguous_script_aliases_follow_reference_lookup_order() {
    let work = make_workdir("script_aliases");
    write_main_doj(&work, &[0u8; 24]);
    let ldf = LDF_SINGLE_CODE.replace("SECTIONS {", "SECTIONS { _foo = 1; foo. = 2;");
    write_text(&work, "test.ldf", &ldf);
    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    let dxe = std::fs::read(work.join("out.dxe")).unwrap();
    assert_eq!(symbol_value(&dxe, "foo"), Some(2));
    assert_eq!(symbol_value(&dxe, "_foo."), Some(1));
}

#[test]
fn script_constant_symbols_appear_in_map() {
    // A miniature LDF: a MEMORY block with two regions, one output
    // section that reserves a trailing chunk of the data region for
    // stack+heap, and the assignments that turn the reserve endpoints
    // into ldf_* public symbols. The linker must evaluate the right-
    // hand sides against the memory map and write the resulting
    // values into the map file as global symbols.
    let work = make_workdir("script_consts");
    write_main_doj(&work, &[0u8; 24]);
    let ldf = r#"ARCHITECTURE(ADSP-21569)
MEMORY {
    mem_code { TYPE(PM RAM) START(0x00090000) END(0x0009FFFF) WIDTH(48) }
    mem_bw   { TYPE(BW RAM) START(0x002403f0) END(0x0026ffff) WIDTH(8) }
}
PROCESSOR core0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {
        ___ldf_const_a = 0;
        ___ldf_const_b = 0xffffffff;
        dxe_code PM {
            INPUT_SECTIONS( $COMMAND_LINE_OBJECTS(seg_pmco) )
        } > mem_code
        dxe_stack_and_heap NO_INIT BW {
            RESERVE(stack_heap, stack_heap_length = 0x4000, 8)
            ldf_stack_space = stack_heap;
            ldf_stack_end = ldf_stack_space + stack_heap_length - 4;
            ldf_stack_length = ldf_stack_end - ldf_stack_space;
            ldf_heap_space = ldf_stack_end + 4;
            ldf_heap_end = ldf_stack_space + stack_heap_length;
            ldf_heap_length = ldf_heap_end - ldf_heap_space;
        } > mem_bw
    }
}
"#;
    write_text(&work, "test.ldf", ldf);
    let (rc, _, err) = run_seld(
        &[
            "-T", "test.ldf", "-o", "out.dxe", "-Map", "out.map", "main.doj",
        ],
        &work,
    );
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");
    let content = std::fs::read_to_string(work.join("out.map")).expect("out.map missing");
    // The reserve is placed at the HIGH end of the BW segment to
    // match the SHARC+ stack-grows-down
    // convention (startup.s sets `I7 = ldf_stack_space` and pushes
    // through wraparound, so `ldf_stack_space` must point at the
    // top of the buffer or the first push corrupts memory below
    // the segment). The segment ends inclusive at 0x26FFFF, so the
    // 0x4000-byte reserve occupies [0x26C000, 0x270000).
    //   stack_heap         = 0x0026c000
    //   stack_heap_length  = 0x00004000
    //   ldf_stack_space    = 0x0026c000
    //   ldf_stack_end      = 0x0026fffc
    //   ldf_heap_space     = 0x00270000
    //   ldf_heap_end       = 0x00270000
    //   ldf_heap_length    = 0x00000000
    for (name, expected) in [
        ("___ldf_const_a", 0x00000000u32),
        ("___ldf_const_b", 0xffffffffu32),
        ("stack_heap", 0x0026c000),
        ("stack_heap_length", 0x00004000),
        ("ldf_stack_space", 0x0026c000),
        ("ldf_stack_end", 0x0026fffc),
        ("ldf_heap_space", 0x00270000),
        ("ldf_heap_length", 0x00000000),
    ] {
        let needle = format!("{name:<32} 0x{expected:08x}");
        assert!(
            content.contains(&needle),
            "map missing `{needle}`:\n{content}"
        );
    }
}

#[test]
fn dotted_script_constants_resolve() {
    let work = make_workdir("dotted_consts");
    write_main_doj(&work, &[0u8; 24]);
    let ldf = r#"ARCHITECTURE(ADSP-21569)
lib.base. = 0x12340;
MEMORY {
    mem_code { TYPE(PM RAM) START(0x00090000) END(0x0009FFFF) WIDTH(48) }
}
PROCESSOR core0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {
        callee. = lib.base.;
        following. = callee. + 6;
        dxe_code PM {
            section_start. = .;
            INPUT_SECTIONS( $COMMAND_LINE_OBJECTS(seg_pmco) )
            section_size. = . - section_start.;
        } > mem_code
    }
}
"#;
    write_text(&work, "test.ldf", ldf);
    let (rc, _, err) = run_seld(
        &["-T", "test.ldf", "-o", "out.dxe", "-Map", "out.map", "main.doj"],
        &work,
    );
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");
    let content = std::fs::read_to_string(work.join("out.map")).expect("out.map missing");
    for (name, value) in [
        ("lib.base.", 0x12340u32),
        ("callee.", 0x12340),
        ("following.", 0x12346),
        ("section_start.", 0x90000),
        // 24 bytes of 48-bit code, in address units.
        ("section_size.", 4),
    ] {
        let needle = format!("{name:<32} 0x{value:08x}");
        assert!(content.contains(&needle), "map missing `{needle}`:\n{content}");
    }
}

#[test]
fn top_level_constants_resolve() {
    // End-to-end test of constants assigned at SECTIONS top level:
    // the expression evaluator captures each assignment from the
    // LDF and writes it into the global symbol table, instead of
    // leaving the name as an unresolved reference.
    let work = make_workdir("top_consts");
    write_main_doj(&work, &[0u8; 24]);
    let ldf = r#"ARCHITECTURE(ADSP-21569)
MEMORY {
    mem_code { TYPE(PM RAM) START(0x00090000) END(0x0009FFFF) WIDTH(48) }
}
PROCESSOR core0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {
        ___ldf_const_a = 0xffffffff;
        ___ldf_const_b = 0xffffffff;
        ___ldf_const_c = 0xffffffff;
        dxe_code PM {
            INPUT_SECTIONS( $COMMAND_LINE_OBJECTS(seg_pmco) )
        } > mem_code
    }
}
"#;
    write_text(&work, "test.ldf", ldf);
    let (rc, _, err) = run_seld(
        &[
            "-T", "test.ldf", "-o", "out.dxe", "-Map", "out.map", "main.doj",
        ],
        &work,
    );
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");
    let content = std::fs::read_to_string(work.join("out.map")).expect("out.map missing");
    for name in [
        "___ldf_const_a",
        "___ldf_const_b",
        "___ldf_const_c",
    ] {
        let needle = format!("{name:<32} 0xffffffff");
        assert!(
            content.contains(&needle),
            "map missing `{needle}`:\n{content}"
        );
    }
}

#[test]
fn reserve_expand_fills_segment_tail() {
    // RESERVE_EXPAND grows a reserve to cover the free tail of its
    // target segment: the reserve starts with a small
    // initial allocation and then absorbs whatever BW
    // memory is left after placing all data sections. The reserve
    // base address is fixed by the first directive that claims the
    // name; the expand step only changes the length.
    let work = make_workdir("reserve_expand");
    write_main_doj(&work, &[0u8; 24]);
    let ldf = r#"ARCHITECTURE(ADSP-21569)
MEMORY {
    mem_code { TYPE(PM RAM) START(0x00090000) END(0x0009FFFF) WIDTH(48) }
    mem_bw   { TYPE(BW RAM) START(0x00240000) END(0x0024FFFF) WIDTH(8) }
}
PROCESSOR core0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {
        dxe_code PM {
            INPUT_SECTIONS( $COMMAND_LINE_OBJECTS(seg_pmco) )
        } > mem_code
        dxe_reserve NO_INIT BW {
            RESERVE(stack_heap, stack_heap_length = 0x1000, 8)
        } > mem_bw
        dxe_expand NO_INIT BW {
            RESERVE_EXPAND(stack_heap, stack_heap_length, 0, 8)
            ldf_heap_length = stack_heap_length;
            ldf_heap_base = stack_heap;
        } > mem_bw
    }
}
"#;
    write_text(&work, "test.ldf", ldf);
    let (rc, _, err) = run_seld(
        &[
            "-T", "test.ldf", "-o", "out.dxe", "-Map", "out.map", "main.doj",
        ],
        &work,
    );
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");
    let content = std::fs::read_to_string(work.join("out.map")).expect("out.map missing");
    // The BW segment runs from 0x00240000 to 0x0024FFFF (inclusive),
    // a total of 0x10000 bytes. The first RESERVE claims 0x1000
    // bytes at 0x00240000. The RESERVE_EXPAND then grows the
    // length to 0x10000 (the entire segment from the reserve
    // start). Base stays at 0x00240000.
    for (name, expected) in [
        ("stack_heap", 0x00240000u32),
        ("stack_heap_length", 0x00010000u32),
        ("ldf_heap_base", 0x00240000u32),
        ("ldf_heap_length", 0x00010000u32),
    ] {
        let needle = format!("{name:<32} 0x{expected:08x}");
        assert!(
            content.contains(&needle),
            "map missing `{needle}`:\n{content}"
        );
    }
}

#[test]
fn reserve_expand_keeps_its_larger_minimum() {
    // RESERVE_EXPAND's length is the reserve's minimum.  Here the
    // segment has no free tail to absorb (a later section fills it),
    // so the reserve is the first RESERVE's block together with the
    // expanding one's: both sizes count, not just the first.
    let work = make_workdir("reserve_expand_min");
    write_main_doj(&work, &[0u8; 24]);
    let ldf = r#"ARCHITECTURE(ADSP-21569)
MEMORY {
    mem_code { TYPE(PM RAM) START(0x00090000) END(0x0009FFFF) WIDTH(48) }
    mem_bw   { TYPE(BW RAM) START(0x00240000) END(0x0024FFFF) WIDTH(8) }
}
PROCESSOR core0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {
        dxe_code PM {
            INPUT_SECTIONS( $COMMAND_LINE_OBJECTS(seg_pmco) )
        } > mem_code
        dxe_reserve NO_INIT BW {
            RESERVE(stack_heap, stack_heap_length = 0x100, 8)
        } > mem_bw
        dxe_expand NO_INIT BW {
            RESERVE_EXPAND(stack_heap, stack_heap_length, 0x1000, 8)
            ldf_heap_length = stack_heap_length;
            ldf_heap_base = stack_heap;
        } > mem_bw
    }
}
"#;
    write_text(&work, "test.ldf", ldf);
    let (rc, _, err) = run_seld(
        &[
            "-T", "test.ldf", "-o", "out.dxe", "-Map", "out.map", "main.doj",
        ],
        &work,
    );
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");
    let content = std::fs::read_to_string(work.join("out.map")).expect("out.map missing");
    // The two blocks span 0x0024EF00 to the segment's end, and the
    // expansion takes the free space below: the whole segment, no
    // more (the minimum counted on top of the first block's end ran
    // 0xF00 bytes past it).
    for (name, expected) in [("stack_heap", 0x00240000u32), ("stack_heap_length", 0x00010000u32)] {
        let needle = format!("{name:<32} 0x{expected:08x}");
        assert!(content.contains(&needle), "map missing `{needle}`:\n{content}");
    }
}

#[test]
fn a_reserve_named_twice_spans_both_blocks() {
    // Two plain RESERVEs of one name: each takes its block at the top
    // of the free space, the second just below the first, and the
    // reserve is the span of both.
    let work = make_workdir("reserve_twice");
    write_main_doj(&work, &[0u8; 24]);
    let ldf = r#"ARCHITECTURE(ADSP-21569)
MEMORY {
    mem_code { TYPE(PM RAM) START(0x00090000) END(0x0009FFFF) WIDTH(48) }
    mem_bw   { TYPE(BW RAM) START(0x00240000) END(0x0024FFFF) WIDTH(8) }
}
PROCESSOR core0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {
        dxe_code PM {
            INPUT_SECTIONS( $COMMAND_LINE_OBJECTS(seg_pmco) )
        } > mem_code
        dxe_reserve NO_INIT BW {
            RESERVE(stack_heap, stack_heap_length = 0x100, 8)
        } > mem_bw
        dxe_reserve2 NO_INIT BW {
            RESERVE(stack_heap, stack_heap_length = 0x1000, 8)
        } > mem_bw
    }
}
"#;
    write_text(&work, "test.ldf", ldf);
    let (rc, _, err) = run_seld(
        &[
            "-T", "test.ldf", "-o", "out.dxe", "-Map", "out.map", "main.doj",
        ],
        &work,
    );
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");
    let content = std::fs::read_to_string(work.join("out.map")).expect("out.map missing");
    for (name, expected) in [("stack_heap", 0x0024ef00u32), ("stack_heap_length", 0x00001100u32)] {
        let needle = format!("{name:<32} 0x{expected:08x}");
        assert!(content.contains(&needle), "map missing `{needle}`:\n{content}");
    }
}

#[test]
fn reserve_expand_in_another_memory_is_refused() {
    // A reserve is one span of one memory: an expanding directive for
    // it in another memory would span whatever lies between.
    let work = make_workdir("reserve_expand_other");
    write_main_doj(&work, &[0u8; 24]);
    let ldf = r#"ARCHITECTURE(ADSP-21569)
MEMORY {
    mem_code { TYPE(PM RAM) START(0x00090000) END(0x0009FFFF) WIDTH(48) }
    mem_bw   { TYPE(BW RAM) START(0x00240000) END(0x0024FFFF) WIDTH(8) }
    mem_bw2  { TYPE(BW RAM) START(0x00260000) END(0x0026FFFF) WIDTH(8) }
}
PROCESSOR core0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {
        dxe_code PM {
            INPUT_SECTIONS( $COMMAND_LINE_OBJECTS(seg_pmco) )
        } > mem_code
        dxe_reserve NO_INIT BW {
            RESERVE(stack_heap, stack_heap_length = 0x100, 8)
        } > mem_bw
        dxe_expand NO_INIT BW {
            RESERVE_EXPAND(stack_heap, stack_heap_length, 0x1000, 8)
        } > mem_bw2
    }
}
"#;
    write_text(&work, "test.ldf", ldf);
    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert_ne!(rc, 0, "linked: {err}");
    assert!(err.contains("first reserved in memory `mem_bw`"), "stderr: {err}");
}

#[test]
fn verbose_flag_produces_progress_output() {
    let work = make_workdir("verbose");
    write_main_doj(&work, &[0u8; 24]);
    write_text(&work, "test.ldf", LDF_SINGLE_CODE);

    let (rc, _, err) = run_seld(
        &["-v", "-T", "test.ldf", "-o", "out.dxe", "main.doj"],
        &work,
    );
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");
    assert!(err.contains("Parsing LDF"), "stderr: {err}");
    assert!(
        err.contains("Resolving") || err.contains("resolving"),
        "stderr: {err}"
    );
}

/// Where `start`, at the head of a `bytes`-long input section `name`,
/// lands with libsel's link.ldf (the output section), or seld's error.
fn libsel_link_place(name: &str, bytes: usize, nobits: bool, code: bool, extra: &[&str]) -> Result<String, String> {
    let work = make_workdir("libsel_ldf");
    let data = vec![1u8; bytes];
    let doj = make_doj(
        &[DojSection { name, data: &data, sh_type: if nobits { 8 } else { 1 }, sh_flags: if code { 0x6 } else { 0x3 } }],
        &[DojSymbol { name: "start", section_index_1based: 1, value: 0, bind: 1, stype: if code { 2 } else { 1 } }],
    );
    write_file(&work, "a.doj", &doj);
    let ldf = Path::new(env!("CARGO_MANIFEST_DIR")).join("../libsel/link.ldf");
    let mut args = vec!["-T", ldf.to_str().unwrap(), "-o", "out.dxe", "a.doj"];
    args.extend(extra);
    let (rc, _, err) = run_seld(&args, &work);
    if rc != 0 {
        return Err(err);
    }
    let dxe = std::fs::read(work.join("out.dxe")).unwrap();
    let hdr = parse_elf_header(&dxe).unwrap();
    let sections = parse_section_headers(&dxe, &hdr);
    let names = get_section_names(&dxe, &hdr, &sections);
    Ok(names
        .iter()
        .zip(&sections)
        .find(|(n, s)| s.sh_size >= bytes as u32 && matches!(s.sh_type, 1 | 8) && !n.starts_with('.'))
        .map(|(n, _)| n.clone())
        .unwrap_or_default())
}

/// Every input section libsel's link.ldf names and that may go to more
/// than one memory still links when it is too large for its first:
/// another compiler's translation unit puts all its code in one
/// seg_swco, larger than L1 block 2.  Fixed code spills as code placed
/// by heat does: block 0 (here with a small stack), block 1, then L2.
#[test]
fn libsel_ldf_spills_each_kind_of_section() {
    let small_stack = ["-MD", "STACK_BYTES=4096"];
    for name in ["seg_swco", "seg_pmco", "seg_pmco_div32", "seg_swco_udivmod32"] {
        let at = |bytes, extra: &[&str]| libsel_link_place(name, bytes, false, true, extra);
        assert_eq!(at(100_000, &[]).as_deref(), Ok("block2_sw_code"), "{name}");
        assert_eq!(at(150_000, &small_stack).as_deref(), Ok("block0_auto_code"), "{name}");
        assert_eq!(at(150_000, &[]).as_deref(), Ok("block1_auto_code"), "{name}");
        assert_eq!(at(300_000, &[]).as_deref(), Ok("l2_auto_code"), "{name}");
    }
    assert_eq!(libsel_link_place("seg_dmda", 150_000, false, false, &[]).as_deref(), Ok("block1_data"));
    assert_eq!(libsel_link_place("seg_dmda", 300_000, false, false, &[]).as_deref(), Ok("l2_dmda_spill"));
    assert_eq!(libsel_link_place("seg_dmda_bss", 300_000, true, false, &[]).as_deref(), Ok("l2_bss"));
}

/// A jump three parcels back to start has the same displacement when
/// seg_swco spills to L2 as when it fits in L1.
#[test]
fn short_word_branch_in_spilled_code() {
    let work = make_workdir("sw_branch");
    let ldf = Path::new(env!("CARGO_MANIFEST_DIR")).join("../libsel/link.ldf");
    for (bytes, output) in [(12, "block2_sw_code"), (300_000, "l2_auto_code")] {
        let mut obj = selelf::elf_write::ElfWriter::new();
        let mut code = vec![0u8; bytes];
        code[6..9].copy_from_slice(&[0x07, 0x3e, 0x00]);
        let section = obj.add_text_section_sw("seg_swco", &code);
        obj.add_function("start", section, 0, 6);
        obj.add_relocation(section, 3, "start", selelf::elf::R_SHARC_PM_PCREL24 as u8, 0);
        write_file(&work, "branch.doj", &obj.finish());

        let args = ["-T", ldf.to_str().unwrap(), "-o", "out.dxe", "branch.doj"];
        let (rc, _, err) = run_seld(&args, &work);
        assert_eq!(rc, 0, "{output}: {err}");
        let dxe = std::fs::read(work.join("out.dxe")).unwrap();
        let hdr = parse_elf_header(&dxe).unwrap();
        let sections = parse_section_headers(&dxe, &hdr);
        let names = get_section_names(&dxe, &hdr, &sections);
        let i = names.iter().position(|n| n == output).unwrap();
        let pc = sections[i].sh_offset as usize + 6;
        assert_eq!(&dxe[pc..pc + 6], &[0x07, 0x3e, 0, 0xff, 0xff, 0xfd]);
    }
}

// ---------------------------------------------------------------------------
// What a symbol names (xtest/link_fuzz.py's findings)
// ---------------------------------------------------------------------------

/// A description with byte, 16-bit and 48-bit memories, in L1 and L2,
/// and one output section `out` of qualifier `qual` in memory `mem`
/// taking input section `sec`.
fn width_ldf(qual: &str, mem: &str, sec: &str) -> String {
    format!(
        "ARCHITECTURE(ADSP-21569)\n$OBJECTS = $COMMAND_LINE_OBJECTS;\n\
         MEMORY {{\n\
         mem_b {{ TYPE(BW RAM) START(0x00300000) END(0x0030ffff) WIDTH(8) }}\n\
         mem_odd {{ TYPE(BW RAM) START(0x00310001) END(0x0031ffff) WIDTH(8) }}\n\
         mem_d {{ TYPE(BW RAM) START(0x002c0000) END(0x002cffff) WIDTH(8) }}\n\
         mem_s {{ TYPE(BW RAM) START(0x001c0000) END(0x001c7fff) WIDTH(16) }}\n\
         mem_l2s {{ TYPE(BW RAM) START(0x10040000) END(0x10047fff) WIDTH(16) }}\n\
         mem_w {{ TYPE(PM RAM) START(0x000c2000) END(0x000c2fff) WIDTH(48) }}\n\
         }}\n\
         PROCESSOR p0 {{ OUTPUT($COMMAND_LINE_OUTPUT_FILE) ENTRY(start) SECTIONS {{\n\
         k_here = 0x1234;\n\
         out {qual} {{ INPUT_SECTIONS( $OBJECTS({sec}) ) }} > {mem}\n\
         data BW {{ INPUT_SECTIONS( $OBJECTS(data) ) }} > mem_d\n\
         }} }}\n"
    )
}

/// One object: VISA code `code` (12 bytes, `start` at parcel 2) and data
/// `data` (8 bytes, `d` at byte 4).
fn code_and_data_doj(work: &Path, name: &str) -> PathBuf {
    let mut obj = selelf::elf_write::ElfWriter::new();
    let code = obj.add_text_section_sw("code", &[0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1]);
    obj.add_function("start", code, 2, 4);
    let data = obj.add_data_section("data", &[0; 8]);
    obj.add_object("d", data, 4, 4);
    write_file(work, name, &obj.finish())
}

fn symbol_shndx(data: &[u8], name: &str) -> Option<u16> {
    let hdr = parse_elf_header(data)?;
    let sections = parse_section_headers(data, &hdr);
    let symtab = sections.iter().find(|s| s.sh_type == 2)?;
    let strtab = &sections[symtab.sh_link as usize];
    (0..symtab.sh_size as usize / 16).find_map(|i| {
        let off = symtab.sh_offset as usize + i * 16;
        (read_cstr(data, strtab.sh_offset as usize + read_u32(data, off) as usize) == name)
            .then(|| read_u16(data, off + 14))
    })
}

/// The map and the image give every symbol its address, the one a
/// relocation against it gets: a VISA label its short-word address, a
/// data label its byte address, a script constant its value, marked
/// absolute (SHN_ABS) in the image.  The map used to print a symbol's
/// offset into its section, the image a constant as undefined.
#[test]
fn map_and_image_give_symbols_their_addresses() {
    let work = make_workdir("sym_addr");
    code_and_data_doj(&work, "a.doj");
    write_text(&work, "a.ldf", &width_ldf("SW", "mem_b", "code"));
    let (rc, _, err) = run_seld(&["-T", "a.ldf", "-Map", "a.map", "-o", "a.dxe", "a.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    let dxe = std::fs::read(work.join("a.dxe")).unwrap();
    let map = std::fs::read_to_string(work.join("a.map")).unwrap();
    for (name, want) in [("start", 0x0018_0002u32), ("d", 0x002c_0004), ("k_here", 0x1234)] {
        assert_eq!(symbol_value(&dxe, name), Some(want), "{name} in the image");
        let line = map.lines().find(|l| l.split_whitespace().next() == Some(name)).unwrap();
        assert!(line.ends_with(&format!("0x{want:08x}")), "{name} in the map: {line}");
    }
    assert_eq!(symbol_shndx(&dxe, "k_here"), Some(0xfff1));
    assert_eq!(read_u32(&dxe, 24), 0x0018_0002, "e_entry");
}

/// VISA code in 16-bit memory runs at the short-word address of the
/// bytes its units name: in L1 the unit address itself, in L2 the
/// executable alias at 0x00B80000, not the data view at 0x10000000.  It
/// used to take half the unit address, as for byte memory.
#[test]
fn visa_code_in_16_bit_memory_runs_at_its_short_word_address() {
    for (mem, want) in [("mem_s", 0x001c_0002u32), ("mem_l2s", 0x00bc_0002)] {
        let work = make_workdir("sw16");
        code_and_data_doj(&work, "a.doj");
        write_text(&work, "a.ldf", &width_ldf("SW", mem, "code"));
        let (rc, _, err) = run_seld(&["-T", "a.ldf", "-o", "a.dxe", "a.doj"], &work);
        assert_eq!(rc, 0, "{mem}: {err}");
        let dxe = std::fs::read(work.join("a.dxe")).unwrap();
        assert_eq!(symbol_value(&dxe, "start"), Some(want), "{mem}");
    }
}

/// A VISA instruction starts on a 16-bit parcel, however little its
/// section asks to be aligned: in a memory that starts on an odd byte the
/// code starts on the next even one.
#[test]
fn visa_code_starts_on_a_parcel() {
    let work = make_workdir("sw_parcel");
    code_and_data_doj(&work, "a.doj");
    write_text(&work, "a.ldf", &width_ldf("SW", "mem_odd", "code"));
    let (rc, _, err) = run_seld(&["-T", "a.ldf", "-o", "a.dxe", "a.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    let dxe = std::fs::read(work.join("a.dxe")).unwrap();
    assert_eq!(symbol_value(&dxe, "start"), Some(0x0031_0002 / 2 + 2));
}

/// An input goes only where its symbols' addresses mean what they say:
/// data not into a code output section, code not into a data one, VISA
/// code not into 48-bit memory, 48-bit code only into 48-bit memory.
/// Each of these used to link, with symbols in the wrong address space.
#[test]
fn code_and_data_go_only_where_their_addresses_mean_it() {
    for (qual, mem, sec) in [
        ("SW", "mem_b", "data"),
        ("PM", "mem_w", "data"),
        ("BW", "mem_b", "code"),
        ("SW", "mem_w", "code"),
        ("PM", "mem_b", "code"),
        ("PM", "mem_s", "code"),
    ] {
        let work = make_workdir("kinds");
        code_and_data_doj(&work, "a.doj");
        let ldf = width_ldf(qual, mem, sec).replace("data BW {", "other BW {").replace("$OBJECTS(data)", "$OBJECTS(code data)");
        write_text(&work, "a.ldf", &ldf);
        let (rc, _, err) = run_seld(&["-T", "a.ldf", "-o", "a.dxe", "a.doj"], &work);
        assert_eq!(rc, 255, "{qual} {sec} into {mem} links: {err}");
        assert!(err.contains("cannot go into"), "{qual} {sec} into {mem}: {err}");
        assert!(!work.join("a.dxe").exists());
    }
}

/// A strong definition wins over a weak one for every reference, also one
/// from the object that holds the weak definition, and for the entry
/// point.  Those two used to take the object's own weak definition.
#[test]
fn a_strong_definition_wins_in_the_weak_ones_object_too() {
    let work = make_workdir("weak_own");
    let mut a = selelf::elf_write::ElfWriter::new();
    let code = a.add_text_section_sw("code", &[0, 1, 0, 1, 0, 1, 0, 1]);
    a.add_weak_function("f", code, 0, 2);
    a.add_weak_function("start", code, 2, 2);
    let data = a.add_data_section("data", &[0; 8]);
    a.add_object("d", data, 0, 8);
    a.add_relocation(data, 4, "f", selelf::elf::R_SHARC_ADDR32 as u8, 0);
    write_file(&work, "a.doj", &a.finish());
    let mut b = selelf::elf_write::ElfWriter::new();
    let code = b.add_text_section_sw("code", &[0, 1, 0, 1, 0, 1, 0, 1]);
    b.add_function("f", code, 1, 2);
    b.add_function("start", code, 3, 2);
    write_file(&work, "b.doj", &b.finish());
    write_text(&work, "a.ldf", &width_ldf("SW", "mem_b", "code"));
    let (rc, _, err) = run_seld(&["-T", "a.ldf", "-o", "a.dxe", "a.doj", "b.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    let dxe = std::fs::read(work.join("a.dxe")).unwrap();
    // b's code follows a's 8 bytes: f at parcel 4 + 1, start at 4 + 3.
    let f = 0x0030_0000 / 2 + 5;
    assert_eq!(symbol_value(&dxe, "f"), Some(f));
    let hdr = parse_elf_header(&dxe).unwrap();
    let sections = parse_section_headers(&dxe, &hdr);
    let names = get_section_names(&dxe, &hdr, &sections);
    let i = names.iter().position(|n| n == "data").unwrap();
    assert_eq!(read_u32(&dxe, sections[i].sh_offset as usize + 4), f, "the word a's code points at");
    assert_eq!(read_u32(&dxe, 24), 0x0030_0000 / 2 + 7, "e_entry");
}

/// A script constant that names no output section, or calls a function
/// seld does not have, is an error: `SECTION_START(nosuch)` used to be 0,
/// as for an empty section, and `ALIGN(k)` the value of `k`.
#[test]
fn script_names_only_what_exists() {
    for bad in ["SECTION_START(nosuch)", "SECTION_LENGTH(nosuch)", "ALIGN(k_here)", "SIZEOF(k_here)"] {
        let work = make_workdir("script_names");
        code_and_data_doj(&work, "a.doj");
        let ldf = width_ldf("SW", "mem_b", "code").replace("k_here = 0x1234;", &format!("k_here = 0x1234;\nk_bad = {bad};"));
        write_text(&work, "a.ldf", &ldf);
        let (rc, _, err) = run_seld(&["-T", "a.ldf", "-o", "a.dxe", "a.doj"], &work);
        assert_eq!(rc, 255, "{bad} links: {err}");
        assert!(!work.join("a.dxe").exists());
    }
    // An output section that exists and is empty still starts at 0.
    let work = make_workdir("script_names");
    code_and_data_doj(&work, "a.doj");
    let ldf = width_ldf("SW", "mem_b", "code")
        .replace("k_here = 0x1234;", "k_here = SECTION_LENGTH(none);")
        .replace("data BW {", "none BW { INPUT_SECTIONS( $OBJECTS(nothing) ) } > mem_d\n data BW {");
    write_text(&work, "a.ldf", &ldf);
    let (rc, _, err) = run_seld(&["-T", "a.ldf", "-o", "a.dxe", "a.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    assert_eq!(symbol_value(&std::fs::read(work.join("a.dxe")).unwrap(), "k_here"), Some(0));
}

/// A local absolute symbol (a constant `.SET` of selas) is its value
/// wherever a relocation names it: seld looked it up as a section of the
/// object.
#[test]
fn local_absolute_symbol_is_its_value() {
    let work = make_workdir("local_abs");
    let mut w = selelf::elf_write::ElfWriter::new();
    let mut code = vec![0u8; 12];
    code[..6].copy_from_slice(&[0x0f, 0, 0, 0, 0, 0]); // R0 = 0
    let text = w.add_text_section("seg_pmco", &code);
    w.add_function("_main", text, 0, 2);
    w.add_absolute("k", 0x1234_5678, selelf::elf::STB_LOCAL);
    w.add_relocation(text, 0, "k", selelf::elf::R_SHARC_PM32 as u8, 1);
    write_file(&work, "main.doj", &w.finish());
    write_text(&work, "test.ldf", LDF_SINGLE_CODE);
    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert_eq!(rc, 0, "rc={rc}\nstderr: {err}");
    let dxe = std::fs::read(work.join("out.dxe")).unwrap();
    let hdr = parse_elf_header(&dxe).unwrap();
    let sections = parse_section_headers(&dxe, &hdr);
    let names = get_section_names(&dxe, &hdr, &sections);
    let i = names.iter().position(|n| n == "dxe_code").expect("dxe_code");
    let off = sections[i].sh_offset as usize;
    assert_eq!(dxe[off..off + 6], [0x0f, 0, 0x12, 0x34, 0x56, 0x79]);
}

/// 48-bit code takes exactly its words: a 9-instruction function fills a
/// 9-word memory, and 48-bit data in the memory right after it starts on
/// the next word.  A 48-bit instruction is one address (the Programming
/// Reference's linear program flow), and such a function, with data
/// loaded right after it, boots and returns its value on the board.
/// xtest/link_fuzz.py's model rounded 48-bit code to whole 32-bit words,
/// a tenth word here, and disagreed with seld on every run.
#[test]
fn nine_instructions_fill_nine_words() {
    use selelf::attributes::MemKind;
    let work = make_workdir("isa9");
    let mut w = selelf::elf_write::ElfWriter::new();
    let code = w.add_text_section("f9", &[0x0Fu8; 54]);
    w.add_function("start", code, 0, 9);
    let data = w.add_word_data_section("d3", &[0x11u8; 18], MemKind::PmWord, 1);
    w.add_object("after", data, 0, 3);
    write_file(&work, "a.doj", &w.finish());
    let ldf = "ARCHITECTURE(ADSP-21569)\n$OBJECTS = $COMMAND_LINE_OBJECTS;\n\
               MEMORY {\n\
               mem_f { TYPE(PM RAM) START(0x000c2000) END(0x000c2008) WIDTH(48) }\n\
               mem_d { TYPE(PM RAM) START(0x000c2009) END(0x000c200b) WIDTH(48) }\n\
               }\n\
               PROCESSOR p0 { OUTPUT($COMMAND_LINE_OUTPUT_FILE) ENTRY(start) SECTIONS {\n\
               f PM { INPUT_SECTIONS( $OBJECTS(f9) ) } > mem_f\n\
               d DM { INPUT_SECTIONS( $OBJECTS(d3) ) } > mem_d\n\
               } }\n";
    write_text(&work, "a.ldf", ldf);
    let (rc, _, err) = run_seld(&["-T", "a.ldf", "-o", "a.dxe", "a.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    let dxe = std::fs::read(work.join("a.dxe")).unwrap();
    assert_eq!(symbol_value(&dxe, "start"), Some(0x000c_2000));
    assert_eq!(symbol_value(&dxe, "after"), Some(0x000c_2009));
    let short = ldf.replace("END(0x000c2008)", "END(0x000c2007)");
    write_text(&work, "b.ldf", &short);
    let (rc, _, err) = run_seld(&["-T", "b.ldf", "-o", "b.dxe", "a.doj"], &work);
    assert_ne!(rc, 0, "9 instructions in 8 words linked: {err}");
}

/// 48-bit code sections follow each other with no gap: their alignment
/// counts instructions, and any 48-bit word may start one (a non-VISA
/// address increments for every 48-bit word, Programming Reference,
/// Instruction Cache Operation).  An alignment asked for is kept, in
/// instructions.  Every ISA section used to be aligned to four words, up
/// to three of them lost before each.
#[test]
fn isa_sections_pack_back_to_back() {
    let work = make_workdir("isa_pack");
    let mut w = selelf::elf_write::ElfWriter::new();
    for (k, n) in [9usize, 7, 5].into_iter().enumerate() {
        let s = w.add_text_section(&format!("f{k}"), &vec![0x0Fu8; 6 * n]);
        w.add_function(&format!("g{k}"), s, 0, n as u32);
    }
    let s = w.add_text_section("f3", &[0x0Fu8; 6]);
    w.align_at_least(s, 4);
    w.add_function("g3", s, 0, 1);
    write_file(&work, "a.doj", &w.finish());
    let ldf = "ARCHITECTURE(ADSP-21569)\n$OBJECTS = $COMMAND_LINE_OBJECTS;\n\
               MEMORY {\n\
               mem_f { TYPE(PM RAM) START(0x000c2000) END(0x000c2fff) WIDTH(48) }\n\
               }\n\
               PROCESSOR p0 { OUTPUT($COMMAND_LINE_OUTPUT_FILE) ENTRY(g0) SECTIONS {\n\
               f PM { INPUT_SECTIONS( $OBJECTS(f0 f1 f2 f3) ) } > mem_f\n\
               } }\n";
    write_text(&work, "a.ldf", ldf);
    let (rc, _, err) = run_seld(&["-T", "a.ldf", "-o", "a.dxe", "a.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    let dxe = std::fs::read(work.join("a.dxe")).unwrap();
    for (name, want) in [("g0", 0x000c_2000u32), ("g1", 0x000c_2009), ("g2", 0x000c_2010), ("g3", 0x000c_2018)] {
        assert_eq!(symbol_value(&dxe, name), Some(want), "{name}");
    }
}

/// A VISA section's alignment counts parcels, as its symbols do: eight
/// parcels are eight units of 16-bit memory and sixteen bytes of byte
/// memory.  selas wrote it in bytes, which 16-bit memory took for units,
/// twice the boundary asked for.
#[test]
fn visa_alignment_counts_parcels() {
    let work = make_workdir("sw_align16");
    let mut w = selelf::elf_write::ElfWriter::new();
    let a = w.add_text_section_sw("a", &[0, 1, 0, 1, 0, 1]);
    w.add_function("start", a, 0, 3);
    let b = w.add_text_section_sw("b", &[0, 1]);
    w.align_at_least(b, 8);
    w.add_function("later", b, 0, 1);
    write_file(&work, "a.doj", &w.finish());
    for (mem, want) in [("mem_s", 0x001c_0008u32), ("mem_b", 0x0018_0008)] {
        write_text(&work, "a.ldf", &width_ldf("SW", mem, "a b"));
        let (rc, _, err) = run_seld(&["-T", "a.ldf", "-o", "a.dxe", "a.doj"], &work);
        assert_eq!(rc, 0, "{mem}: {err}");
        let dxe = std::fs::read(work.join("a.dxe")).unwrap();
        assert_eq!(symbol_value(&dxe, "later"), Some(want), "{mem}");
    }
}

#[test]
fn every_value_option_needs_its_value() {
    let work = make_workdir("missing_values");
    for (opt, what) in [
        ("-proc", "argument after -proc"),
        ("-T", "filename after -T"),
        ("-o", "filename after -o"),
        ("-L", "path after -L"),
        ("-i", "directory after -i/-I"),
        ("-I", "directory after -i/-I"),
        ("-entry", "symbol after -entry"),
        ("-Map", "filename after -Map"),
        ("-MD", "macro after -MD"),
        ("-MUD", "macro after -MUD"),
    ] {
        let (rc, _, err) = run_seld(&["main.doj", opt], &work);
        assert_eq!(rc, 255, "{opt}");
        assert!(err.ends_with(&format!("seld: error: missing {what}\n")), "{opt}: {err}");
    }
}

/// A file seld cannot read, or write, is named in the error.
#[test]
fn unreadable_files_are_named() {
    let work = make_workdir("unreadable");
    write_main_doj(&work, &[0u8; 24]);
    write_text(&work, "test.ldf", LDF_SINGLE_CODE);
    for (args, expected) in [
        (vec!["-T", "gone.ldf", "-o", "o.dxe", "main.doj"], "seld: error: I/O error: gone.ldf: "),
        (vec!["-T", "test.ldf", "-o", "o.dxe", "gone.doj"], "seld: error: I/O error: gone.doj: "),
        (vec!["@gone.rsp"], "seld: error: cannot read response file gone.rsp: "),
        (vec!["-T", "test.ldf", "-o", "no/dir/o.dxe", "main.doj"], "seld: error: I/O error: no/dir/o.dxe: "),
        (vec!["-T", "test.ldf", "-o", "o.dxe", "-Map", "no/dir/o.map", "main.doj"], "seld: error: I/O error: no/dir/o.map: "),
    ] {
        let (rc, _, err) = run_seld(&args, &work);
        assert!(rc == 255 && err.lines().any(|l| l.starts_with(expected)), "{args:?}: {err}");
    }
    // -save-temps that cannot write its file fails the link; it passed
    // over the failure.
    std::fs::create_dir(work.join("ro")).unwrap();
    write_text(&work, "ro/test.ldf", LDF_SINGLE_CODE);
    std::fs::create_dir(work.join("ro/test.ldf.pre")).unwrap();
    let (rc, _, err) = run_seld(&["-save-temps", "-T", "ro/test.ldf", "-o", "o.dxe", "main.doj"], &work);
    assert!(rc == 255 && err.contains("ro/test.ldf.pre: "), "{err}");
}

/// Arguments from a response file, whitespace apart over lines, in
/// the place of the @file; the rest of the command line goes on after.
#[test]
fn response_files_hold_arguments() {
    let work = make_workdir("response");
    write_main_doj(&work, &[0u8; 24]);
    write_text(&work, "test.ldf", LDF_SINGLE_CODE);
    write_text(&work, "args.rsp", "-T test.ldf\n  -o\tout.dxe\n");
    let (rc, _, err) = run_seld(&["@args.rsp", "main.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    assert!(work.join("out.dxe").is_file());
}

/// -L finds the description file's startup objects; -i and -I its
/// #include files.
#[test]
fn search_directories() {
    let work = make_workdir("search_dirs");
    for d in ["lib", "inc1", "inc2"] {
        std::fs::create_dir(work.join(d)).unwrap();
    }
    write_main_doj(&work, &[0u8; 24]);
    std::fs::rename(work.join("main.doj"), work.join("lib/crt.doj")).unwrap();
    let doj = make_doj(
        &[DojSection { name: "seg_pmco", data: &[0u8; 12], sh_type: 1, sh_flags: 0x6 }],
        &[DojSymbol { name: "_user", section_index_1based: 1, value: 0, bind: 1, stype: 2 }],
    );
    write_file(&work, "user.doj", &doj);
    write_text(&work, "inc1/start.h", "#define CODE_START 0x00090100\n");
    write_text(&work, "inc2/end.h", "#define CODE_END 0x0009FFFF\n");
    let ldf = LDF_SINGLE_CODE
        .replace("START(0x00090000) END(0x0009FFFF)", "START(CODE_START) END(CODE_END)")
        .replace("$COMMAND_LINE_OBJECTS(seg_pmco)", "$OBJECTS(seg_pmco)");
    let ldf = format!("#include \"start.h\"\n#include \"end.h\"\n$OBJECTS = crt.doj, $COMMAND_LINE_OBJECTS;\n{ldf}");
    write_text(&work, "test.ldf", &ldf);
    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-L", "lib", "-i", "inc1", "-I", "inc2", "-o", "o.dxe", "user.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    let dxe = std::fs::read(work.join("o.dxe")).unwrap();
    // The startup object's code and the command line's, from the
    // included start.
    let (crt, user) = (symbol_value(&dxe, "_main").unwrap(), symbol_value(&dxe, "_user").unwrap());
    assert!(crt.min(user) == 0x0009_0100 && crt != user, "{crt:x} {user:x}");
    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-i", "inc1", "-I", "inc2", "-o", "o.dxe", "user.doj"], &work);
    assert!(rc == 255 && err.contains("startup object `crt.doj` is in none of the -L directories"), "{err}");
    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-L", "lib", "-i", "inc1", "-o", "o.dxe", "user.doj"], &work);
    assert!(rc == 255 && err.contains("end.h"), "{err}");
}

/// -entry names the entry in the description file's place.
#[test]
fn entry_overrides_the_description_file() {
    let work = make_workdir("entry");
    let doj = make_doj(
        &[DojSection { name: "seg_pmco", data: &[0u8; 24], sh_type: 1, sh_flags: 0x6 }],
        &[
            DojSymbol { name: "_main", section_index_1based: 1, value: 0, bind: 1, stype: 2 },
            DojSymbol { name: "_alt", section_index_1based: 1, value: 3, bind: 1, stype: 2 },
        ],
    );
    write_file(&work, "main.doj", &doj);
    write_text(&work, "test.ldf", LDF_SINGLE_CODE);
    let entry = |extra: &[&str]| {
        let mut args = vec!["-T", "test.ldf", "-o", "out.dxe", "main.doj"];
        args.extend_from_slice(extra);
        let (rc, _, err) = run_seld(&args, &work);
        assert_eq!(rc, 0, "{err}");
        read_u32(&std::fs::read(work.join("out.dxe")).unwrap(), 24)
    };
    assert_eq!(entry(&[]), 0x0009_0000);
    assert_eq!(entry(&["-entry", "_alt"]), 0x0009_0003);
    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "-entry", "_gone", "main.doj"], &work);
    assert!(rc == 255 && err.contains("_gone"), "{err}");
}

/// -t names each object as it is loaded, -tx with the command line's
/// as absolute paths.
#[test]
fn trace_names_each_object() {
    let work = make_workdir("trace");
    write_main_doj(&work, &[0u8; 24]);
    write_text(&work, "test.ldf", LDF_SINGLE_CODE);
    let (rc, _, err) = run_seld(&["-t", "-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    assert!(err.lines().any(|l| l == "  main.doj"), "{err}");
    let (rc, _, err) = run_seld(&["-tx", "-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    let abs = std::fs::canonicalize(work.join("main.doj")).unwrap();
    assert!(err.lines().any(|l| l == format!("  {}", abs.display())), "{err}");
    let (_, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert!(!err.contains("main.doj"), "{err}");
}

/// -save-temps keeps the preprocessed description file, -verbose says so.
#[test]
fn save_temps_keeps_the_preprocessed_description() {
    let work = make_workdir("save_temps");
    write_main_doj(&work, &[0u8; 24]);
    let ldf = format!("#define CODE_START 0x00090000\n{}", LDF_SINGLE_CODE.replace("START(0x00090000)", "START(CODE_START)"));
    write_text(&work, "test.ldf", &ldf);
    let (rc, _, err) = run_seld(&["-save-temps", "-verbose", "-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work);
    assert_eq!(rc, 0, "{err}");
    assert!(err.contains("wrote expanded LDF to test.ldf.pre"), "{err}");
    let pre = std::fs::read_to_string(work.join("test.ldf.pre")).unwrap();
    assert!(pre.contains("START(0x00090000)") && !pre.contains("CODE_START"), "{pre}");
    std::fs::remove_file(work.join("test.ldf.pre")).unwrap();
    assert_eq!(run_seld(&["-T", "test.ldf", "-o", "out.dxe", "main.doj"], &work).0, 0);
    assert!(!work.join("test.ldf.pre").exists());
}

#[test]
fn defines_take_a_value_or_one() {
    let work = make_workdir("defines");
    write_main_doj(&work, &[0u8; 24]);
    let ldf = format!(
        "#if BASE == 1\n#define CODE_START 0x00090000\n#else\n#define CODE_START BASE\n#endif\n{}",
        LDF_SINGLE_CODE.replace("START(0x00090000)", "START(CODE_START)")
    );
    write_text(&work, "test.ldf", &ldf);
    let main_at = |extra: &[&str]| {
        let mut args = vec!["-T", "test.ldf", "-o", "out.dxe", "main.doj"];
        args.extend_from_slice(extra);
        let (rc, _, err) = run_seld(&args, &work);
        assert_eq!(rc, 0, "{err}");
        symbol_value(&std::fs::read(work.join("out.dxe")).unwrap(), "_main")
    };
    assert_eq!(main_at(&["-MD", "BASE"]), Some(0x0009_0000));
    assert_eq!(main_at(&["-MD", "BASE=0x00091000"]), Some(0x0009_1000));
}

#[test]
fn help_and_version_in_every_spelling() {
    let work = make_workdir("help_spellings");
    for sw in ["-h", "-help", "--help"] {
        let (rc, _, err) = run_seld(&[sw], &work);
        assert!(rc == 0 && err.contains("@<file>") && err.contains("-save-temps"), "{sw}: {err}");
    }
    for sw in ["-version", "--version"] {
        let (rc, _, err) = run_seld(&[sw], &work);
        assert!(rc == 0 && err.starts_with("seld ") && !err.contains("usage:"), "{sw}: {err}");
    }
}

#[test]
fn no_output_is_an_error() {
    let work = make_workdir("no_output");
    write_main_doj(&work, &[0u8; 24]);
    write_text(&work, "test.ldf", LDF_SINGLE_CODE);
    let (rc, _, err) = run_seld(&["-T", "test.ldf", "main.doj"], &work);
    assert_eq!(rc, 255, "{err}");
    let (rc, _, err) = run_seld(&["-T", "test.ldf", "-o", "out.dxe"], &work);
    assert_eq!(rc, 255, "{err}");
}
