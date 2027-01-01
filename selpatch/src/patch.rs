// SPDX-License-Identifier: GPL-3.0
// patch.rs --- Core ELF section extract and replace logic
// Copyright (c) 2026 Jakob Kastelic

use crate::error::{Error, Result};
use selelf::elf;

/// Find a section by name and return its raw bytes.
pub fn extract_section(elf_data: &[u8], section_name: &str) -> Result<Vec<u8>> {
    let (_, shdr) = find_section(elf_data, section_name)?;
    // `section_headers` checked every section with contents in the
    // file against its size; an SHT_NOBITS one has none there.
    if shdr.sh_type == elf::SHT_NOBITS {
        return Err(no_contents(section_name));
    }
    if shdr.sh_size == 0 {
        return Ok(Vec::new());
    }
    let off = shdr.sh_offset as usize;
    Ok(elf_data[off..off + shdr.sh_size as usize].to_vec())
}

fn no_contents(section_name: &str) -> Error {
    Error::Shared(selelf::error::Error::InvalidElf(format!("section `{section_name}` has no contents in the file")))
}

/// Replace a section's content with `new_data`, adjusting all offsets.
/// Returns the modified ELF as a new byte vector.
pub fn replace_section(elf_data: &[u8], section_name: &str, new_data: &[u8]) -> Result<Vec<u8>> {
    let hdr = elf::parse_header(elf_data)?;
    let e = hdr.ei_data;
    let shent = hdr.e_shentsize as usize;

    let (target_idx, target_shdr) = find_section(elf_data, section_name)?;
    let old_off = target_shdr.sh_offset as usize;
    let old_sz = target_shdr.sh_size as usize;
    let new_sz = new_data.len();
    let delta = new_sz as i64 - old_sz as i64;
    // A section with no contents in the file (SHT_NOBITS, or empty) is
    // not checked against the file's size by `section_headers`.
    if target_shdr.sh_type == elf::SHT_NOBITS || old_off.checked_add(old_sz).is_none_or(|end| end > elf_data.len()) {
        return Err(no_contents(section_name));
    }

    // Build the output by splicing: everything before the section data,
    // the new section data, then everything after.
    let mut out = Vec::with_capacity((elf_data.len() as i64 + delta) as usize);
    out.extend_from_slice(&elf_data[..old_off]);
    out.extend_from_slice(new_data);
    out.extend_from_slice(&elf_data[old_off + old_sz..]);

    // Compute the adjusted section header table offset.
    let sh_table_off = if (hdr.e_shoff as usize) > old_off {
        ((hdr.e_shoff as i64) + delta) as usize
    } else {
        hdr.e_shoff as usize
    };

    // Update e_shoff in the ELF header if it comes after the target section.
    if (hdr.e_shoff as usize) > old_off {
        let new_shoff = ((hdr.e_shoff as i64) + delta) as u32;
        let bytes = e.write_u32(new_shoff);
        out[32..36].copy_from_slice(&bytes);
    }

    // Update e_phoff in the ELF header if it comes after the target section.
    if hdr.e_phoff > 0 && (hdr.e_phoff as usize) > old_off {
        let new_phoff = ((hdr.e_phoff as i64) + delta) as u32;
        let bytes = e.write_u32(new_phoff);
        out[28..32].copy_from_slice(&bytes);
    }

    // Update each section header.
    for i in 0..hdr.shnum {
        let shdr_off = sh_table_off + i * shent;
        if shdr_off + shent > out.len() {
            break;
        }

        if i == target_idx {
            // Update sh_size for the target section.
            let bytes = e.write_u32(new_sz as u32);
            out[shdr_off + 20..shdr_off + 24].copy_from_slice(&bytes);
        } else {
            // Adjust sh_offset for sections that come after the target data.
            let sec_off = e.read_u32(&out[shdr_off + 16..]) as usize;
            if sec_off > old_off {
                let new_off = ((sec_off as i64) + delta) as u32;
                let bytes = e.write_u32(new_off);
                out[shdr_off + 16..shdr_off + 20].copy_from_slice(&bytes);
            }
        }
    }

    // Update program headers if present.
    let ph_off = if hdr.e_phoff > 0 && (hdr.e_phoff as usize) > old_off {
        ((hdr.e_phoff as i64) + delta) as usize
    } else {
        hdr.e_phoff as usize
    };
    let phent = hdr.e_phentsize as usize;
    if hdr.e_phoff > 0 && phent > 0 {
        for i in 0..hdr.e_phnum as usize {
            let phdr_off = ph_off + i * phent;
            if phdr_off + phent > out.len() {
                break;
            }
            let seg_off = e.read_u32(&out[phdr_off + 4..]) as usize;
            if seg_off > old_off {
                let new_seg_off = ((seg_off as i64) + delta) as u32;
                let bytes = e.write_u32(new_seg_off);
                out[phdr_off + 4..phdr_off + 8].copy_from_slice(&bytes);
            }
        }
    }

    Ok(out)
}

/// Convert raw bytes to a hex string (two lowercase hex chars per byte,
/// no separators, no trailing newline).
pub fn bytes_to_hex(data: &[u8]) -> String {
    let mut s = String::with_capacity(data.len() * 2);
    const DIGITS: &[u8; 16] = b"0123456789abcdef";
    for &b in data {
        s.push(DIGITS[usize::from(b >> 4)] as char);
        s.push(DIGITS[usize::from(b & 0x0f)] as char);
    }
    s
}

/// Parse hex text back to bytes. Strips whitespace, then reads pairs
/// of hex digits.
pub fn hex_to_bytes(text: &str) -> Result<Vec<u8>> {
    let clean: String = text.chars().filter(|c| !c.is_whitespace()).collect();
    if !clean.len().is_multiple_of(2) {
        return Err(Error::InvalidHex("odd number of hex characters".into()));
    }
    let mut out = Vec::with_capacity(clean.len() / 2);
    let chars: Vec<u8> = clean.bytes().collect();
    let mut i = 0;
    while i < chars.len() {
        let hi = parse_hex_char(chars[i])?;
        let lo = parse_hex_char(chars[i + 1])?;
        out.push((hi << 4) | lo);
        i += 2;
    }
    Ok(out)
}

fn parse_hex_char(c: u8) -> Result<u8> {
    match c {
        b'0'..=b'9' => Ok(c - b'0'),
        b'a'..=b'f' => Ok(c - b'a' + 10),
        b'A'..=b'F' => Ok(c - b'A' + 10),
        _ => Err(Error::InvalidHex(format!(
            "invalid hex character: '{}'",
            c as char
        ))),
    }
}

/// Find a named section in the ELF, returning its index and parsed header.
fn find_section(elf_data: &[u8], section_name: &str) -> Result<(usize, elf::Elf32Shdr)> {
    let hdr = elf::parse_header(elf_data)?;
    let sections = elf::section_headers(elf_data, &hdr)?;
    // Program headers are rewritten with the sections: checked here too.
    elf::program_headers(elf_data, &hdr)?;

    if sections.is_empty() || hdr.shstrndx == 0 {
        return Err(Error::SectionNotFound(section_name.into()));
    }

    // The section name string table.
    let Some(strtab) = sections.get(hdr.shstrndx).and_then(|st| {
        let off = st.sh_offset as usize;
        elf_data.get(off..off.checked_add(st.sh_size as usize)?)
    }) else {
        return Err(Error::SectionNotFound(section_name.into()));
    };

    for (i, shdr) in sections.into_iter().enumerate() {
        let name = elf::read_string_at(strtab, shdr.sh_name);
        if name == section_name {
            return Ok((i, shdr));
        }
    }

    Err(Error::SectionNotFound(section_name.into()))
}

#[cfg(test)]
mod tests {
    use super::*;
    use selelf::testutil;

    #[test]
    fn test_extract_text_section() {
        let elf = testutil::make_sharc_object(&["_main"]);
        let data = extract_section(&elf, ".text").unwrap();
        // make_sharc_object creates .text with 4 zero bytes
        assert_eq!(data, vec![0u8; 4]);
    }

    /// A header table of the wrong entry size, or a section with no
    /// contents in the file, is refused rather than read or cut past
    /// the file's end.
    #[test]
    fn test_bad_tables_refused() {
        let good = testutil::make_sharc_object(&["_main"]);
        let mut elf = good.clone();
        elf[46..48].copy_from_slice(&8u16.to_le_bytes()); // e_shentsize
        assert!(extract_section(&elf, ".text").is_err());
        assert!(replace_section(&elf, ".text", &[0; 4]).is_err());
        let mut elf = good.clone();
        elf[28..32].copy_from_slice(&52u32.to_le_bytes()); // e_phoff
        elf[42..44].copy_from_slice(&8u16.to_le_bytes()); // e_phentsize
        elf[44..46].copy_from_slice(&1u16.to_le_bytes()); // e_phnum
        assert!(replace_section(&elf, ".text", &[0; 4]).is_err());
        // .text made SHT_NOBITS: nothing in the file to splice out.
        let (idx, _) = find_section(&good, ".text").unwrap();
        let hdr = elf::parse_header(&good).unwrap();
        let mut elf = good.clone();
        let sh = hdr.e_shoff as usize + idx * 40;
        elf[sh + 4..sh + 8].copy_from_slice(&elf::SHT_NOBITS.to_le_bytes());
        assert!(replace_section(&elf, ".text", &[0; 4]).is_err());
    }

    #[test]
    fn test_extract_nonexistent_section() {
        let elf = testutil::make_sharc_object(&["_main"]);
        let result = extract_section(&elf, "nonexistent");
        assert!(result.is_err());
        let msg = format!("{}", result.unwrap_err());
        assert!(msg.contains("nonexistent"));
        assert!(msg.contains("no section named"));
    }

    #[test]
    fn test_bytes_to_hex() {
        assert_eq!(bytes_to_hex(&[0x00, 0xff, 0xab]), "00ffab");
        assert_eq!(bytes_to_hex(&[]), "");
        assert_eq!(bytes_to_hex(&[0x0a]), "0a");
    }

    #[test]
    fn test_hex_to_bytes() {
        assert_eq!(hex_to_bytes("00ffab").unwrap(), vec![0x00, 0xff, 0xab]);
        assert_eq!(hex_to_bytes("").unwrap(), vec![]);
        assert_eq!(hex_to_bytes("0A").unwrap(), vec![0x0a]);
        // Whitespace stripping
        assert_eq!(hex_to_bytes("00 ff\nab").unwrap(), vec![0x00, 0xff, 0xab]);
    }

    #[test]
    fn test_hex_to_bytes_odd() {
        let result = hex_to_bytes("0ff");
        assert!(result.is_err());
    }

    #[test]
    fn test_hex_to_bytes_invalid_char() {
        let result = hex_to_bytes("0g");
        assert!(result.is_err());
    }

    #[test]
    fn test_hex_roundtrip() {
        let original = vec![0x12, 0x34, 0x56, 0x78, 0x9a, 0xbc, 0xde, 0xf0];
        let hex = bytes_to_hex(&original);
        let decoded = hex_to_bytes(&hex).unwrap();
        assert_eq!(original, decoded);
    }

    #[test]
    fn test_replace_same_size() {
        let elf = testutil::make_sharc_object(&["_main"]);
        let replacement = vec![0xaa, 0xbb, 0xcc, 0xdd];
        let patched = replace_section(&elf, ".text", &replacement).unwrap();
        let extracted = extract_section(&patched, ".text").unwrap();
        assert_eq!(extracted, replacement);
    }

    #[test]
    fn test_replace_larger() {
        let elf = testutil::make_sharc_object(&["_main"]);
        let replacement = vec![0x11; 16];
        let patched = replace_section(&elf, ".text", &replacement).unwrap();
        let extracted = extract_section(&patched, ".text").unwrap();
        assert_eq!(extracted, replacement);
        // The other sections should still be parseable.
        let shstrtab = extract_section(&patched, ".shstrtab").unwrap();
        assert!(!shstrtab.is_empty());
    }

    #[test]
    fn test_replace_smaller() {
        let elf = testutil::make_sharc_object(&["_main"]);
        let replacement = vec![0x22; 2];
        let patched = replace_section(&elf, ".text", &replacement).unwrap();
        let extracted = extract_section(&patched, ".text").unwrap();
        assert_eq!(extracted, replacement);
    }

    #[test]
    fn test_replace_nonexistent() {
        let elf = testutil::make_sharc_object(&["_main"]);
        let result = replace_section(&elf, "nonexistent", &[0x00]);
        assert!(result.is_err());
    }

    #[test]
    fn test_extract_shstrtab() {
        let elf = testutil::make_sharc_object(&["_main"]);
        let data = extract_section(&elf, ".shstrtab").unwrap();
        // Should contain the section names as null-terminated strings
        let as_str = String::from_utf8_lossy(&data);
        assert!(as_str.contains(".shstrtab"));
        assert!(as_str.contains(".text"));
    }
}
