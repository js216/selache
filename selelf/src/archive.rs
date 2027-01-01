// SPDX-License-Identifier: GPL-3.0
// archive.rs --- ELF archive (.dlb) reading and writing
// Copyright (c) 2026 Jakob Kastelic

use std::path::Path;

use crate::error::{Error, Result};
use crate::extnames;
use crate::symindex;

pub const ELFA_MAGIC: &[u8; 8] = b"!<elfa>\n";
pub const MEMBER_HDR_SIZE: usize = 60;
const AR_FMAG: &[u8; 2] = b"`\n";

/// A member in the archive (an object file).
#[derive(Debug, Clone)]
pub struct Member {
    pub name: String,
    pub timestamp: u64,
    pub uid: u32,
    pub gid: u32,
    pub mode: u32,
    pub data: Vec<u8>,
}

/// A parsed archive.
#[derive(Debug, Clone, Default)]
pub struct Archive {
    pub members: Vec<Member>,
    /// Symbol index entries parsed from the `/` symbol-table member.
    /// Each entry is (symbol_name, member_index) where member_index
    /// refers to `members[member_index]`. Empty if the archive has no
    /// symbol index or if no offset in the index could be mapped to a
    /// retained member.
    pub symbol_index: Vec<(String, usize)>,
}

impl Archive {
    pub fn new() -> Self {
        Self::default()
    }
}

/// Read an archive from bytes.
pub fn read(data: &[u8]) -> Result<Archive> {
    if data.len() < 8 || &data[0..8] != ELFA_MAGIC {
        return Err(Error::InvalidMagic);
    }

    let mut pos = 8;
    let mut archive = Archive::new();
    let mut extnames_data: Vec<u8> = Vec::new();
    // Raw symbol index content (the `/` member's bytes), if present.
    let mut sym_index_raw: Vec<u8> = Vec::new();
    // Map from a member header's archive-file offset to its index in
    // `archive.members`. The symbol index stores header offsets; we
    // resolve them to member indices once the archive has been fully
    // walked so that indices remain stable regardless of how many
    // special members (`/`, `//`) were skipped.
    let mut header_offset_to_member: Vec<(usize, usize)> = Vec::new();

    // Every byte after the magic belongs to a member or is the pad byte
    // that puts the next one at an even offset.  An archive cut short or
    // with bytes after its last member is refused: it used to read as
    // the members that were whole, and an `-a` or `-r` then wrote the
    // rest away.
    while pos < data.len() {
        // Align to even boundary
        if pos % 2 != 0 {
            pos += 1;
            if pos == data.len() {
                break;
            }
        }
        if pos + MEMBER_HDR_SIZE > data.len() {
            return Err(Error::CorruptArchive(format!(
                "{} bytes at offset {pos} are no member header",
                data.len() - pos
            )));
        }

        let header_pos = pos;
        let hdr = &data[pos..pos + MEMBER_HDR_SIZE];
        // Validate fmag
        if &hdr[58..60] != AR_FMAG {
            return Err(Error::InvalidMemberHeader);
        }

        let raw_name = &hdr[0..16];
        let raw_size = &hdr[48..58];
        let raw_date = &hdr[16..28];
        let raw_uid = &hdr[28..34];
        let raw_gid = &hdr[34..40];
        let raw_mode = &hdr[40..48];

        let size = parse_size(raw_size)
            .ok_or_else(|| Error::CorruptArchive(format!("member at offset {pos}: size field {:?}", String::from_utf8_lossy(raw_size))))?;
        let timestamp = parse_decimal(raw_date);
        let uid = parse_decimal(raw_uid) as u32;
        let gid = parse_decimal(raw_gid) as u32;
        let mode = parse_octal(raw_mode) as u32;

        let content_start = pos + MEMBER_HDR_SIZE;
        let content_end = content_start + size;
        if content_end > data.len() {
            return Err(Error::CorruptArchive(format!(
                "member at offset {pos} of {size} bytes runs past the end ({} bytes)",
                data.len()
            )));
        }
        let content = &data[content_start..content_end];

        // A name field that is not text used to read as the empty name:
        // a symbol index's header with bytes after its `/` became a
        // member, which selar wrote back as a second index.
        let name_str = std::str::from_utf8(raw_name)
            .map_err(|_| Error::CorruptArchive(format!("member at offset {pos}: name field {raw_name:02x?} is not text")))?
            .trim_end();

        if name_str == "/" {
            // Symbol table. Capture the raw bytes so we can parse it
            // after the full member walk completes; at that point the
            // header-offset-to-member-index map is complete.
            sym_index_raw = content.to_vec();
            pos = content_end;
            continue;
        }

        if name_str == "//" {
            // Extended names table
            extnames_data = content.to_vec();
            pos = content_end;
            continue;
        }

        // Resolve member name
        let name = resolve_name(name_str, &extnames_data)
            .ok_or_else(|| Error::CorruptArchive(format!("member at offset {pos}: no long name {name_str}")))?;
        if !member_name_ok(&name) {
            return Err(Error::CorruptArchive(format!("member at offset {pos}: name {name:?}")));
        }

        let member_idx = archive.members.len();
        header_offset_to_member.push((header_pos, member_idx));
        archive.members.push(Member {
            name,
            timestamp,
            uid,
            gid,
            mode,
            data: content.to_vec(),
        });

        pos = content_end;
    }

    // Parse the symbol index and translate archive byte-offsets to
    // member indices in the retained member list. Offsets that point
    // at non-retained members (symbol table, extended names table)
    // are silently dropped; this preserves the invariant that every
    // entry in `symbol_index` can be dereferenced as
    // `members[member_index]`.
    // A malformed index, or one naming an offset where no member
    // starts, is refused: it used to be dropped, and the linker then
    // found none of the archive's symbols.
    if !sym_index_raw.is_empty() {
        for (name, offset) in symindex::parse(&sym_index_raw)? {
            let target = offset as usize;
            let Some(&(_, idx)) = header_offset_to_member.iter().find(|&&(hdr_pos, _)| hdr_pos == target) else {
                return Err(Error::CorruptArchive(format!("the symbol index puts `{name}` at offset {offset}, where no member starts")));
            };
            archive.symbol_index.push((name, idx));
        }
    }

    Ok(archive)
}

/// Read an archive from a file path.
pub fn read_file(path: &Path) -> Result<Archive> {
    let data = crate::fsio::read(path)?;
    read(&data)
}

/// Resolve a member name from the ar_name field, using the extended
/// names table if needed; None for a `/N` naming no long name.
/// Whether `name` can be a member's: not empty or `/` (written with
/// its `/` after it, the header would read as the symbol index's or the
/// extended names table's) and with no newline (which ends a name in
/// the extended names table).
pub fn member_name_ok(name: &str) -> bool {
    !name.is_empty() && name != "/" && !name.contains('\n')
}

fn resolve_name(raw: &str, extnames_data: &[u8]) -> Option<String> {
    let trimmed = raw.trim_end();
    if let Some(rest) = trimmed.strip_prefix('/') {
        // Extended name reference: /offset
        if let Ok(offset) = rest.parse::<usize>() {
            return extnames::lookup(extnames_data, offset);
        }
    }
    // Inline name: strip trailing '/'
    Some(trimmed.strip_suffix('/').unwrap_or(trimmed).to_string())
}

/// A member's size: decimal digits, space-padded; None for anything else
/// (it used to read as 0, and the member's bytes as the next header).
fn parse_size(field: &[u8]) -> Option<usize> {
    let s = std::str::from_utf8(field).ok()?.trim_end_matches(' ');
    if s.is_empty() || !s.bytes().all(|b| b.is_ascii_digit()) {
        return None;
    }
    s.parse().ok()
}

fn parse_decimal(field: &[u8]) -> u64 {
    let s = std::str::from_utf8(field).unwrap_or("").trim();
    s.parse::<u64>().unwrap_or(0)
}

fn parse_octal(field: &[u8]) -> u64 {
    let s = std::str::from_utf8(field).unwrap_or("").trim();
    u64::from_str_radix(s, 8).unwrap_or(0)
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::testutil;

    #[test]
    fn test_read_magic_valid() {
        let data = testutil::make_archive_bytes(&[]);
        let archive = read(&data).unwrap();
        assert!(archive.members.is_empty());
    }

    /// An archive cut anywhere, a member size that is no number, a long
    /// name the long-name member lacks, bytes after the last member and
    /// a symbol index with fewer names than offsets are refused, never
    /// read as fewer members (or a panic, for the index).
    #[test]
    fn a_damaged_archive_is_refused() {
        let obj = testutil::make_sharc_object(&["_main", "_init"]);
        let other = testutil::make_sharc_object(&["_other"]);
        // b's symbol in the index: an archive cut before b is refused too.
        let data = testutil::make_archive_bytes(&[("a_member_of_a_long_name.doj", &obj), ("b.doj", &other)]);
        assert_eq!(read(&data).unwrap().members.len(), 2);
        for cut in 9..data.len() {
            // A cut on the last member's pad byte leaves it whole.
            if cut == data.len() - 1 && data.len().is_multiple_of(2) && data[cut] == b'\n' {
                continue;
            }
            assert!(read(&data[..cut]).is_err(), "cut at {cut} of {}", data.len());
        }
        let mut more = data.clone();
        more.extend_from_slice(b"junk");
        assert!(read(&more).is_err(), "bytes after the last member");
        // The first ordinary member's header: its size, then its name.
        let first = 8 + MEMBER_HDR_SIZE + {
            let n: usize = std::str::from_utf8(&data[8 + 48..8 + 58]).unwrap().trim().parse().unwrap();
            n + (n & 1)
        };
        let long = first + MEMBER_HDR_SIZE + {
            let n: usize = std::str::from_utf8(&data[first + 48..first + 58]).unwrap().trim().parse().unwrap();
            n + (n & 1)
        };
        let mut bad = data.clone();
        bad[long + 48..long + 58].copy_from_slice(b"12x4      ");
        assert!(read(&bad).is_err(), "a size of letters");
        let mut bad = data.clone();
        bad[long..long + 16].copy_from_slice(b"/999            ");
        assert!(read(&bad).is_err(), "a long name past the long-name member");
        // A long name that is empty: the offset of the table's last
        // byte, the newline after `a_member_of_a_long_name.doj`.
        let mut bad = data.clone();
        bad[long..long + 16].copy_from_slice(b"/27             ");
        assert_eq!(read(&bad).unwrap_err().to_string(), format!("corrupt archive: member at offset {long}: name \"\""));
        // The index: its count raised by one, with no name for it.
        let mut bad = data.clone();
        bad[8 + MEMBER_HDR_SIZE] += 1;
        assert!(read(&bad).is_err(), "an index of more offsets than names");
    }

    /// A name field that is not text is refused, not read as the empty
    /// name (the symbol index's header with bytes after its `/`).
    #[test]
    fn test_name_field_not_text_refused() {
        let obj = testutil::make_sharc_object(&["_a"]);
        let mut bytes = testutil::make_archive_bytes(&[("a.doj", &obj)]);
        let hdr = 8;
        bytes[hdr + 2..hdr + 6].copy_from_slice(&[0, 0, 0x84, 0x1c]);
        assert!(matches!(read(&bytes), Err(Error::CorruptArchive(_))));
    }

    #[test]
    fn test_read_magic_invalid() {
        let mut data = b"!<arch>\n".to_vec();
        data.extend_from_slice(&[0u8; 100]);
        assert!(matches!(read(&data), Err(Error::InvalidMagic)));
    }

    #[test]
    fn test_read_synthetic_archive() {
        let obj1 = testutil::make_sharc_object(&["_main"]);
        let obj2 = testutil::make_sharc_object(&["_helper"]);
        let obj3 = testutil::make_sharc_object(&["_util"]);

        let data = testutil::make_archive_bytes(&[
            ("main.doj", &obj1),
            ("helper.doj", &obj2),
            ("util.doj", &obj3),
        ]);
        let archive = read(&data).unwrap();
        assert_eq!(archive.members.len(), 3);
        assert_eq!(archive.members[0].name, "main.doj");
        assert_eq!(archive.members[1].name, "helper.doj");
        assert_eq!(archive.members[2].name, "util.doj");
        assert_eq!(archive.members[0].data, obj1);
        assert_eq!(archive.members[1].data, obj2);
        assert_eq!(archive.members[2].data, obj3);
    }

    #[test]
    fn test_read_symbol_index_maps_to_member_indices() {
        let obj1 = testutil::make_sharc_object(&["_alpha", "_beta"]);
        let obj2 = testutil::make_sharc_object(&["_gamma"]);
        let obj3 = testutil::make_sharc_object(&["_delta", "_epsilon"]);

        let data = testutil::make_archive_bytes(&[
            ("alpha.doj", &obj1),
            ("gamma.doj", &obj2),
            ("delta.doj", &obj3),
        ]);
        let archive = read(&data).unwrap();

        // Every symbol in the synthesized index must map to the
        // correct retained-member index.
        let lookup = |name: &str| -> Option<usize> {
            archive
                .symbol_index
                .iter()
                .find(|(n, _)| n == name)
                .map(|(_, idx)| *idx)
        };
        assert_eq!(lookup("_alpha"), Some(0));
        assert_eq!(lookup("_beta"), Some(0));
        assert_eq!(lookup("_gamma"), Some(1));
        assert_eq!(lookup("_delta"), Some(2));
        assert_eq!(lookup("_epsilon"), Some(2));
    }
}
