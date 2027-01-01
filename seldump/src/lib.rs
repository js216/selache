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

        if let Some(pat) = opts.archive_member.as_deref() {
            if !archive.members.iter().any(|m| selelf::glob::matches(pat, &m.name)) {
                return Err(error::Error::Usage(format!("no archive member matches {pat}")));
            }
            dump::dump_archive(&archive, Some(pat), opts, w)?;
        } else if opts.show_arall {
            dump::dump_archive(&archive, None, opts, w)?;
        } else if opts.has_elf_display_option() {
            // -fh and the like on an archive used to print nothing.
            return Err(error::Error::Usage(
                "the file is an archive: give -arall or name a member as archive(member)".to_string(),
            ));
        } else if !opts.show_arsym {
            // Nothing asked for: the members, as an ELF file shows its
            // section headers (this printed nothing).
            dump::dump_archive_members(&archive, w).map_err(error::Error::Io)?;
        }
    } else if opts.show_arsym {
        // It used to show the section headers instead.
        return Err(error::Error::Usage("-arsym: the file is not an archive".to_string()));
    } else if let Some(pat) = opts.archive_member.as_deref() {
        // file(member) on an ELF file used to dump the whole file.
        return Err(error::Error::Usage(format!("the file is not an archive, it has no member {pat}")));
    } else {
        dump::dump_elf(file_data, opts, w)?;
    }

    Ok(())
}
