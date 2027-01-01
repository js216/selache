// SPDX-License-Identifier: GPL-3.0
// damaged.rs --- seld refuses damaged objects, each with its message
// Copyright (c) 2026 Jakob Kastelic

//! Objects broken in each way seld must refuse: the ELF structure every
//! reader checks (selelf::testutil::damaged_elfs), the relocation and
//! symbol tables, relocations past their section and relocation
//! expressions that store nothing or leave values unstored.  Each link
//! must fail with the message naming what is wrong.

use std::path::Path;
use std::process::Command;

use selelf::attributes::MemKind;
use selelf::elf::{self, Elf32Shdr, R_SHARC_DATA32, R_SHARC_EXPR_PUSH, R_SHARC_PM24, R_SHARC_PM32, SHT_RELA, SHT_SYMTAB};
use selelf::elf_write::ElfWriter;
use selelf::testutil::{damaged_elfs, TempDir};

const LDF: &str = r#"ARCHITECTURE(ADSP-21569)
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

/// Link `objs` (files in `dir`): exit code and stderr.
fn link(dir: &Path, objs: &[&str]) -> (i32, String) {
    let mut args = vec!["-T", "t.ldf", "-o", "o.dxe"];
    args.extend_from_slice(objs);
    let out = Command::new(env!("CARGO_BIN_EXE_seld")).current_dir(dir).args(&args).output().unwrap();
    (out.status.code().unwrap_or(-1), String::from_utf8_lossy(&out.stderr).into_owned())
}

/// An object defining `_main` in seg_pmco, two 48-bit instructions, with
/// `relocs` (offset, symbol, type) against it.
fn object(relocs: &[(u32, &str, u32)]) -> Vec<u8> {
    let mut w = ElfWriter::new();
    let text = w.add_text_section("seg_pmco", &[0u8; 12]);
    w.add_function("_main", text, 0, 12);
    for &(_, sym, _) in relocs {
        if sym.starts_with(".__") {
            w.add_local(sym, text, 0);
        }
    }
    for &(off, sym, ty) in relocs {
        w.add_relocation(text, off, sym, ty as u8, 0);
    }
    w.finish()
}

/// The index and header of the first section of type `ty`.
fn section_of(d: &[u8], ty: u32) -> (usize, Elf32Shdr) {
    let hdr = elf::parse_header(d).unwrap();
    let secs = elf::section_headers(d, &hdr).unwrap();
    secs.into_iter().enumerate().find(|(_, s)| s.sh_type == ty).unwrap()
}

/// `d` with the 32-bit field at `at` set to `v`.
fn put(d: &[u8], at: usize, v: u32) -> Vec<u8> {
    let mut d = d.to_vec();
    d[at..at + 4].copy_from_slice(&v.to_le_bytes());
    d
}

#[test]
fn damaged_objects_are_refused() {
    let work = TempDir::new("seld_test_damaged");
    std::fs::write(work.join("t.ldf"), LDF).unwrap();
    let good = object(&[(0, "_main", R_SHARC_PM24)]);
    std::fs::write(work.join("good.doj"), &good).unwrap();
    let (rc, err) = link(&work, &["good.doj"]);
    assert_eq!(rc, 0, "{err}");

    let mut cases: Vec<(String, Vec<u8>, String)> = damaged_elfs(&good)
        .into_iter()
        .map(|(what, d, msg)| (what.to_string(), d, format!("x.doj: invalid ELF: {msg}")))
        .collect();
    let shoff = u32::from_le_bytes(good[32..36].try_into().unwrap()) as usize;
    let field = |i: usize, k: usize| shoff + 40 * i + 4 * k;
    let (ri, rela) = section_of(&good, SHT_RELA);
    let (si, _) = section_of(&good, SHT_SYMTAB);
    let nsyms = {
        let (_, s) = section_of(&good, SHT_SYMTAB);
        s.sh_size / 16
    };
    let entry = rela.sh_offset as usize;
    let reloc = |what: &str| format!("relocation error: x.doj: relocation section {ri} {what}");
    for (what, d, msg) in [
        ("rela sh_entsize", put(&good, field(ri, 9), 16), reloc("has entries of 16 bytes, not 12")),
        (
            "rela sh_entsize short",
            put(&good, field(ri, 9), 8),
            format!("x.doj: invalid ELF: relocation section {ri} has entries of 8 bytes, not 12"),
        ),
        ("rela sh_size", put(&good, field(ri, 5), 11), reloc("of 0xb bytes holds no whole number of entries")),
        ("rela sh_info", put(&good, field(ri, 7), 99), reloc("is for section 99, past the last")),
        (
            "rela symbol",
            put(&good, entry + 4, (200 << 8) | R_SHARC_PM24),
            reloc(&format!("entry 0 names symbol 200 of {nsyms}")),
        ),
        (
            "symtab sh_entsize",
            put(&good, field(si, 9), 8),
            format!("x.doj: invalid ELF: symbol table {si} has entries of 8 bytes, not 16"),
        ),
        (
            "rela offset",
            put(&good, entry, 0x100),
            "relocation error: relocation at offset 0x100 of `seg_pmco` in x.doj is past its end".to_string(),
        ),
        (
            "an operator's store with nothing pushed",
            object(&[(0, ".__operator", R_SHARC_PM24)]),
            "relocation error: relocation expression at offset 0x0 in `seg_pmco` of x.doj stores no value"
                .to_string(),
        ),
        (
            "an operand pushed and never stored",
            object(&[(0, "_main", R_SHARC_EXPR_PUSH)]),
            "relocation error: a relocation expression in x.doj leaves 1 values unstored".to_string(),
        ),
    ] {
        cases.push((what.to_string(), d, msg));
    }
    for (what, d, msg) in cases {
        std::fs::write(work.join("x.doj"), d).unwrap();
        let (rc, err) = link(&work, &["x.doj"]);
        assert_eq!((rc, err.lines().next().unwrap_or("").to_string()), (255, format!("seld: error: {msg}")), "{what}");
    }

    // An archive member the symbol index names that does not read.
    let mut w = ElfWriter::new();
    let text = w.add_text_section("seg_pmco", &[0u8; 6]);
    w.add_function("_helper", text, 0, 6);
    let helper = w.finish();
    let mut lib = selelf::testutil::make_archive_bytes(&[("m.doj", &helper)]);
    let at = lib.windows(helper.len()).position(|x| x == helper.as_slice()).unwrap();
    lib[at + 4] = 2; // ELFCLASS64
    std::fs::write(work.join("lib.a"), lib).unwrap();
    let mut w = ElfWriter::new();
    let text = w.add_text_section("seg_pmco", &[0u8; 12]);
    w.add_function("_main", text, 0, 12);
    w.add_undefined("_helper");
    w.add_relocation(text, 0, "_helper", R_SHARC_PM24 as u8, 0);
    std::fs::write(work.join("x.doj"), w.finish()).unwrap();
    let (rc, err) = link(&work, &["x.doj", "lib.a"]);
    assert_eq!((rc, err.lines().next().unwrap_or("")), (255, "seld: error: lib.a(m.doj): invalid ELF: not ELF32"));

    // A strong definition in two objects.
    std::fs::write(work.join("x.doj"), &good).unwrap();
    let (rc, err) = link(&work, &["good.doj", "x.doj"]);
    assert_eq!(
        (rc, err.lines().next().unwrap_or("")),
        (255, "seld: error: duplicate symbol `_main`: defined in `good.doj` and `x.doj`"),
    );
}

/// A relocation past the end of a word-addressed data section: its
/// offset counts words.
#[test]
fn a_relocation_past_a_word_table_is_refused() {
    let work = TempDir::new("seld_test_damaged_words");
    let ldf = LDF.replace(
        "WIDTH(48) }",
        "WIDTH(48) }\n    mem_data { TYPE(DM RAM) START(0x000B0000) END(0x000BFFFF) WIDTH(32) }",
    )
    .replace(
        "        } > mem_code",
        "        } > mem_code\n        dxe_data DM {\n            INPUT_SECTIONS( $COMMAND_LINE_OBJECTS(seg_words) )\n        } > mem_data",
    );
    std::fs::write(work.join("t.ldf"), ldf).unwrap();
    for (off, ok) in [(1, true), (2, false)] {
        let mut w = ElfWriter::new();
        let code = w.add_text_section("seg_pmco", &[0u8; 12]);
        let words = w.add_word_data_section("seg_words", &[0u8; 10], MemKind::DmWord, 1);
        w.add_function("_main", code, 0, 12);
        w.add_object("_w", words, 0, 2);
        w.add_relocation(code, 0, "_w", R_SHARC_PM32 as u8, 0);
        w.add_relocation(words, off, "_main", R_SHARC_DATA32 as u8, 0);
        std::fs::write(work.join("x.doj"), w.finish()).unwrap();
        let (rc, err) = link(&work, &["x.doj"]);
        if ok {
            assert_eq!(rc, 0, "{err}");
        } else {
            assert_eq!(
                (rc, err.lines().next().unwrap_or("")),
                (255, "seld: error: relocation error: relocation at word 0x2 of `seg_words` in x.doj is past its end"),
            );
        }
    }
}

/// A relocation naming a local symbol of a section the link does not
/// place (one with no SHF_ALLOC, as debug information is).
#[test]
fn a_relocation_to_an_unplaced_section_is_refused() {
    let work = TempDir::new("seld_test_damaged_unplaced");
    std::fs::write(work.join("t.ldf"), LDF).unwrap();
    let mut w = ElfWriter::new();
    let code = w.add_text_section("seg_pmco", &[0u8; 12]);
    let info = w.add_section("notes", elf::SHT_PROGBITS, 0, &[0u8; 8]);
    w.add_function("_main", code, 0, 12);
    w.add_local(".note", info, 4);
    w.add_object("_note", info, 0, 4);
    for (sym, msg) in [(".note", "symbol `.note` of x.doj"), ("_note", "symbol `_note`")] {
        let mut w = w.clone();
        w.add_relocation(code, 0, sym, R_SHARC_PM32 as u8, 0);
        std::fs::write(work.join("x.doj"), w.finish()).unwrap();
        let (rc, err) = link(&work, &["x.doj"]);
        assert_eq!(
            (rc, err.lines().next().unwrap_or("")),
            (255, format!("seld: error: relocation error: {msg} is in a section the link does not place").as_str()),
        );
    }
}
