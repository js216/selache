// SPDX-License-Identifier: GPL-3.0
// selcc_parse.rs --- fuzz selcc's preprocessor and parser
// Copyright (c) 2026 Jakob Kastelic

#![no_main]

use libfuzzer_sys::fuzz_target;

fuzz_target!(|data: &[u8]| {
    let src = selcc::source_text(data);
    let mut opts = selcc::cli::Options::default();
    opts.include_dirs.push(concat!(env!("CARGO_MANIFEST_DIR"), "/../libsel/include").to_string());
    let Ok(processed) = selcc::preprocess_only(&src, "fuzz.c", &opts) else {
        return;
    };
    let _ = selcc::on_compile_stack(|| {
        selcc::types::forget_type_facts();
        selcc::parse::parse(&processed).map(drop)
    });
});
