// SPDX-License-Identifier: GPL-3.0
// main.rs --- Entry point for selmem SHARC memory initializer
// Copyright (c) 2026 Jakob Kastelic

mod cli;
mod error;
mod init;

use std::process;

fn print_banner() {
    eprintln!(
        "selmem {}: memory initializer for SHARC executables",
        env!("CARGO_PKG_VERSION")
    );
    eprintln!("Copyright (c) 2026 Jakob Kastelic");
}

fn print_usage() {
    print_banner();
    eprintln!();
    eprintln!("usage: selmem [options] -o <output> -InitSection <name> <input>");
    eprintln!("  -o <file>              output file, required");
    eprintln!("  -InitSection <name>    section the stream is written into, required");
    eprintln!("  -IgnoreSection <name>  never process this section (repeatable)");
    eprintln!("  -v                     name each section as it is processed");
    eprintln!("  -h, --help             print this text");
}

fn fatal(msg: &str) -> ! {
    eprintln!("selmem: error: {msg}");
    process::exit(255)
}

fn main() {
    let args: Vec<String> = std::env::args().skip(1).collect();
    if args.is_empty() {
        print_usage();
        process::exit(255);
    }

    let opts = match cli::parse_args(&args) {
        Ok(opts) => opts,
        Err(e) => {
            print_banner();
            fatal(&e.to_string());
        }
    };

    if opts.show_help {
        print_usage();
        return;
    }

    print_banner();

    if let Err(e) = run(&opts) {
        fatal(&e.to_string());
    }
}

fn run(opts: &cli::Options) -> error::Result<()> {
    let input_data = std::fs::read(&opts.input_file)?;
    let output_data = init::process(&input_data, &opts.init_section, &opts.ignore_sections, opts.verbose)?;
    std::fs::write(&opts.output_file, &output_data)?;
    Ok(())
}
