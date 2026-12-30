// SPDX-License-Identifier: GPL-3.0
// lib.rs --- ELF inspector library
// Copyright (c) 2026 Jakob Kastelic

pub mod cli;
pub mod dump;
pub mod dwarf;
pub mod error;
pub mod hex;

use std::io::Write;

/// Dump `file_data`, an object, image or archive, as `opts` asks.
pub fn dump_bytes(file_data: &[u8], opts: &cli::Options, w: &mut dyn Write) -> error::Result<()> {
    // Check if this is an archive
    let is_archive = file_data.len() >= 8 && &file_data[0..8] == b"!<elfa>\n";

    if is_archive {
        if opts.show_arsym {
            dump::dump_arsym(file_data, w).map_err(error::Error::Io)?;
        }

        let archive = selelf::archive::read(file_data)?;

        if opts.archive_member.is_some() || opts.show_arall {
            dump::dump_archive(&archive, opts.archive_member.as_deref(), opts, w)
                .map_err(error::Error::Io)?;
        } else if !opts.show_arsym {
            // No member specified and not -arsym -- dump the archive members list
            dump::dump_archive(&archive, opts.archive_member.as_deref(), opts, w)
                .map_err(error::Error::Io)?;
        }
    } else {
        dump::dump_elf(file_data, opts, w).map_err(error::Error::Io)?;
    }

    Ok(())
}
