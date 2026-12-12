// SPDX-License-Identifier: GPL-3.0
// main.rs --- ELF inspector entry point
// Copyright (c) 2026 Jakob Kastelic

mod cli;
mod dump;
mod dwarf;
mod error;
mod hex;

use std::fs;
use std::io::{self, Write};
use std::process;

fn main() {
    let args: Vec<String> = std::env::args().skip(1).collect();
    let stdout = io::stdout();
    let mut w = stdout.lock();

    if let Err(e) = run(&args, &mut w) {
        let _ = writeln!(io::stderr(), "seldump: error: {e}");
        process::exit(1);
    }
}

fn run(args: &[String], w: &mut dyn Write) -> error::Result<()> {
    if args.first().map(String::as_str) == Some("-words") {
        let Some(path) = args.get(1) else {
            return Err(error::Error::Usage("-words requires a file argument".to_string()));
        };
        let text = if path == "-" {
            io::read_to_string(io::stdin())?
        } else {
            fs::read_to_string(path)?
        };
        return words(&text, w).map_err(error::Error::Io);
    }
    let opts = cli::parse_args(args)?;

    if opts.show_help {
        cli::print_help(w).map_err(error::Error::Io)?;
        return Ok(());
    }

    if opts.show_version {
        writeln!(w, "seldump version 0.1.0").map_err(error::Error::Io)?;
        return Ok(());
    }

    let file_path = opts.file.as_deref().ok_or(error::Error::NoFile)?;
    let file_data = fs::read(file_path)?;

    // Check if this is an archive
    let is_archive = file_data.len() >= 8 && &file_data[0..8] == b"!<elfa>\n";

    if is_archive {
        if opts.show_arsym {
            dump::dump_arsym(&file_data, w).map_err(error::Error::Io)?;
        }

        let archive = selelf::archive::read(&file_data)?;

        if opts.archive_member.is_some() || opts.show_arall {
            dump::dump_archive(&archive, opts.archive_member.as_deref(), &opts, w)
                .map_err(error::Error::Io)?;
        } else if !opts.show_arsym {
            // No member specified and not -arsym -- dump the archive members list
            dump::dump_archive(&archive, opts.archive_member.as_deref(), &opts, w)
                .map_err(error::Error::Io)?;
        }
    } else {
        dump::dump_elf(&file_data, &opts, w).map_err(error::Error::Io)?;
    }

    Ok(())
}

/// `-words`: each line a word in hex; a 12-digit one is decoded as a 48-bit
/// instruction, a 4- or 8-digit one as VISA parcels, whose first
/// instruction may be shorter than the line (its byte count says so) or
/// longer (a count of 0).  Prints `word bytes text`; a line that is not a word, `? line`.
fn words(text: &str, w: &mut dyn Write) -> io::Result<()> {
    for line in text.lines() {
        let h = line.trim();
        if h.is_empty() {
            continue;
        }
        let v = match u64::from_str_radix(h, 16) {
            Ok(v) if matches!(h.len(), 4 | 8 | 12) => v,
            _ => {
                writeln!(w, "? {h}")?;
                continue;
            }
        };
        if h.len() == 12 {
            writeln!(w, "{h} 6 {}", selinstr::disasm::decode_instruction(v))?;
        } else {
            let n = h.len() / 2;
            let bytes = &v.to_be_bytes()[8 - n..];
            let lines = selinstr::visa::disassemble_visa(bytes, 0, selinstr::disasm::decode_instruction);
            match lines.first() {
                // A first instruction longer than the line: 0 bytes.
                Some(l) if l.text.starts_with("??? (truncated") => writeln!(w, "{h} 0 {}", l.text)?,
                Some(l) => writeln!(w, "{h} {} {}", l.raw.len(), l.text)?,
                None => writeln!(w, "? {h}")?,
            }
        }
    }
    Ok(())
}
