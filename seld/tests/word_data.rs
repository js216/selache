// SPDX-License-Identifier: GPL-3.0
// word_data.rs --- Word-addressed data sections in every memory, named by every relocation
// Copyright (c) 2026 Jakob Kastelic

//! An object's word-addressed data section (an attributes section marks
//! it: normal-word data, five bytes a 40-bit word, or program-memory
//! data, six bytes a 48-bit word; offsets count words) goes into byte,
//! 32-bit or 48-bit memory.  In byte memory each word is the four bytes
//! of its top 32 bits, least significant first, and its address is the
//! normal word over them; in word memory it keeps 40 or 48 bits and the
//! memory's own address.  Every relocation that names one of its words
//! gets that address, and a data relocation inside it fills a word.

use std::path::PathBuf;
use std::sync::atomic::{AtomicU64, Ordering};

use selelf::attributes::MemKind;
use selelf::elf::{
    R_SHARC_ADDR32, R_SHARC_ADDR_VAR, R_SHARC_DATA32, R_SHARC_DM_ADDR32, R_SHARC_EXPR_ADD,
    R_SHARC_EXPR_CONST, R_SHARC_EXPR_PUSH, R_SHARC_PM24, R_SHARC_PM32,
};
use selelf::elf_write::ElfWriter;

static COUNTER: AtomicU64 = AtomicU64::new(0);

fn workdir() -> PathBuf {
    let n = COUNTER.fetch_add(1, Ordering::SeqCst);
    let d = std::env::temp_dir().join(format!("seld_word_data_{}_{n}", std::process::id()));
    std::fs::create_dir_all(&d).unwrap();
    d
}

/// The words of the test table: three 32-bit values and a 40-bit one,
/// then two words relocations fill.
const VALUES: [u64; 4] = [0x1122_3344, 0x5566_7788, 0x3F_22F9_836E, 0];

/// The table's bytes in the object, `kind`'s word size each, most
/// significant first: a 32-bit value in the top 32 bits, the 40-bit one
/// in the top 40.
fn table(kind: MemKind) -> Vec<u8> {
    let n = kind.word_bytes().unwrap();
    let mut out = Vec::new();
    for (k, &v) in VALUES.iter().chain([0, 0].iter()).enumerate() {
        // As a 48-bit word; a 40-bit word is its top 40 bits.
        let w48 = if k == 2 { v << 8 } else { v << 16 };
        out.extend_from_slice(&w48.to_be_bytes()[2..2 + n]);
    }
    out
}

/// The top 32 bits of word `k` of the table.
fn top32(k: usize) -> u32 {
    if k == 2 {
        (VALUES[k] >> 8) as u32
    } else {
        VALUES[k] as u32
    }
}

/// An object with 48-bit code, the word table `seg_words` of `kind` and
/// byte data `seg_bytes`, every relocation kind naming the table's words
/// (a 24-bit field only with `pm24`: L2's normal words are past it).
fn object(kind: MemKind, pm24: bool) -> Vec<u8> {
    let mut w = ElfWriter::new();
    let code = w.add_text_section("seg_pmco", &[0u8; 6 * 6]);
    let words = w.add_word_data_section("seg_words", &table(kind), kind, 2);
    let bytes = w.add_data_section("seg_bytes", &[0u8; 16]);
    w.add_function("_main", code, 0, 6);
    w.add_object("_w0", words, 0, 6);
    w.add_object("_w2", words, 2, 1);
    w.add_object("_b", bytes, 0, 16);
    w.add_local(".__operator", code, 0);
    w.add_local(".__constant", code, 0);
    // Code: an immediate (PM32) and a 24-bit field (PM24) naming words,
    // the byte data kept alive, and an expression, word 0 plus 3.
    w.add_relocation(code, 0, "_w2", R_SHARC_PM32 as u8, 0);
    if pm24 {
        w.add_relocation(code, 1, "_w0", R_SHARC_PM24 as u8, 0);
    }
    w.add_relocation(code, 2, "_b", R_SHARC_PM32 as u8, 0);
    w.add_relocation(code, 3, "_w0", R_SHARC_EXPR_PUSH as u8, 0);
    w.add_relocation(code, 3, ".__constant", R_SHARC_EXPR_CONST as u8, 3);
    w.add_relocation(code, 3, ".__operator", R_SHARC_EXPR_ADD as u8, 0);
    w.add_relocation(code, 3, ".__operator", R_SHARC_PM32 as u8, 0);
    // Byte data: four data relocations, each a 32-bit word.
    w.add_relocation(bytes, 0, "_w0", R_SHARC_ADDR32 as u8, 0);
    w.add_relocation(bytes, 4, "_w2", R_SHARC_DATA32 as u8, 0);
    w.add_relocation(bytes, 8, "_w0", R_SHARC_DM_ADDR32 as u8, 1);
    w.add_relocation(bytes, 12, "_w2", R_SHARC_ADDR_VAR as u8, 0);
    // In the table: words 4 and 5, by word offset.
    w.add_relocation(words, 4, "_w2", R_SHARC_DM_ADDR32 as u8, 0);
    w.add_relocation(words, 5, "_b", R_SHARC_ADDR32 as u8, 0);
    w.finish()
}

/// An LDF placing the table in `data_mem` (a MEMORY line named mem_data)
/// with the output qualifier `qual`.
fn ldf(data_mem: &str, qual: &str) -> String {
    format!(
        "ARCHITECTURE(ADSP-21569)
MEMORY {{
    mem_code {{ TYPE(PM RAM) START(0x00090000) END(0x00090FFF) WIDTH(48) }}
    mem_bw {{ TYPE(BW RAM) START(0x002C0000) END(0x002C7FFF) WIDTH(8) }}
    {data_mem}
}}
PROCESSOR p0 {{
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(_main)
    SECTIONS {{
        dxe_code PM {{ INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_pmco)) }} > mem_code
        dxe_bytes BW {{ INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_bytes)) }} > mem_bw
        dxe_words {qual} {{ INPUT_SECTIONS($COMMAND_LINE_OBJECTS(seg_words)) }} > mem_data
    }}
}}
"
    )
}

fn link(obj: &[u8], ldf_text: &str) -> Result<Vec<u8>, String> {
    let d = workdir();
    std::fs::write(d.join("t.doj"), obj).unwrap();
    std::fs::write(d.join("t.ldf"), ldf_text).unwrap();
    let r = seld::link(&seld::cli::Options {
        ldf_file: Some(d.join("t.ldf").to_string_lossy().into_owned()),
        input_files: vec![d.join("t.doj").to_string_lossy().into_owned()],
        processor: Some("ADSP-21569".into()),
        ..Default::default()
    });
    let _ = std::fs::remove_dir_all(&d);
    r.map(|o| o.image).map_err(|e| e.to_string())
}

struct Sec {
    addr: u32,
    entsize: u32,
    data: Vec<u8>,
}

fn u32le(b: &[u8], at: usize) -> u32 {
    u32::from_le_bytes(b[at..at + 4].try_into().unwrap())
}

/// The output section `name` of an executable.
fn section(dxe: &[u8], name: &str) -> Sec {
    let shoff = u32le(dxe, 32) as usize;
    let shnum = u16::from_le_bytes([dxe[48], dxe[49]]) as usize;
    let shstr = u16::from_le_bytes([dxe[50], dxe[51]]) as usize;
    let sh = |i: usize, f: usize| u32le(dxe, shoff + i * 40 + f);
    let strs = sh(shstr, 16) as usize;
    for i in 0..shnum {
        let n = strs + sh(i, 0) as usize;
        let end = n + dxe[n..].iter().position(|&c| c == 0).unwrap();
        if &dxe[n..end] == name.as_bytes() {
            let (off, size) = (sh(i, 16) as usize, sh(i, 20) as usize);
            return Sec { addr: sh(i, 12), entsize: sh(i, 36), data: dxe[off..off + size].to_vec() };
        }
    }
    panic!("no section {name}");
}

/// The value of symbol `name`.
fn symbol(dxe: &[u8], name: &str) -> u32 {
    let shoff = u32le(dxe, 32) as usize;
    let shnum = u16::from_le_bytes([dxe[48], dxe[49]]) as usize;
    let sh = |i: usize, f: usize| u32le(dxe, shoff + i * 40 + f);
    let st = (0..shnum).find(|&i| sh(i, 4) == 2).unwrap();
    let strs = sh(sh(st, 24) as usize, 16) as usize;
    for k in 0..sh(st, 20) as usize / 16 {
        let e = sh(st, 16) as usize + k * 16;
        let n = strs + u32le(dxe, e) as usize;
        let end = n + dxe[n..].iter().position(|&c| c == 0).unwrap();
        if &dxe[n..end] == name.as_bytes() {
            return u32le(dxe, e + 4);
        }
    }
    panic!("no symbol {name}");
}

/// Link the table of `kind` into `data_mem` and check every word, every
/// name of it and every relocation; `base` is word 0's address, `addr`
/// the output section's, `bytes` and `le` how a word is kept, `entsize`
/// the section's mark.
fn check(kind: MemKind, data_mem: &str, base: u32, addr: u32, bytes: usize, le: bool, entsize: u32) {
    let what = format!("{kind:?} in {data_mem}");
    let pm24 = base < 1 << 24;
    let dxe = link(&object(kind, pm24), &ldf(data_mem, "DM")).unwrap_or_else(|e| panic!("{what}: {e}"));
    let words = section(&dxe, "dxe_words");
    assert_eq!((words.addr, words.entsize, words.data.len()), (addr, entsize, 6 * bytes), "{what}");
    let b = section(&dxe, "dxe_bytes").addr;
    let in_obj = table(kind);
    let n = kind.word_bytes().unwrap();
    // Word k: its top 32 bits least significant first, or its object
    // bytes (cut or padded) most significant first; words 4 and 5 hold
    // what the relocations put there.
    let want: [Option<u32>; 6] = [None, None, None, None, Some(base + 2), Some(b)];
    for (k, got) in words.data.chunks_exact(bytes).enumerate() {
        let top = want[k].unwrap_or_else(|| top32(k));
        if le {
            assert_eq!(got, top.to_le_bytes(), "{what}: word {k}");
        } else {
            assert_eq!(got[..4], top.to_be_bytes(), "{what}: word {k}");
            let rest: Vec<u8> = (4..bytes).map(|i| if i < n { in_obj[k * n + i] } else { 0 }).collect();
            assert_eq!(got[4..], rest[..], "{what}: word {k}'s low bits");
        }
    }
    assert_eq!(symbol(&dxe, "_w0"), base, "{what}");
    assert_eq!(symbol(&dxe, "_w2"), base + 2, "{what}");
    let code = section(&dxe, "dxe_code").data;
    let field32 = |i: usize| u32::from_be_bytes(code[6 * i + 2..6 * i + 6].try_into().unwrap());
    assert_eq!(field32(0), base + 2, "{what}: PM32");
    if pm24 {
        assert_eq!(field32(1) & 0xFF_FFFF, base, "{what}: PM24");
    }
    assert_eq!(field32(2), b, "{what}: PM32 to byte data");
    assert_eq!(field32(3), base + 3, "{what}: expression");
    let data = section(&dxe, "dxe_bytes").data;
    let got: Vec<u32> = (0..4).map(|k| u32le(&data, 4 * k)).collect();
    assert_eq!(got, [base, base + 2, base + 1, base + 2], "{what}: ADDR32, DATA32, DM_ADDR32, ADDR_VAR");
}

const L1_BW: &str = "mem_data { TYPE(BW RAM) START(0x002C8000) END(0x002CFFFF) WIDTH(8) }";
const L2_BW: &str = "mem_data { TYPE(BW RAM) START(0x20000000) END(0x2000FFFF) WIDTH(8) }";
const NW: &str = "mem_data { TYPE(DM RAM) START(0x000C0000) END(0x000C3FFF) WIDTH(32) }";
const W48: &str = "mem_data { TYPE(PM RAM) START(0x000E0000) END(0x000E0FFF) WIDTH(48) }";

/// In byte memory: four bytes a word, the normal word over them its
/// address (byte 0x2C8000 is normal word 0xB2000; L2's byte 0x20000000
/// is normal word 0x08000000, selelf memmap.rs).
#[test]
fn word_data_in_byte_memory_is_32_bits_at_its_normal_word() {
    for kind in [MemKind::DmWord, MemKind::PmWord] {
        check(kind, L1_BW, 0x000B_2000, 0x002C_8000, 4, true, 0);
        check(kind, L2_BW, 0x0800_0000, 0x2000_0000, 4, true, 0);
    }
}

/// In 32-bit memory: one unit a word, kept as 40 bits (a 48-bit word's
/// top 40), the section marked five bytes a word.
#[test]
fn word_data_in_32_bit_memory_keeps_40_bits() {
    for kind in [MemKind::DmWord, MemKind::PmWord] {
        check(kind, NW, 0x000C_0000, 0x000C_0000, 5, false, 5);
    }
}

/// In 48-bit memory: one unit a word, 48 bits (a 40-bit word in the top
/// 40), the section marked six bytes a word.
#[test]
fn word_data_in_48_bit_memory_keeps_48_bits() {
    for kind in [MemKind::DmWord, MemKind::PmWord] {
        check(kind, W48, 0x000E_0000, 0x000E_0000, 6, false, 6);
    }
}

/// The section's alignment counts words: two words are eight bytes of
/// byte memory, two units of word memory.
#[test]
fn word_alignment_counts_words() {
    let mut w = ElfWriter::new();
    let code = w.add_text_section("seg_pmco", &[0u8; 6]);
    let a = w.add_word_data_section("seg_words", &[0u8; 5], MemKind::DmWord, 1);
    let b = w.add_word_data_section("seg_words", &[0u8; 5], MemKind::DmWord, 2);
    w.add_function("_main", code, 0, 1);
    w.add_object("_a", a, 0, 1);
    w.add_object("_b", b, 0, 1);
    w.add_relocation(code, 0, "_a", R_SHARC_PM32 as u8, 0);
    let obj = {
        // Both sections live: the second through a second instruction.
        let mut w2 = w.clone();
        let c2 = w2.add_text_section("seg_pmco", &[0u8; 6]);
        w2.add_relocation(c2, 0, "_b", R_SHARC_PM32 as u8, 0);
        w2.add_local("keep", c2, 0);
        w2.finish()
    };
    let d = link(&obj, &ldf(L1_BW, "DM").replace("ENTRY(_main)", "ENTRY(_main) KEEP(_b)")).unwrap();
    assert_eq!(symbol(&d, "_a"), 0x000B_2000);
    assert_eq!(symbol(&d, "_b"), 0x000B_2002, "word 1 rounds up to word 2");
    let d = link(&obj, &ldf(NW, "DM").replace("ENTRY(_main)", "ENTRY(_main) KEEP(_b)")).unwrap();
    assert_eq!(symbol(&d, "_b"), 0x000C_0002);
}

fn refused(obj: &[u8], ldf_text: &str, says: &str) {
    match link(obj, ldf_text) {
        Ok(_) => panic!("linked, but should say: {says}"),
        Err(e) => assert!(e.contains(says), "{e}"),
    }
}

/// Where a word has no address, the link stops rather than guess one:
/// 16-bit and 64-bit memory, a code section, byte memory no normal word
/// reaches, an instruction relocation inside the table.
#[test]
fn word_data_with_no_address_is_refused() {
    let obj = object(MemKind::DmWord, true);
    let sw = "mem_data { TYPE(SW RAM) START(0x00160000) END(0x0016FFFF) WIDTH(16) }";
    refused(&obj, &ldf(sw, "DM"), "word-addressed data cannot go into 16-bit memory");
    let lw = "mem_data { TYPE(DM RAM) START(0x00058000) END(0x00058FFF) WIDTH(64) }";
    refused(&obj, &ldf(lw, "DM"), "word-addressed data cannot go into 64-bit memory");
    refused(&obj, &ldf(W48, "PM"), "word-addressed data cannot go into a code section");
    let nowhere = "mem_data { TYPE(BW RAM) START(0x00001000) END(0x00001FFF) WIDTH(8) }";
    refused(&obj, &ldf(nowhere, "DM"), "has no normal-word address");

    let mut w = ElfWriter::new();
    let code = w.add_text_section("seg_pmco", &[0u8; 6]);
    let words = w.add_word_data_section("seg_words", &table(MemKind::DmWord), MemKind::DmWord, 1);
    w.add_function("_main", code, 0, 1);
    w.add_object("_w0", words, 0, 1);
    w.add_relocation(code, 0, "_w0", R_SHARC_PM32 as u8, 0);
    w.add_relocation(words, 1, "_w0", R_SHARC_PM32 as u8, 0);
    refused(&w.finish(), &ldf(L1_BW, "DM"), "patches an instruction");
}

/// Byte-addressed data in word memory is refused too: its offsets count
/// bytes, which no word address names.
#[test]
fn byte_data_in_word_memory_is_refused() {
    let mut w = ElfWriter::new();
    let code = w.add_text_section("seg_pmco", &[0u8; 6]);
    let words = w.add_data_section("seg_words", &[0u8; 8]);
    w.add_function("_main", code, 0, 1);
    w.add_object("_w0", words, 0, 1);
    w.add_relocation(code, 0, "_w0", R_SHARC_PM32 as u8, 0);
    let obj = w.finish();
    refused(&obj, &ldf(NW, "DM"), "byte-addressed data cannot go into 32-bit memory");
    refused(&obj, &ldf(W48, "DM"), "byte-addressed data cannot go into 48-bit memory");
}

/// A section whose size is no whole number of its words stops the link
/// (an unknown kind does too: selelf attributes.rs).
#[test]
fn a_bad_word_section_is_refused() {
    let mut w = ElfWriter::new();
    let code = w.add_text_section("seg_pmco", &[0u8; 6]);
    let words = w.add_word_data_section("seg_words", &[0u8; 7], MemKind::DmWord, 1);
    w.add_function("_main", code, 0, 1);
    w.add_object("_w0", words, 0, 1);
    refused(&w.finish(), &ldf(L1_BW, "DM"), "holds 5-byte words but is 0x7 bytes");
}
