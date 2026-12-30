// SPDX-License-Identifier: GPL-3.0
// seld_ldf.rs --- fuzz seld's LDF preprocessor and parser
// Copyright (c) 2026 Jakob Kastelic

#![no_main]

use libfuzzer_sys::fuzz_target;
use std::collections::BTreeMap;
use std::path::Path;

fuzz_target!(|data: &[u8]| {
    let src = String::from_utf8_lossy(data);
    let dir = Path::new(concat!(env!("CARGO_MANIFEST_DIR"), "/../libsel"));
    let mut pp = seld::ldf_preproc::Preproc::new();
    pp.include_paths.push(dir.to_path_buf());
    let Ok(expanded) = pp.preprocess(&src, dir, "fuzz.ldf") else {
        return;
    };
    let _ = seld::ldf_parse::parse(&expanded, &BTreeMap::new());
});
