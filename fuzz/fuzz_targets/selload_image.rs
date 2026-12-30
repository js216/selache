// SPDX-License-Identifier: GPL-3.0
// selload_image.rs --- fuzz selload on an arbitrary image
// Copyright (c) 2026 Jakob Kastelic

#![no_main]

use libfuzzer_sys::fuzz_target;

fuzz_target!(|data: &[u8]| {
    let args: Vec<String> = ["-proc", "ADSP-21569", "-b", "UARTHOST", "-f", "ascii", "-Width", "8", "fuzz.dxe"]
        .iter()
        .map(|s| s.to_string())
        .collect();
    let opts = selload::cli::parse_args(&args).expect("selload's arguments");
    let Ok(blocks) = selload::ldr::generate_boot_stream(data, &opts) else {
        return;
    };
    let raw = selload::ldr::serialize_blocks(&blocks);
    let breaks = selload::format::block_offsets(&blocks);
    let mut out = Vec::new();
    selload::format::write_binary(&raw, &mut out).expect("write to memory");
    selload::format::write_hex(&raw, &breaks, &mut out).expect("write to memory");
    selload::format::write_ascii(&raw, &mut out).expect("write to memory");
    selload::format::write_include(&raw, &mut out).expect("write to memory");
});
