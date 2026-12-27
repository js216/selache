// SPDX-License-Identifier: GPL-3.0
// code_alias.rs --- A branch, call or entry never binds to a variable through an alias
// Copyright (c) 2026 Jakob Kastelic

//! `foo`, `foo.` and `_foo` are spellings of one name to seld, so a
//! reference in one finds a definition in another.  A C variable
//! `foo.` is still no place to jump to: a branch, call, loop end or
//! the entry that finds only a variable under another spelling is not
//! satisfied by it, so the archives are searched for code of that name
//! and the link fails without one (#20: a variable `start.` stood for
//! ENTRY(start) and the startup code was never linked).  A data
//! reference still binds to the variable.

use std::path::PathBuf;
use std::sync::atomic::{AtomicU64, Ordering};

use selelf::elf::{R_SHARC_EXPR_ADD, R_SHARC_EXPR_CONST, R_SHARC_EXPR_PUSH, R_SHARC_PM24, R_SHARC_PM32};
use selelf::elf_write::ElfWriter;
use selelf::testutil::make_archive_bytes;

static COUNTER: AtomicU64 = AtomicU64::new(0);

fn workdir() -> PathBuf {
    let n = COUNTER.fetch_add(1, Ordering::SeqCst);
    let d = std::env::temp_dir().join(format!("seld_code_alias_{}_{n}", std::process::id()));
    std::fs::create_dir_all(&d).unwrap();
    d
}

fn ldf(entry: &str) -> String {
    format!(
        "ARCHITECTURE(ADSP-21569)
MEMORY {{
    mem_code {{ TYPE(PM RAM) START(0x00090000) END(0x00090FFF) WIDTH(48) }}
    mem_bw {{ TYPE(BW RAM) START(0x002C0000) END(0x002C7FFF) WIDTH(8) }}
}}
PROCESSOR p0 {{
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY({entry})
    SECTIONS {{
        dxe_code PM {{ INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_pmco)) }} > mem_code
        dxe_data BW {{ INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_dmda)) }} > mem_bw
    }}
}}
"
    )
}

/// `_main`, whose code names `foo` in a field of type `rtype` (or, with
/// `expr`, in the expression `foo + 2` stored in a 24-bit branch field).
fn main_obj(rtype: u32, expr: bool) -> Vec<u8> {
    let mut o = ElfWriter::new();
    let code = o.add_text_section("seg_pmco", &[0u8; 12]);
    o.add_function("_main", code, 0, 2);
    o.add_undefined("foo");
    if expr {
        o.add_local(".__operator", code, 0);
        o.add_local(".__constant", code, 0);
        o.add_relocation(code, 0, "foo", R_SHARC_EXPR_PUSH as u8, 0);
        o.add_relocation(code, 0, ".__constant", R_SHARC_EXPR_CONST as u8, 2);
        o.add_relocation(code, 0, ".__operator", R_SHARC_EXPR_ADD as u8, 0);
        o.add_relocation(code, 0, ".__operator", rtype as u8, 0);
    } else {
        o.add_relocation(code, 0, "foo", rtype as u8, 0);
    }
    o.finish()
}

/// The variable `name` (with `clash` beside it, which `main_obj` has
/// not, so pulling it is harmless unless `clash_with_main`).
fn var_obj(name: &str, clash_with_main: bool) -> Vec<u8> {
    let mut o = ElfWriter::new();
    let data = o.add_data_section("seg_dmda", &[0u8; 8]);
    o.add_object(name, data, 0, 4);
    if clash_with_main {
        let code = o.add_text_section("seg_pmco", &[0u8; 6]);
        o.add_function("_main", code, 0, 1);
    }
    o.finish()
}

/// The function `name`, one instruction at the start of its code.
fn func_obj(name: &str) -> Vec<u8> {
    let mut o = ElfWriter::new();
    let code = o.add_text_section("seg_pmco", &[0u8; 6]);
    o.add_function(name, code, 0, 1);
    o.finish()
}

/// Link `files` (name, bytes) with ENTRY(`entry`), in that order.
fn link(entry: &str, files: &[(&str, Vec<u8>)]) -> Result<Vec<u8>, String> {
    let d = workdir();
    std::fs::write(d.join("t.ldf"), ldf(entry)).unwrap();
    let mut inputs = Vec::new();
    for (name, bytes) in files {
        std::fs::write(d.join(name), bytes).unwrap();
        inputs.push(d.join(name).to_string_lossy().into_owned());
    }
    let r = seld::link(&seld::cli::Options {
        ldf_file: Some(d.join("t.ldf").to_string_lossy().into_owned()),
        input_files: inputs,
        processor: Some("ADSP-21569".into()),
        ..Default::default()
    });
    let _ = std::fs::remove_dir_all(&d);
    r.map(|o| o.image).map_err(|e| e.to_string())
}

fn u32le(b: &[u8], at: usize) -> u32 {
    u32::from_le_bytes(b[at..at + 4].try_into().unwrap())
}

/// The value of global symbol `name` in the executable.
fn symbol(dxe: &[u8], name: &str) -> Option<u32> {
    let shoff = u32le(dxe, 32) as usize;
    let shnum = u16::from_le_bytes([dxe[48], dxe[49]]) as usize;
    let sh = |i: usize, f: usize| u32le(dxe, shoff + i * 40 + f);
    let st = (0..shnum).find(|&i| sh(i, 4) == 2)?;
    let strs = sh(sh(st, 24) as usize, 16) as usize;
    (0..sh(st, 20) as usize / 16)
        .map(|k| sh(st, 16) as usize + k * 16)
        .find(|&e| {
            let n = strs + u32le(dxe, e) as usize;
            dxe[n..].split(|&b| b == 0).next() == Some(name.as_bytes())
        })
        .map(|e| u32le(dxe, e + 4))
}

/// Code memory, where the functions go; the variables are in byte memory.
fn in_code(addr: u32) -> bool {
    (0x0009_0000..0x0009_1000).contains(&addr)
}

#[test]
fn a_call_skips_a_variable_of_another_spelling() {
    let err = link("_main", &[("main.doj", main_obj(R_SHARC_PM24, false)), ("var.doj", var_obj("foo.", false))])
        .unwrap_err();
    assert!(err.contains("foo"), "{err}");
    let lib = make_archive_bytes(&[("foo.doj", &func_obj("foo"))]);
    let dxe = link(
        "_main",
        &[("main.doj", main_obj(R_SHARC_PM24, false)), ("var.doj", var_obj("foo.", false)), ("lib.a", lib)],
    )
    .unwrap();
    assert!(symbol(&dxe, "foo").is_some_and(in_code), "{:x?}", symbol(&dxe, "foo"));
}

#[test]
fn a_branch_expression_skips_a_variable_of_another_spelling() {
    let err = link("_main", &[("main.doj", main_obj(R_SHARC_PM24, true)), ("var.doj", var_obj("foo.", false))])
        .unwrap_err();
    assert!(err.contains("foo"), "{err}");
}

#[test]
fn a_data_reference_binds_to_a_variable_of_another_spelling() {
    let dxe = link("_main", &[("main.doj", main_obj(R_SHARC_PM32, false)), ("var.doj", var_obj("foo.", false))])
        .unwrap();
    assert!(symbol(&dxe, "foo").is_some_and(|a| !in_code(a)), "{:x?}", symbol(&dxe, "foo"));
}

/// The entry is in the second archive; the first has only a variable
/// under another spelling, in a member that cannot be linked (it
/// defines `_main` again), so pulling it fails the link.
#[test]
fn the_entry_pulls_no_member_for_a_variable() {
    let vars = make_archive_bytes(&[("vars.doj", &var_obj("start.", true))]);
    let crt = make_archive_bytes(&[("startup.doj", &func_obj("start"))]);
    let dxe = link(
        "start",
        &[("main.doj", main_obj(R_SHARC_PM32, false)), ("var.doj", var_obj("foo.", false)), ("vars.a", vars), ("crt.a", crt)],
    )
    .unwrap();
    let start = symbol(&dxe, "start").unwrap();
    assert!(in_code(start), "{start:x}");
    assert_eq!(u32le(&dxe, 24), start, "e_entry");
}
