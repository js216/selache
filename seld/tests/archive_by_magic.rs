// SPDX-License-Identifier: GPL-3.0
// archive_by_magic.rs --- an archive on the command line is known by its magic
// Copyright (c) 2026 Jakob Kastelic

//! seld took a command-line file for an archive only by its name's
//! suffix and read any other as an object, refusing an archive named
//! `lib.a`.  It now goes by the archive magic, as the archive format
//! defines it.

use selelf::elf::R_SHARC_PM32;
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
        dxe_data BW { INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_a)) } > mem_bw
    }
}
";

#[test]
fn an_archive_of_any_name_is_an_archive() {
    let mut main = ElfWriter::new();
    let code = main.add_text_section("seg_pmco", &[0u8; 12]);
    main.add_function("_main", code, 0, 2);
    main.add_undefined("w");
    main.add_relocation(code, 0, "w", R_SHARC_PM32 as u8, 0);
    let mut member = ElfWriter::new();
    let a = member.add_data_section("seg_a", &[0x44, 0, 0, 0]);
    member.add_object("w", a, 0, 4);
    let member = member.finish();
    let lib = selelf::testutil::make_archive_bytes(&[("w.doj", &member)]);

    let d = std::env::temp_dir().join(format!("seld_archive_by_magic_{}", std::process::id()));
    std::fs::create_dir_all(&d).unwrap();
    std::fs::write(d.join("t.ldf"), LDF).unwrap();
    std::fs::write(d.join("main.doj"), main.finish()).unwrap();
    std::fs::write(d.join("lib.a"), &lib).unwrap();
    let p = |n: &str| d.join(n).to_string_lossy().into_owned();
    let r = seld::link(&seld::cli::Options {
        ldf_file: Some(p("t.ldf")),
        input_files: vec![p("main.doj"), p("lib.a")],
        processor: Some("ADSP-21569".into()),
        ..Default::default()
    });
    let _ = std::fs::remove_dir_all(&d);
    let dxe = r.map(|o| o.image).unwrap_or_else(|e| panic!("link: {e}"));
    assert!(dxe.windows(4).any(|w| w == [0x44, 0, 0, 0]), "the member was not pulled");
}
