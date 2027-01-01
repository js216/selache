// SPDX-License-Identifier: GPL-3.0
// main.rs --- Intel HEX32 to Motorola S-record converter
// Copyright (c) 2026 Jakob Kastelic

mod cli;
mod error;
mod ihex;
mod srec;

use std::io::{self, BufWriter, Write};
use std::process;

use cli::OutputFormat;

fn main() {
    let args: Vec<String> = std::env::args().skip(1).collect();
    if args.is_empty() {
        print_usage();
        process::exit(1);
    }
    if args.iter().any(|a| a == "-h" || a == "-help" || a == "--help") {
        print_usage();
        return;
    }

    if let Err(e) = run(&args) {
        format_error(&e);
        print_totals(1, 0);
        process::exit(1);
    }
}

fn run(args: &[String]) -> error::Result<()> {
    let opts = cli::parse_args(args)?;

    let input = selelf::fsio::read_to_string(&opts.input_file)?;
    let records = ihex::parse_ihex(&input)?;

    // Convert before touching the output.  Creating the file first means a
    // refusal leaves an empty one behind -- and truncates a good file that
    // was already there.
    let mut buf: Vec<u8> = Vec::new();
    match opts.format {
        OutputFormat::StripHex => srec::write_striphex(&records, &mut buf)?,
        OutputFormat::S1 => srec::write_s1(&records, &mut buf)?,
        OutputFormat::S2 => srec::write_s2(&records, &mut buf)?,
        OutputFormat::S3 => srec::write_s3(&records, &mut buf)?,
    }

    let output_path = opts.output_path();
    let mut w = BufWriter::new(selelf::fsio::create(&output_path)?);
    w.write_all(&buf)?;
    w.flush()?;
    Ok(())
}

fn print_usage() {
    eprintln!("usage: selhex [options] <input.hex>");
    eprintln!("Converts an Intel HEX32 file to Motorola S-records.");
    eprintln!("  -s1, -s2, -s3       S-records with 16-, 24- or 32-bit addresses (default: -s3)");
    eprintln!("  -StripHex           the data bytes alone as hex digits, a line per record (default output .bin)");
    eprintln!("  -o <file>           output file (default: input name with .s)");
    eprintln!("  -h, -help           print this text");
}

/// Print an error.
fn format_error(err: &error::Error) {
    eprintln!("selhex: error: {err}");
}

fn print_totals(errors: u32, warnings: u32) {
    let _ = writeln!(
        io::stderr(),
        "selhex: {errors} errors, {warnings} warnings"
    );
}
