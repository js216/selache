// SPDX-License-Identifier: GPL-3.0
// selinstr_words.rs --- fuzz the disassembler on arbitrary words
// Copyright (c) 2026 Jakob Kastelic

//! A word's disassembly that selas takes encodes to a word whose own
//! disassembly means the same instruction, 48-bit and VISA alike.

#![no_main]

use libfuzzer_sys::fuzz_target;

const PROC: &str = "ADSP-21569";

/// The text of the one instruction `raw` is.
fn text_of(raw: &[u8], visa: bool) -> String {
    let mut texts: Vec<String> = if visa {
        selinstr::visa::disassemble_visa(raw, 0, selinstr::disasm::decode_instruction)
            .into_iter()
            .map(|l| l.text)
            .collect()
    } else {
        selinstr::disasm::disassemble(raw, 0, false).into_iter().map(|l| l.text).collect()
    };
    assert_eq!(texts.len(), 1, "{raw:02X?} reads as {texts:?}");
    texts.pop().unwrap()
}

fuzz_target!(|data: &[u8]| {
    let Some((&kind, rest)) = data.split_first() else {
        return;
    };
    let visa = kind & 1 == 1;
    let raws: Vec<Vec<u8>> = if visa {
        selinstr::visa::disassemble_visa(rest, 0, selinstr::disasm::decode_instruction)
            .into_iter()
            .map(|l| l.raw)
            .collect()
    } else {
        selinstr::disasm::disassemble(rest, 0, false).into_iter().map(|l| l.raw).collect()
    };
    for raw in raws {
        let text = text_of(&raw, visa);
        // Text selas refuses is a word it would not write (a reserved
        // opcode, a register written twice): nothing to compare.
        let Ok(instr) = selas::asmparse::parse_standalone(&text) else {
            continue;
        };
        let Ok(isa) = selinstr::encode::encode_for(&instr, Some(PROC)) else {
            continue;
        };
        let again = if visa {
            match selinstr::visa_encode::visa_encode(&instr, &isa) {
                selinstr::visa_encode::VisaEncoded::W16(w) => w.to_be_bytes().to_vec(),
                selinstr::visa_encode::VisaEncoded::W32(w) => w.to_be_bytes().to_vec(),
                selinstr::visa_encode::VisaEncoded::W48(b) => b.to_vec(),
            }
        } else {
            isa.to_vec()
        };
        // The two texts may be spelled apart (VISA's and the 48-bit
        // decoder's spacing): they must mean the same instruction.
        let text2 = text_of(&again, visa);
        let instr2 = selas::asmparse::parse_standalone(&text2)
            .unwrap_or_else(|e| panic!("selas refuses {text2:?}, the disassembly of its own {again:02X?}: {e}"));
        let isa2 = selinstr::encode::encode_for(&instr2, Some(PROC))
            .unwrap_or_else(|e| panic!("{text2:?} (from {again:02X?}) does not encode: {e:?}"));
        assert_eq!(isa, isa2, "{raw:02X?} -> {text:?} -> {again:02X?} -> {text2:?}");
    }
});
