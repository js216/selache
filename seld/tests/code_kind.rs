// SPDX-License-Identifier: GPL-3.0
// code_kind.rs --- 48-bit code marked with the program-memory word kind is code
// Copyright (c) 2026 Jakob Kastelic

//! An object may mark its 48-bit code section, in the attributes
//! section, with the word kind of program-memory data (six bytes a
//! word).  The section's flags say it is code, and code it is: it goes
//! into a code section as any other.  seld used to take the kind alone
//! and refuse it ("word-addressed data cannot go into a code section").

use std::path::PathBuf;
use std::sync::atomic::{AtomicU64, Ordering};

use selelf::attributes::MemKind;
use selelf::elf_write::ElfWriter;

static COUNTER: AtomicU64 = AtomicU64::new(0);

const LDF: &str = "ARCHITECTURE(ADSP-21569)
MEMORY {
    mem_code { TYPE(PM RAM) START(0x00090000) END(0x00090FFF) WIDTH(48) }
}
PROCESSOR p0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {
        dxe_code PM { INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_pmco)) } > mem_code
    }
}
";

fn u32le(b: &[u8], at: usize) -> u32 {
    u32::from_le_bytes(b[at..at + 4].try_into().unwrap())
}

/// Set the flags of section `name` in an ELF image.
fn set_flags(elf: &mut [u8], name: &str, flags: u32) {
    let shoff = u32le(elf, 32) as usize;
    let shnum = u16::from_le_bytes([elf[48], elf[49]]) as usize;
    let shstr = u16::from_le_bytes([elf[50], elf[51]]) as usize;
    let strs = u32le(elf, shoff + shstr * 40 + 16) as usize;
    for i in 0..shnum {
        let n = strs + u32le(elf, shoff + i * 40) as usize;
        let end = n + elf[n..].iter().position(|&c| c == 0).unwrap();
        if &elf[n..end] == name.as_bytes() {
            elf[shoff + i * 40 + 8..shoff + i * 40 + 12].copy_from_slice(&flags.to_le_bytes());
            return;
        }
    }
    panic!("no section {name}");
}

#[test]
fn code_of_the_program_memory_word_kind_is_code() {
    let code: Vec<u8> = (0u8..12).collect();
    let mut w = ElfWriter::new();
    let sec = w.add_word_data_section("seg_pmco", &code, MemKind::PmWord, 1);
    w.add_function("_main", sec, 0, 2);
    let mut obj = w.finish();
    // SHF_ALLOC | SHF_EXECINSTR
    set_flags(&mut obj, "seg_pmco", 0x6);

    let n = COUNTER.fetch_add(1, Ordering::SeqCst);
    let d: PathBuf = std::env::temp_dir().join(format!("seld_code_kind_{}_{n}", std::process::id()));
    std::fs::create_dir_all(&d).unwrap();
    std::fs::write(d.join("t.doj"), &obj).unwrap();
    std::fs::write(d.join("t.ldf"), LDF).unwrap();
    let r = seld::link(&seld::cli::Options {
        ldf_file: Some(d.join("t.ldf").to_string_lossy().into_owned()),
        input_files: vec![d.join("t.doj").to_string_lossy().into_owned()],
        processor: Some("ADSP-21569".into()),
        ..Default::default()
    });
    let _ = std::fs::remove_dir_all(&d);
    let dxe = r.map(|o| o.image).unwrap_or_else(|e| panic!("link: {e}"));
    // Both instructions in the image, as given.
    assert!(dxe.windows(code.len()).any(|w| w == code.as_slice()), "the code is not in the image");
}
