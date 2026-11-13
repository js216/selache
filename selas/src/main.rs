// SPDX-License-Identifier: GPL-3.0
// main.rs --- selas entry point: thin driver over the selas library
// Copyright (c) 2026 Jakob Kastelic

use std::process;

fn main() {
    let args: Vec<String> = std::env::args().skip(1).collect();
    if args.is_empty() {
        print_usage();
        process::exit(1);
    }

    if let Err(e) = selas::cli::parse_args(&args).and_then(|opts| selas::run(&opts)) {
        eprintln!("selas: {e}");
        process::exit(1);
    }
}

fn print_usage() {
    eprintln!("usage: selas [options] <input.s>");
    eprintln!("  -o <file>           output object (default: input name with .doj)");
    eprintln!("  -proc <name>        processor the source is assembled for");
    eprintln!("  -I <dir>            directory searched for #include files (repeatable)");
    eprintln!("  -D <name>[=<val>]   define a preprocessor macro (value 1 if none)");
    eprintln!("  --preprocess-only   write the preprocessed source and stop");
    eprintln!("  -v                  report progress");
    eprintln!("  -version            print the version");
    eprintln!("  other switches      accepted, ignored");
}
