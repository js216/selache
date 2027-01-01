// SPDX-License-Identifier: GPL-3.0
// lib.rs --- selinstr: SHARC+ instruction encoding and decoding
// Copyright (c) 2026 Jakob Kastelic

pub mod disasm;
pub mod encode;
pub mod peyen;
pub mod seq;
pub mod visa;
pub mod visa_encode;

/// Appends `width word` (width in bits, the word in hex) to the file
/// $SELINSTR_COVER names, once per word and process: the record of which
/// encodings a run produced or read, for xtest/coverage.py.  Only with
/// the `cover` feature; a no-op otherwise.
#[cfg(feature = "cover")]
pub fn cover(width: u32, word: u64) {
    use std::collections::HashSet;
    use std::io::Write;
    use std::sync::Mutex;
    if QUIET.with(|q| q.get()) {
        return;
    }
    static SEEN: Mutex<Option<(HashSet<(u32, u64)>, Option<std::fs::File>)>> = Mutex::new(None);
    let Ok(mut g) = SEEN.lock() else { return };
    let (seen, file) = g.get_or_insert_with(|| {
        let f = std::env::var_os("SELINSTR_COVER")
            .and_then(|p| std::fs::OpenOptions::new().create(true).append(true).open(p).ok());
        (HashSet::new(), f)
    });
    if let Some(f) = file {
        if seen.insert((width, word)) {
            let _ = f.write_all(format!("{width} {word:0w$x}\n", w = width as usize / 4).as_bytes());
        }
    }
}

#[cfg(not(feature = "cover"))]
#[inline(always)]
pub fn cover(_width: u32, _word: u64) {}

#[cfg(feature = "cover")]
thread_local! {
    static QUIET: std::cell::Cell<bool> = const { std::cell::Cell::new(false) };
}

/// `f`'s result, the encodings it reads left out of the `cover` record:
/// for a decoding made only in case a run should need it (selsim decodes
/// at every parcel of VISA code), which is no record that a run read it.
pub fn quietly<R>(f: impl FnOnce() -> R) -> R {
    #[cfg(feature = "cover")]
    {
        let was = QUIET.with(|q| q.replace(true));
        let r = f();
        QUIET.with(|q| q.set(was));
        r
    }
    #[cfg(not(feature = "cover"))]
    f()
}

/// Format an `Instruction` as the canonical disassembly text that the
/// selas assembler parses. Implemented as `encode_word` followed by
/// `decode_instruction` so callers automatically stay in sync with the
/// round-trip boundary used by selas's asm parser.
pub fn instruction_to_text(instr: &encode::Instruction) -> Result<String, encode::EncodeError> {
    // Instructions whose 48-bit ISA encoding is not modelled by this
    // toolchain need direct text output: the encode-then-decode round
    // trip would lose them. Currently only RFRAME falls in this bucket.
    if matches!(instr, encode::Instruction::Rframe) {
        return Ok("RFRAME".to_string());
    }
    let word = encode::encode_word(instr)?;
    Ok(disasm::decode_instruction(word))
}
