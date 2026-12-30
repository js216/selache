// SPDX-License-Identifier: GPL-3.0
// selas_asm.rs --- fuzz selas on arbitrary source
// Copyright (c) 2026 Jakob Kastelic

//! Whatever selas takes must not crash it, and every instruction it
//! takes must come back the same through the disassembler: its words,
//! 48-bit and VISA, disassembled and assembled again, are bit-identical.

#![no_main]

use libfuzzer_sys::fuzz_target;
use selinstr::encode::Instruction;

const PROC: &str = "ADSP-21569";

/// The one line the disassembler makes of `bytes`.
fn disassemble(bytes: &[u8], visa: bool) -> String {
    let mut texts: Vec<String> = if visa {
        selinstr::visa::disassemble_visa(bytes, 0, selinstr::disasm::decode_instruction)
            .into_iter()
            .map(|l| l.text)
            .collect()
    } else {
        selinstr::disasm::disassemble(bytes, 0, false).into_iter().map(|l| l.text).collect()
    };
    assert_eq!(texts.len(), 1, "{bytes:02X?} disassembles to {texts:?}");
    texts.pop().unwrap()
}

/// `instr`'s words; None where it does not encode on its own.
fn encode(instr: &Instruction) -> Option<([u8; 6], Vec<u8>)> {
    let isa = selinstr::encode::encode_for(instr, Some(PROC)).ok()?;
    let visa = match selinstr::visa_encode::visa_encode(instr, &isa) {
        selinstr::visa_encode::VisaEncoded::W16(w) => w.to_be_bytes().to_vec(),
        selinstr::visa_encode::VisaEncoded::W32(w) => w.to_be_bytes().to_vec(),
        selinstr::visa_encode::VisaEncoded::W48(b) => b.to_vec(),
    };
    Some((isa, visa))
}

fn round_trip(instr: &Instruction) {
    let Some((isa, visa)) = encode(instr) else {
        return;
    };
    for (bytes, is_visa) in [(isa.to_vec(), false), (visa, true)] {
        let text = disassemble(&bytes, is_visa);
        let again = selas::asmparse::parse_standalone(&text)
            .unwrap_or_else(|e| panic!("selas refuses its own {bytes:02X?} disassembled, {text:?}: {e}"));
        let (isa2, visa2) =
            encode(&again).unwrap_or_else(|| panic!("{text:?} (from {bytes:02X?}) does not encode"));
        let bytes2 = if is_visa { visa2 } else { isa2.to_vec() };
        assert_eq!(bytes, bytes2, "{instr:?} -> {text:?} -> {again:?}");
    }
}

fuzz_target!(|data: &[u8]| {
    let src = String::from_utf8_lossy(data);
    let inc = vec![concat!(env!("CARGO_MANIFEST_DIR"), "/../libsel/include").to_string()];
    let mut pp = selas::preproc::Preprocessor::new(Some(PROC), &inc, &[]);
    let Ok(processed) = pp.process(&src, "fuzz.s") else {
        return;
    };
    if selas::assemble::assemble_source_for(&processed, true, Some(PROC)).is_err() {
        return;
    }
    let Ok(lines) = selas::asmparse::AsmParser::for_proc(&processed, Some(PROC)).parse_all() else {
        panic!("selas assembled what it cannot parse");
    };
    for line in &lines {
        if let Some(instr) = &line.instruction {
            if line.label_ref.is_none() && line.extra_label_refs.is_empty() {
                round_trip(instr);
            }
        }
    }
});
