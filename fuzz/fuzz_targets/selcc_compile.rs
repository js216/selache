// SPDX-License-Identifier: GPL-3.0
// selcc_compile.rs --- fuzz selcc's whole compile, then assemble it
// Copyright (c) 2026 Jakob Kastelic

#![no_main]

use libfuzzer_sys::fuzz_target;

const PROC: &str = "ADSP-21569";

fuzz_target!(|data: &[u8]| {
    let src = selcc::source_text(data);
    let mut opts = selcc::cli::Options::default();
    opts.processor = Some(PROC.to_string());
    opts.include_dirs.push(concat!(env!("CARGO_MANIFEST_DIR"), "/../libsel/include").to_string());
    let Ok(asm) = selcc::compile_to_asm(&src, "fuzz.c", &opts) else {
        return;
    };
    // What selcc emits, selas must take.
    if let Err(e) = selas::assemble_text(&asm, Some(PROC), &[], &[], true) {
        panic!("selas refuses selcc's output: {e}\n{asm}");
    }
});
