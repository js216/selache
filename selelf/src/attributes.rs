// SPDX-License-Identifier: GPL-3.0
// attributes.rs --- The attributes section: what memory each section is for
// Copyright (c) 2026 Jakob Kastelic

//! A relocatable object may carry an attributes section (section type
//! `SHT_ATTRIBUTES`) in the build-attributes layout: a version byte `A`,
//! then subsections, each a 32-bit length (counting itself, in the
//! object's byte order), a NUL-terminated vendor name and a run of
//! tagged blocks.  A block is a ULEB128 tag (1 the file, 2 sections, 3
//! symbols), a 32-bit length counting the tag, for tags 2 and 3 a list
//! of ULEB128 indices ended by 0, then attributes, each a ULEB128 tag and
//! a ULEB128 value (tag 4, the processor's name, is a NUL-terminated
//! string).
//!
//! The section-scope attribute `TAG_MEM_KIND` says how a section's
//! contents are addressed.  With none, a data section is byte-addressed.
//! Neither the section's flags nor its alignment say this: objects
//! carry word-addressed sections aligned 1, 2, 4 or 8 and byte-addressed
//! ones aligned 1, 4 or 8, all with the same flags.

use std::collections::HashMap;

use crate::elf::Endian;

/// The section type of the attributes section.
pub const SHT_ATTRIBUTES: u32 = 0x7000_0002;

/// The section-scope attribute that gives a section's memory kind.
pub const TAG_MEM_KIND: u64 = 18;

/// How an input section's contents are addressed.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum MemKind {
    /// Byte-addressed data or code: no `TAG_MEM_KIND`.  Offsets count
    /// bytes (parcels or 48-bit words in code, as before).
    Byte,
    /// Normal-word data memory (kind 1): one 40-bit word to five bytes,
    /// most significant first; a 32-bit value fills the top four and the
    /// fifth is zero.  Symbol values and relocation offsets count words.
    DmWord,
    /// Program-memory data (kind 2): one 48-bit word to six bytes, most
    /// significant first; a 32-bit value fills the top four.  Offsets
    /// count words.
    PmWord,
    /// Code (kind 3).
    Code,
}

impl MemKind {
    /// The kind a `TAG_MEM_KIND` value names.
    pub fn from_tag(v: u64) -> Option<Self> {
        match v {
            1 => Some(Self::DmWord),
            2 => Some(Self::PmWord),
            3 => Some(Self::Code),
            _ => None,
        }
    }

    /// The tag value for this kind; none for a byte-addressed section.
    pub fn tag(self) -> Option<u64> {
        match self {
            Self::Byte => None,
            Self::DmWord => Some(1),
            Self::PmWord => Some(2),
            Self::Code => Some(3),
        }
    }

    /// Bytes an object stores each word of a word-addressed data section
    /// in, or `None` for the other kinds.
    pub fn word_bytes(self) -> Option<usize> {
        match self {
            Self::DmWord => Some(5),
            Self::PmWord => Some(6),
            Self::Byte | Self::Code => None,
        }
    }
}

fn uleb(b: &[u8], i: &mut usize) -> Result<u64, String> {
    let mut v = 0u64;
    let mut shift = 0;
    loop {
        let c = *b.get(*i).ok_or("a ULEB128 number runs past the end")?;
        *i += 1;
        if shift < 64 {
            v |= u64::from(c & 0x7f) << shift;
        }
        shift += 7;
        if c & 0x80 == 0 {
            return Ok(v);
        }
    }
}

fn u32_at(b: &[u8], i: usize, e: Endian) -> Result<usize, String> {
    let w: [u8; 4] = b.get(i..i + 4).and_then(|s| s.try_into().ok()).ok_or("a length runs past the end")?;
    Ok(match e {
        Endian::Little => u32::from_le_bytes(w),
        Endian::Big => u32::from_be_bytes(w),
    } as usize)
}

/// Every section-scope attribute in an attributes section's body: the
/// section index and each (tag, value) it carries.  A string-valued
/// attribute gives 0.
pub fn section_attributes(body: &[u8], e: Endian) -> Result<Vec<(u32, u64, u64)>, String> {
    let mut out = Vec::new();
    if body.is_empty() {
        return Ok(out);
    }
    if body[0] != b'A' {
        return Err(format!("unknown attributes version 0x{:02x}", body[0]));
    }
    let mut i = 1;
    while i < body.len() {
        let len = u32_at(body, i, e)?;
        let end = i.checked_add(len).filter(|&n| n <= body.len() && len >= 4).ok_or("a subsection runs past the end")?;
        let mut j = i + 4;
        j += body[j..end].iter().position(|&c| c == 0).ok_or("a vendor name has no end")? + 1;
        while j < end {
            let start = j;
            let tag = uleb(body, &mut j)?;
            let size = u32_at(body, j, e)?;
            let bend = start.checked_add(size).filter(|&n| n <= end && n > j).ok_or("an attribute block runs past its subsection")?;
            j += 4;
            let mut idx = Vec::new();
            if tag == 2 || tag == 3 {
                loop {
                    let x = uleb(&body[..bend], &mut j)?;
                    if x == 0 {
                        break;
                    }
                    idx.push(x);
                }
            }
            while j < bend {
                let t = uleb(&body[..bend], &mut j)?;
                let v = if t == 4 {
                    j += body[j..bend].iter().position(|&c| c == 0).ok_or("a string attribute has no end")? + 1;
                    0
                } else {
                    uleb(&body[..bend], &mut j)?
                };
                if tag == 2 {
                    for &s in &idx {
                        out.push((u32::try_from(s).map_err(|_| "a section index past 32 bits")?, t, v));
                    }
                }
            }
            j = bend;
        }
        i = end;
    }
    Ok(out)
}

/// The memory kind of each section an attributes section names, by
/// section index.  A kind value outside those known is an error: the
/// section's addressing would be a guess.
pub fn section_mem_kinds(body: &[u8], e: Endian) -> Result<HashMap<u32, MemKind>, String> {
    let mut kinds = HashMap::new();
    for (sec, tag, v) in section_attributes(body, e)? {
        if tag == TAG_MEM_KIND {
            let k = MemKind::from_tag(v).ok_or_else(|| format!("section {sec}: unknown memory kind {v}"))?;
            kinds.insert(sec, k);
        }
    }
    Ok(kinds)
}

fn push_uleb(out: &mut Vec<u8>, mut v: u64) {
    loop {
        let c = (v & 0x7f) as u8;
        v >>= 7;
        if v == 0 {
            out.push(c);
            return;
        }
        out.push(c | 0x80);
    }
}

/// An attributes section body (little-endian) that gives each listed
/// section its memory kind; byte-addressed sections are left out.
pub fn write_mem_kinds(kinds: &[(u32, MemKind)]) -> Vec<u8> {
    let mut blocks = Vec::new();
    for &(sec, kind) in kinds {
        let Some(v) = kind.tag() else { continue };
        let mut b = Vec::new();
        push_uleb(&mut b, u64::from(sec));
        b.push(0);
        push_uleb(&mut b, TAG_MEM_KIND);
        push_uleb(&mut b, v);
        blocks.push(2);
        blocks.extend_from_slice(&(b.len() as u32 + 5).to_le_bytes());
        blocks.extend_from_slice(&b);
    }
    let vendor = b"selache\0";
    let mut out = vec![b'A'];
    out.extend_from_slice(&((4 + vendor.len() + blocks.len()) as u32).to_le_bytes());
    out.extend_from_slice(vendor);
    out.extend_from_slice(&blocks);
    out
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn written_kinds_read_back() {
        let body = write_mem_kinds(&[(3, MemKind::DmWord), (4, MemKind::Byte), (5, MemKind::PmWord), (300, MemKind::Code)]);
        let k = section_mem_kinds(&body, Endian::Little).unwrap();
        assert_eq!(k.len(), 3);
        assert_eq!(k[&3], MemKind::DmWord);
        assert_eq!(k[&5], MemKind::PmWord);
        assert_eq!(k[&300], MemKind::Code);
    }

    /// A file block with a string attribute, a section block naming two
    /// sections with other attributes around the kind, a symbol block,
    /// and a second subsection, in big-endian order.
    #[test]
    fn every_block_shape_is_walked() {
        let mut sub = b"vend\0".to_vec();
        sub.extend_from_slice(&[1, 0, 0, 0, 12, 4, b'c', b'p', b'u', 0, 6]);
        sub.push(100);
        sub.extend_from_slice(&[2, 0, 0, 0, 14, 7, 9, 0, 19, 32, 18, 1, 25]);
        sub.push(2);
        sub.extend_from_slice(&[3, 0, 0, 0, 10, 0x81, 1, 0, 12, 5]);
        let mut body = vec![b'A'];
        body.extend_from_slice(&((sub.len() + 4) as u32).to_be_bytes());
        body.extend_from_slice(&sub);
        let more = b"x\0\x02\x00\x00\x00\x09\x03\x00\x12\x02";
        body.extend_from_slice(&((more.len() + 4) as u32).to_be_bytes());
        body.extend_from_slice(more);
        let k = section_mem_kinds(&body, Endian::Big).unwrap();
        assert_eq!(k.len(), 3);
        assert_eq!((k[&7], k[&9], k[&3]), (MemKind::DmWord, MemKind::DmWord, MemKind::PmWord));
    }

    #[test]
    fn an_unknown_kind_or_a_cut_body_is_an_error() {
        let mut body = write_mem_kinds(&[(3, MemKind::DmWord)]);
        let n = body.len();
        body[n - 1] = 9;
        assert!(section_mem_kinds(&body, Endian::Little).is_err());
        let body = write_mem_kinds(&[(3, MemKind::DmWord)]);
        assert!(section_mem_kinds(&body[..body.len() - 2], Endian::Little).is_err());
        assert!(section_mem_kinds(b"B", Endian::Little).is_err());
    }
}
