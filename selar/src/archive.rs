// SPDX-License-Identifier: GPL-3.0
// archive.rs --- Archive reading, writing, and member management
// Copyright (c) 2026 Jakob Kastelic

use std::fs;
use std::io::{self, Write};
use std::path::Path;
use std::os::unix::fs::PermissionsExt;
use std::time::{SystemTime, UNIX_EPOCH};

use selelf::archive::{Archive, Member, MEMBER_HDR_SIZE};
use selelf::elf;
use selelf::extnames;
use selelf::symindex;

use crate::error::Result;

const AR_FMAG: &[u8; 2] = b"`\n";

/// Write an archive to bytes.
pub fn write(archive: &Archive) -> Result<Vec<u8>> {
    write_stamped(archive, current_timestamp()?)
}

/// Write an archive to bytes, `now` the date of the members selar makes
/// itself (the symbol index and the long names).
fn write_stamped(archive: &Archive, now: u64) -> Result<Vec<u8>> {
    if let Some(m) = archive.members.iter().find(|m| !selelf::archive::member_name_ok(&m.name)) {
        return Err(selelf::error::Error::CorruptArchive(format!("no member can be named {:?}", m.name)).into());
    }
    let mut out = Vec::new();

    // Collect member names for extended names table
    let names: Vec<&str> = archive.members.iter().map(|m| m.name.as_str()).collect();
    let mut ext_table = extnames::build(&names);
    // The declared size is the padded one and the NUL is *inside* the member,
    // the same convention as the symbol index below.  Padding here rather
    // than at the write keeps the offset arithmetic and the member header
    // quoting one length.
    if !ext_table.data.len().is_multiple_of(2) {
        ext_table.data.push(0);
    }

    // Two-pass: first compute sizes, then write

    // Compute symbol index
    // We need to know archive offsets of each member to build the symbol index.
    // Archive layout:
    //   8 bytes: magic
    //   60 + symtab_size [+ pad]: symbol table member
    //   60 + extnames_size [+ pad]: extended names member (if non-empty)
    //   For each member: 60 + member_size [+ pad]

    // Symbol table placeholder - we'll compute its size after scanning symbols
    // First, collect all symbols to know the size
    let member_data_refs: Vec<&[u8]> = archive.members.iter().map(|m| m.data.as_slice()).collect();

    // Compute where each member will be in the archive
    // We need the symtab size, which depends on symbol count.
    // Compute symbol entries first (with dummy offsets), then compute size.
    let mut all_symbols: Vec<(usize, String)> = Vec::new(); // (member_index, name)
    for (i, data) in member_data_refs.iter().enumerate() {
        if let Ok(syms) = elf::extract_global_symbols(data) {
            for name in syms {
                all_symbols.push((i, name));
            }
        }
    }

    let sym_count = all_symbols.len();
    let sym_names_len: usize = all_symbols.iter().map(|(_, n)| n.len() + 1).sum();
    let symtab_content_size = 4 + sym_count * 4 + sym_names_len;

    // Now compute all offsets
    let symtab_member_start = 8; // after magic
    let symtab_content_start = symtab_member_start + MEMBER_HDR_SIZE;
    let mut cursor = symtab_content_start + symtab_content_size;
    if !cursor.is_multiple_of(2) {
        cursor += 1;
    }

    // Extended names member (only if there are long names)
    let extnames_member_start = cursor;
    if !ext_table.data.is_empty() {
        cursor += MEMBER_HDR_SIZE + ext_table.data.len();
        if !cursor.is_multiple_of(2) {
            cursor += 1;
        }
    }

    // Object members
    let mut member_offsets: Vec<u32> = Vec::with_capacity(archive.members.len());
    for member in &archive.members {
        member_offsets.push(cursor as u32);
        cursor += MEMBER_HDR_SIZE + member.data.len();
        if !cursor.is_multiple_of(2) {
            cursor += 1;
        }
    }

    // Now build the actual symbol index with correct offsets
    let mut symtab_entries: Vec<symindex::SymEntry> = Vec::with_capacity(sym_count);
    for (member_idx, name) in &all_symbols {
        symtab_entries.push(symindex::SymEntry {
            name: name.clone(),
            offset: member_offsets[*member_idx],
        });
    }

    // Serialize symbol index
    let symtab_content = serialize_symindex(&symtab_entries);
    debug_assert_eq!(symtab_content.len(), symtab_content_size);

    // --- Now write everything ---

    // Magic
    out.extend_from_slice(selelf::archive::ELFA_MAGIC);

    // Symbol table member.  The index is padded to an even length
    // with a NUL *inside* the member and the padded size declared,
    // where an external `\n` pad would leave the size odd.  The layout
    // is the same either way; the bytes are not.
    let mut symtab_content = symtab_content;
    if !symtab_content.len().is_multiple_of(2) {
        symtab_content.push(0);
    }
    write_member_header(&mut out, "/", now, 0, 1, 1, symtab_content.len());
    out.extend_from_slice(&symtab_content);
    pad_to_even(&mut out);

    // Extended names member
    if !ext_table.data.is_empty() {
        debug_assert_eq!(out.len(), extnames_member_start);
        write_member_header(&mut out, "//", now, 0, 0, 0, ext_table.data.len());
        out.extend_from_slice(&ext_table.data);
    }

    // Object members
    for (i, member) in archive.members.iter().enumerate() {
        debug_assert_eq!(out.len(), member_offsets[i] as usize);
        let ar_name = format_ar_name(&member.name, ext_table.offsets[i]);
        write_member_header_raw(
            &mut out,
            &ar_name,
            member.timestamp,
            member.uid,
            member.gid,
            member.mode,
            member.data.len(),
        );
        out.extend_from_slice(&member.data);
        pad_to_even(&mut out);
    }

    Ok(out)
}

/// Write an archive to a file path.
pub fn write_file(archive: &Archive, path: &Path) -> Result<()> {
    let data = write(archive)?;
    selelf::fsio::write(path, data)?;
    Ok(())
}

fn serialize_symindex(entries: &[symindex::SymEntry]) -> Vec<u8> {
    let count = entries.len() as u32;
    let mut out = Vec::new();
    out.extend_from_slice(&count.to_le_bytes());
    for entry in entries {
        out.extend_from_slice(&entry.offset.to_le_bytes());
    }
    for entry in entries {
        out.extend_from_slice(entry.name.as_bytes());
        out.push(0);
    }
    out
}

fn format_ar_name(name: &str, ext_offset: Option<usize>) -> String {
    if let Some(offset) = ext_offset {
        format!("/{offset}")
    } else {
        format!("{name}/")
    }
}

fn write_member_header(
    out: &mut Vec<u8>,
    name: &str,
    timestamp: u64,
    uid: u32,
    gid: u32,
    mode: u32,
    size: usize,
) {
    let ar_name = if name == "/" || name == "//" {
        name.to_string()
    } else {
        format!("{name}/")
    };
    write_member_header_raw(out, &ar_name, timestamp, uid, gid, mode, size);
}

fn write_member_header_raw(
    out: &mut Vec<u8>,
    ar_name: &str,
    timestamp: u64,
    uid: u32,
    gid: u32,
    mode: u32,
    size: usize,
) {
    let mut hdr = [b' '; MEMBER_HDR_SIZE];

    // ar_name[0..16]
    let name_bytes = ar_name.as_bytes();
    let n = name_bytes.len().min(16);
    hdr[0..n].copy_from_slice(&name_bytes[..n]);

    // ar_date[16..28]
    let date_str = format!("{timestamp}");
    let date_bytes = date_str.as_bytes();
    hdr[16..16 + date_bytes.len().min(12)].copy_from_slice(&date_bytes[..date_bytes.len().min(12)]);

    // ar_uid[28..34]
    let uid_str = format!("{uid}");
    let uid_bytes = uid_str.as_bytes();
    hdr[28..28 + uid_bytes.len().min(6)].copy_from_slice(&uid_bytes[..uid_bytes.len().min(6)]);

    // ar_gid[34..40]
    let gid_str = format!("{gid}");
    let gid_bytes = gid_str.as_bytes();
    hdr[34..34 + gid_bytes.len().min(6)].copy_from_slice(&gid_bytes[..gid_bytes.len().min(6)]);

    // ar_mode[40..48] - written as octal
    let mode_str = format!("{mode:o}");
    let mode_bytes = mode_str.as_bytes();
    hdr[40..40 + mode_bytes.len().min(8)].copy_from_slice(&mode_bytes[..mode_bytes.len().min(8)]);

    // ar_size[48..58]
    let size_str = format!("{size}");
    let size_bytes = size_str.as_bytes();
    hdr[48..48 + size_bytes.len().min(10)].copy_from_slice(&size_bytes[..size_bytes.len().min(10)]);

    // ar_fmag[58..60]
    hdr[58..60].copy_from_slice(AR_FMAG);

    out.extend_from_slice(&hdr);
}

fn pad_to_even(out: &mut Vec<u8>) {
    if !out.len().is_multiple_of(2) {
        out.push(b'\n');
    }
}

/// The time the build fixes, from `SOURCE_DATE_EPOCH` (the convention
/// of reproducible builds: whole seconds since 1970), or None when it
/// is unset.  A value that is no such number is an error, not a
/// silent fall back to the clock.
fn source_date_epoch() -> Result<Option<u64>> {
    parse_source_date_epoch(std::env::var_os("SOURCE_DATE_EPOCH").as_deref())
}

fn parse_source_date_epoch(v: Option<&std::ffi::OsStr>) -> Result<Option<u64>> {
    let Some(v) = v else { return Ok(None) };
    let text = v.to_str().unwrap_or("");
    match text.parse::<u64>() {
        // An archive header's date has 12 digits.
        Ok(t) if !text.starts_with('+') && t <= 999_999_999_999 => Ok(Some(t)),
        _ => Err(crate::error::Error::BadSourceDateEpoch(v.to_string_lossy().into_owned())),
    }
}

/// The date selar stamps on what it makes itself: the build's fixed
/// time when there is one, else the clock's.  Without the fixed time
/// the symbol index of two archives of the same objects, made a second
/// apart, differs.
fn current_timestamp() -> Result<u64> {
    if let Some(t) = source_date_epoch()? {
        return Ok(t);
    }
    Ok(SystemTime::now()
        .duration_since(UNIX_EPOCH)
        .map(|d| d.as_secs())
        .unwrap_or(0))
}

/// Standard file mode: regular file + rw-rw-rw- (0o100666).
const MEMBER_FILE_MODE: u32 = 0o100666;

/// A member's mode when the build fixes its time: regular file +
/// rw-r--r--, what a file made under the usual umask 022 has.
const MEMBER_FIXED_MODE: u32 = 0o100644;

/// Print the member list.
pub fn print_members(archive: &Archive, writer: &mut dyn Write) -> io::Result<()> {
    for member in &archive.members {
        writeln!(writer, "{}", member.name)?;
    }
    Ok(())
}

/// Extract specified members to the current directory.
pub fn extract_members(archive: &Archive, names: &[String]) -> Result<()> {
    for name_pattern in names {
        let mut found = false;
        for member in &archive.members {
            if selelf::glob::matches(name_pattern, &member.name) {
                selelf::fsio::write(&member.name, &member.data)?;
                found = true;
            }
        }
        if !found {
            return Err(selelf::error::Error::MemberNotFound(name_pattern.clone()).into());
        }
    }
    Ok(())
}

/// Delete specified members from the archive.
pub fn delete_members(archive: &mut Archive, names: &[String]) -> Result<()> {
    for name_pattern in names {
        let before = archive.members.len();
        archive
            .members
            .retain(|m| !selelf::glob::matches(name_pattern, &m.name));
        if archive.members.len() == before {
            return Err(selelf::error::Error::MemberNotFound(name_pattern.clone()).into());
        }
    }
    Ok(())
}

/// Replace specified members in the archive.
pub fn replace_members(archive: &mut Archive, new_members: &[Member]) -> Result<()> {
    for new in new_members {
        let found = archive.members.iter_mut().find(|m| m.name == new.name);
        match found {
            Some(existing) => {
                existing.data = new.data.clone();
                existing.timestamp = new.timestamp;
            }
            None => return Err(selelf::error::Error::MemberNotFound(new.name.clone()).into()),
        }
    }
    Ok(())
}

/// Load object files from filesystem paths, stripping to base name.
pub fn load_members_from_files(paths: &[String]) -> Result<Vec<Member>> {
    load_members(paths, source_date_epoch()?)
}

/// The members for `paths`, `fixed` the build's fixed time if it has one.
fn load_members(paths: &[String], fixed: Option<u64>) -> Result<Vec<Member>> {
    let mut members = Vec::new();
    let now = match fixed {
        Some(t) => t,
        None => current_timestamp()?,
    };

    for path_str in paths {
        // Expand wildcards using read_dir + pattern match
        // A wildcard names the files that match it in its directory, the
        // working one for a bare name (whose parent is ""), and at least
        // one must: a pattern that matches nothing is a mistyped name.
        let matched_paths: Vec<String> = if path_str.contains(['*', '?']) {
            let path = Path::new(path_str);
            let dir = match path.parent() {
                Some(d) if !d.as_os_str().is_empty() => d,
                _ => Path::new("."),
            };
            let pattern = path
                .file_name()
                .map(|n| n.to_string_lossy().to_string())
                .unwrap_or_else(|| path_str.clone());
            let mut matches = Vec::new();
            for entry in selelf::fsio::read_dir(dir)? {
                let entry = entry.map_err(|e| selelf::fsio::named(dir, e))?;
                let fname = entry.file_name().to_string_lossy().to_string();
                if selelf::glob::matches(&pattern, &fname) {
                    matches.push(entry.path().to_string_lossy().to_string());
                }
            }
            if matches.is_empty() {
                return Err(crate::error::Error::NoMatch(path_str.clone()));
            }
            matches.sort();
            matches
        } else {
            vec![path_str.clone()]
        };

        for p in matched_paths {
            let path = Path::new(&p);
            let data = selelf::fsio::read(path)?;
            let name = path
                .file_name()
                .map(|n| n.to_string_lossy().to_string())
                .unwrap_or_else(|| p.clone());
            // The member keeps the file's own modification time and
            // mode.  Stamping the current time instead loses the dates
            // and makes the same inputs produce a different archive
            // every run; a fixed 0o100666 loses the permissions.  A
            // build that fixes its time (SOURCE_DATE_EPOCH) wants the
            // archive to follow the files' contents alone: then every
            // member carries that time and MEMBER_FIXED_MODE, so neither
            // when the objects were made nor the umask they were made
            // under reaches the archive.
            let meta = if fixed.is_some() { None } else { fs::metadata(path).ok() };
            let timestamp = meta
                .as_ref()
                .and_then(|m| m.modified().ok())
                .and_then(|t| t.duration_since(UNIX_EPOCH).ok())
                .map(|d| d.as_secs())
                .unwrap_or(now);
            let mode = meta
                .as_ref()
                .map(|m| 0o100000 | (m.permissions().mode() & 0o7777))
                .unwrap_or(if fixed.is_some() { MEMBER_FIXED_MODE } else { MEMBER_FILE_MODE });
            members.push(Member {
                name,
                timestamp,
                uid: 0,
                gid: 0,
                mode,
                data,
            });
        }
    }

    Ok(members)
}

#[cfg(test)]
mod tests {
    use super::*;
    use selelf::testutil;

    #[test]
    fn test_member_names_are_basenames() {
        let obj = testutil::make_sharc_object(&["_test"]);
        let mut archive = Archive::new();
        archive.members.push(Member {
            name: "test.doj".into(),
            timestamp: 0,
            uid: 0,
            gid: 0,
            mode: 0,
            data: obj,
        });
        let bytes = write(&archive).unwrap();
        let parsed = selelf::archive::read(&bytes).unwrap();
        assert!(!parsed.members[0].name.contains('/'));
    }

    /// Names whose header would read back as another member's kind, or
    /// cut a long name short, are refused; every other name, short or
    /// long, comes back as it went in (a fuzzer's find: an empty name
    /// was written as a second symbol index).
    #[test]
    fn test_member_names_round_trip_or_are_refused() {
        let obj = testutil::make_sharc_object(&["_test"]);
        let member = |name: &str| Member { name: name.into(), timestamp: 0, uid: 0, gid: 0, mode: 0, data: obj.clone() };
        for bad in ["", "/", "a\nb", "a_name_longer_than_15\nchars"] {
            let mut archive = Archive::new();
            archive.members.push(member(bad));
            assert!(write(&archive).is_err(), "{bad:?}");
        }
        for good in ["//", "/12", "a ", " a", "x/", "\u{e9}t\u{e9}.doj", "a_name_longer_than_15_chars/"] {
            let mut archive = Archive::new();
            archive.members.push(member(good));
            archive.members.push(member("b.doj"));
            let parsed = selelf::archive::read(&write(&archive).unwrap()).unwrap();
            let names: Vec<&str> = parsed.members.iter().map(|m| m.name.as_str()).collect();
            assert_eq!(names, [good, "b.doj"]);
        }
    }

    #[test]
    fn test_write_roundtrip() {
        let obj1 = testutil::make_sharc_object(&["_alpha", "_beta"]);
        let obj2 = testutil::make_sharc_object(&["_gamma"]);

        let mut archive = Archive::new();
        archive.members.push(Member {
            name: "alpha.doj".into(),
            timestamp: 1000,
            uid: 0,
            gid: 1,
            mode: 1,
            data: obj1.clone(),
        });
        archive.members.push(Member {
            name: "gamma.doj".into(),
            timestamp: 1000,
            uid: 0,
            gid: 1,
            mode: 1,
            data: obj2.clone(),
        });

        let bytes = write(&archive).unwrap();
        let parsed = selelf::archive::read(&bytes).unwrap();

        assert_eq!(parsed.members.len(), 2);
        assert_eq!(parsed.members[0].name, "alpha.doj");
        assert_eq!(parsed.members[1].name, "gamma.doj");
        assert_eq!(parsed.members[0].data, obj1);
        assert_eq!(parsed.members[1].data, obj2);
    }

    /// A build that fixes its time gets the same archive whenever and
    /// under whatever umask its objects were made: the index, the long
    /// names and every member carry the fixed time, and the members one
    /// mode.
    #[test]
    fn a_fixed_build_time_fixes_every_date_and_mode() {
        let dir = testutil::TempDir::new("selar_sde");
        let obj = testutil::make_sharc_object(&["_f"]);
        let mut out = Vec::new();
        for (mode, age) in [(0o600, 1), (0o644, 1_000_000)] {
            let p = dir.join("a_member_with_a_long_name.doj");
            fs::write(&p, &obj).unwrap();
            fs::set_permissions(&p, fs::Permissions::from_mode(mode)).unwrap();
            let t = SystemTime::now() - std::time::Duration::from_secs(age);
            fs::File::options().write(true).open(&p).unwrap().set_modified(t).unwrap();
            let members = load_members(&[p.to_string_lossy().into_owned()], Some(1_767_225_600)).unwrap();
            assert_eq!(members[0].timestamp, 1_767_225_600);
            assert_eq!(members[0].mode, MEMBER_FIXED_MODE);
            let mut archive = Archive::new();
            archive.members = members;
            out.push(write_stamped(&archive, 1_767_225_600).unwrap());
        }
        assert_eq!(out[0], out[1]);
        let text = String::from_utf8_lossy(&out[0]);
        assert_eq!(text.matches("1767225600").count(), 3, "index, long names and member");
    }

    /// Without a fixed time a member keeps its file's date and mode.
    #[test]
    fn without_a_fixed_time_a_member_keeps_its_files_date_and_mode() {
        let dir = testutil::TempDir::new("selar_nosde");
        let p = dir.join("m.doj");
        fs::write(&p, testutil::make_sharc_object(&["_g"])).unwrap();
        fs::set_permissions(&p, fs::Permissions::from_mode(0o600)).unwrap();
        let t = UNIX_EPOCH + std::time::Duration::from_secs(1_600_000_000);
        fs::File::options().write(true).open(&p).unwrap().set_modified(t).unwrap();
        let members = load_members(&[p.to_string_lossy().into_owned()], None).unwrap();
        assert_eq!(members[0].timestamp, 1_600_000_000);
        assert_eq!(members[0].mode, 0o100600);
    }

    #[test]
    fn source_date_epoch_must_be_whole_seconds() {
        use std::ffi::OsStr;
        assert_eq!(parse_source_date_epoch(None).unwrap(), None);
        assert_eq!(parse_source_date_epoch(Some(OsStr::new("0"))).unwrap(), Some(0));
        assert_eq!(parse_source_date_epoch(Some(OsStr::new("1767225600"))).unwrap(), Some(1_767_225_600));
        for bad in ["", "-1", "+5", "1.5", "12x", " 1", "1000000000000"] {
            assert_eq!(
                parse_source_date_epoch(Some(OsStr::new(bad))).unwrap_err().to_string(),
                format!("SOURCE_DATE_EPOCH must be whole seconds since 1970, not {bad:?}")
            );
        }
    }

    #[test]
    fn test_long_name_members() {
        let obj = testutil::make_sharc_object(&["_long_sym"]);

        let mut archive = Archive::new();
        let long_name = "this_is_a_very_long_member_name.doj";
        archive.members.push(Member {
            name: long_name.into(),
            timestamp: 1000,
            uid: 0,
            gid: 1,
            mode: 1,
            data: obj.clone(),
        });

        let bytes = write(&archive).unwrap();
        let parsed = selelf::archive::read(&bytes).unwrap();

        assert_eq!(parsed.members.len(), 1);
        assert_eq!(parsed.members[0].name, long_name);
        assert_eq!(parsed.members[0].data, obj);
    }
}
