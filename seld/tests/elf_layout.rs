// SPDX-License-Identifier: GPL-3.0
// elf_layout.rs --- seld's image is laid out as the ELF format asks
// Copyright (c) 2026 Jakob Kastelic

//! The System V gABI's object file chapter: the ELF header is 52 bytes
//! in a 32-bit file and says so in e_ehsize; the program and section
//! header tables start on a word; each section's bytes start on a
//! multiple of its sh_addralign, the symbol table's on a word (its
//! entries hold words); a segment's file offset and address agree
//! modulo its p_align.  Here a data section of an odd size comes before
//! another.  A reader that goes by the offsets alone takes
//! an image laid out otherwise, so nothing else would notice.

use std::path::PathBuf;

use selelf::elf::R_SHARC_ADDR32;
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
        dxe_a BW { INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_a)) } > mem_bw
        dxe_b BW { INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_b)) } > mem_bw
    }
}
";

fn u16le(b: &[u8], at: usize) -> u16 {
    u16::from_le_bytes([b[at], b[at + 1]])
}

fn u32le(b: &[u8], at: usize) -> u32 {
    u32::from_le_bytes(b[at..at + 4].try_into().unwrap())
}

fn link(odd: usize) -> Vec<u8> {
    let mut o = ElfWriter::new();
    let code = o.add_text_section("seg_pmco", &[0u8; 12]);
    o.add_function("_main", code, 0, 2);
    // Data of a size that leaves the file's end off a word.
    let a = o.add_data_section("seg_a", &vec![0x5A; odd]);
    let b = o.add_data_section("seg_b", &[0u8; 4]);
    o.add_object("a", a, 0, odd as u32);
    o.add_object("p", b, 0, 4);
    o.add_relocation(b, 0, "a", R_SHARC_ADDR32 as u8, 0);
    let obj = o.finish();
    let d: PathBuf = std::env::temp_dir().join(format!("seld_elf_layout_{}_{odd}", std::process::id()));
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
    r.map(|o| o.image).unwrap_or_else(|e| panic!("link: {e}"))
}

#[test]
fn the_image_is_laid_out_as_elf_asks() {
    for odd in 1..=4 {
        let dxe = link(odd);
        assert_eq!(u16le(&dxe, 40), 52, "e_ehsize");
        let (phoff, shoff) = (u32le(&dxe, 28) as usize, u32le(&dxe, 32) as usize);
        let (phnum, shnum) = (u16le(&dxe, 44) as usize, u16le(&dxe, 48) as usize);
        assert!(phnum == 0 || phoff == 52 || phoff % 4 == 0, "e_phoff {phoff}");
        assert_eq!(shoff % 4, 0, "e_shoff");
        assert!(shoff + shnum * 40 <= dxe.len());
        for i in 0..phnum {
            let ph = |f: usize| u32le(&dxe, phoff + i * 32 + f);
            let (off, vaddr, align) = (ph(4), ph(8), ph(28).max(1));
            assert_eq!(off % align, vaddr % align, "odd {odd}: segment {i} at {off} for 0x{vaddr:x}, align {align}");
        }
        let mut symtabs = 0;
        for i in 1..shnum {
            let sh = |f: usize| u32le(&dxe, shoff + i * 40 + f);
            let (ty, off, align) = (sh(4), sh(16) as usize, sh(32).max(1) as usize);
            assert_eq!(off % align, 0, "odd {odd}: section {i} (type {ty}) at {off}, align {align}");
            if ty == 2 {
                symtabs += 1;
                assert_eq!(off % 4, 0, "odd {odd}: the symbol table at {off}");
            }
        }
        assert_eq!(symtabs, 1, "odd {odd}");
    }
}
