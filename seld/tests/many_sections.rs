// SPDX-License-Identifier: GPL-3.0
// many_sections.rs --- objects with more sections than 16 bits count
// Copyright (c) 2026 Jakob Kastelic

//! An object with more than 0xfeff sections keeps its counts in
//! section 0 and its symbols' section indexes in SHT_SYMTAB_SHNDX
//! (gABI extended numbering).  The writer cut them to 16 bits, and the
//! readers read only the 16 bits; such an object now links with every
//! symbol and relocation where it belongs.

use std::path::PathBuf;

use selelf::elf::{R_SHARC_ADDR32, R_SHARC_PM32};
use selelf::elf_write::ElfWriter;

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

fn u32le(b: &[u8], at: usize) -> u32 {
    u32::from_le_bytes(b[at..at + 4].try_into().unwrap())
}

/// (symbol `w`'s value, the word at symbol `ptr`, the address of
/// `w`'s word 0x33) in the executable.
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
    let k = (0..data.len() / 4).find(|&k| u32le(data, 4 * k) == 0x33).expect("no word of w") as u32;
    (w, u32le(dxe, off + (p - sh(sec, 12)) as usize), sh(sec, 12) + 4 * k)
}

#[test]
fn a_symbol_past_section_0xfeff_links_where_it_is() {
    let mut o = ElfWriter::new();
    let code = o.add_text_section("seg_pmco", &[0u8; 12]);
    o.add_function("_main", code, 0, 2);
    // Empty sections up to past the 16-bit range, then `w` and a
    // pointer to it.
    while o.add_data_section("seg_a", &[]) < 0xff05 {}
    let wsec = o.add_data_section("seg_b", &[0x33, 0, 0, 0]);
    let ptr = o.add_data_section("seg_ptr", &[0u8; 4]);
    for _ in 0..8 {
        o.add_data_section("seg_a", &[]);
    }
    assert!(ptr > 0xff00);
    o.add_object("w", wsec, 0, 4);
    o.add_object("ptr", ptr, 0, 4);
    o.add_relocation(code, 0, "w", R_SHARC_PM32 as u8, 0);
    o.add_relocation(ptr, 0, "w", R_SHARC_ADDR32 as u8, 0);
    let obj = o.finish();

    let d: PathBuf = std::env::temp_dir().join(format!("seld_many_sections_{}", std::process::id()));
    std::fs::create_dir_all(&d).unwrap();
    std::fs::write(d.join("t.ldf"), LDF).unwrap();
    std::fs::write(d.join("t.doj"), &obj).unwrap();
    let r = seld::link(&seld::cli::Options {
        ldf_file: Some(d.join("t.ldf").to_string_lossy().into_owned()),
        input_files: vec![d.join("t.doj").to_string_lossy().into_owned()],
        processor: Some("ADSP-21569".into()),
        ..Default::default()
    });
    let _ = std::fs::remove_dir_all(&d);
    let dxe = r.map(|o| o.image).unwrap_or_else(|e| panic!("link: {e}"));
    let (w, at_ptr, word) = read(&dxe);
    assert_eq!(w, word, "symbol w is not at its word");
    assert_eq!(at_ptr, word, "the pointer does not hold w's address");
}
