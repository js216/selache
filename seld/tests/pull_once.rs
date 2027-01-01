// SPDX-License-Identifier: GPL-3.0
// pull_once.rs --- a member is taken only for a name still undefined
// Copyright (c) 2026 Jakob Kastelic

//! In one pass over the undefined names, seld took a member for every
//! name, even one a member it had just taken defines under another
//! spelling: the second member came in unneeded, and its definitions
//! clashed with the first's.

use selelf::elf::R_SHARC_PM32;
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

/// `_a` and `_b` undefined; the first member defines both, the second
/// `b` (another spelling of `_b`) and `_a` again.  Taking the first for
/// `_a` answers `_b` too, so the second stays out, and with it the
/// second strong `_a`.
#[test]
fn a_member_comes_in_only_for_a_name_still_undefined() {
    let mut main = ElfWriter::new();
    let code = main.add_text_section("seg_pmco", &[0u8; 12]);
    main.add_function("_main", code, 0, 2);
    main.add_undefined("_a");
    main.add_undefined("_b");
    main.add_relocation(code, 0, "_a", R_SHARC_PM32 as u8, 0);
    main.add_relocation(code, 1, "_b", R_SHARC_PM32 as u8, 0);
    let member = |defs: &[(&str, u8)]| {
        let mut m = ElfWriter::new();
        let bytes: Vec<u8> = defs.iter().flat_map(|&(_, v)| [v, 0, 0, 0]).collect();
        let a = m.add_data_section("seg_a", &bytes);
        for (i, &(n, _)) in defs.iter().enumerate() {
            m.add_object(n, a, 4 * i as u32, 4);
        }
        m.finish()
    };
    let first = member(&[("_a", 0x11), ("_b", 0x22)]);
    let second = member(&[("b", 0x99), ("_a", 0x98)]);
    let lib = selelf::testutil::make_archive_bytes(&[("first.doj", &first), ("second.doj", &second)]);

    let d = TempDir::new("seld_pull_once");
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
    let dxe = r.map(|o| o.image).unwrap_or_else(|e| panic!("link: {e}"));
    assert!(dxe.windows(4).any(|w| w == [0x11, 0, 0, 0]), "the first member was not taken");
    assert!(!dxe.windows(4).any(|w| w == [0x99, 0, 0, 0]), "the second member was taken");
}
