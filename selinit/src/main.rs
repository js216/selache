// SPDX-License-Identifier: GPL-3.0
// main.rs --- Entry point for selinit memory initializer
// Copyright (c) 2026 Jakob Kastelic

mod cli;
mod error;
mod init;

use std::process;

fn main() {
    let args: Vec<String> = std::env::args().skip(1).collect();
    if args.is_empty() {
        print_usage();
        process::exit(1);
    }

    if let Err(e) = run(&args) {
        eprintln!("selinit: error: {e}");
        process::exit(1);
    }
}

fn run(args: &[String]) -> error::Result<()> {
    let opts = cli::parse_args(args)?;

    if opts.show_help {
        print_help();
        return Ok(());
    }

    let elf_data = std::fs::read(&opts.input_file)?;
    let result = init::run(&elf_data, &opts)?;

    let output_path = opts.output_path();
    std::fs::write(&output_path, &result)?;

    if opts.verbose {
        eprintln!("selinit: wrote {output_path}");
    }

    Ok(())
}

fn print_usage() {
    eprintln!("usage: selinit [options] -InitSection <name> <input.dxe>");
    eprintln!("  -h, -help              list all options");
}

fn print_help() {
    println!("usage: selinit [options] -InitSection <name> <input.dxe>");
    println!("  -o <file>              output file (default: input name with 1 before the extension)");
    println!("  -InitSection <name>    section the stream is written into, required");
    println!("  -BeginInit <symbol>    fail unless the input has this symbol");
    println!("  -Section <name>        also process this section (repeatable)");
    println!("  -IgnoreSection <name>  never process this section (repeatable)");
    println!("  -NoAuto                process only sections named with -Section");
    println!("  -NoErase               leave the processed sections' contents in the output");
    println!("  -v, -verbose           report progress");
    println!("  -h, -help              print this text");
}
