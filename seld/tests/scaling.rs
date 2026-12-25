// SPDX-License-Identifier: GPL-3.0
// scaling.rs --- seld's time grows linearly with its input
// Copyright (c) 2026 Jakob Kastelic

//! A link of four times the sections and symbols takes about four times
//! as long.  Lookups that scanned the placed sections once per symbol or
//! relocation, the room held for later rules once per section placed,
//! and every symbol once per placement fact made seld quadratic: 80 000
//! sections took a minute.  A quadratic step makes it grow about sixteen
//! times.

use std::path::PathBuf;

use selelf::cpu_time::growth;
use selelf::elf::{R_SHARC_ADDR32, R_SHARC_PM32};
use selelf::elf_write::ElfWriter;

const LDF: &str = "ARCHITECTURE(ADSP-21569)
MEMORY {
    mem_code { TYPE(PM RAM) START(0x00090000) END(0x000BFFFF) WIDTH(48) }
    mem_bw { TYPE(BW RAM) START(0x002C0000) END(0x002FFFFF) WIDTH(8) }
}
PROCESSOR p0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {
        dxe_code PM { INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_pmco seg_auto_swco.*)) } > mem_code
        dxe_data BW { INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_auto_data.*)) } > mem_bw
        dxe_late BW { INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_late)) } > mem_bw
    }
}
";

/// An object of `n` functions, each in its own auto code section with
/// a relocation to its variable and one to another function; `n`
/// variables, each in its own auto data section pointing at another;
/// `n` sections a later rule names; and the placement facts of each
/// function's work, calls and reads.
fn object(n: usize) -> Vec<u8> {
    let mut o = ElfWriter::new();
    let main = o.add_text_section("seg_pmco", &[0u8; 12]);
    o.add_function("_main", main, 0, 2);
    o.add_relocation(main, 0, &format!("f{}.", n - 1), R_SHARC_PM32 as u8, 0);
    let mut facts = String::new();
    for i in 0..n {
        let f = o.add_text_section(&format!("seg_auto_swco.f{i}."), &[0u8; 12]);
        o.add_function(&format!("f{i}."), f, 0, 2);
        o.add_relocation(f, 0, &format!("g{i}."), R_SHARC_PM32 as u8, 0);
        o.add_relocation(f, 1, &format!("f{}.", (i * 7) % n), R_SHARC_PM32 as u8, 0);
        let g = o.add_data_section(&format!("seg_auto_data.g{i}."), &[0u8; 4]);
        o.add_object(&format!("g{i}."), g, 0, 4);
        o.add_relocation(g, 0, &format!("g{}.", (i * 13 + 1) % n), R_SHARC_ADDR32 as u8, 0);
        let late = o.add_data_section("seg_late", &[0u8; 4]);
        o.add_object(&format!("late{i}."), late, 0, 4);
        facts += &format!("fn f{i}. 10 0 0\ncall f{i}. f{}. 2\nuse f{i}. g{}. 3\n", (i * 7) % n, (i * 3) % n);
    }
    facts += "fn _main 1 0 0\n";
    let mut text = facts.into_bytes();
    text.push(0);
    o.add_data_section(".sel_place", &text);
    o.finish()
}

#[test]
fn link_time_grows_linearly() {
    let n = 800;
    let d: PathBuf = std::env::temp_dir().join(format!("seld_scaling_{}", std::process::id()));
    std::fs::create_dir_all(&d).unwrap();
    std::fs::write(d.join("t.ldf"), LDF).unwrap();
    for k in [n, 4 * n] {
        std::fs::write(d.join(format!("t{k}.doj")), object(k)).unwrap();
    }
    let link = |k: usize| {
        seld::link(&seld::cli::Options {
            ldf_file: Some(d.join("t.ldf").to_string_lossy().into_owned()),
            input_files: vec![d.join(format!("t{k}.doj")).to_string_lossy().into_owned()],
            processor: Some("ADSP-21569".into()),
            ..Default::default()
        })
    };
    let g = link(n).and(link(4 * n)).map(|_| growth(n, |k| drop(link(k))));
    let _ = std::fs::remove_dir_all(&d);
    let g = g.unwrap_or_else(|e| panic!("link: {e}"));
    assert!(g < 7.0, "a link four times as big took {g:.1} times as long");
}
