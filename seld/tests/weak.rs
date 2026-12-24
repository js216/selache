// SPDX-License-Identifier: GPL-3.0
// weak.rs --- A weak definition that loses binds its own object's references too
// Copyright (c) 2026 Jakob Kastelic

//! An object defining a symbol weak and referring to it, linked with
//! another defining it strong: every reference, the weak object's own
//! included, goes to the strong definition (ELF symbol resolution).
//! The weak object's references used to go to its own copy, so a store
//! there and a load in another object saw two variables.

use std::path::PathBuf;
use std::sync::atomic::{AtomicU64, Ordering};

use selelf::elf::{R_SHARC_ADDR32, R_SHARC_PM32};
use selelf::elf_write::ElfWriter;

static COUNTER: AtomicU64 = AtomicU64::new(0);

fn workdir() -> PathBuf {
    let n = COUNTER.fetch_add(1, Ordering::SeqCst);
    let d = std::env::temp_dir().join(format!("seld_weak_{}_{n}", std::process::id()));
    std::fs::create_dir_all(&d).unwrap();
    d
}

const LDF: &str = "ARCHITECTURE(ADSP-21569)
MEMORY {
    mem_code { TYPE(PM RAM) START(0x00090000) END(0x00090FFF) WIDTH(48) }
    mem_bw { TYPE(BW RAM) START(0x002C0000) END(0x002C7FFF) WIDTH(8) }
}
PROCESSOR p0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {
        dxe_code PM { INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_pmco)) } > mem_code
        dxe_data BW { INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_a seg_b seg_ptr)) } > mem_bw
    }
}
";

/// The weak object: code naming `w`, `w` weak in seg_a, and a pointer
/// word in seg_ptr holding `w`'s address.
fn weak_obj(entry: &str) -> Vec<u8> {
    let mut o = ElfWriter::new();
    let code = o.add_text_section("seg_pmco", &[0u8; 12]);
    let a = o.add_data_section("seg_a", &[0x11, 0, 0, 0]);
    let ptr = o.add_data_section("seg_ptr", &[0u8; 4]);
    o.add_function(entry, code, 0, 2);
    o.add_weak_object("w", a, 0, 4);
    o.add_object("ptr", ptr, 0, 4);
    o.add_relocation(code, 0, "w", R_SHARC_PM32 as u8, 0);
    o.add_relocation(ptr, 0, "w", R_SHARC_ADDR32 as u8, 0);
    o.finish()
}

/// The strong object: `w` in seg_b.
fn strong_obj() -> Vec<u8> {
    let mut o = ElfWriter::new();
    let b = o.add_data_section("seg_b", &[0x22, 0, 0, 0]);
    o.add_object("w", b, 0, 4);
    o.finish()
}

fn u32le(b: &[u8], at: usize) -> u32 {
    u32::from_le_bytes(b[at..at + 4].try_into().unwrap())
}

/// (symbol `w`'s value, the word at symbol `ptr`, the address of the
/// strong definition's word 0x22) in the executable.
fn read(dxe: &[u8]) -> (u32, u32, u32) {
    let shoff = u32le(dxe, 32) as usize;
    let shnum = u16::from_le_bytes([dxe[48], dxe[49]]) as usize;
    let sh = |i: usize, f: usize| u32le(dxe, shoff + i * 40 + f);
    let st = (0..shnum).find(|&i| sh(i, 4) == 2).unwrap();
    let strs = sh(sh(st, 24) as usize, 16) as usize;
    let sym = |name: &str| {
        (0..sh(st, 20) as usize / 16)
            .map(|k| sh(st, 16) as usize + k * 16)
            .find(|&e| {
                let n = strs + u32le(dxe, e) as usize;
                let end = n + dxe[n..].iter().position(|&c| c == 0).unwrap();
                &dxe[n..end] == name.as_bytes()
            })
            .map(|e| u32le(dxe, e + 4))
            .unwrap_or_else(|| panic!("no symbol {name}"))
    };
    let (w, p) = (sym("w"), sym("ptr"));
    let sec = (0..shnum)
        .find(|&i| sh(i, 4) == 1 && sh(i, 12) <= p && p < sh(i, 12) + sh(i, 20))
        .unwrap_or_else(|| {
            let t: Vec<_> = (0..shnum).map(|i| (sh(i, 4), sh(i, 12), sh(i, 20))).collect();
            panic!("ptr 0x{p:x} in no section: {t:x?}")
        });
    let off = sh(sec, 16) as usize;
    let data = &dxe[off..off + sh(sec, 20) as usize];
    let strong = (0..data.len() / 4).find(|&k| u32le(data, 4 * k) == 0x22).expect("no strong word") as u32;
    (w, u32le(dxe, off + (p - sh(sec, 12)) as usize), sh(sec, 12) + 4 * strong)
}

fn link(order: &[(&str, Vec<u8>)]) -> Vec<u8> {
    let d = workdir();
    std::fs::write(d.join("t.ldf"), LDF).unwrap();
    let mut files = Vec::new();
    for (name, data) in order {
        std::fs::write(d.join(name), data).unwrap();
        files.push(d.join(name).to_string_lossy().into_owned());
    }
    let r = seld::link(&seld::cli::Options {
        ldf_file: Some(d.join("t.ldf").to_string_lossy().into_owned()),
        input_files: files,
        processor: Some("ADSP-21569".into()),
        ..Default::default()
    });
    let _ = std::fs::remove_dir_all(&d);
    r.map(|o| o.image).unwrap_or_else(|e| panic!("link: {e}"))
}

#[test]
fn the_weak_objects_own_reference_goes_to_the_strong_definition() {
    for weak_first in [true, false] {
        let mut order = vec![("weak.doj", weak_obj("_main")), ("strong.doj", strong_obj())];
        if !weak_first {
            order.reverse();
        }
        let dxe = link(&order);
        let (w, at_ptr, strong) = read(&dxe);
        assert_eq!(w, strong, "weak first {weak_first}: `w` is not the strong one");
        assert_eq!(at_ptr, strong, "weak first {weak_first}: the weak object's pointer to `w`");
    }
}
