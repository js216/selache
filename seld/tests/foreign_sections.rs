// SPDX-License-Identifier: GPL-3.0
// foreign_sections.rs --- Debug sections and REL tables of another toolchain's objects
// Copyright (c) 2026 Jakob Kastelic

//! No selache tool writes them, but another toolchain's objects carry
//! sections without SHF_ALLOC (its DWARF) and may carry REL tables.  A
//! debug section takes no memory: the link goes on without it (it used
//! to stop as an orphan no LDF rule claimed).  A REL table over a
//! section in the image is refused: its relocations used to be dropped
//! without a word, leaving the words it patches unrelocated.

use selelf::elf::{R_SHARC_ADDR32, SHT_PROGBITS, SHT_REL};
use selelf::elf_write::ElfWriter;
use selelf::testutil::TempDir;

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
        dxe_data BW { INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_a)) } > mem_bw
    }
}
";

fn u32le(b: &[u8], at: usize) -> u32 {
    u32::from_le_bytes(b[at..at + 4].try_into().unwrap())
}

/// Code, a data word, and `extra` sections the LDF does not name.
fn obj(extra: &[(&str, u32, u32)]) -> Vec<u8> {
    let mut o = ElfWriter::new();
    let code = o.add_text_section("seg_pmco", &[0u8; 12]);
    let a = o.add_data_section("seg_a", &[0x11, 0, 0, 0, 0, 0, 0, 0]);
    o.add_function("_main", code, 0, 2);
    o.add_object("a", a, 0, 8);
    for &(name, t, flags) in extra {
        o.add_section(name, t, flags, &[1, 2, 3, 4, 5, 6, 7, 8]);
    }
    o.finish()
}

fn link(data: &[u8]) -> Result<Vec<u8>, String> {
    let d = TempDir::new("seld_foreign");
    std::fs::write(d.join("t.ldf"), LDF).unwrap();
    std::fs::write(d.join("f.doj"), data).unwrap();
    seld::link(&seld::cli::Options {
        ldf_file: Some(d.join("t.ldf").to_string_lossy().into_owned()),
        input_files: vec![d.join("f.doj").to_string_lossy().into_owned()],
        processor: Some("ADSP-21569".into()),
        ..Default::default()
    })
    .map(|o| o.image)
    .map_err(|e| e.to_string())
}

/// The names of the image's sections.
fn section_names(dxe: &[u8]) -> Vec<String> {
    let shoff = u32le(dxe, 32) as usize;
    let shnum = u16::from_le_bytes([dxe[48], dxe[49]]) as usize;
    let shstr = u16::from_le_bytes([dxe[50], dxe[51]]) as usize;
    let sh = |i: usize, f: usize| u32le(dxe, shoff + i * 40 + f) as usize;
    let strs = sh(shstr, 16);
    (0..shnum)
        .map(|i| {
            let n = strs + sh(i, 0);
            let end = n + dxe[n..].iter().position(|&c| c == 0).unwrap();
            String::from_utf8_lossy(&dxe[n..end]).into_owned()
        })
        .collect()
}

#[test]
fn a_section_without_alloc_is_no_orphan() {
    let dxe = link(&obj(&[(".debug_info", SHT_PROGBITS, 0), (".debug_abbrev", SHT_PROGBITS, 0)]))
        .unwrap_or_else(|e| panic!("link: {e}"));
    let names = section_names(&dxe);
    assert!(!names.iter().any(|n| n.starts_with(".debug")), "{names:?}");
    // An allocated section no rule claims is still an orphan.
    let e = link(&obj(&[("seg_nowhere", SHT_PROGBITS, 3)])).unwrap_err();
    assert!(e.contains("orphan section") && e.contains("seg_nowhere"), "{e}");
}

#[test]
fn a_rel_table_over_a_placed_section_is_refused() {
    let mut d = obj(&[(".rel.seg_a", SHT_REL, 0)]);
    // The REL table applies to seg_a (section 2) and names symbol 1,
    // an ADDR32 at offset 4.
    let shoff = u32le(&d, 32) as usize;
    let shnum = u16::from_le_bytes([d[48], d[49]]) as usize;
    let rel = (0..shnum).find(|&i| u32le(&d, shoff + i * 40 + 4) == SHT_REL).unwrap();
    let symtab = (0..shnum).find(|&i| u32le(&d, shoff + i * 40 + 4) == 2).unwrap();
    let at = shoff + rel * 40;
    d[at + 24..at + 28].copy_from_slice(&(symtab as u32).to_le_bytes());
    d[at + 28..at + 32].copy_from_slice(&2u32.to_le_bytes());
    d[at + 36..at + 40].copy_from_slice(&8u32.to_le_bytes());
    let off = u32le(&d, at + 16) as usize;
    d[off..off + 4].copy_from_slice(&4u32.to_le_bytes());
    d[off + 4..off + 8].copy_from_slice(&(1u32 << 8 | R_SHARC_ADDR32).to_le_bytes());
    let e = link(&d).unwrap_err();
    assert!(e.contains("REL section `.rel.seg_a`") && e.contains("seg_a"), "{e}");
}
