// SPDX-License-Identifier: GPL-3.0
// seld_link.rs --- fuzz seld on an arbitrary object or archive
// Copyright (c) 2026 Jakob Kastelic

#![no_main]

use libfuzzer_sys::fuzz_target;

fuzz_target!(|data: &[u8]| {
    // seld reads its inputs by name: one file per fuzzing process.
    let path = std::env::temp_dir().join(format!("seld_link_{}.doj", std::process::id()));
    std::fs::write(&path, data).expect("write the input");
    let args: Vec<String> = [
        "-proc",
        "ADSP-21569",
        "-T",
        concat!(env!("CARGO_MANIFEST_DIR"), "/../libsel/link.ldf"),
        "-o",
        "fuzz.dxe",
        path.to_str().expect("a UTF-8 temp path"),
    ]
    .iter()
    .map(|s| s.to_string())
    .collect();
    let opts = seld::cli::parse_args(&args).expect("seld's arguments");
    let linked = seld::link(&opts);
    let _ = std::fs::remove_file(&path);
    let Ok(out) = linked else {
        return;
    };
    // What seld links, selload must take or refuse cleanly.
    let args: Vec<String> = ["-proc", "ADSP-21569", "-b", "UARTHOST", "-f", "ascii", "-Width", "8", "fuzz.dxe"]
        .iter()
        .map(|s| s.to_string())
        .collect();
    let opts = selload::cli::parse_args(&args).expect("selload's arguments");
    let _ = selload::ldr::generate_boot_stream(&out.image, &opts);
});
