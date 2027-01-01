// SPDX-License-Identifier: GPL-3.0
// disasm.rs --- SHARC+ ISA/VISA instruction disassembler
// Copyright (c) 2026 Jakob Kastelic

//! SHARC+ 48-bit instruction disassembler.

use crate::encode::{Mr, MulAcc, MulDst, MulOp};
use std::fmt::Write;

/// One disassembled instruction.
pub struct DisasmLine {
    /// Instruction word address.
    pub addr: u32,
    /// Raw instruction bytes (2, 4, or 6 for VISA; always 6 for ISA).
    pub raw: Vec<u8>,
    /// Formatted disassembly text (mnemonic + operands).
    pub text: String,
}

/// A remark for a disassembled instruction, if it needs one: an (EX)
/// access (Types 3d and 14d) runs as a plain access on the ADSP-2156x,
/// which has no exclusive access (`encode::lacks_exclusive_access`);
/// selas refuses it there.  The text is left as it is, so it assembles
/// again.
pub fn note(text: &str) -> Option<&'static str> {
    let up = text.to_uppercase();
    let exclusive = up.contains(",EX)") || (up.contains("(EX)") && !up.contains("EXP"));
    exclusive.then_some("/* (EX): a plain access on the ADSP-2156x, which has no exclusive access */")
}

/// Disassemble a code section.
///
/// `data`: raw bytes of section content
/// `base_addr`: starting word address
/// `little_endian`: true for LE ELF
///
/// Returns one `DisasmLine` per 48-bit instruction word.
pub fn disassemble(data: &[u8], base_addr: u32, little_endian: bool) -> Vec<DisasmLine> {
    let mut result = Vec::new();
    let mut offset = 0usize;
    let mut addr = base_addr;
    while offset + 6 <= data.len() {
        let chunk = &data[offset..offset + 6];
        let word = if little_endian {
            (chunk[0] as u64)
                | ((chunk[1] as u64) << 8)
                | ((chunk[2] as u64) << 16)
                | ((chunk[3] as u64) << 24)
                | ((chunk[4] as u64) << 32)
                | ((chunk[5] as u64) << 40)
        } else {
            ((chunk[0] as u64) << 40)
                | ((chunk[1] as u64) << 32)
                | ((chunk[2] as u64) << 24)
                | ((chunk[3] as u64) << 16)
                | ((chunk[4] as u64) << 8)
                | (chunk[5] as u64)
        };
        let text = decode_instruction(word);
        result.push(DisasmLine {
            addr,
            raw: chunk.to_vec(),
            text,
        });
        offset += 6;
        addr = addr.wrapping_add(1);
    }
    result
}

// ---------------------------------------------------------------------------
// Bit extraction helpers
// ---------------------------------------------------------------------------

fn bits(word: u64, hi: u8, lo: u8) -> u32 {
    let mask = (1u64 << (hi - lo + 1)) - 1;
    ((word >> lo) & mask) as u32
}

/// Whether a universal register code names a register of the DAG an
/// access goes through (I, M, L or B 0-7 for DM, DAG1; 8-15 for PM,
/// DAG2).  A store of one, or a post-modify load into one, is no
/// instruction: selas refuses it (UREGXDAG1, UREGXDAG2), and the board
/// traps ILOPI on Types 3a, 3b, 3d, 15a and 15b (item 162, 2027-01-01:
/// `DM(M6,I4)=I3`, `=M5`, `=L7`, `=B0`, `(BW,EX)`, `I3=DM(I4,M5)`,
/// `PM(M14,I12)=I10`, `DM(5,I4)=I3` in 48 and 32 bits; `I3=DM(M5,I4)`,
/// `I3=DM(5,I4)` and `PM(M14,I12)=I3` run).
pub(crate) fn own_dag(ureg: u32, pm: bool) -> bool {
    matches!(ureg >> 4, 1..=4) && (ureg & 8 != 0) == pm
}

fn bit(word: u64, pos: u8) -> bool {
    (word >> pos) & 1 != 0
}

fn sign_extend(val: u32, width: u8) -> i32 {
    let shift = 32 - width;
    ((val as i32) << shift) >> shift
}

// ---------------------------------------------------------------------------
// Register name lookups
// ---------------------------------------------------------------------------

fn dreg(index: u32, float: bool) -> String {
    let i = index & 0xF;
    if float {
        format!("F{i}")
    } else {
        format!("R{i}")
    }
}

pub(crate) fn ureg_name(code: u32) -> String {
    let group = (code >> 4) & 0xF;
    let reg = code & 0xF;
    match group {
        0x0 => format!("R{reg}"),
        0x1 => format!("I{reg}"),
        0x2 => format!("M{reg}"),
        0x3 => format!("L{reg}"),
        0x4 => format!("B{reg}"),
        0x5 => format!("S{reg}"),
        // 0x60..0x7F.  These used to
        // read PC one code low, PX one high, and everything from MODE1
        // up displaced by the two timer registers missing from the
        // middle -- and USTAT1-4 and TPERIOD/TCOUNT were looked for in
        // groups 0x8 and 0x9, which this field never holds.
        0x6 => match reg {
            0x0 => "FADDR".into(),
            0x1 => "DADDR".into(),
            0x3 => "PC".into(),
            0x4 => "PCSTK".into(),
            0x5 => "PCSTKP".into(),
            0x6 => "LADDR".into(),
            0x7 => "CURLCNTR".into(),
            0x8 => "LCNTR".into(),
            0x9 => "EMUCLK".into(),
            0xA => "EMUCLK2".into(),
            0xB => "PX".into(),
            0xC => "PX1".into(),
            0xD => "PX2".into(),
            0xE => "TPERIOD".into(),
            0xF => "TCOUNT".into(),
            _ => format!("UREG(0x{code:02X})"),
        },
        0x7 => match reg {
            0x0 => "USTAT1".into(),
            0x1 => "USTAT2".into(),
            0x2 => "MODE1".into(),
            0x3 => "MMASK".into(),
            0x4 => "MODE2".into(),
            0x5 => "FLAGS".into(),
            0x6 => "ASTATx".into(),
            0x7 => "ASTATy".into(),
            0x8 => "STKYx".into(),
            0x9 => "STKYy".into(),
            0xA => "IRPTL".into(),
            0xB => "IMASK".into(),
            0xC => "IMASKP".into(),
            0xD => "MODE1STK".into(),
            0xE => "USTAT3".into(),
            0xF => "USTAT4".into(),
            _ => format!("UREG(0x{code:02X})"),
        },
        _ => format!("UREG(0x{code:02X})"),
    }
}

pub(crate) fn cond_name(code: u32) -> &'static str {
    match code & 0x1F {
        0 => "EQ",
        1 => "LT",
        2 => "LE",
        3 => "AC",
        4 => "AV",
        5 => "MV",
        6 => "MS",
        7 => "SV",
        8 => "SZ",
        9 => "FLAG0_IN",
        10 => "FLAG1_IN",
        11 => "FLAG2_IN",
        12 => "FLAG3_IN",
        13 => "TF",
        // 14 is SF and 30 NOT SF, and there is no BM or NBM
        // in any position.  term_name keeps its own 15 => LCE: in a
        // DO ... UNTIL that code is the loop counter expiring, where a
        // conditional instruction reads the same code as NOT LCE.
        14 => "SF",
        15 => "NOT LCE",
        16 => "NE",
        17 => "GE",
        18 => "GT",
        19 => "NOT AC",
        20 => "NOT AV",
        21 => "NOT MV",
        22 => "NOT MS",
        23 => "NOT SV",
        24 => "NOT SZ",
        25 => "NOT FLAG0_IN",
        26 => "NOT FLAG1_IN",
        27 => "NOT FLAG2_IN",
        28 => "NOT FLAG3_IN",
        29 => "NOT TF",
        30 => "NOT SF",
        31 => "TRUE",
        _ => "COND(?)",
    }
}

fn term_name(code: u32) -> &'static str {
    match code & 0x1F {
        15 => "LCE",
        31 => "FOREVER",
        other => cond_name(other),
    }
}

fn dag1_i(field: u32) -> String {
    format!("I{}", field & 7)
}

fn dag1_m(field: u32) -> String {
    format!("M{}", field & 7)
}

fn dag2_i(field: u32) -> String {
    format!("I{}", (field & 7) + 8)
}

fn dag2_m(field: u32) -> String {
    format!("M{}", (field & 7) + 8)
}

// ---------------------------------------------------------------------------
// Compute field decoder
// ---------------------------------------------------------------------------

pub(crate) fn decode_compute(field: u32) -> String {
    if field == 0 {
        return String::new();
    }
    let multi = (field >> 22) & 1;
    if multi == 1 {
        // MR-register transfer (per the SHARC ISR Computations
        // Reference) sets bit[22] but encodes a single-function MR
        // move, not a parallel multi-compute. Its layout is
        // `bits[22:17]=0b100000  bit[16]=T  bits[15:12]=Ai
        //  bits[11:8]=Rk  bits[7:0]=0`, with `T=0` for `Rn = MRxF/B`
        // and `T=1` for `MRxF/B = Rn`. Recognise it before falling
        // through to the multifunction decoder.
        if (field >> 17) & 0x3F == 0b100000 && field & 0xFF == 0 {
            return decode_mr_transfer(field);
        }
        return decode_multifunction(field);
    }
    let cu = (field >> 20) & 3;
    let opcode = ((field >> 12) & 0xFF) as u8;
    let rn = (field >> 8) & 0xF;
    let rx = (field >> 4) & 0xF;
    let ry = field & 0xF;

    // Dual add/subtract: the ALU opcode is bits[19:16] alone, 0111 fixed
    // and 1111 float, and bits[15:12] name the difference.
    if cu == 0 && (opcode >> 4) & 0x7 == 0x7 {
        let fp = opcode & 0x80 != 0;
        let rs = (field >> 12) & 0xF;
        let (a, s, x, y) = (dreg(rn, fp), dreg(rs, fp), dreg(rx, fp), dreg(ry, fp));
        return format!("{a} = {x} + {y} , {s} = {x} - {y}");
    }
    match cu {
        0 if (0x11..=0x1F).contains(&opcode) => decode_dalu(opcode, rn, rx, ry),
        1 if (0x31..=0x33).contains(&opcode) => decode_dmul(opcode, rn, rx, ry),
        0 => decode_alu(opcode, rn, rx, ry),
        1 => decode_mul(opcode, rn, rx, ry),
        2 => decode_shift(opcode, rn, rx, ry),
        _ => format!("COMPUTE(0x{field:06X})"),
    }
}

fn decode_mr_transfer(field: u32) -> String {
    let t = (field >> 16) & 1;
    let ai = (field >> 12) & 0xF;
    let rk = (field >> 8) & 0xF;
    let mr = match ai {
        0 => "MR0F",
        1 => "MR1F",
        2 => "MR2F",
        4 => "MR0B",
        5 => "MR1B",
        6 => "MR2B",
        _ => return format!("MR-TRANSFER(0x{field:06X})"),
    };
    let dr = dreg(rk, false);
    if t == 0 {
        format!("{dr} = {mr}")
    } else {
        format!("{mr} = {dr}")
    }
}

fn decode_alu(opcode: u8, rn: u32, rx: u32, ry: u32) -> String {
    let fp = opcode & 0x80 != 0;
    let r = |i: u32| dreg(i, fp);
    match opcode {
        0x01 => format!("{} = {} + {}", r(rn), r(rx), r(ry)),
        0x02 => format!("{} = {} - {}", r(rn), r(rx), r(ry)),
        0x05 => format!("{} = {} + {} + CI", r(rn), r(rx), r(ry)),
        0x06 => format!("{} = {} - {} + CI - 1", r(rn), r(rx), r(ry)),
        0x09 => format!("{} = ({} + {})/2", r(rn), r(rx), r(ry)),
        0x0A => format!("COMP ({},{})", r(rx), r(ry)),
        0x0B => format!("COMPU ({},{})", dreg(rx, false), dreg(ry, false)),
        0x21 => format!("{} = PASS {}", r(rn), r(rx)),
        0x22 => format!("{} = -{}", r(rn), r(rx)),
        0x25 => format!("{} = {} + CI", r(rn), r(rx)),
        0x26 => format!("{} = {} + CI - 1", r(rn), r(rx)),
        0x29 => format!("{} = {} + 1", r(rn), r(rx)),
        0x2A => format!("{} = {} - 1", r(rn), r(rx)),
        0x30 => format!("{} = ABS {}", r(rn), r(rx)),
        0x40 => format!("{} = {} AND {}", r(rn), r(rx), r(ry)),
        0x41 => format!("{} = {} OR {}", r(rn), r(rx), r(ry)),
        0x42 => format!("{} = {} XOR {}", r(rn), r(rx), r(ry)),
        0x43 => format!("{} = NOT {}", r(rn), r(rx)),
        0x61 => format!("{} = MIN({}, {})", r(rn), r(rx), r(ry)),
        0x62 => format!("{} = MAX({}, {})", r(rn), r(rx), r(ry)),
        0x63 => format!("{} = CLIP {} BY {}", r(rn), r(rx), r(ry)),
        // Floating-point
        0x81 => format!("{} = {} + {}", r(rn), r(rx), r(ry)),
        0x82 => format!("{} = {} - {}", r(rn), r(rx), r(ry)),
        0x89 => format!("{} = ({} + {})/2", r(rn), r(rx), r(ry)),
        0x8A => format!("COMP ({},{})", r(rx), r(ry)),
        0x91 => format!("{} = ABS({} + {})", r(rn), r(rx), r(ry)),
        0x92 => format!("{} = ABS({} - {})", r(rn), r(rx), r(ry)),
        0xA1 => format!("{} = PASS {}", r(rn), r(rx)),
        0xA2 => format!("{} = -{}", r(rn), r(rx)),
        0xA5 => format!("{} = RND {}", r(rn), r(rx)),
        0xAD => format!("{} = MANT {}", dreg(rn, false), r(rx)),
        0xB0 => format!("{} = ABS {}", r(rn), r(rx)),
        0xBD => format!("{} = SCALB {} BY {}", r(rn), r(rx), dreg(ry, false)),
        0xC1 => format!("{} = LOGB {}", dreg(rn, false), r(rx)),
        0xC4 => format!("{} = RECIPS {}", r(rn), r(rx)),
        0xC5 => format!("{} = RSQRTS {}", r(rn), r(rx)),
        0xC9 => format!("{} = FIX {}", dreg(rn, false), r(rx)),
        0xCA => format!("{} = FLOAT {}", r(rn), dreg(rx, false)),
        0xCD => format!("{} = TRUNC {}", dreg(rn, false), r(rx)),
        0xD9 => format!("{} = FIX {} BY {}", dreg(rn, false), r(rx), dreg(ry, false)),
        0xDA => format!(
            "{} = FLOAT {} BY {}",
            r(rn),
            dreg(rx, false),
            dreg(ry, false)
        ),
        0xDD => format!(
            "{} = TRUNC {} BY {}",
            dreg(rn, false),
            r(rx),
            dreg(ry, false)
        ),
        0xE0 => format!("{} = {} COPYSIGN {}", r(rn), r(rx), r(ry)),
        0xE1 => format!("{} = MIN({}, {})", r(rn), r(rx), r(ry)),
        0xE2 => format!("{} = MAX({}, {})", r(rn), r(rx), r(ry)),
        0xE3 => format!("{} = CLIP {} BY {}", r(rn), r(rx), r(ry)),
        _ => format!("ALU opcode 0x{opcode:02X}"),
    }
}

/// A 64-bit ALU operation; a pair field holding an odd register names
/// no pair and leaves the instruction undecoded.
fn decode_dalu(opcode: u8, rn: u32, rx: u32, ry: u32) -> String {
    let (d, r, f) = (|i: u32| dblreg(i), |i: u32| dreg(i, false), |i: u32| dreg(i, true));
    let odd = |pairs: &[u32]| pairs.iter().any(|p| p & 1 != 0);
    let bad = format!("ALU opcode 0x{opcode:02X} ({rn},{rx},{ry})");
    match opcode {
        0x11 | 0x12 if !odd(&[rn, rx, ry]) => {
            format!("{} = {} {} {}", d(rn), d(rx), if opcode == 0x11 { '+' } else { '-' }, d(ry))
        }
        0x13 if !odd(&[rx, ry]) => format!("COMP ({},{})", d(rx), d(ry)),
        0x14 if !odd(&[rn, rx]) => format!("{} = -{}", d(rn), d(rx)),
        0x15 if !odd(&[rn, rx]) => format!("{} = ABS {}", d(rn), d(rx)),
        0x16 if !odd(&[rn, rx]) => format!("{} = PASS {}", d(rn), d(rx)),
        0x17 if !odd(&[rx]) => format!("{} = FIX {}", r(rn), d(rx)),
        0x18 if !odd(&[rx]) => format!("{} = FIX {} BY {}", r(rn), d(rx), r(ry)),
        0x19 if !odd(&[rx]) => format!("{} = TRUNC {}", r(rn), d(rx)),
        0x1A if !odd(&[rx]) => format!("{} = TRUNC {} BY {}", r(rn), d(rx), r(ry)),
        0x1B if !odd(&[rn]) => format!("{} = FLOAT {}", d(rn), r(rx)),
        0x1C if !odd(&[rn]) => format!("{} = FLOAT {} BY {}", d(rn), r(rx), r(ry)),
        0x1D if !odd(&[rn]) => format!("{} = CVT {}", d(rn), f(rx)),
        0x1E if !odd(&[rx]) => format!("{} = CVT {}", f(rn), d(rx)),
        0x1F if !odd(&[rn, rx]) => format!("{} = SCALB {} BY {}", d(rn), d(rx), r(ry)),
        _ => bad,
    }
}

fn decode_dmul(opcode: u8, rn: u32, rx: u32, ry: u32) -> String {
    let (d, f) = (|i: u32| dblreg(i), |i: u32| dreg(i, true));
    match opcode {
        0x31 if (rn | rx | ry) & 1 == 0 => format!("{} = {} * {}", d(rn), d(rx), d(ry)),
        0x32 if (rn | rx) & 1 == 0 => format!("{} = {} * {}", d(rn), d(rx), f(ry)),
        0x33 if rn & 1 == 0 => format!("{} = {} * {}", d(rn), f(rx), f(ry)),
        _ => format!("MUL opcode 0x{opcode:02X} ({rn},{rx},{ry})"),
    }
}

/// A MULOP opcode's instruction (Programming Reference, Table 18-7).
/// The transfers between an MR register and a data register are a compute
/// field of their own, which `decode_compute` reads before it gets here.
fn decode_mul(opcode: u8, rn: u32, rx: u32, ry: u32) -> String {
    match mul_op(opcode, rn, rx, ry) {
        Some(op) => mul_text(&op),
        None => format!("MUL opcode 0x{opcode:02X}"),
    }
}

/// The multiplier operation of a MULOP opcode as the chip runs it.  An
/// integer multiply with the rounding bit set, a row Table 18-7 lacks
/// (`01yx 0dd1` and the like), runs as the same multiply without it
/// (the board, 2027-01-01, xtest/isa_edges.py: 132 pairs of words alike
/// in every register, flag and MR word), so it reads as that one.
pub(crate) fn mul_op(opcode: u8, rn: u32, rx: u32, ry: u32) -> Option<MulOp> {
    MulOp::from_opcode(opcode, rn, rx, ry)
        .or_else(|| (opcode >= 0x40 && opcode & 9 == 1).then(|| MulOp::from_opcode(opcode & !1, rn, rx, ry)).flatten())
}

/// The text of a multiplier operation of Table 18-7.  MOD1 is always
/// written; (SF), which a saturation or rounding has when it names no
/// modifier, is not.
pub(crate) fn mul_text(op: &MulOp) -> String {
    let r = |i: u32| dreg(i, false);
    let dest = |rn: Option<u32>, mr: Mr| rn.map_or(mr.name().to_string(), r);
    match *op {
        MulOp::Fix { dst, acc, m, rx, ry } => {
            let dst = match dst {
                MulDst::Reg(rn) => r(rn),
                MulDst::Mr(mr) => mr.name().to_string(),
            };
            let acc = match acc {
                MulAcc::None => String::new(),
                MulAcc::Add(mr) => format!("{} + ", mr.name()),
                MulAcc::Sub(mr) => format!("{} - ", mr.name()),
            };
            format!("{dst} = {acc}{} * {} ({})", r(rx), r(ry), m.name())
        }
        MulOp::Sat { rn, mr, signed, frac } => {
            let m = match (signed, frac) {
                (true, true) => "",
                (false, true) => " (UF)",
                (true, false) => " (SI)",
                (false, false) => " (UI)",
            };
            format!("{} = SAT {}{m}", dest(rn, mr), mr.name())
        }
        MulOp::Rnd { rn, mr, signed } => {
            format!("{} = RND {}{}", dest(rn, mr), mr.name(), if signed { "" } else { " (UF)" })
        }
        MulOp::Clr(mr) => format!("{} = 0", mr.name()),
        MulOp::FMul { rn, rx, ry } => format!("{} = {} * {}", dreg(rn, true), dreg(rx, true), dreg(ry, true)),
        _ => unreachable!("an MR transfer has no MULOP opcode"),
    }
}

fn decode_shift(opcode: u8, rn: u32, rx: u32, ry: u32) -> String {
    // Mirror of `encode_shift`. Register-count SHIFTOP only; the
    // immediate-count form is handled by Type 6b elsewhere.
    let r = |i: u32| dreg(i, false);
    match opcode {
        0x00 => format!("{} = LSHIFT {} BY {}", r(rn), r(rx), r(ry)),
        0x04 => format!("{} = ASHIFT {} BY {}", r(rn), r(rx), r(ry)),
        0x08 => format!("{} = ROT {} BY {}", r(rn), r(rx), r(ry)),
        0x20 => format!("{} = {} OR LSHIFT {} BY {}", r(rn), r(rn), r(rx), r(ry)),
        0x24 => format!("{} = {} OR ASHIFT {} BY {}", r(rn), r(rn), r(rx), r(ry)),
        0x40 => format!("{} = FEXT {} BY {}", r(rn), r(rx), r(ry)),
        0x44 => format!("{} = FDEP {} BY {}", r(rn), r(rx), r(ry)),
        // 0x48 is FEXT with sign-extend.  This said `Rn = Rn OR FEXT
        // Rx BY Ry (SE)`, an instruction that does not exist in
        // either of its OR-FEXT forms; the opcode is
        // `Rn = FEXT Rx BY Ry (SE)`.
        0x48 => format!("{} = FEXT {} BY {} (SE)", r(rn), r(rx), r(ry)),
        0x4C => format!("{} = FDEP {} BY {} (SE)", r(rn), r(rx), r(ry)),
        0x64 => format!("{} = {} OR FDEP {} BY {}", r(rn), r(rn), r(rx), r(ry)),
        0x6C => format!("{} = {} OR FDEP {} BY {} (SE)", r(rn), r(rn), r(rx), r(ry)),
        0x80 => format!("{} = EXP {}", r(rn), r(rx)),
        0x84 => format!("{} = EXP {} (EX)", r(rn), r(rx)),
        0x88 => format!("{} = LEFTZ {}", r(rn), r(rx)),
        0x8C => format!("{} = LEFTO {}", r(rn), r(rx)),
        0x90 => format!("{} = FPACK {}", r(rn), dreg(rx, true)),
        0x94 => format!("{} = FUNPACK {}", dreg(rn, true), r(rx)),
        0xC0 => format!("{} = BSET {} BY {}", r(rn), r(rx), r(ry)),
        0xC4 => format!("{} = BCLR {} BY {}", r(rn), r(rx), r(ry)),
        0xC8 => format!("{} = BTGL {} BY {}", r(rn), r(rx), r(ry)),
        0xCC => format!("BTST {} BY {}", r(rx), r(ry)),
        // The bit FIFO (the board: the count and the written pointer in
        // the Ry field).
        0x74 => format!("BITDEP {} BY {}", r(rx), r(ry)),
        0x50 => format!("{} = BITEXT {}", r(rn), r(ry)),
        0x58 => format!("{} = BITEXT {} (NU)", r(rn), r(ry)),
        0x70 => format!("{} = BFFWRP", r(rn)),
        0x7C => format!("BFFWRP = {}", r(ry)),
        _ => format!("SHIFT opcode 0x{opcode:02X}"),
    }
}

fn decode_multifunction(field: u32) -> String {
    let mf_op = (field >> 16) & 0x3F;

    // Multi-compute instruction field layout
    //   0xxxxx (not 00xx11) => MUL/ALU 32-bit Fixed
    //   011xxx             => MUL/ALU 32/40-bit Float
    //   00xx11             => MUL/ALU 64-bit Float
    //   10xxxx             => MUL Dual Add/Sub 32-bit Fixed
    //   11xxxx             => MUL Dual Add/Sub 32/40-bit Float

    if mf_op & 0x20 != 0 {
        decode_mf_mul_dual_addsub(field, mf_op & 0x10 != 0)
    } else if mf_op & 0x18 == 0x18 {
        decode_mf_mul_alu(field, mf_op, true)
    } else if mf_op & 0x33 == 0x03 {
        decode_mf_mul_alu_64(field, mf_op)
    } else {
        decode_mf_mul_alu(field, mf_op, false)
    }
}

fn decode_mf_mul_alu(field: u32, mf_op: u32, fp: bool) -> String {
    // MUL/ALU register field layout (16 bits)
    //   [15:12] = Rm/Fm   (multiply result)
    //   [11:8]  = Ra/Fa   (ALU result)
    //   [7:6]   = Rxm/Fxm (multiply X input: R0-3 / F0-3)
    //   [5:4]   = Rym/Fym (multiply Y input: R4-7 / F4-7)
    //   [3:2]   = Rxa/Fxa (ALU X input: R8-11 / F8-11)
    //   [1:0]   = Rya/Fya (ALU Y input: R12-15 / F12-15)
    let rm = (field >> 12) & 0xF;
    let ra = (field >> 8) & 0xF;
    let rxm = (field >> 6) & 0x3;
    let rym = (field >> 4) & 0x3;
    let rxa = (field >> 2) & 0x3;
    let rya = field & 0x3;

    let mul_x = dreg(rxm, fp);
    let mul_y = dreg(rym + 4, fp);
    let alu_dst = dreg(ra, fp);
    let alu_x = dreg(rxa + 8, fp);
    let alu_y = dreg(rya + 12, fp);

    if fp {
        // The float multiply is always Fm = Fxm * Fym; mf_op[2:0] picks
        // one of eight ALU operations (Programming Reference,
        // Multi-Function Instruction Computations).
        let mul_part = format!("{} = {mul_x} * {mul_y}", dreg(rm, true));
        let alu_part = match mf_op & 7 {
            0 => format!("{alu_dst} = {alu_x} + {alu_y}"),
            1 => format!("{alu_dst} = {alu_x} - {alu_y}"),
            2 => format!("{alu_dst} = FLOAT {} BY {}", dreg(rxa + 8, false), dreg(rya + 12, false)),
            3 => format!("{} = FIX {alu_x} BY {}", dreg(ra, false), dreg(rya + 12, false)),
            4 => format!("{alu_dst} = ({alu_x} + {alu_y})/2"),
            5 => format!("{alu_dst} = ABS {alu_x}"),
            6 => format!("{alu_dst} = MAX ({alu_x}, {alu_y})"),
            _ => format!("{alu_dst} = MIN ({alu_x}, {alu_y})"),
        };
        return format!("{mul_part} , {alu_part}");
    }

    // Fixed point: mf_op[4:2] is the multiply variant plus one,
    // mf_op[1:0] the ALU operation.
    let mul_dst = dreg(rm, false);
    let mul_part = match (mf_op >> 2) & 0x7 {
        1 => format!("{mul_dst} = {mul_x} * {mul_y} (SSFR)"),
        2 => format!("MRF = MRF + {mul_x} * {mul_y} (SSF)"),
        3 => format!("{mul_dst} = MRF + {mul_x} * {mul_y} (SSFR)"),
        4 => format!("MRF = MRF - {mul_x} * {mul_y} (SSF)"),
        5 => format!("{mul_dst} = MRF - {mul_x} * {mul_y} (SSFR)"),
        _ => return format!("MULTI opcode 0x{mf_op:02X} (0x{field:06X})"),
    };
    let alu_part = match mf_op & 0x3 {
        0b00 => format!("{alu_dst} = {alu_x} + {alu_y}"),
        0b01 => format!("{alu_dst} = {alu_x} - {alu_y}"),
        0b10 => format!("{alu_dst} = ({alu_x} + {alu_y})/2"),
        _ => return format!("MULTI opcode 0x{mf_op:02X} (0x{field:06X})"),
    };

    format!("{mul_part} , {alu_part}")
}

fn decode_mf_mul_alu_64(field: u32, mf_op: u32) -> String {
    // Multi-function floating-point 64-bit field layout
    //   [15:12] = Fm:n  (multiply result register pair)
    //   [11:8]  = Fa:b  (ALU result register pair)
    //   [7:6]   = Fx:y  (multiply source 1)
    //   [5:4]   = Fz:w  (multiply source 2)
    //   [3:2]   = Fp:q  (ALU source 1)
    //   [1:0]   = Fr:s  (ALU source 2)
    let fm_n = (field >> 12) & 0xF;
    let fa_b = (field >> 8) & 0xF;
    let fxy = (field >> 6) & 0x3;
    let fzw = (field >> 4) & 0x3;
    let fpq = (field >> 2) & 0x3;
    let frs = field & 0x3;

    // Source register encoding (64-bit float)
    let mul_x = match fxy {
        0b00 => "F1:0",
        0b10 => "F3:2",
        _ => return format!("MULTI opcode 0x{mf_op:02X} (0x{field:06X})"),
    };
    let mul_y = match fzw {
        0b00 => "F5:4",
        0b10 => "F7:6",
        _ => return format!("MULTI opcode 0x{mf_op:02X} (0x{field:06X})"),
    };
    let alu_x = match fpq {
        0b00 => "F9:8",
        0b10 => "F11:10",
        _ => return format!("MULTI opcode 0x{mf_op:02X} (0x{field:06X})"),
    };
    let alu_y = match frs {
        0b00 => "F13:12",
        0b10 => "F15:14",
        _ => return format!("MULTI opcode 0x{mf_op:02X} (0x{field:06X})"),
    };

    if (fm_n | fa_b) & 1 != 0 {
        return format!("MULTI opcode 0x{mf_op:02X} (0x{field:06X})");
    }
    let fm_dst = dblreg(fm_n);
    let fa_dst = dblreg(fa_b);

    // On the board 00_0111 adds and 00_1011 subtracts; 00_0011 and
    // 00_1111 write nothing and set no flags.
    let alu_op = (mf_op >> 2) & 0x3;
    let alu_part = match alu_op {
        0b01 => format!("{fa_dst} = {alu_x} + {alu_y}"),
        0b10 => format!("{fa_dst} = {alu_x} - {alu_y}"),
        _ => return format!("MULTI opcode 0x{mf_op:02X} (0x{field:06X})"),
    };

    format!("{fm_dst} = {mul_x} * {mul_y} , {alu_part}")
}

fn decode_mf_mul_dual_addsub(field: u32, fp: bool) -> String {
    // MUL dual add/subtract register field layout (20 bits)
    //   [19:16] = Rs/Fs  (subtraction result)
    //   [15:12] = Rm/Fm  (multiply result)
    //   [11:8]  = Ra/Fa  (addition result)
    //   [7:6]   = Rxm/Fxm (multiply X input: R0-3 / F0-3)
    //   [5:4]   = Rym/Fym (multiply Y input: R4-7 / F4-7)
    //   [3:2]   = Rxa/Fxa (ALU X input: R8-11 / F8-11)
    //   [1:0]   = Rya/Fya (ALU Y input: R12-15 / F12-15)
    let rs = (field >> 16) & 0xF;
    let rm = (field >> 12) & 0xF;
    let ra = (field >> 8) & 0xF;
    let rxm = (field >> 6) & 0x3;
    let rym = (field >> 4) & 0x3;
    let rxa = (field >> 2) & 0x3;
    let rya = field & 0x3;

    let mul_dst = dreg(rm, fp);
    let mul_x = dreg(rxm, fp);
    let mul_y = dreg(rym + 4, fp);
    let add_dst = dreg(ra, fp);
    let sub_dst = dreg(rs, fp);
    let alu_x = dreg(rxa + 8, fp);
    let alu_y = dreg(rya + 12, fp);

    let modifier = if fp { "" } else { " (SSFR)" };

    format!(
        "{mul_dst} = {mul_x} * {mul_y}{modifier} , \
         {add_dst} = {alu_x} + {alu_y} , \
         {sub_dst} = {alu_x} - {alu_y}"
    )
}

fn dblreg(code: u32) -> String {
    let pair = code & 0xE;
    format!("F{}:{}", pair + 1, pair)
}

// ---------------------------------------------------------------------------
// Helper: append compute to output, with optional separator
// ---------------------------------------------------------------------------

fn append_compute(out: &mut String, compute_field: u32) {
    let comp = decode_compute(compute_field);
    if !comp.is_empty() {
        if !out.is_empty() {
            // After a condition prefix (ends with space), don't add separator
            if out.ends_with(' ') {
                // Condition prefix like "IF LT " — just append compute
            } else {
                out.push_str(" , ");
            }
        }
        out.push_str(&comp);
    }
}

/// A transfer after a compute, or alone after a condition when there is
/// no compute.
fn append_xfer(out: &mut String, xfer: &str) {
    if !out.is_empty() && !out.ends_with(' ') {
        out.push_str(" , ");
    }
    out.push_str(xfer);
}

// ---------------------------------------------------------------------------
// Top-level instruction decoder
// ---------------------------------------------------------------------------

pub fn decode_instruction(word: u64) -> String {
    crate::cover(48, word);
    let text = decode_unrecorded(word);
    if unread(&text) && !text.starts_with("ILLEGAL") && !runs_unread(word, &text) {
        return format!("ILLEGAL {text}");
    }
    text
}

/// The marks of a word the decoder does not read as an instruction, in
/// either case: an ILLEGAL word, one with a field it marks unknown
/// (`???`, `(?)`), or one it names by its raw field for want of a form
/// (`ALU opcode 0x..`, `SHIFT(0x..)`, `COMPUTE(0x..)`, `STACK OP`).
pub(crate) const NOT_READ: &[&str] = &[
    "ILLEGAL",
    "???",
    "(?)",
    "OPCODE 0X",
    "SHIFT(0X",
    "COMPUTE(0X",
    "STACK OP",
    "UREG(0X",
    "TRANSFER(0X",
    "SREG(?",
    "SHORTCOMPUTE OP",
];

/// The VISA decoder's names of a compute it has no form for, each a word
/// of its own in the text (`alu 0x00 r1 r2 r3`).
const NOT_READ_WORD: &[&str] = &["ALU 0X", "MUL 0X", "SHIFT 0X"];

/// Whether the decoder's text of a word (either decoder's) is no
/// instruction, by NOT_READ and NOT_READ_WORD.
pub(crate) fn unread(text: &str) -> bool {
    let t = text.to_ascii_uppercase();
    let word_at = |i: usize| i == 0 || !t.as_bytes()[i - 1].is_ascii_alphanumeric();
    NOT_READ.iter().any(|m| t.contains(m)) || NOT_READ_WORD.iter().any(|m| t.match_indices(m).any(|(i, _)| word_at(i)))
}

/// The words the decoder has no instruction for that the board runs all
/// the same (xtest/isa_edges.py, recorded in edges.txt): they keep their
/// marks, and the simulator stops on them, for what they do is not
/// known.  Every other such word the board refuses with ILOPI, so the
/// decoder reads it as ILLEGAL, before what it made of it (2027-01-01:
/// every class of word the sweep made, 1318 of them, but these).
///
/// - Three multifunction opcodes of the fixed-point multiply and ALU
///   (bits 21:16 0x01, 0x07, 0x0B) change registers the Reference has
///   no row for (an MR word among them).
/// - Type 5a's move from universal register code 0x62 (between DADDR
///   and PC) to a register the Reference has reads a value (0xF both
///   times); a move to it, or from it in any other Type, traps.
fn runs_unread(word: u64, text: &str) -> bool {
    const MULTI: [&str; 3] = ["MULTI opcode 0x01 ", "MULTI opcode 0x07 ", "MULTI opcode 0x0B "];
    let type5a_from_62 = word >> 43 == 0b01110 && (bits(word, 42, 38) << 2 | bits(word, 32, 31)) == 0x62;
    MULTI.iter().any(|m| text.contains(m)) || type5a_from_62 && !unread(&text.replace("=UREG(0x62)", "=R0"))
}

/// Bits an instruction type's figure in the Programming Reference shows
/// fixed at 0 (shaded, with a value) and no field of the type reads:
/// (bits 47:40 under the mask, their value, the fixed bits, where).  A
/// word with one of them set is not that instruction; it reads `???`,
/// which the simulator stops on, rather than as the instruction it
/// would be with the bit clear.  `every_instruction_bit_is_read` holds
/// every other bit to being read.
const FIXED_ZERO: &[(u64, u64, u64, &str)] = &[
    (0xFF, 0x01, 0x00C1_FF80_0000, "Type 2a, Figure 14-3"),
    (0xFF, 0x02, 0x00C1_0000_0000, "Type 6a without access, Figure 14-18"),
    (0xFE, 0x06, 0x0001_FA00_0000, "Type 8a, Figure 15-1"),
    (0xFE, 0x08, 0x0000_0080_0000, "Type 9a, Figure 15-2"),
    (0xFE, 0x0A, 0x00C1_F880_0000, "Type 11a, Figure 15-5"),
    (0xFF, 0x0D, 0x0000_FF00_0000, "Type 12a with a ureg, Figure 15-8"),
    (0xFF, 0x0E, 0x00C1_FF00_0000, "Type 13a, Figure 15-9"),
    (0xFF, 0x17, 0x0001_0000_0000, "Type 20a, Figure 17-4"),
    (0xF8, 0x78, 0x0401_F800_0000, "Type 5a register swap, Figure 14-14"),
    (0xF0, 0x90, 0x001C_0000_0000, "Type 16a, Figure 16-5"),
];

fn decode_unrecorded(word: u64) -> String {
    let text = decode_fields(word);
    let top = word >> 40;
    if !text.starts_with("ILLEGAL") && FIXED_ZERO.iter().any(|&(m, v, fixed, _)| top & m == v && word & fixed != 0) {
        return format!("??? 0x{word:012X}");
    }
    text
}

fn decode_fields(word: u64) -> String {
    let top3 = bits(word, 47, 45);
    match top3 {
        0b001 => decode_type1(word),
        0b000 => decode_group0(word),
        0b010 => decode_type3(word),
        0b011 => {
            if !bit(word, 44) {
                decode_type4(word)
            } else if !bit(word, 43) {
                decode_type5a(word)
            } else {
                decode_type5b(word)
            }
        }
        0b100 => {
            if !bit(word, 44) {
                decode_type6a(word)
            } else {
                decode_type16(word)
            }
        }
        0b101 => decode_type15(word),
        0b110 => decode_type10a(word),
        0b111 => decode_type10b(word),
        _ => format!("??? 0x{word:012X}"),
    }
}

// ---------------------------------------------------------------------------
// Group 0 (top3 = 000): sub-decode on bits 44-40
// ---------------------------------------------------------------------------

fn decode_group0(word: u64) -> String {
    let sub = bits(word, 44, 40);
    match sub {
        // Figures 17-5, 17-7 and 17-13 fix every other bit: NOP is all
        // zeros, IDLE bit 39, EMUIDLE bits 39 and 38 (emu), SYNC bit 38.
        0b00000 => match word >> 38 {
            0b00 if word == 0 => "NOP".into(),
            0b10 if word & 0x3F_FFFF_FFFF == 0 => "IDLE".into(),
            0b11 if word & 0x3F_FFFF_FFFF == 0 => "EMUIDLE".into(),
            0b01 if word & 0x3F_FFFF_FFFF == 0 => "SYNC".into(),
            _ => format!("??? 0x{word:012X}"),
        },
        0b00001 => decode_type2(word),
        0b00010 => decode_type6b(word),
        0b00100 => decode_type7(word),
        0b00110 => decode_type8a(word),
        0b00111 => decode_type8b(word),
        0b01000 => decode_type9a(word),
        0b01001 => decode_type9b(word),
        0b01010 => decode_type11(word, false),
        0b01011 => decode_type11(word, true),
        0b01100 => decode_type12a(word),
        0b01101 => decode_type12b(word),
        0b01110 => decode_type13(word),
        0b01111 => decode_type17(word),
        0b10100 => decode_type18(word),
        0b10101 => decode_type19_nw(word),
        0b10110 => decode_type19(word),
        0b10111 => decode_type20(word),
        0b11000 => decode_type25a(word),
        0b11010 | 0b11011 => decode_type14d(word),
        _ if (sub >> 2) == 0b100 => decode_type14(word),
        _ => format!("??? 0x{word:012X}"),
    }
}

// ---------------------------------------------------------------------------
// Type 1: Compute, Dreg<->DM | Dreg<->PM
// ---------------------------------------------------------------------------

fn decode_type1(word: u64) -> String {
    let dmd = bit(word, 44); // DM direction: 0=read, 1=write
    let dmi = bits(word, 43, 41); // I0-I7
    let dmm = bits(word, 40, 38); // M0-M7
    let pmd = bit(word, 37); // PM direction: 0=read, 1=write
    let dm_dreg = bits(word, 36, 33);
    let pmi = bits(word, 32, 30); // I8-I15
    let pmm = bits(word, 29, 27); // M8-M15
    let pm_dreg = bits(word, 26, 23);
    let compute = bits(word, 22, 0);

    let mut out = String::new();
    append_compute(&mut out, compute);

    let dm_reg = dreg(dm_dreg, false);
    let dm_str = if dmd {
        format!("DM({}, {}) = {}", dag1_i(dmi), dag1_m(dmm), dm_reg)
    } else {
        format!("{} = DM({}, {})", dm_reg, dag1_i(dmi), dag1_m(dmm))
    };

    let pm_reg = dreg(pm_dreg, false);
    let pm_str = if pmd {
        format!("PM({}, {}) = {}", dag2_i(pmi), dag2_m(pmm), pm_reg)
    } else {
        format!("{} = PM({}, {})", pm_reg, dag2_i(pmi), dag2_m(pmm))
    };

    if !out.is_empty() {
        write!(out, ", {dm_str}, {pm_str}").unwrap();
    } else {
        write!(out, "{dm_str}, {pm_str}").unwrap();
    }
    out
}

// ---------------------------------------------------------------------------
// Type 2: IF COND Compute
// ---------------------------------------------------------------------------

fn decode_type2(word: u64) -> String {
    let cond = bits(word, 37, 33);
    let compute = bits(word, 22, 0);
    let comp = decode_compute(compute);
    // With no compute (field 0), whatever the condition, the word traps
    // ILOPI on the board (item 162, 2027-01-01); NOP is Type 21's word.
    if comp.is_empty() {
        format!("ILLEGAL 0x{word:012X}")
    } else if cond == 31 {
        // TRUE = unconditional
        comp
    } else {
        format!("IF {} {}", cond_name(cond), comp)
    }
}

// ---------------------------------------------------------------------------
// Type 3: Compute, Ureg<->DM|PM, register modify
// ---------------------------------------------------------------------------

fn decode_type3(word: u64) -> String {
    // Type 3a: compute + ureg<->DM/PM with DAG register modify
    //   bit[44]     = 1 post-modify (I,M), 0 pre-modify (M,I)
    //   bits[43:41] = I register within the DAG
    //   bits[40:38] = M register within the DAG
    //   bits[37:33] = cond (31 = TRUE)
    //   bit[32]     = 0 DM (DAG1), 1 PM (DAG2)
    //   bit[31]     = direction (0=read, 1=write)
    //   bits[29:23] = ureg code (7 bits)
    //   bits[22:0]  = compute
    // Reading bit 32 as the low bit of a four-bit I field printed every
    // PM access as a DM one.
    let post = bit(word, 44);
    let pm = bit(word, 32);
    let base = if pm { 8 } else { 0 };
    let i_addr = bits(word, 43, 41) + base;
    let m_reg = bits(word, 40, 38) + base;
    let cond = bits(word, 37, 33);
    let d = bit(word, 31);
    let ureg_code = bits(word, 29, 23);
    let compute = bits(word, 22, 0);

    if (d || post) && own_dag(ureg_code, pm) {
        return format!("ILLEGAL 0x{word:012X}");
    }
    let ur = ureg_name(ureg_code);
    let mem = if pm { "PM" } else { "DM" };
    let addr = if post {
        format!("{mem} (I{i_addr},M{m_reg})")
    } else {
        format!("{mem} (M{m_reg},I{i_addr})")
    };
    let xfer = if d { format!("{addr}={ur}") } else { format!("{ur}={addr}") };
    // Compute bits 21:20 set, a unit no compute has: a byte or short-word
    // access, L marking SW and bit 16 SE.  With bit 18 (ex) too, Type 3d's
    // exclusive access, bit 17 (w) a normal word, or with L a long word
    // (Programming Reference, Figure 14-9 and its encode tables).
    // w with ex clear, or w with x, is in neither table: the board traps
    // ILOPI on each (2026-12-07, 0x503e00320000 and 0x503e00370000).
    if compute & !0x1_0000 == 0x32_0000 {
        return format!("ILLEGAL 0x{word:012X}");
    }
    // A store's width is from the BH tables, which have no SE (x, bit
    // 16): the BHSE tables are the loads' (Figures 14-7 to 14-11).
    if d && bit(word, 16) && compute & !0x3_0000 & !0x4_0000 == 0x30_0000 {
        return format!("ILLEGAL 0x{word:012X}");
    }
    if compute & !0x3_0000 == 0x34_0000 {
        let width = match (bit(word, 17), bit(word, 30), bit(word, 16)) {
            (true, _, true) => return format!("ILLEGAL 0x{word:012X}"),
            (true, false, false) => "(EX)",
            (true, true, false) => "(LW,EX)",
            (false, sw, se) => ex_suffix(sw, se),
        };
        let cond = if cond != 31 { format!("IF {} ", cond_name(cond)) } else { String::new() };
        return format!("{cond}{xfer} {width}");
    }
    if compute & !0x1_0000 == 0x30_0000 {
        let width = sub_word_suffix(bit(word, 30), bit(word, 16));
        let cond = if cond != 31 { format!("IF {} ", cond_name(cond)) } else { String::new() };
        return format!("{cond}{xfer} {width}");
    }
    // Bit 30, L: a long-word access, the register and its neighbour.
    let lw = if bit(word, 30) { " (LW)" } else { "" };

    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    append_compute(&mut out, compute);
    append_xfer(&mut out, &format!("{xfer}{lw}"));
    out
}

// ---------------------------------------------------------------------------
// Type 4: Compute, dreg<->DM|PM, data modify (immediate)
// ---------------------------------------------------------------------------

fn decode_type4(word: u64) -> String {
    // VISA 48-bit Type 4: compute + dreg<->DM|PM with immediate offset
    //   bits[44:41] = i_addr (4-bit I register index)
    //   bit[40]     = g (0=DM, 1=PM)
    //   bit[39]     = d (direction: 0=read, 1=write)
    //   bit[38]     = u (1: post-modify, I updated)
    //   bits[37:33] = cond (31 = TRUE)
    //   bits[32:27] = data6 (6-bit signed immediate offset)
    //   bits[26:23] = dm_dreg (4-bit dreg index)
    //   bits[22:0]  = compute
    let i_addr = bits(word, 43, 41);
    let d = bit(word, 39);
    let g = bit(word, 40);
    let u = bit(word, 38);
    let cond = bits(word, 37, 33);
    let data6 = bits(word, 32, 27);
    let dm_dreg = bits(word, 26, 23);
    let compute = bits(word, 22, 0);

    let imm = sign_extend(data6, 6);
    let mem = if g { "PM" } else { "DM" };
    let dr = dreg(dm_dreg, false);
    // The field indexes the DAG G selects: I8-I15 for PM.
    let i_addr = if g { (i_addr & 7) + 8 } else { i_addr };

    let imm_str = if imm < 0 {
        format!("-0x{:X}", imm.unsigned_abs())
    } else {
        format!("0x{:X}", imm)
    };
    let addr = if u {
        format!("{mem} (I{i_addr},{imm_str})")
    } else {
        format!("{mem} ({imm_str},I{i_addr})")
    };
    let xfer = if d { format!("{addr}={dr}") } else { format!("{dr}={addr}") };
    // As in Type 3, with SW in bit 18; a store has no SE.
    if compute & !0x5_0000 == 0x30_0000 {
        if d && bit(word, 16) {
            return format!("ILLEGAL 0x{word:012X}");
        }
        let width = sub_word_suffix(bit(word, 18), bit(word, 16));
        let cond = if cond != 31 { format!("IF {} ", cond_name(cond)) } else { String::new() };
        return format!("{cond}{xfer} {width}");
    }

    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    append_compute(&mut out, compute);
    append_xfer(&mut out, &xfer);
    out
}

// ---------------------------------------------------------------------------
// Type 5a: Compute, ureg<->ureg
// ---------------------------------------------------------------------------

fn decode_type5a(word: u64) -> String {
    // VISA 48-bit Type 5a: compute + ureg<->ureg transfer
    //   bits[47:45] = 011, bit[44]=1, bit[43]=0 (type identifier)
    //   bits[42:38] = src_ureg[6:2] (upper 5 bits of source ureg code)
    //   bits[37:33] = cond (31 = TRUE)
    //   bit[32]     = src_ureg[1]
    //   bit[31]     = src_ureg[0]
    //   bits[30:27] = dst_ureg[6:4] (upper 4 bits of dest ureg code)
    //   bits[26:23] = dst_ureg[3:0] (lower 4 bits of dest ureg code)
    //   bits[22:0]  = compute
    let src_hi = bits(word, 42, 38);
    let cond = bits(word, 37, 33);
    let src_lo = bits(word, 32, 31);
    let src_ureg = (src_hi << 2) | src_lo;

    let dst_hi = bits(word, 30, 27);
    let dst_lo = bits(word, 26, 23);
    let dst_ureg = (dst_hi << 4) | dst_lo;

    let compute = bits(word, 22, 0);

    let xfer = format!("{}={}", ureg_name(dst_ureg), ureg_name(src_ureg));

    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    append_compute(&mut out, compute);
    append_xfer(&mut out, &xfer);
    out
}

// ---------------------------------------------------------------------------
// Type 5b: Compute, Xdreg<->Ydreg
// ---------------------------------------------------------------------------

fn decode_type5b(word: u64) -> String {
    // Type 5a (swap): compute + dreg <-> cdreg
    //   bits[47:43] = 01111 (type identifier)
    //   bits[41:38] = cdreg[3:0] (complementary data register S0-S15)
    //   bits[37:33] = cond[4:0] (31 = TRUE)
    //   bits[26:23] = dreg[3:0]  (data register R0-R15)
    //   bits[22:0]  = compute
    let cdreg_idx = bits(word, 41, 38);
    let cond = bits(word, 37, 33);
    let dreg_idx = bits(word, 26, 23);
    let compute = bits(word, 22, 0);

    let swap = format!("R{dreg_idx}<->S{cdreg_idx}");
    let comp = decode_compute(compute);

    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    if !comp.is_empty() {
        out.push_str(&comp);
        write!(out, " , {swap}").unwrap();
    } else {
        out.push_str(&swap);
    }
    out
}

// ---------------------------------------------------------------------------
// Type 6a: Immediate Shift, dreg<->DM|PM
// ---------------------------------------------------------------------------

fn decode_type6a(word: u64) -> String {
    // Programming Reference, Figure 14-17: bits 47-44 = 1000,
    // i[43:41], m[40:38], cond[37:33], g[32], d[31], dataex[30:27],
    // dreg[26:23], shiftimm[22:0].
    let g = bit(word, 32);
    let reg_base = if g { 8 } else { 0 };
    let i_field = bits(word, 43, 41) + reg_base;
    let m_field = bits(word, 40, 38) + reg_base;
    let cond = bits(word, 37, 33);
    let d = bit(word, 31);
    let dreg_val = bits(word, 26, 23);

    let shift_str = imm_shift_text(
        bits(word, 22, 16) as u8,
        bits(word, 15, 8) as u8,
        bits(word, 30, 27),
        bits(word, 7, 4),
        bits(word, 3, 0),
    );

    if shift_str.starts_with("ILLEGAL") {
        return shift_str;
    }
    let mem = if g { "PM" } else { "DM" };
    let mem_str = if d {
        format!("{mem} (I{i_field},M{m_field})=R{dreg_val}")
    } else {
        format!("R{dreg_val}={mem} (I{i_field},M{m_field})")
    };

    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    out.push_str(&shift_str);
    write!(out, " , {mem_str}").unwrap();
    out
}

// ---------------------------------------------------------------------------
// Type 6b: Immediate Shift (alt encoding)
// ---------------------------------------------------------------------------

fn decode_type6b(word: u64) -> String {
    let cond = bits(word, 37, 33);
    let body = decode_type6b_body(word);
    // An illegal word is ILLEGAL from its start, condition or not (selsim
    // reads the start; `IF EQ ILLEGAL ...` was no ILOPI there).
    if cond == 31 || body.starts_with("ILLEGAL") {
        body
    } else {
        format!("IF {} {body}", cond_name(cond))
    }
}

fn decode_type6b_body(word: u64) -> String {
    // Bits 26:23 are 0 in Type 6a (nomem), Figure 14-18; on the board
    // (2026-12-07) a word with them set traps ILOPI.
    // Bit 31 is 0 too: dataex is four bits, 30:27 (Figure 14-18), and
    // read as a fifth it made field lengths past 63.
    if bits(word, 26, 23) != 0 || bit(word, 31) {
        return format!("ILLEGAL 0x{word:012X}");
    }
    imm_shift_text(
        bits(word, 23, 16) as u8,
        bits(word, 15, 8) as u8,
        bits(word, 30, 27),
        bits(word, 7, 4),
        bits(word, 3, 0),
    )
}

/// An immediate shift's text from its fields; `len_hi` is dataex, the
/// four bits above `imm8` in the 12-bit immediate: a field length's
/// high bits, or a shift count's sign.  A word the board refuses reads
/// `ILLEGAL ...`.
fn imm_shift_text(op_field: u8, imm8: u8, len_hi: u32, rn: u32, rx: u32) -> String {

    // The variant is four bits wide, not two: bit 3 is the `Rn OR`
    // prefix, bit 1 the sign-extending form, bit 0 picks ASHIFT over
    // LSHIFT and FDEP over FEXT.  Reading only two bits printed every
    // OR-prefixed instruction as its plain form and every immediate
    // ASHIFT as an LSHIFT.  See `imm_shift_op_field` in `encode`.
    let or_prefix = op_field & 0x08 != 0;
    let pfx = |rn: u32| {
        if or_prefix {
            format!("R{rn}=R{rn} OR ")
        } else {
            format!("R{rn}=")
        }
    };

    match op_field {
        // A bit position is uimm5c12, 0 to 31 with dataex 0 (Programming
        // Reference, Register Types); on the board (2026-12-07) a larger
        // one, or dataex set, traps ILOPI for all four.
        0x30..=0x33 if imm8 > 31 || len_hi != 0 => {
            format!("ILLEGAL SHIFT(0x{op_field:02X}) R{rn},R{rx} BY 0x{imm8:X} DATAEX 0x{len_hi:X}")
        }
        // The bit FIFO's immediate forms (the board, 2026-12-07): BITEXT
        // 0x14, BITEXT (NU) 0x16, BITDEP 0x1D and BFFWRP 0x1F, the bit
        // count uimm12 in dataex:data; a register field the form does not
        // use set traps ILOPI, as does BFFWRP's data7 past 0x7F or with
        // dataex set.
        0x14 | 0x16 if rx == 0 => {
            let nu = if op_field == 0x16 { " (NU)" } else { "" };
            format!("R{rn}=BITEXT 0x{:X}{nu}", (len_hi & 0xF) << 8 | imm8 as u32)
        }
        0x1D if rn == 0 => format!("BITDEP R{rx} BY 0x{:X}", (len_hi & 0xF) << 8 | imm8 as u32),
        0x1F if rn == 0 && rx == 0 && imm8 < 0x80 && len_hi == 0 => format!("BFFWRP=0x{imm8:X}"),
        // Table 18-9's field codes: FEXT 0x10, FDEP 0x11, FEXT (SE) 0x12,
        // FDEP (SE) 0x13, OR FDEP 0x19, OR FDEP (SE) 0x1B (the table's
        // shiftimm column gives the OR FDEP rows one row low, 0x1B and
        // 0x1D; its shiftop column and the board agree on 0x19 and 0x1B).
        // On the board (2026-12-07) every other code from 0x14 to 0x1F
        // traps ILOPI, and the bit FIFO's above with a field they do not
        // use.
        0x10..=0x1F if !matches!(op_field, 0x10..=0x13 | 0x19 | 0x1B) => {
            format!("ILLEGAL SHIFT(0x{op_field:02X}) R{rn},R{rx} BY 0x{imm8:X} DATAEX 0x{len_hi:X}")
        }
        0x30..=0x33 => match op_field & 3 {
            0 => format!("R{rn}=BSET R{rx} BY 0x{imm8:X}"),
            1 => format!("R{rn}=BCLR R{rx} BY 0x{imm8:X}"),
            2 => format!("R{rn}=BTGL R{rx} BY 0x{imm8:X}"),
            _ => format!("BTST R{rx} BY 0x{imm8:X}"),
        },
        0x10..=0x1F => {
            // Position is the low 6 bits of the immediate; the length
            // is split across bits[31:27] and bits[15:14].
            let pos = imm8 & 0x3F;
            let len = (len_hi << 2) | ((imm8 >> 6) & 3) as u32;
            let name = if op_field & 1 != 0 { "FDEP" } else { "FEXT" };
            let se = if op_field & 2 != 0 { " (SE)" } else { "" };
            format!("{}{name} R{rx} BY 0x{pos:X}:0x{len:X}{se}", pfx(rn))
        }
        _ => {
            // Table 18-9's shift counts: LSHIFT 000000, ASHIFT 000001, ROT
            // 000010, OR LSHIFT 001000, OR ASHIFT 001001; there is no `Rn
            // = Rn OR ROT`.
            let name = match op_field {
                0x00 | 0x08 => "LSHIFT",
                0x01 | 0x09 => "ASHIFT",
                0x02 => "ROT",
                _ => return format!("SHIFT(0x{op_field:02X}) R{rn},R{rx} BY 0x{imm8:X}"),
            };
            // The count is imm8c12, -0x80 to 0x7F in the 12 bits
            // dataex:data (Programming Reference, Type 6a, Figures 14-17
            // and 14-18; Shiftimm, Figure 18-3): dataex is data's sign.
            // On the board (2026-12-07) a word whose dataex is anything
            // else traps ILOPI, for every one of these five, in either
            // form of Type 6a.
            let sign = if imm8 & 0x80 != 0 { 0xF } else { 0 };
            if len_hi != sign {
                return format!(
                    "ILLEGAL SHIFT(0x{op_field:02X}) R{rn},R{rx} BY 0x{imm8:X} DATAEX 0x{len_hi:X}"
                );
            }
            let imm = imm8 as i8;
            if imm < 0 {
                format!("{}{name} R{rx} BY -0x{:X}", pfx(rn), -(imm as i32))
            } else {
                format!("{}{name} R{rx} BY 0x{imm:X}", pfx(rn))
            }
        }
    }
}

// ---------------------------------------------------------------------------
// Type 7: Compute, Modify
// ---------------------------------------------------------------------------

fn decode_type7(word: u64) -> String {
    // Type 7a:
    //   bit39 = (NW), bit38 = g, bits[37:33] = cond,
    //   bits[32:30] = source I, bits[29:27] = M,
    //   bits[26:24] = destination XOR source, bit23 = (SW),
    //   bits[22:0] = compute
    let nw = bit(word, 39);
    let g = bit(word, 38);
    let cond = bits(word, 37, 33);
    let i_src = bits(word, 32, 30);
    let m_field = bits(word, 29, 27);
    let dest_xor = bits(word, 26, 24);
    let sw = bit(word, 23);
    let compute = bits(word, 22, 0);
    let base = if g { 8u32 } else { 0 };
    let src = i_src + base;
    let dst = (i_src ^ dest_xor) + base;
    let m = m_field + base;
    let suffix = if nw {
        "(NW)"
    } else if sw {
        "(SW)"
    } else {
        ""
    };

    if nw && sw && bit(word, 29) {
        return format!("??? 0x{word:012X}");
    }
    let modify = if nw && sw {
        // Type 7d: bit 28 B registers, bit 27 W2B.
        let r = if bit(word, 28) { 'B' } else { 'I' };
        let op = if bit(word, 27) { "W2B" } else { "B2W" };
        format!("{r}{dst}={op} ({r}{src})")
    } else {
        format!("I{dst}=MODIFY (I{src},M{m}){suffix}")
    };
    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    let comp = decode_compute(compute);
    if !comp.is_empty() {
        write!(out, "{comp} , ").unwrap();
    }
    out.push_str(&modify);
    out
}

/// `(DB)`, `(LA)` and `(CI)` as one modifier group: bits 26, 38 and 24
/// of Types 8 and 9.
/// Whether a branch's modifier bits are none the Programming Reference
/// has: a CALL takes only (DB), a JUMP (DB), (LA), (CI), (DB,LA) or
/// (DB,CI) (Types 8a and 9a/9b, syntax summaries), never (LA) with
/// (CI).  Such a word is no instruction.
fn bad_branch_mods(word: u64, call: bool) -> bool {
    let (la, ci) = (bit(word, 38), bit(word, 24));
    (call && (la || ci)) || (la && ci)
}

fn branch_mods(word: u64) -> String {
    let mut m = Vec::new();
    if bit(word, 26) {
        m.push("DB");
    }
    if bit(word, 38) {
        m.push("LA");
    }
    if bit(word, 24) {
        m.push("CI");
    }
    if m.is_empty() {
        String::new()
    } else {
        format!(" ({})", m.join(", "))
    }
}

// ---------------------------------------------------------------------------
// Type 8a: Direct Jump|Call (absolute)
// ---------------------------------------------------------------------------

fn decode_type8a(word: u64) -> String {
    let j = bit(word, 39); // 0=JUMP, 1=CALL
    let cond = bits(word, 37, 33);
    let addr24 = bits(word, 23, 0);

    if bad_branch_mods(word, j) {
        return format!("ILLEGAL 0x{word:012X}");
    }
    let op = if j { "CALL" } else { "JUMP" };
    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    let _ = write!(out, "{op} 0x{addr24:06X}");
    out.push_str(&branch_mods(word));
    out
}

// ---------------------------------------------------------------------------
// Type 8b: Direct Jump|Call (PC-relative)
// ---------------------------------------------------------------------------

fn decode_type8b(word: u64) -> String {
    let j = bit(word, 39); // 0=JUMP, 1=CALL
    let cond = bits(word, 37, 33);
    let offset24 = bits(word, 23, 0);
    let rel = sign_extend(offset24, 24);

    if bad_branch_mods(word, j) {
        return format!("ILLEGAL 0x{word:012X}");
    }
    let op = if j { "CALL" } else { "JUMP" };
    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    if rel < 0 {
        let _ = write!(out, "{op} (PC,-0x{:X})", -rel);
    } else {
        let _ = write!(out, "{op} (PC,0x{rel:X})");
    }
    out.push_str(&branch_mods(word));
    out
}

// ---------------------------------------------------------------------------
// Type 9a: Indirect Jump|Call, Compute (register)
// ---------------------------------------------------------------------------

/// Type 9b without a compute is 32 bits: Type 9a's bits 47:24 and a low
/// byte 0x3F (VISA).  The same in 48 bits, compute field 0x3F0000 (unit
/// 3, which no compute has), is no instruction: the board takes ILOPI
/// on it (insn_fuzz.py raw words, 2026-12-18).
fn illegal_9b_48(field: u32) -> bool {
    field == 0x3F_0000
}

/// Types 9a, 9b and 11a's ELSE (bit 25) with no compute for it: the
/// board traps ILOPI on such a word, whether its condition holds or
/// not (2027-01-01, xtest/isa_edges.py), where this read it as the
/// branch alone.
fn else_alone(els: bool, compute: u32) -> bool {
    els && compute == 0
}

fn decode_type9a(word: u64) -> String {
    let j = bit(word, 39); // 0=JUMP, 1=CALL
    let cond = bits(word, 37, 33);
    let els = bit(word, 25);
    let pmi = bits(word, 32, 30);
    let pmm = bits(word, 29, 27);
    let compute = bits(word, 22, 0);

    if bad_branch_mods(word, j) || illegal_9b_48(compute) || else_alone(els, compute) {
        return format!("ILLEGAL 0x{word:012X}");
    }
    let op = if j { "CALL" } else { "JUMP" };
    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    let _ = write!(out, "{op} ({},{})", dag2_m(pmm), dag2_i(pmi));
    out.push_str(&branch_mods(word));
    // Bit 25 is the ELSE flag: with it the compute runs when the branch
    // condition is false, without it the compute runs regardless.  This
    // used to append the compute either way, so the two printed alike.
    let comp = decode_compute(compute);
    if !comp.is_empty() {
        if els {
            let _ = write!(out, " , ELSE {comp}");
        } else {
            let _ = write!(out, " , {comp}");
        }
    }
    out
}

// ---------------------------------------------------------------------------
// Type 9b: Indirect Jump|Call, Compute (PC-relative)
// ---------------------------------------------------------------------------

fn decode_type9b(word: u64) -> String {
    let j = bit(word, 39); // 0=JUMP, 1=CALL
    let cond = bits(word, 37, 33);
    // 6-bit signed PC-relative offset at bits[32:27]
    let raw_off = bits(word, 32, 27);
    let rel = sign_extend(raw_off, 6);
    let else_flag = bit(word, 25);
    let compute = bits(word, 22, 0);

    if bad_branch_mods(word, j) || illegal_9b_48(compute) || else_alone(else_flag, compute) {
        return format!("ILLEGAL 0x{word:012X}");
    }
    let op = if j { "CALL" } else { "JUMP" };
    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    if rel < 0 {
        let _ = write!(out, "{op} (PC,-0x{:X})", -rel);
    } else {
        let _ = write!(out, "{op} (PC,0x{rel:X})");
    }
    // (DB), (LA) and (CI) (Figure 15-2: bits 26, 38, 24); (LA) and (CI)
    // were left out, so a word with them read as one without.
    out.push_str(&branch_mods(word));
    // Double space before comma in Type 9b jump+compute
    if else_flag {
        let comp = decode_compute(compute);
        if !comp.is_empty() {
            write!(out, "  , ELSE {comp}").unwrap();
        }
    } else {
        let comp = decode_compute(compute);
        if !comp.is_empty() {
            write!(out, "  , {comp}").unwrap();
        }
    }
    out
}

// ---------------------------------------------------------------------------
// Type 10a: Indirect Jump|Compute, dreg<->DM (register)
// ---------------------------------------------------------------------------

fn decode_type10a(word: u64) -> String {
    // Type 10a: IF cond JUMP (Md,Ic), ELSE [compute,] DM-access
    //   bits[47:45] = 110 (type, indirect jump via register)
    //   bit[44]     = d (DM direction: 0=read, 1=write)
    //   bits[43:41] = dmi[2:0] (DAG1 I register for DM)
    //   bits[40:38] = dmm[2:0] (DAG1 M register for DM)
    //   bits[37:33] = cond[4:0]
    //   bits[32:30] = pmi[2:0] (DAG2 I register for jump)
    //   bits[29:27] = pmm[2:0] (DAG2 M register for jump)
    //   bits[26:23] = dreg[3:0]
    //   bits[22:0]  = compute
    let d = bit(word, 44);
    let dmi = bits(word, 43, 41);
    let dmm = bits(word, 40, 38);
    let cond = bits(word, 37, 33);
    let pmi = bits(word, 32, 30);
    let pmm = bits(word, 29, 27);
    let dreg_idx = bits(word, 26, 23);
    let compute = bits(word, 22, 0);

    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    let _ = write!(out, "JUMP ({},{})", dag2_m(pmm), dag2_i(pmi));

    let comp = decode_compute(compute);
    let dr = dreg(dreg_idx, false);
    let dm_str = if d {
        format!("DM({},{}) = {}", dag1_i(dmi), dag1_m(dmm), dr)
    } else {
        format!("{} = DM({},{})", dr, dag1_i(dmi), dag1_m(dmm))
    };

    if comp.is_empty() {
        let _ = write!(out, " , ELSE {dm_str}");
    } else {
        let _ = write!(out, " , ELSE {comp} , {dm_str}");
    }
    out
}

// ---------------------------------------------------------------------------
// Type 10b: Indirect Jump|Compute, dreg<->DM (PC-relative)
// ---------------------------------------------------------------------------

fn decode_type10b(word: u64) -> String {
    // Type 10b: IF cond JUMP (PC,offset), ELSE [compute,] DM-access
    //   bits[47:45] = 111 (type, PC-relative jump)
    //   bit[44]     = d (DM direction: 0=read, 1=write)
    //   bits[43:41] = dmi[2:0] (DAG1 I register for DM)
    //   bits[40:38] = dmm[2:0] (DAG1 M register for DM)
    //   bits[37:33] = cond[4:0]
    //   bits[32:27] = offset[5:0] (6-bit signed PC-relative)
    //   bits[26:23] = dreg[3:0]
    //   bits[22:0]  = compute
    let d = bit(word, 44);
    let dmi = bits(word, 43, 41);
    let dmm = bits(word, 40, 38);
    let cond = bits(word, 37, 33);
    let offset_raw = bits(word, 32, 27);
    let rel = sign_extend(offset_raw, 6);
    let dreg_idx = bits(word, 26, 23);
    let compute = bits(word, 22, 0);

    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    if rel < 0 {
        let _ = write!(out, "JUMP (PC,-0x{:X})", -rel);
    } else {
        let _ = write!(out, "JUMP (PC,0x{rel:X})");
    }

    let comp = decode_compute(compute);
    let dr = dreg(dreg_idx, false);
    let dm_str = if d {
        format!("DM({},{}) = {}", dag1_i(dmi), dag1_m(dmm), dr)
    } else {
        format!("{} = DM({},{})", dr, dag1_i(dmi), dag1_m(dmm))
    };

    if comp.is_empty() {
        let _ = write!(out, " , ELSE {dm_str}");
    } else {
        let _ = write!(out, " , ELSE {comp} , {dm_str}");
    }
    out
}

// ---------------------------------------------------------------------------
// Type 11a: RTS (000_01010) and RTI (000_01011), with (DB) at bit 26,
// (LR) at bit 24 and an optional compute.
// ---------------------------------------------------------------------------

fn decode_type11(word: u64, rti: bool) -> String {
    let cond = bits(word, 37, 33);
    let db = bit(word, 26);
    let lr = bit(word, 24);
    let compute = bits(word, 22, 0);

    // RTI takes only (DB) (Type 11a's syntax summary and description).
    if (rti && lr) || else_alone(bit(word, 25), compute) {
        return format!("ILLEGAL 0x{word:012X}");
    }
    let op = if rti { "RTI" } else { "RTS" };
    let mut out = String::new();
    if cond != 31 {
        write!(out, "IF {} ", cond_name(cond)).unwrap();
    }
    out.push_str(op);
    match (db, lr) {
        (true, true) => out.push_str(" (DB,LR)"),
        (true, false) => out.push_str(" (DB)"),
        (false, true) => out.push_str(" (LR)"),
        (false, false) => {}
    }
    // Bit 25 is ELSE (Figure 15-5), which this left out.
    if bit(word, 25) && compute != 0 {
        let _ = write!(out, " , ELSE {}", decode_compute(compute));
    } else {
        append_compute(&mut out, compute);
    }
    out
}

// ---------------------------------------------------------------------------
// Type 12a: LCNTR = imm16, DO addr UNTIL LCE
// ---------------------------------------------------------------------------

/// Types 12a and 13a: bit 23 picks an F1-active loop, written `(F)`
/// after the termination; the offset is the 23 bits below it, signed
/// (imm23pc, chapter 26), printed as such so that it reads back.
fn do_mode(word: u64) -> (String, &'static str) {
    let rel = bits(word, 22, 0) as i32;
    let rel = if rel & 0x40_0000 != 0 { rel - 0x80_0000 } else { rel };
    let n = if rel < 0 { format!("-0x{:X}", rel.unsigned_abs()) } else { format!("0x{rel:X}") };
    (n, if bits(word, 23, 23) != 0 { " (F)" } else { "" })
}

fn decode_type12a(word: u64) -> String {
    let imm16 = bits(word, 39, 24);
    let (addr, f) = do_mode(word);
    format!("LCNTR = 0x{imm16:X} , DO (PC,{addr})UNTIL LCE{f}")
}

// ---------------------------------------------------------------------------
// Type 12b: LCNTR = ureg, DO addr UNTIL LCE
// ---------------------------------------------------------------------------

fn decode_type12b(word: u64) -> String {
    let ureg_field = bits(word, 39, 32);
    let (addr, f) = do_mode(word);
    format!(
        "LCNTR = {}, DO (PC,{addr})UNTIL LCE{f}",
        ureg_name(ureg_field)
    )
}

// ---------------------------------------------------------------------------
// Type 13: DO addr UNTIL termination
// ---------------------------------------------------------------------------

fn decode_type13(word: u64) -> String {
    let term = bits(word, 37, 33);
    // The field is PC-relative (Figure 15-9), so it reads as `(PC, n)`;
    // a bare number would be an absolute address.  Bit 23 is the mode,
    // as Type 12a's.
    let (addr, f) = do_mode(word);
    format!("DO (PC,{addr})UNTIL {}{f}", term_name(term))
}

// ---------------------------------------------------------------------------
// Type 14: Ureg<->DM|PM (direct addressing, 32-bit addr)
// ---------------------------------------------------------------------------

fn decode_type14(word: u64) -> String {
    // Programming Reference, Figure 16-1: g[41], d[40], l[39],
    // ureg[38:32], addr[31:0].
    let g = bit(word, 41); // 0=DM, 1=PM
    let d = bit(word, 40); // 0=read, 1=write
    let lw = bit(word, 39);
    let ureg_field = bits(word, 38, 32);
    let addr32 = bits(word, 31, 0);

    let mem = if g { "PM" } else { "DM" };
    let ur = ureg_name(ureg_field);
    let suffix = if lw { " (LW)" } else { "" };

    if d {
        format!("{mem} (0x{addr32:X})={ur}{suffix}")
    } else {
        format!("{ur}={mem} (0x{addr32:X}){suffix}")
    }
}

// ---------------------------------------------------------------------------
// Type 15: Ureg<->DM|PM (indirect, 32-bit data offset)
// ---------------------------------------------------------------------------

fn decode_type15(word: u64) -> String {
    let g = bit(word, 44); // 0=DM, 1=PM
    let i_field = bits(word, 43, 41); // 3-bit I register index
    let d = bit(word, 40); // 0=read, 1=write
    let lw = bit(word, 39); // long-word access flag
    let ureg_code = bits(word, 38, 32); // 7-bit VISA ureg code
    let offset32 = bits(word, 31, 0);

    if d && own_dag(ureg_code, g) {
        return format!("ILLEGAL 0x{word:012X}");
    }
    let mem = if g { "PM" } else { "DM" };
    let i_idx = if g { (i_field & 7) + 8 } else { i_field & 7 };
    // The same table as everywhere else.  This had its own copy,
    // holding the layout from before e121d8f, so a Type 15 store of
    // USTAT1 read back as MODE1 and TPERIOD had no name at all --
    // while the word itself was right.
    let ur = ureg_name(ureg_code);
    let off = offset32 as i32;

    let off_str = if off < 0 {
        format!("-0x{:X}", (off as i64).unsigned_abs())
    } else {
        format!("0x{off:X}")
    };

    let suffix = if lw { "(LW)" } else { "" };

    if d {
        if suffix.is_empty() {
            format!("{mem} ({off_str},I{i_idx})={ur}")
        } else {
            format!("{mem} ({off_str},I{i_idx})={ur} {suffix}")
        }
    } else {
        if suffix.is_empty() {
            format!("{ur}={mem} ({off_str},I{i_idx})")
        } else {
            format!("{ur}={mem} ({off_str},I{i_idx}){suffix}")
        }
    }
}

// ---------------------------------------------------------------------------
// Type 16: DM|PM(Ia,Mb) = imm32
// ---------------------------------------------------------------------------

fn decode_type16(word: u64) -> String {
    // Type 16: DM|PM(Ii,Mm)=data32
    //   bits[43:41] = I register index within the selected DAG
    //   bits[40:38] = M register index within the selected DAG
    //   bit[37]     = G (0 = DM/DAG1, 1 = PM/DAG2)
    //   bits[31:0]  = 32-bit immediate
    let i_field = bits(word, 43, 41);
    let m_field = bits(word, 40, 38);
    let g = bit(word, 37);
    let imm32 = bits(word, 31, 0);

    let mem = if g { "PM" } else { "DM" };
    let i_idx = if g { (i_field & 7) + 8 } else { i_field & 7 };
    let m_idx = if g { (m_field & 7) + 8 } else { m_field & 7 };
    // Figure 16-5 draws sl in bit 33 and by in bit 32, a short-word or
    // a byte store; the Programming Reference is wrong there: on the
    // board (2026-12-07) a word with either or both set traps ILOPI, DM
    // or PM, in ISA or VISA code.  Its syntax summary has no width.
    if bit(word, 33) || bit(word, 32) {
        return format!("ILLEGAL 0x{word:012X}");
    }
    format!("{mem} (I{i_idx},M{m_idx})=0x{imm32:X}")
}

// ---------------------------------------------------------------------------
// Type 17: ureg = imm32
// ---------------------------------------------------------------------------

fn decode_type17(word: u64) -> String {
    let ureg_field = bits(word, 39, 32);
    let imm32 = bits(word, 31, 0);
    let signed = imm32 as i32;
    if signed < 0 {
        format!("{} = -0x{:X}", ureg_name(ureg_field), -(signed as i64))
    } else {
        format!("{} = 0x{imm32:X}", ureg_name(ureg_field))
    }
}

// ---------------------------------------------------------------------------
// Type 18: BIT SET|CLR|TGL|TST|XOR sreg data32
// ---------------------------------------------------------------------------

fn decode_type18(word: u64) -> String {
    let op = bits(word, 39, 37);
    let sr5 = bits(word, 36, 32) as u8;

    let opname = match op {
        0 => "BIT SET",
        1 => "BIT CLR",
        2 => "BIT TGL",
        4 => "BIT TST",
        5 => "BIT XOR",
        _ => "BIT ???",
    };

    // sreg mapping (byte4 & 0x5F):
    // 0x02 → MODE1, 0x03 → MMASK, 0x08 → STKYX
    // 0x0B → IMASK, 0x0D → MODE1STK
    let sr = match sr5 {
        0x00 => "USTAT1",
        0x01 => "USTAT2",
        0x02 => "MODE1",
        0x03 => "MMASK",
        0x04 => "MODE2",
        0x05 => "FLAGS",
        0x06 => "ASTATx",
        0x07 => "ASTATy",
        0x08 => "STKYX",
        0x09 => "STKYY",
        0x0A => "IRPTL",
        0x0B => "IMASK",
        0x0C => "IMASKP",
        0x0D => "MODE1STK",
        0x0E => "USTAT3",
        0x0F => "USTAT4",
        _ => "SREG(?)",
    };

    let data32 = bits(word, 31, 0);
    let signed = data32 as i32;
    if signed < 0 {
        format!("{opname} {sr} -0x{:X}", -(signed as i64))
    } else {
        format!("{opname} {sr} 0x{data32:X}")
    }
}

// ---------------------------------------------------------------------------
// Type 19: MODIFY|BITREV (I, data32)
// ---------------------------------------------------------------------------

fn decode_type19(word: u64) -> String {
    // bit 39 is BITREV and bit 38 the DAG; the other way round, a
    // DAG2 MODIFY read as a DAG1 BITREV.
    let brev = bit(word, 39);
    let g = bit(word, 38);
    let i_src = bits(word, 34, 32);
    let i_dest_off = bits(word, 37, 35);
    let data32 = bits(word, 31, 0);

    let base = if g { 8u32 } else { 0 };
    let src_reg = i_src + base;
    let dest_reg = (i_src ^ i_dest_off) + base;
    let signed_data = data32 as i32;

    let data_str = if signed_data < 0 {
        format!("-0x{:X}", signed_data.unsigned_abs())
    } else {
        format!("0x{signed_data:X}")
    };

    if brev {
        format!("I{dest_reg}=BITREV (I{src_reg},{data_str})")
    } else {
        format!("I{dest_reg}=MODIFY (I{src_reg},{data_str})")
    }
}

// ---------------------------------------------------------------------------
// Type 20: Push|Pop stacks, Flush cache
// ---------------------------------------------------------------------------

fn decode_type20(word: u64) -> String {
    let sub = bits(word, 39, 33);
    // The cache operations (Figure 17-4, bits 31:27) are combined with
    // no stack operation; a DM and a PM operation go together when they
    // are of one kind (the syntax summary's pairs).
    let cache = bits(word, 31, 27);
    if cache != 0 {
        let kind = |inv: u32, wb: u32| match (inv, wb) {
            (1, 0) => Some("INVALIDATE"),
            (0, 1) => Some("WRITEBACK"),
            (1, 1) => Some("FLUSH"),
            _ => None,
        };
        let ii = cache >> 4;
        let dm = kind((cache >> 2) & 1, (cache >> 3) & 1);
        let pm = kind(cache & 1, (cache >> 1) & 1);
        let text = match (sub, ii, dm, pm) {
            (0, 1, None, None) => Some("INVALIDATE I_CACHE".to_string()),
            (0, 0, Some(d), None) => Some(format!("{d} DM_CACHE")),
            (0, 0, None, Some(p)) => Some(format!("{p} PM_CACHE")),
            (0, 0, Some(d), Some(p)) if d == p => Some(format!("{d} DM_CACHE, {p} PM_CACHE")),
            _ => None,
        };
        return text.unwrap_or_else(|| format!("STACK OP 0x{sub:02X} ; 0x{word:012X}"));
    }
    // Composite operations encode multiple push/pops in one instruction.
    // Bit mapping (iterate high-to-low for correct output order):
    //   bit6 (0x40) = PUSH LOOP
    //   bit5 (0x20) = POP LOOP
    //   bit4 (0x10) = PUSH STS
    //   bit3 (0x08) = POP STS
    //   bit2 (0x04) = PUSH PCSTK
    //   bit1 (0x02) = POP PCSTK
    //   bit0 (0x01) = FLUSH CACHE
    let mut ops = Vec::new();
    if sub & 0x40 != 0 {
        ops.push("PUSH LOOP");
    }
    if sub & 0x20 != 0 {
        ops.push("POP LOOP");
    }
    if sub & 0x10 != 0 {
        ops.push("PUSH STS");
    }
    if sub & 0x08 != 0 {
        ops.push("POP STS");
    }
    if sub & 0x04 != 0 {
        ops.push("PUSH PCSTK");
    }
    if sub & 0x02 != 0 {
        ops.push("POP PCSTK");
    }
    if sub & 0x01 != 0 {
        ops.push("FLUSH CACHE");
    }

    if ops.is_empty() {
        return format!("STACK OP 0x{sub:02X} ; 0x{word:012X}");
    }
    // "a push may not be combined with a pop" (Type 20a's description).
    if sub & 0x54 != 0 && sub & 0x2A != 0 {
        return format!("ILLEGAL 0x{word:012X}");
    }

    // Double space before comma for LOOP operations
    let mut result = String::new();
    for (idx, op) in ops.iter().enumerate() {
        if idx > 0 {
            result.push(',');
        }
        result.push_str(op);
        if idx + 1 < ops.len() {
            if op.contains("LOOP") {
                result.push_str("  ");
            } else {
                result.push(' ');
            }
        }
    }
    result
}

// ---------------------------------------------------------------------------
// Type 25a: CJUMP (computed jump)
// ---------------------------------------------------------------------------

fn decode_type25a(word: u64) -> String {
    // Figures 17-9 and 17-10: bit 34 is fixed at 1 (the only form is
    // `(DB)`), bit 38 selects the PC-relative form; the rest of 39:24 is
    // fixed at 0.
    let fixed = word & 0x00FF_FF00_0000;
    if fixed != 1 << 34 && fixed != (1 << 34) | (1 << 38) {
        return format!("??? 0x{word:012X}");
    }
    let addr24 = bits(word, 23, 0);
    if bit(word, 38) {
        let rel = ((addr24 << 8) as i32) >> 8;
        if rel < 0 {
            return format!("CJUMP (PC,-0x{:X}) (DB)", -rel);
        }
        return format!("CJUMP (PC,0x{rel:X}) (DB)");
    }
    format!("CJUMP 0x{addr24:06X} (DB)")
}

// ---------------------------------------------------------------------------
// Type 19 with NW/SW (sub=10101): enhanced MODIFY
// i_dest = MODIFY(i_src, data32)(NW|SW)
// ---------------------------------------------------------------------------

fn decode_type19_nw(word: u64) -> String {
    // Enhanced MODIFY with NW/SW suffix
    // bit 39 = NW flag (1=NW, 0=SW)
    // bit 38 = g (0=DAG1 I0-I7, 1=DAG2 I8-I15)
    // bits[37:35] = dest_xor (dest = src XOR dest_xor)
    // bits[34:32] = src index (within DAG)
    // bits[31:0] = data32 (signed offset)
    let nw = bit(word, 39);
    let g = bit(word, 38);
    let dest_xor = bits(word, 37, 35);
    let i_src = bits(word, 34, 32);
    let i_dest = i_src ^ dest_xor;
    let data32 = bits(word, 31, 0);
    let signed_data = data32 as i32;

    let base = if g { 8u32 } else { 0 };
    let src_reg = i_src + base;
    let dest_reg = i_dest + base;
    let suffix = if nw { "(NW)" } else { "(SW)" };

    let data_str = if signed_data < 0 {
        format!("-0x{:X}", signed_data.unsigned_abs())
    } else {
        format!("0x{signed_data:X}")
    };

    format!("I{dest_reg}=MODIFY (I{src_reg},{data_str}){suffix}")
}

// ---------------------------------------------------------------------------
// Type 14d: Type 14 with bits 43 and 41 set, a byte or short-word access
// (`r2=dm(0x12456)(bw)` 1a0200012456, `(swse)` 1a52...,
// `dm(0x12456)=r2 (sw)` 1b42...)
// ---------------------------------------------------------------------------

fn decode_type14d(word: u64) -> String {
    let d = bit(word, 40);
    // ex in bit 39, w (a normal or long word, l marking LW) in bit 37
    // (Programming Reference, Figure 16-2 and its encode table); w with
    // ex clear, or with x, is in no table, and the board traps ILOPI on
    // each (2026-12-07, 0x1a2020000100 and 0x1ab020000100).
    // A store (d) has no SE (bit 36): the BH tables are the stores'.
    let width = match (bit(word, 39), bit(word, 37), bit(word, 38), bit(word, 36)) {
        (_, true, _, true) | (false, true, _, _) => return format!("ILLEGAL 0x{word:012X}"),
        (_, _, _, true) if d => return format!("ILLEGAL 0x{word:012X}"),
        (true, true, false, false) => "(EX)",
        (true, true, true, false) => "(LW,EX)",
        (true, false, sw, se) => ex_suffix(sw, se),
        (false, false, sw, se) => sub_word_suffix(sw, se),
    };
    let dr = dreg(bits(word, 35, 32), false);
    let addr32 = bits(word, 31, 0);
    if d {
        format!("DM (0x{addr32:X})={dr} {width}")
    } else {
        format!("{dr}=DM (0x{addr32:X}) {width}")
    }
}

fn ex_suffix(sw: bool, se: bool) -> &'static str {
    match (sw, se) {
        (false, false) => "(BW,EX)",
        (false, true) => "(BWSE,EX)",
        (true, false) => "(SW,EX)",
        (true, true) => "(SWSE,EX)",
    }
}

fn sub_word_suffix(sw: bool, se: bool) -> &'static str {
    match (sw, se) {
        (false, false) => "(BW)",
        (false, true) => "(BWSE)",
        (true, false) => "(SW)",
        (true, true) => "(SWSE)",
    }
}

// ---------------------------------------------------------------------------
// Tests
// ---------------------------------------------------------------------------

#[cfg(test)]
pub(crate) mod tests {
    use super::*;

    /// A 32-bit offset of -2^31 prints as its magnitude, which the i32
    /// it was negated in could not hold (a fuzzer's find).
    #[test]
    fn most_negative_offsets_print() {
        for word in [(0x16u64 << 40) | 0x8000_0000, (0x15 << 40) | 0x8000_0000] {
            let text = decode_instruction(word);
            assert!(text.contains("-0x80000000"), "{word:012X}: {text}");
        }
    }

    /// What the decoder makes of a word, or None where it does not read
    /// it as an instruction: an ILLEGAL word, one with a field it marks
    /// unknown (`???`, `(?)`), or one it names by its raw field for want
    /// of a form (`ALU opcode 0x..`, `SHIFT(0x..)`, `COMPUTE(0x..)`,
    /// `STACK OP`), which the simulator stops on.
    pub(crate) fn reading(text: String) -> Option<String> {
        (!unread(&text)).then_some(text)
    }

    /// A small fixed-seed generator, so a failure names a word that stays.
    pub(crate) struct Rng(pub u64);
    impl Rng {
        pub(crate) fn next(&mut self) -> u64 {
            self.0 ^= self.0 << 13;
            self.0 ^= self.0 >> 7;
            self.0 ^= self.0 << 17;
            self.0
        }
    }

    /// The bits an instruction type's figure in the Programming Reference
    /// marks as no part of the instruction (yellow): the only bits of a
    /// word the decoder need not read.  (bits 47:40 under the mask, their
    /// value, the bits, where.)  Shaded bits are fixed, not free: a word
    /// with one otherwise is refused (FIXED_ZERO).
    const DONT_CARE: &[(u64, u64, u64, &str)] = &[
        (0xFF, 0x17, 0x0000_07FF_FFFF, "Type 20a, Figure 17-4"),
    ];

    /// Whether the word's bits 22:0 are a compute field: Types 1, 3, 4,
    /// 5, 10 by their top three bits, and 2, 7, 9, 11 by bits 47:40.
    fn has_compute(w: u64) -> bool {
        matches!(w >> 45, 0b001 | 0b010 | 0b011 | 0b110 | 0b111)
            || matches!(w >> 40, 0x01 | 0x04 | 0x08 | 0x09 | 0x0A | 0x0B)
    }

    /// Every bit of every 48-bit instruction the decoder takes is read
    /// (PR #11, a G bit read as nothing, was one of these): for valid
    /// words of every value of bits 47:40, flipping any one bit changes
    /// the decoded instruction or makes the word one it refuses.  The only
    /// exceptions are the bits of DONT_CARE, and a flip inside a
    /// compute field that leaves the compute's own text alone, which
    /// `every_compute_field_bit_is_read` holds to the same rule.
    #[test]
    fn every_instruction_bit_is_read() {
        let mut rng = Rng(0x9E37_79B9_7F4A_7C15);
        let mut bad = Vec::new();
        for top in 0u64..256 {
            let reserved: u64 = DONT_CARE.iter().filter(|r| top & r.0 == r.1).map(|r| r.2).sum();
            for _ in 0..300 {
                let w = top << 40 | (rng.next() & 0xFF_FFFF_FFFF);
                let Some(t) = reading(decode_unrecorded(w)) else { continue };
                for b in 0..48 {
                    let v = w ^ 1 << b;
                    if reserved >> b & 1 != 0 || reading(decode_unrecorded(v)).as_ref() != Some(&t) {
                        continue;
                    }
                    // An immediate shift's register fields, 7:4 and 3:0,
                    // where the shift names no such register (BTST has
                    // no Rn).
                    let shift = top == 0x02 || top >> 4 == 0x8;
                    let shift_text = t.split(" , ").next().unwrap_or("");
                    if shift && b < 8 && !names(shift_text, (w >> (b / 4 * 4) & 0xF) as u32) {
                        continue;
                    }
                    if b < 23 && has_compute(w) && decode_compute(w as u32 & 0x7F_FFFF) == decode_compute(v as u32 & 0x7F_FFFF) {
                        continue;
                    }
                    bad.push(format!("{w:012x} bit {b}: {t}"));
                }
            }
        }
        assert!(bad.is_empty(), "{} bits not read, e.g.:\n{}", bad.len(), bad[..bad.len().min(300)].join("\n"));
    }

    /// Whether bit `b` of compute field `f` is one the chip pays no heed
    /// to: the rounding bit (12) of an integer multiply (mul_op()).
    pub(crate) fn ignored_bit(f: u32, b: u32) -> bool {
        let op = f >> 12 & 0xFF;
        b == 12 && f >> 20 == 1 && op >= 0x40 && op & 8 == 0
    }

    /// Whether bit `b` of compute field `f`, read as `t`, lies in a
    /// register field whose register the operation does not name (its
    /// syntax in the Programming Reference has no such operand), the one
    /// place a flip may leave a compute's text alone.
    pub(crate) fn unnamed_register_bit(f: u32, b: u32, t: &str) -> bool {
        let reg = |lo: u32| f >> lo & 0xF;
        match (f >> 22, b) {
            // A single function: Rn (11:8) a result, Rx (7:4) and Ry
            // (3:0) operands.  Where Rx and Ry are one register the
            // text cannot tell which field it came from.
            (0, 8..=11) => !names(&results(t), reg(8)),
            (0, 0..=7) => {
                let (this, other) = if b >= 4 { (reg(4), reg(0)) } else { (reg(0), reg(4)) };
                this == other || !names(&operands(t), this)
            }
            // A multifunction: Rm (15:12) and Ra (11:8) results, and
            // 2-bit operand fields 7:6 (R0-R3), 5:4 (R4-R7), 3:2
            // (R8-R11) and 1:0 (R12-R15).
            // A multiply into MRF or MRB has no Rm.
            (1, 12..=15) if t.to_ascii_uppercase().starts_with("MR") => true,
            (1, 8..=15) => {
                let (this, other) = if b >= 12 { (reg(12), reg(8)) } else { (reg(8), reg(12)) };
                this == other || !names(&results(t), this)
            }
            (1, 0..=7) => !names(&operands(t), (f >> (b / 2 * 2) & 3) + (3 - b / 2) * 4),
            _ => false,
        }
    }

    /// The results `text` names: the word before each `=`.
    pub(crate) fn results(text: &str) -> String {
        let text = text.to_ascii_uppercase();
        let parts: Vec<&str> = text.split('=').collect();
        let words: Vec<&str> = parts[..parts.len() - 1]
            .iter()
            .map(|p| {
                let p = p.trim_end();
                let k = p.trim_end_matches(|c: char| c.is_ascii_alphanumeric() || c == ':').len();
                &p[k..]
            })
            .collect();
        words.join(" ")
    }

    /// `text` without its results: the word before each `=`.
    pub(crate) fn operands(text: &str) -> String {
        let text = text.to_ascii_uppercase();
        let parts: Vec<&str> = text.split('=').collect();
        let last = parts.len() - 1;
        let kept: Vec<&str> = parts
            .iter()
            .enumerate()
            .map(|(i, p)| {
                if i == last {
                    return *p;
                }
                let p = p.trim_end();
                p.trim_end_matches(|c: char| c.is_ascii_alphanumeric() || c == ':')
            })
            .collect();
        kept.join(" ")
    }

    /// Whether `text` names register `n` of the file the letters give
    /// (`R5`, not `R50`).
    pub(crate) fn names(text: &str, n: u32) -> bool {
        ["R", "F", "S"].iter().any(|f| {
            let r = format!("{f}{n}");
            text.match_indices(&r).any(|(i, _)| {
                let before = text[..i].chars().last().is_none_or(|c| !c.is_ascii_alphanumeric());
                let after = text[i + r.len()..].chars().next().is_none_or(|c| !c.is_ascii_digit());
                before && after
            })
        })
    }

    /// Every bit of a compute field is read: each opcode of each unit,
    /// with distinct registers, and the multifunction ones with random
    /// registers.  A flip may leave the text alone only in a register
    /// field whose register the operation does not name (its syntax in
    /// the Programming Reference has no such operand).
    #[test]
    fn every_compute_field_bit_is_read() {
        let mut rng = Rng(0x2545_F491_4F6C_DD1D);
        let mut bad = Vec::new();
        let mut fields: Vec<u32> = Vec::new();
        for op in 0u32..0x400 {
            // No register is another's pair partner (`F9:8`).
            for regs in [0x48C, 0x26A, 0xE04] {
                fields.push(op << 12 | regs);
            }
        }
        for top in 0u32..0x40 {
            for _ in 0..200 {
                fields.push(1 << 22 | top << 16 | (rng.next() as u32 & 0xFFFF));
            }
        }
        for f in fields {
            let Some(t) = reading(decode_compute(f)) else { continue };
            for b in 0..23 {
                if reading(decode_compute(f ^ 1 << b)).as_ref() != Some(&t) {
                    continue;
                }
                if !unnamed_register_bit(f, b, &t) && !ignored_bit(f, b) {
                    bad.push(format!("{f:06x} bit {b}: {t}"));
                }
            }
        }
        assert!(bad.is_empty(), "{} bits not read, e.g.:\n{}", bad.len(), bad[..bad.len().min(300)].join("\n"));
    }


    fn make_word(word: u64) -> [u8; 6] {
        [
            ((word >> 40) & 0xFF) as u8,
            ((word >> 32) & 0xFF) as u8,
            ((word >> 24) & 0xFF) as u8,
            ((word >> 16) & 0xFF) as u8,
            ((word >> 8) & 0xFF) as u8,
            (word & 0xFF) as u8,
        ]
    }

    fn dis(word: u64) -> String {
        decode_instruction(word)
    }

    /// Float multifunctions print the float multiply and the ALU op
    /// mf_op[2:0] names; fixed ones their (SSFR)/(SSF) multiply.  The
    /// words are selas's multifunctions_encode ones: register fields of
    /// Tables 18-15 to 18-19, the operation the board's (each word ran on the board (2026-12-07)).
    #[test]
    fn multifunctions_decode() {
        let cases: &[(u64, &str)] = &[
            (0x013e_0058_8c00, "F8 = F0 * F4 , F12 = F8 + F12"),
            (0x013e_005a_8c00, "F8 = F0 * F4 , F12 = FLOAT R8 BY R12"),
            (0x013e_005b_8c00, "F8 = F0 * F4 , R12 = FIX F8 BY R12"),
            (0x013e_005c_1fff, "F1 = F3 * F7 , F15 = (F11 + F15)/2"),
            (0x013e_005d_1ffc, "F1 = F3 * F7 , F15 = ABS F11"),
            (0x013e_005e_a255, "F10 = F1 * F5 , F2 = MAX (F9, F13)"),
            (0x013e_005f_8c00, "F8 = F0 * F4 , F12 = MIN (F8, F12)"),
            (0x013e_0044_8c00, "R8 = R0 * R4 (SSFR) , R12 = R8 + R12"),
            (0x013e_0049_0255, "MRF = MRF + R1 * R5 (SSF) , R2 = R9 - R13"),
            (0x013e_0054_8c00, "R8 = MRF - R0 * R4 (SSFR) , R12 = R8 + R12"),
            (0x013e_0007_2a15, "R10 = R1 + R5 , R2 = R1 - R5"),
        ];
        for &(word, want) in cases {
            assert_eq!(dis(word), want, "0x{word:012x}");
        }
    }

    fn dis_be(word: u64) -> Vec<DisasmLine> {
        let bytes = make_word(word);
        disassemble(&bytes, 0x1000, false)
    }

    // NOP is the all-zero word (Type 22a), run by every program.
    #[test]
    fn test_nop() {
        assert_eq!(dis(0x000000000000), "NOP");
    }

    #[test]
    fn test_idle() {
        // bit 39 set for IDLE
        let word: u64 = 1 << 39;
        assert_eq!(dis(word), "IDLE");
    }

    #[test]
    fn idle_emuidle_sync_and_nop_read_their_bits() {
        // Figure 17-7: bit 39, and emu in bit 38 for EMUIDLE, which read
        // as SYNC (bit 38 alone, Figure 17-13).
        assert_eq!(dis(0x00C0_0000_0000), "EMUIDLE");
        assert_eq!(dis(0x0080_0000_0000), "IDLE");
        assert_eq!(dis(0x0040_0000_0000), "SYNC");
        assert_eq!(dis(0), "NOP");
        // The board traps on it (edges.txt, xtest/isa_edges.py).
        assert_eq!(dis(0x0080_0000_0001), "ILLEGAL ??? 0x008000000001");
    }

    #[test]
    fn test_sync() {
        // bit 38 set for SYNC
        let word: u64 = 1 << 38;
        assert_eq!(dis(word), "SYNC");
    }

    /// Type 2 with an empty compute field traps ILOPI on the board, with
    /// a condition or without (item 162).
    #[test]
    fn type2_with_no_compute_is_illegal() {
        for cond in [0u64, 9, 31] {
            let word = (0x01u64 << 40) | (cond << 33);
            assert!(dis(word).starts_with("ILLEGAL"), "{word:012x}: {}", dis(word));
        }
    }

    /// A store of a register of the access's own DAG, or a post-modify
    /// load into one, traps ILOPI on the board (item 162); a pre-modify
    /// load, or the other DAG's register, runs.
    #[test]
    fn own_dag_stores_are_illegal() {
        for (w, ok) in [(0x49be_8980_0000u64, false), (0x49be_9280_0000, false), (0x49be_9b80_0000, false),
                        (0x49be_a000_0000, false), (0x49bf_8d00_0000, false), (0x49be_89b6_0000, false),
                        (0x597e_0980_0000, false), (0xa913_0000_0005, false),
                        (0x497e_0980_0000, true), (0x49bf_8980_0000, true), (0xa813_0000_0005, true)] {
            assert_eq!(!dis(w).starts_with("ILLEGAL"), ok, "{w:012x}: {}", dis(w));
        }
    }

    #[test]
    fn test_alu_add_type2() {
        // Type 2: bits 47-40 = 000_00001 = 0x01 at bits 47-40
        // COND=31 (TRUE) at bits 37-33
        let compute: u64 = 0x001012;
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "R0 = R1 + R2");
    }

    #[test]
    fn test_alu_sub_type2() {
        let compute: u64 = (0x02u64 << 12) | (3 << 8) | (4 << 4) | 5;
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "R3 = R4 - R5");
    }

    #[test]
    fn test_alu_and_type2() {
        let compute: u64 = (0x40u64 << 12) | (6 << 8) | (7 << 4) | 8;
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "R6 = R7 AND R8");
    }

    #[test]
    fn test_alu_or_type2() {
        let compute: u64 = (0x41u64 << 12) | (1 << 4) | 2;
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "R0 = R1 OR R2");
    }

    #[test]
    fn test_alu_pass_type2() {
        let compute: u64 = (0x21u64 << 12) | (5 << 8) | (3 << 4);
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "R5 = PASS R3");
    }

    #[test]
    fn test_alu_abs_type2() {
        let compute: u64 = (0x30u64 << 12) | (2 << 8) | (7 << 4);
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "R2 = ABS R7");
    }

    #[test]
    fn test_conditional_type2() {
        // IF EQ R0 = R1 + R2
        let compute: u64 = 0x001012;
        // cond field at bit 33 is zero (EQ), so it contributes nothing.
        let word: u64 = (0x01u64 << 40) | compute;
        assert_eq!(dis(word), "IF EQ R0 = R1 + R2");
    }

    #[test]
    fn test_float_add_type2() {
        // Fn = Fx + Fy, opcode=0x81, CU=00(ALU)
        let compute: u64 = (0x81u64 << 12) | (1 << 4) | 2;
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "F0 = F1 + F2");
    }

    #[test]
    fn test_float_sub_type2() {
        let compute: u64 = (0x82u64 << 12) | (3 << 8) | (4 << 4) | 5;
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "F3 = F4 - F5");
    }

    #[test]
    fn test_mul_ssf_type2() {
        // MRF = Rx * Ry (SSF), CU=01, opcode=0x7C.
        let compute: u64 = (1u64 << 20) | (0x7Cu64 << 12) | (2 << 4) | 3;
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "MRF = R2 * R3 (SSF)");
    }

    #[test]
    fn test_mul_to_reg_type2() {
        // Rn = Rx * Ry (SSF), CU=01, opcode=0x78.
        let compute: u64 = (1u64 << 20) | (0x78u64 << 12) | (1 << 8) | (5 << 4) | 6;
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "R1 = R5 * R6 (SSF)");
    }

    #[test]
    fn test_float_mul_type2() {
        // Fn = Fx * Fy, CU=01, opcode=0x30.
        let compute: u64 = (1u64 << 20) | (0x30u64 << 12) | (1 << 4) | 2;
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "F0 = F1 * F2");
    }

    #[test]
    fn test_shift_lshift_type2() {
        // Rn = LSHIFT Rx BY Ry, CU=10, opcode=0x00
        let compute: u64 = (2u64 << 20) | (4 << 8) | (5 << 4) | 6;
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "R4 = LSHIFT R5 BY R6");
    }

    #[test]
    fn test_shift_ashift_type2() {
        // Rn = ASHIFT Rx BY Ry, CU=10, opcode=0x04.
        let compute: u64 = (2u64 << 20) | (0x04u64 << 12) | (1 << 4) | 2;
        let word: u64 = (0x01u64 << 40) | (31u64 << 33) | compute;
        assert_eq!(dis(word), "R0 = ASHIFT R1 BY R2");
    }

    #[test]
    fn test_jump_absolute() {
        // Type 8a: 000_00110 at bits 47-40
        // J=0 (JUMP), COND=31 (TRUE)
        // addr = 0x001234
        let word: u64 = (0x06u64 << 40) | (31u64 << 33) | 0x001234; // J=0 (JUMP)
        assert_eq!(dis(word), "JUMP 0x001234");
    }

    #[test]
    fn test_call_absolute() {
        // J=1 (CALL)
        let word: u64 = (0x06u64 << 40) | (1u64 << 39) | (31u64 << 33) | 0x005678;
        assert_eq!(dis(word), "CALL 0x005678");
    }

    #[test]
    fn test_conditional_jump() {
        // IF NE JUMP
        let word: u64 = (0x06u64 << 40) | (16u64 << 33) | 0x000100; // J=0 (JUMP)
        assert_eq!(dis(word), "IF NE JUMP 0x000100");
    }

    #[test]
    fn test_jump_pc_relative() {
        // Type 8b: 000_00111 at bits 47-40
        // JUMP (PC, offset), offset = +10 = 0x00000A
        let word: u64 = (0x07u64 << 40) | (31u64 << 33) | 0x00000A; // J=0
        assert_eq!(dis(word), "JUMP (PC,0xA)");
    }

    #[test]
    fn test_jump_pc_relative_negative() {
        // offset = -5 in 24-bit sign extended
        let neg5 = ((-5i32) as u32) & 0xFFFFFF;
        let word: u64 = (0x07u64 << 40) | (31u64 << 33) | (neg5 as u64); // J=0
        assert_eq!(dis(word), "JUMP (PC,-0x5)");
    }

    /// Type 25a: bit 38 is the PC-relative form (Figure 17-10), bit 34
    /// the (DB) every form has (Figures 17-9, 17-10); a word without it
    /// is no CJUMP.
    #[test]
    fn cjump_reads_both_forms() {
        assert_eq!(dis(0x1844_00FF_FFFB), "CJUMP (PC,-0x5) (DB)");
        assert_eq!(dis(0x1804_0000_1234), "CJUMP 0x001234 (DB)");
        // The board traps on it (edges.txt, xtest/isa_edges.py).
        assert_eq!(dis(0x1800_0000_1234), "ILLEGAL ??? 0x180000001234");
    }

    #[test]
    fn test_rts() {
        // Type 11a: 000_01010, J=0 (RTS), COND=31
        let word: u64 = (0x0Au64 << 40) | (31u64 << 33); // J=0 (RTS)
        assert_eq!(dis(word), "RTS");
    }

    #[test]
    fn test_rti() {
        // Type 11a: 000_01011 (RTI), COND=31, 0b3e00000000
        let word: u64 = (0x0Bu64 << 40) | (31u64 << 33);
        assert_eq!(dis(word), "RTI");
    }

    #[test]
    fn test_conditional_rts() {
        // IF EQ RTS — cond=0 (EQ) at bits[37:33]
        let word: u64 = 0x0Au64 << 40; // J=0, COND=0 (EQ)
        assert_eq!(dis(word), "IF EQ RTS");
    }

    #[test]
    fn test_lcntr_imm_do() {
        // Type 12a: 000_01100
        // LCNTR = 100, DO 0x002000 UNTIL LCE
        let word: u64 = (0x0Cu64 << 40) | (100u64 << 24) | 0x002000;
        assert_eq!(dis(word), "LCNTR = 0x64 , DO (PC,0x2000)UNTIL LCE");
    }

    #[test]
    fn test_lcntr_ureg_do() {
        // Type 12b: 000_01101
        // LCNTR = R5 (ureg code 0x05), DO 0x003000 UNTIL LCE
        let word: u64 = (0x0Du64 << 40) | (0x05u64 << 32) | 0x003000;
        assert_eq!(dis(word), "LCNTR = R5, DO (PC,0x3000)UNTIL LCE");
    }

    /// Bit 23 is the F1-active mode, not part of the address.
    #[test]
    fn type12_f1_active_mode() {
        let word: u64 = (0x0D << 40) | (0x0B << 32) | (1 << 23) | 0x1E;
        assert_eq!(dis(word), "LCNTR = R11, DO (PC,0x1E)UNTIL LCE (F)");
        let word: u64 = (0x0C << 40) | (5 << 24) | (1 << 23) | 3;
        assert_eq!(dis(word), "LCNTR = 0x5 , DO (PC,0x3)UNTIL LCE (F)");
    }

    #[test]
    fn test_do_until_forever() {
        // Type 13: 000_01110
        // DO 0x001000 UNTIL FOREVER (term=31)
        let word: u64 = (0x0Eu64 << 40) | (31u64 << 33) | 0x001000;
        assert_eq!(dis(word), "DO (PC,0x1000)UNTIL FOREVER");
    }

    #[test]
    fn test_do_until_lce() {
        let word: u64 = (0x0Eu64 << 40) | (15u64 << 33) | 0x000500;
        assert_eq!(dis(word), "DO (PC,0x500)UNTIL LCE");
    }

    #[test]
    fn test_imm_load_type17() {
        // Type 17a: 000_01111, ureg in bits 38:32 (UREG table), the data
        // below; `R0 = 0x12345678` ran on the board (2026-12-07).
        let word: u64 = (0x0Fu64 << 40) | 0x12345678; // ureg=0x00 (R0)
        assert_eq!(dis(word), "R0 = 0x12345678"); // uppercase before lowercase conversion
    }

    #[test]
    fn test_imm_load_i0() {
        // I0 = -0x54330000 (0xABCD0000 is negative as i32)
        let word: u64 = (0x0Fu64 << 40) | (0x10u64 << 32) | 0xABCD0000;
        assert_eq!(dis(word), "I0 = -0x54330000");
    }

    #[test]
    fn test_imm_load_mode1() {
        // 0x0f7200001000 is `MODE1 = 0x1000`.
        let word: u64 = (0x0Fu64 << 40) | (0x72u64 << 32) | 0x00001000;
        assert_eq!(word, 0x0f7200001000);
        assert_eq!(dis(word), "MODE1 = 0x1000");
    }

    #[test]
    fn test_type1_dual_mem() {
        // Type 1: bits 47-45 = 001
        // DM read: DMD=0, I=0(I0), M=0(M0), dreg=R0
        // PM read: PMD=0, I=0(I8), M=0(M8), dreg=R1 (stored in bits 26-23)
        // No compute
        // DMD=0(read), DMI=0(I0), DMM=0(M0), PMD=0(read),
        // DM_DREG=R0, PMI=0(I8), PMM=0(M8), PM_DREG=R1
        let word: u64 = (0b001u64 << 45) | (1u64 << 23);
        assert_eq!(dis(word), "R0 = DM(I0, M0), R1 = PM(I8, M8)");
    }

    #[test]
    fn test_type1_dm_write() {
        // DM write: DMD=1, I=1(I1), M=2(M2), dreg=R3
        // PM read: PMD=0, I=2(I10), M=1(M9), dreg=R4
        // DMD=1(write), DMI=1, DMM=2, PMD=0, DM_DREG=R3
        let word: u64 = (0b001u64 << 45)
            | (1u64 << 44)  // DMD=1 (write)
            | (1u64 << 41)  // DMI=1
            | (2u64 << 38)  // DMM=2
            | (3u64 << 33)  // DM_DREG=R3
            | (2u64 << 30)  // PMI=2 (I10)
            | (1u64 << 27)  // PMM=1 (M9)
            | (4u64 << 23); // PM_DREG=R4
        assert_eq!(dis(word), "DM(I1, M2) = R3, R4 = PM(I10, M9)");
    }

    #[test]
    fn test_indirect_jump_type9a() {
        // Type 9a: 000_01000
        // JUMP (M8, I8), no compute, COND=31
        let word: u64 = (0x08u64 << 40) | (31u64 << 33);
        assert_eq!(dis(word), "JUMP (M8,I8)");
    }

    #[test]
    fn test_indirect_call_type9a() {
        // The word for `CALL (M9,I10)`, Type 9a's fields (b, pmi, pmm);
        // it ran on the board (2026-12-07) and returned.  This
        // used to be built here from the field positions the decoder
        // itself used -- pmi at bits[26:24] -- so it asserted only that
        // the decoder agreed with itself, and went on passing while
        // both halves read the I register from the wrong place.
        let word: u64 = 0x08be88000000;
        assert_eq!(dis(word), "CALL (M9,I10)");
    }

    #[test]
    fn test_bit_set_type18() {
        // Type 18a: 000_10100, bop 39:37 (BOP table: SET 000), sreg 35:32
        // (MODE1, 0x72 in the UREG table); the word ran on the board (2026-12-07).
        let word: u64 = (0x14u64 << 40) | (0x02u64 << 32) | 0x00001000;
        assert_eq!(dis(word), "BIT SET MODE1 0x1000");
    }

    #[test]
    fn test_bit_clr_type18() {
        // BIT CLR MODE1 0x1000 — byte4=0x22
        let word: u64 = (0x14u64 << 40) | (0x22u64 << 32) | 0x00001000;
        assert_eq!(dis(word), "BIT CLR MODE1 0x1000");
    }

    #[test]
    fn test_push_pop_type20() {
        // PUSH STS — 0x10 at bits[39:33] (bit4)
        let word: u64 = (0x17u64 << 40) | (0x10u64 << 33);
        assert_eq!(dis(word), "PUSH STS");

        // POP PCSTK — 0x02 at bits[39:33] (bit1)
        let word2: u64 = (0x17u64 << 40) | (0x02u64 << 33);
        assert_eq!(dis(word2), "POP PCSTK");
    }

    #[test]
    fn test_type14_dm_read() {
        // Type 14a: 000_100xx at bits 44-40, i.e. sub >> 2 == 0b100,
        // g bit 41, d bit 40, the word ran on the board (2026-12-07) at a linked address.
        // sub = 0b10000 (G=0 DM, D=0 read)
        // ureg=R0, addr=0x00090000
        // ureg=R0(0x00)
        let word: u64 = (0b10000u64 << 40) | 0x00090000;
        assert_eq!(dis(word), "R0=DM (0x90000)");
    }

    #[test]
    fn test_type14_pm_write() {
        // G=1 (PM), D=1 (write), ureg=R5 (0x05)
        let word: u64 = (0b10011u64 << 40) | (0x05u64 << 32) | 0x000A0000;
        assert_eq!(dis(word), "PM (0xA0000)=R5");
    }

    #[test]
    fn test_modify_type19() {
        // Type 19a: 000_101, sc 41:40 (10), w, g, idis 37:35, is 34:32;
        // `I4=MODIFY (I4,0x4)` ran on the board (2026-12-07).
        let word: u64 = (0x16u64 << 40) | (0x04u64 << 32) | 0x00000004;
        assert_eq!(dis(word), "I4=MODIFY (I4,0x4)");
    }

    #[test]
    fn test_disassemble_multiple() {
        // Two NOPs in sequence
        let data = [0u8; 12]; // two 6-byte NOP instructions
        let result = disassemble(&data, 0x100, false);
        assert_eq!(result.len(), 2);
        assert_eq!(result[0].addr, 0x100);
        assert_eq!(result[0].text, "NOP");
        assert_eq!(result[1].addr, 0x101);
        assert_eq!(result[1].text, "NOP");
    }

    #[test]
    fn test_disassemble_le_bytes() {
        // Verify LE byte assembly: IDLE = bit 39 set = 0x8000000000
        // In LE: byte[4] has bit 7 set = 0x80
        let data = [0x00u8, 0x00, 0x00, 0x00, 0x80, 0x00];
        let result = disassemble(&data, 0, true);
        assert_eq!(result.len(), 1);
        assert_eq!(result[0].text, "IDLE");
    }

    #[test]
    fn test_disassemble_be_bytes() {
        // IDLE in BE: byte[1] has bit 7 set = 0x80
        let data = [0x00u8, 0x80, 0x00, 0x00, 0x00, 0x00];
        let result = disassemble(&data, 0, false);
        assert_eq!(result.len(), 1);
        assert_eq!(result[0].text, "IDLE");
    }

    #[test]
    fn test_partial_data_ignored() {
        // 5 bytes = not enough for one instruction
        let data = [0u8; 5];
        let result = disassemble(&data, 0, true);
        assert!(result.is_empty());
    }

    #[test]
    fn test_bit_helpers() {
        assert_eq!(bits(0xFFFFFFFFFFFF, 47, 45), 0b111);
        assert_eq!(bits(0xA00000000000, 47, 45), 0b101);
        assert!(bit(0x8000000000, 39));
        assert!(!bit(0x8000000000, 38));
    }

    #[test]
    fn test_sign_extend() {
        assert_eq!(sign_extend(0x00000A, 24), 10);
        assert_eq!(sign_extend(0xFFFFFB, 24), -5);
        assert_eq!(sign_extend(0x3F, 6), -1);
        assert_eq!(sign_extend(0x01, 6), 1);
    }

    #[test]
    fn test_ureg_names() {
        assert_eq!(ureg_name(0x00), "R0");
        assert_eq!(ureg_name(0x0F), "R15");
        assert_eq!(ureg_name(0x10), "I0");
        assert_eq!(ureg_name(0x20), "M0");
        assert_eq!(ureg_name(0x30), "L0");
        assert_eq!(ureg_name(0x40), "B0");
        // These were 0x62/0x67/0x70/
        // 0x79/0x80/0x90 here, which is the table the encoder used too,
        // so the pair agreed with each other and with nothing else.
        assert_eq!(ureg_name(0x63), "PC");
        assert_eq!(ureg_name(0x68), "LCNTR");
        assert_eq!(ureg_name(0x72), "MODE1");
        assert_eq!(ureg_name(0x7B), "IMASK");
        assert_eq!(ureg_name(0x70), "USTAT1");
        assert_eq!(ureg_name(0x6E), "TPERIOD");
        // Printed as pcstk and mode1 until the text remap in
        // compact_isa_output was removed: it rewrote both names to
        // match a 48-bit table that no longer has them there.
        assert_eq!(ureg_name(0x65), "PCSTKP");
        assert_eq!(ureg_name(0x75), "FLAGS");
    }

    #[test]
    fn test_rts_with_compute() {
        // RTS with R0 = R1 + R2
        let compute: u64 = 0x001012;
        let word: u64 = (0x0Au64 << 40) | (31u64 << 33) | compute; // J=0 (RTS)
        assert_eq!(dis(word), "RTS , R0 = R1 + R2");
    }

    #[test]
    fn test_type7_compute_modify() {
        // `R0 = R1 + R2, MODIFY(I3, M3)` and the same with
        // a destination and a condition, as absolute words: Type 7a's
        // g, condition, is, m and compute fields; idis is the destination
        // XOR the source, and (SW) bit 23, as the board shows: each word
        // ran there (2026-12-07), conditions true and false.
        assert_eq!(dis(0x043e_d800_1012), "R0 = R1 + R2 , I3=MODIFY (I3,M3)");
        assert_eq!(dis(0x0400_d900_1012), "IF EQ R0 = R1 + R2 , I2=MODIFY (I3,M3)");
        assert_eq!(dis(0x0402_d800_0000), "IF LT I3=MODIFY (I3,M3)");
        assert_eq!(dis(0x043e_d980_0000), "I2=MODIFY (I3,M3)(SW)");
    }

    /// Type 7d, the words set 303 ran on the board: bits 39 and 23 set,
    /// bit 28 B registers, bit 27 W2B, bit 29 an illegal opcode.
    #[test]
    fn test_type7d_address_switch() {
        assert_eq!(dis(0x04bf_0080_0000), "I4=B2W (I4)");
        assert_eq!(dis(0x04bf_0880_0000), "I4=W2B (I4)");
        assert_eq!(dis(0x04bf_1080_0000), "B4=B2W (B4)");
        assert_eq!(dis(0x04bf_1880_0000), "B4=W2B (B4)");
        // The board traps on it (edges.txt, xtest/isa_edges.py).
        assert_eq!(dis(0x04bf_2080_0000), "ILLEGAL ??? 0x04BF20800000");
        assert_eq!(dis(0x04ff_0e80_0000), "I10=W2B (I12)");
    }

    #[test]
    fn test_disassemble_line_bytes() {
        let result = dis_be(0x8000000000);
        assert_eq!(result.len(), 1);
        // BE: MSB first, 0x8000000000 = 0x00_80_00_00_00_00
        assert_eq!(result[0].raw, [0x00, 0x80, 0x00, 0x00, 0x00, 0x00]);
    }

    /// Types 3d and 14d with ex set read `(EX)`, w a normal or long word
    /// (Programming Reference, Figures 14-9 and 16-2 and their encode
    /// tables; each ran on the board, 2026-12-07).  w with ex clear, or
    /// w with x, is in no table, and the board traps ILOPI on each.
    #[test]
    fn exclusive_accesses_decode() {
        for (w, text) in [
            (0x503e_0036_0000u64, "R0=DM (I0,M0) (EX)"),
            (0x503e_4036_0000, "R0=DM (I0,M0) (LW,EX)"),
            (0x503e_0034_0000, "R0=DM (I0,M0) (BW,EX)"),
            (0x413e_41b5_0000, "R3=DM (M4,I0) (SWSE,EX)"),
            (0x5280_82b6_0000, "IF EQ DM (I1,M2)=R5 (EX)"),
            (0x1ba0_0000_0200, "DM (0x200)=R0 (EX)"),
            (0x1ad0_0000_0200, "R0=DM (0x200) (SWSE,EX)"),
            (0x1ae1_1234_5678, "R1=DM (0x12345678) (LW,EX)"),
            (0x1a02_0001_2456, "R2=DM (0x12456) (BW)"),
        ] {
            assert_eq!(decode_instruction(w), text, "{w:012x}");
            // Marked: the ADSP-2156x has none (item 1).
            assert_eq!(note(text).is_some(), text.contains("EX)"), "{text}");
        }
        assert!(note("R0 = EXP R1 (EX)").is_none());
        for w in [0x503e_0032_0000u64, 0x503e_0033_0000, 0x503e_0037_0000, 0x1a20_2000_0100, 0x1ab0_2000_0100] {
            assert!(decode_instruction(w).starts_with("ILLEGAL"), "{w:012x}: {}", decode_instruction(w));
        }
    }

    /// Type 16 with Figure 16-5's sl (bit 33) or by (bit 32) set reads
    /// ILLEGAL: the board traps ILOPI on each, DM and PM, ISA and VISA,
    /// and on both together (2026-12-07); Figure 16-5 is wrong there.
    #[test]
    fn type16_width_bits_read_illegal() {
        for w in [0x9282_1234_5678u64, 0x9281_1234_5678, 0x9283_1234_5678, 0x92a1_0000_00ab, 0x92a2_0000_00ab] {
            assert!(decode_instruction(w).starts_with("ILLEGAL"), "{w:012x}: {}", decode_instruction(w));
        }
        assert_eq!(decode_instruction(0x9280_1234_5678), "DM (I1,M2)=0x12345678");
    }

    /// The bit and field words the board traps ILOPI on (2026-12-07)
    /// read ILLEGAL: BSET past bit 31 or with dataex set, BTST bit 32,
    /// and every field code but Table 18-9's six.
    #[test]
    fn bit_and_field_words_the_board_refuses_read_illegal() {
        for w in [0x023e00302021u64, 0x023e0030ff21, 0x023e08300521, 0x023e78300521, 0x023e00332001,
                  0x023e101d1421, 0x023e101f1421, 0x023e10141421, 0x023e10181421, 0x023e101a1421] {
            assert!(decode_instruction(w).starts_with("ILLEGAL"), "{w:012x}: {}", decode_instruction(w));
        }
        for (w, t) in [(0x023e00300521u64, "R2=BSET R1 BY 0x5"), (0x023e10191421, "R2=R2 OR FDEP R1 BY 0x14:0x8"),
                       (0x023e101b1421, "R2=R2 OR FDEP R1 BY 0x14:0x8 (SE)"), (0x023e28102821, "R2=FEXT R1 BY 0x28:0x14")] {
            assert_eq!(decode_instruction(w), t);
        }
    }

    // Type 14a's l (bit 39); the words ran on the board (2026-12-07),
    // the (LW) ones loading and storing the register pair.
    #[test]
    fn type14_long_word_is_bit_39() {
        assert_eq!(decode_instruction(0x1001_0000_0100), "R1=DM (0x100)");
        assert_eq!(decode_instruction(0x1081_0000_0100), "R1=DM (0x100) (LW)");
        assert_eq!(decode_instruction(0x1180_002c_21f0), "DM (0x2C21F0)=R0 (LW)");
    }

    /// Words with modifiers or widths the Programming Reference does not
    /// have read as ILLEGAL, not as an instruction selas would refuse
    /// (xtest/coverage.py --roundtrip): a CALL with (LA) or (CI), a JUMP
    /// with both, RTI (LR), a store with SE, a push with a pop, and Type
    /// 6b's bit 31 (it made FDEP lengths past 63).
    /// Type 9a's top with bits 23:16 0x3F, Type 9b's 32-bit word made 48
    /// bits, is no instruction: the board takes ILOPI on it.
    #[test]
    fn a_48_bit_type_9b_is_illegal() {
        for w in [0x087f_6c3f_0000u64, 0x08a7_683f_0000, 0x093e_113f_0000, 0x083f_683f_0000] {
            assert!(decode_instruction(w).starts_with("ILLEGAL"), "{w:012x}");
        }
    }

    /// The board's verdicts on words the decoder has no instruction for
    /// (edges.txt, written by xtest/isa_edges.py --record): a word the
    /// board traps ILOPI on reads ILLEGAL, so selsim traps there too,
    /// and a word it runs or branches away on does not.
    #[test]
    fn the_board_s_verdicts_on_words_hold() {
        let mut n = 0;
        for line in include_str!("edges.txt").lines().filter(|l| !l.starts_with('#') && !l.trim().is_empty()) {
            let f: Vec<&str> = line.split_whitespace().collect();
            let (h, v) = (f[0], f[1]);
            let w = u64::from_str_radix(h, 16).expect("hex");
            let text = if h.len() == 12 {
                decode_instruction(w)
            } else {
                let bytes = &w.to_be_bytes()[8 - h.len() / 2..];
                crate::visa::disassemble_visa(bytes, 0, decode_instruction).remove(0).text
            };
            let illegal = text.to_ascii_uppercase().starts_with("ILLEGAL");
            assert_eq!(illegal, v == "trap", "{line}: {text}");
            n += 1;
        }
        assert!(n > 1000, "{n} words");
    }

    /// An integer multiply with the rounding bit set reads as the one
    /// without it, which is what the board runs (mul_op()).
    #[test]
    fn an_integer_multiply_s_rounding_bit_is_ignored() {
        assert_eq!(decode_instruction(0x013e_0014_112d), "R1 = R2 * R13 (UUI)");
        assert_eq!(decode_instruction(0x013e_001f_712d), "MRB = MRB - R2 * R13 (SSI)");
        // The rows the bit does not make: no register result from MRB
        // without an accumulation, with it or without.
        assert!(decode_instruction(0x013e_0014_312d).starts_with("ILLEGAL"));
        assert!(decode_instruction(0x013e_0014_212d).starts_with("ILLEGAL"));
    }

    /// An ELSE with no compute after it, which the board refuses, reads
    /// as ILLEGAL; with a compute it reads.
    #[test]
    fn else_without_a_compute_is_illegal() {
        for w in [0x0a3e_0200_0000u64, 0x0b3e_0200_0000, 0x0a38_0200_0000, 0x0800_0200_0000, 0x0900_0a00_0000] {
            assert!(decode_instruction(w).starts_with("ILLEGAL"), "{w:012x}: {}", decode_instruction(w));
        }
        assert_eq!(decode_instruction(0x0a00_0200_1012), "IF EQ RTS , ELSE R0 = R1 + R2");
        assert_eq!(decode_instruction(0x0a00_0000_0000), "IF EQ RTS");
        assert_eq!(decode_instruction(0x0800_0000_0000), "IF EQ JUMP (M8,I8)");
    }

    #[test]
    fn words_no_instruction_reads_illegal() {
        let call_la = 0x06u64 << 40 | 1 << 39 | 31 << 33 | 1 << 38;
        let jump_la_ci = 0x06u64 << 40 | 31 << 33 | 1 << 38 | 1 << 24;
        for w in [
            call_la,
            jump_la_ci,
            call_la | 1 << 40,             // Type 8b
            0x08bf_3900_0000,              // Type 9a CALL (M15,I12) (CI)
            0x07ff_fdfd_ffff,              // Type 8b CALL (DB, LA, CI)
            0x09u64 << 40 | 31 << 33 | 1 << 38 | 1 << 24, // Type 9b JUMP (LA, CI)
            0x0b3e_2300_0000,              // RTI (LR)
            0x175c_009e_7431,              // POP LOOP, POP STS, PUSH PCSTK, POP PCSTK
            0x503e_8031_0000,              // DM (I0,M0) = R0 (BWSE)
            0x40be_80b1_0000,              // DM (M2,I0) = R1 (BWSE)
            0x5a3e_c135_0000,              // DM (I5,M0) = R2 (SWSE,EX)
            0x64fe_0035_0000,              // Type 4: DM (I2,0) = R0 (SWSE)
            0x1b1f_433d_949f,              // Type 14d: DM (addr) = R15 (BWSE)
            0x1b9d_45e2_663c,              // Type 14d: (BWSE,EX)
            0x0231_e811_9ef7,              // Type 6b with bit 31: FDEP BY 0x1E:0x76
            0x0230_0000_8012,              // IF NOT SZ, Type 6b shift count 0x80, dataex 0
            0x8000_0000_8012 | 5 << 33,    // IF MV, Type 6a likewise
        ] {
            assert!(decode_instruction(w).starts_with("ILLEGAL"), "{w:012x}: {}", decode_instruction(w));
        }
        // Their legal neighbours still read.
        assert_eq!(decode_instruction(0x06u64 << 40 | 31 << 33 | 1 << 38), "JUMP 0x000000 (LA)");
        assert_eq!(decode_instruction(0x0a3e_0100_0000), "RTS (LR)");
        assert_eq!(decode_instruction(0x503e_0031_0000), "R0=DM (I0,M0) (BWSE)");
        let visa = |b: &[u8]| crate::visa::disassemble_visa(b, 0, decode_instruction)[0].text.clone();
        for b in [
            &[0x57u8, 0x3e, 0x85, 0xbd][..], // Type 3b: dm (i3,m4)=r11 (bwse)
            &[0x6e, 0xff, 0x56, 0x3d],       // Type 4b: dm (i7,-0x16)=r12 (swse)
            &[0x0b, 0x81],                   // Type 11c: if eq rti (lr)
        ] {
            assert!(visa(b).starts_with("illegal"), "{b:02x?}: {}", visa(b));
        }
        // Type 9b: call (m9,i12) (db) (ci), which the board traps on
        // (visa::tests::visa_32_words_the_board_refuses_are_illegal).
        assert!(visa(&[0x08, 0xbf, 0x0d, 0xbf]).starts_with("illegal"));
        // Type 9b's modifiers are one list, as selas reads them.
        assert_eq!(visa(&[0x08, 0x7f, 0x04, 0x3f]), "jump (m8,i12) (db,la)");
        // Type 9b's pmi[2] is the first parcel's bit 0 (Figure 15-3): I8
        // to I11 too; with rel (bit 8) the target is (PC, pmi:pmm).
        assert_eq!(visa(&[0x08, 0x3e, 0x28, 0x3f]), "jump (m13,i8)");
        assert_eq!(visa(&[0x09, 0x3e, 0x10, 0x3f]), "jump (pc,0x2)");
        assert_eq!(visa(&[0x09, 0xbf, 0xf8, 0x3f]), "call (pc,-0x1)");
        // Type 7b's fixed bits (Figure 14-20): NW, SW, 0111111.
        assert_eq!(visa(&[0x04, 0x3e, 0xd8, 0x3f]), "i3=modify (i3,m3)");
        for b in [[0x04u8, 0xbe, 0xd8, 0x3f], [0x04, 0x3e, 0xd8, 0xbf], [0x04, 0x3e, 0xd8, 0x38]] {
            assert!(visa(&b).starts_with("illegal"), "{b:02x?}: {}", visa(&b));
        }
    }
}
