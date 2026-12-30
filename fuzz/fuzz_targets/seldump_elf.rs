// SPDX-License-Identifier: GPL-3.0
// seldump_elf.rs --- fuzz seldump on an arbitrary object, image or archive
// Copyright (c) 2026 Jakob Kastelic

#![no_main]

use libfuzzer_sys::fuzz_target;

fuzz_target!(|data: &[u8]| {
    for flags in [&["-all"][..], &["-arall", "-arsym"][..]] {
        let mut args: Vec<String> = flags.iter().map(|s| s.to_string()).collect();
        args.push("fuzz.doj".to_string());
        let opts = seldump::cli::parse_args(&args).expect("seldump's arguments");
        let mut sink = Vec::new();
        let _ = seldump::dump_bytes(data, &opts, &mut sink);
    }
});
