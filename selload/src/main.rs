// SPDX-License-Identifier: GPL-3.0
// main.rs --- Thin driver for the selload SHARC boot stream generator
// Copyright (c) 2026 Jakob Kastelic

use std::process;

fn print_banner() {
    eprintln!(
        "selload {}: boot stream writer for SHARC+ executables",
        env!("CARGO_PKG_VERSION")
    );
    eprintln!("Copyright (c) 2026 Jakob Kastelic");
}

fn print_usage() {
    print_banner();
    eprintln!();
    eprintln!("usage: selload [options] <input.dxe>");
    eprintln!("  -proc <name>         processor, required (ADSP-2156x, ADSP-SC5xx, ...)");
    eprintln!("  -o <file>            output file (default: input name with .ldr)");
    eprintln!("  -f <format>          binary, hex, ascii or include (default: binary)");
    eprintln!("  -b <mode>            SPI, SPIHOST, LPHOST, UARTHOST, OSPI or eMMC (default: SPI);");
    eprintln!("                       checked, the stream is the same for all");
    eprintln!("  -bcode <n>           low four bits of every block's flags (default: 1)");
    eprintln!("  -CRC32 [<poly>]      add CRC32 checks (default polynomial: 0xD8018001)");
    eprintln!("  -MaxBlockSize <n>    largest block in bytes, a multiple of 4");
    eprintln!("  -MaxImageSize <n>    fail if the output is larger than <n> bytes");
    eprintln!("  -NoFillBlock         write runs of zeros as data, not as fill blocks");
    eprintln!("  -Width <n>           only 8 is accepted; otherwise ignored");
    eprintln!("  -v                   report what is written");
    eprintln!("  -si-revision <ver>   accepted, ignored");
    eprintln!("  -W                   accepted, ignored");
    eprintln!("  -callback, -init     accepted with their arguments, ignored");
    eprintln!("  -Mo <x>, -Mt <x>     accepted, ignored");
    eprintln!("  -M, -MM, -core0, -core1, -core2");
    eprintln!("                       accepted, ignored");
    eprintln!("  -h, -help            print this text");
    eprintln!("  -version             print the version");
}

fn fatal(msg: &str) -> ! {
    eprintln!("selload: error: {msg}");
    process::exit(255)
}

fn main() {
    let args: Vec<String> = std::env::args().skip(1).collect();
    if args.is_empty() {
        print_usage();
        process::exit(255);
    }

    let opts = match selload::cli::parse_args(&args) {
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

    if opts.show_version {
        print_banner();
        return;
    }

    if let Err(e) = selload::run(&opts) {
        fatal(&e.to_string());
    }
}
