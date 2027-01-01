// SPDX-License-Identifier: GPL-3.0
// visa.rs --- VISA variable-width instruction decoder for SHARC+
// Copyright (c) 2026 Jakob Kastelic

//! SHARC+ VISA (Variable Instruction Set Architecture) decoder.
//!
//! VISA instructions are 16, 32, or 48 bits wide. Width is determined from
//! the first 16-bit parcel. Parcels are stored big-endian in the ELF.

/// Instruction width in VISA mode.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum InstrWidth {
    W16,
    W32,
    W48,
}

impl InstrWidth {
    /// Byte length of this instruction width.
    pub fn bytes(self) -> usize {
        match self {
            InstrWidth::W16 => 2,
            InstrWidth::W32 => 4,
            InstrWidth::W48 => 6,
        }
    }
}

/// Return the byte length of the VISA instruction at `code[offset..]`.
///
/// Reads one or two 16-bit big-endian parcels to determine whether the
/// instruction is 16-bit (2 bytes), 32-bit (4 bytes), or 48-bit (6 bytes).
/// Returns 2 if the offset is at or past the end of the data.
pub fn instruction_len(code: &[u8], offset: usize) -> usize {
    if offset + 2 > code.len() {
        return 2;
    }
    let p1 = u16::from_be_bytes([code[offset], code[offset + 1]]);
    if is_16bit(p1) {
        return 2;
    }
    if offset + 4 > code.len() {
        return 2;
    }
    let p2 = u16::from_be_bytes([code[offset + 2], code[offset + 3]]);
    visa_width(p1, p2).bytes()
}

/// One disassembled VISA instruction.
pub struct VisaLine {
    /// Parcel address.
    pub addr: u32,
    /// Raw instruction bytes (2, 4, or 6).
    pub raw: Vec<u8>,
    /// Formatted disassembly text.
    pub text: String,
}

/// Disassemble a code section in VISA mode (BW=2).
///
/// VISA parcels are always big-endian (MSB first) regardless of ELF endianness.
/// The `decode_48` parameter is a callback for 48-bit instruction decoding
/// (typically `disasm::decode_instruction`).
pub fn disassemble_visa(
    data: &[u8],
    base_addr: u32,
    decode_48: fn(u64) -> String,
) -> Vec<VisaLine> {
    let mut result = Vec::new();
    let mut offset = 0usize;
    let mut addr = base_addr;
    while offset + 2 <= data.len() {
        let p1 = read_16_be(&data[offset..]);

        if is_16bit(p1) {
            let text = refused_16(decode_16(p1));
            crate::cover(16, p1 as u64);
            result.push(VisaLine {
                addr,
                raw: data[offset..offset + 2].to_vec(),
                text,
            });
            offset += 2;
            addr = addr.wrapping_add(1);
            continue;
        }

        if offset + 4 > data.len() {
            result.push(VisaLine {
                addr,
                raw: data[offset..].to_vec(),
                text: format!("??? (truncated at 0x{p1:04x})"),
            });
            break;
        }

        let p2 = read_16_be(&data[offset + 2..]);
        let width = visa_width(p1, p2);

        match width {
            InstrWidth::W16 => {
                let text = refused_16(decode_16(p1));
                result.push(VisaLine {
                    addr,
                    raw: data[offset..offset + 2].to_vec(),
                    text,
                });
                offset += 2;
                addr = addr.wrapping_add(1);
            }
            InstrWidth::W32 => {
                let word32 = (p1 as u32) << 16 | (p2 as u32);
                crate::cover(32, word32 as u64);
                let text = decode_32(word32);
                let text = if crate::disasm::unread(&text) && !text.starts_with("illegal") {
                    format!("illegal {text}")
                } else {
                    text
                };
                result.push(VisaLine {
                    addr,
                    raw: data[offset..offset + 4].to_vec(),
                    text,
                });
                offset += 4;
                addr = addr.wrapping_add(2);
            }
            InstrWidth::W48 => {
                if offset + 6 > data.len() {
                    result.push(VisaLine {
                        addr,
                        raw: data[offset..].to_vec(),
                        text: format!("??? (truncated 48-bit at 0x{p1:04x} 0x{p2:04x})"),
                    });
                    break;
                }
                let p3 = read_16_be(&data[offset + 4..]);
                let word48 = (p1 as u64) << 32 | (p2 as u64) << 16 | (p3 as u64);
                let text = compact_isa_output(&decode_48(word48));
                result.push(VisaLine {
                    addr,
                    raw: data[offset..offset + 6].to_vec(),
                    text,
                });
                offset += 6;
                addr = addr.wrapping_add(3);
            }
        }
    }
    result
}

// ---------------------------------------------------------------------------
// ISA output normalization
// ---------------------------------------------------------------------------

/// Convert ISA decoder uppercase output to standard lowercase format.
/// Removes spaces around `=`, `+`, `-` etc. to match compact style.
fn compact_isa_output(s: &str) -> String {
    let lower = s.to_lowercase();
    // Remove spaces around = but preserve spaces in keywords like "by", "and"
    let mut result = String::with_capacity(lower.len());
    let chars: Vec<char> = lower.chars().collect();
    let mut i = 0;
    while i < chars.len() {
        if chars[i] == ' ' && i + 1 < chars.len() && chars[i + 1] == '=' {
            // Skip space before =
            i += 1;
        } else if chars[i] == '=' && i + 1 < chars.len() && chars[i + 1] == ' ' {
            result.push('=');
            i += 2; // Skip = and space after
        } else if chars[i] == ' '
            && i + 1 < chars.len()
            && chars[i + 1] == '*'
            && i + 2 < chars.len()
            && chars[i + 2] == ' '
        {
            // " * " → compact to "*"
            result.push('*');
            i += 3;
        } else if chars[i] == ' '
            && i + 1 < chars.len()
            && (chars[i + 1] == '+' || chars[i + 1] == '-')
        {
            // Check if this is an operator (not a negative number)
            if i > 0 && i + 2 < chars.len() && chars[i + 2] == ' ' {
                // " + " or " - " → compact to operator without spaces
                result.push(chars[i + 1]);
                i += 3;
            } else {
                result.push(chars[i]);
                i += 1;
            }
        } else {
            result.push(chars[i]);
            i += 1;
        }
    }
    // Ensure "dm(" and "pm(" have a space: "dm (" and "pm ("
    //
    // Two ureg names used to be rewritten here -- pcstkp to pcstk and
    // flags to mode1 -- to paper over the 48-bit table having PCSTKP at
    // 0x64 and FLAGS at 0x72 where the compact form has PCSTK and
    // MODE1.  e121d8f put the 48-bit table right and left
    // this behind, so it corrupted names that had become correct:
    // `FLAGS = 0x1234` disassembled as `mode1=0x1234`, and every `flags`
    // anywhere in a line with it.
    result.replace("dm(", "dm (").replace("pm(", "pm (")
}


// ---------------------------------------------------------------------------
// Width detection
// ---------------------------------------------------------------------------

fn read_16_be(data: &[u8]) -> u16 {
    ((data[0] as u16) << 8) | (data[1] as u16)
}

/// Check if a first parcel is a 16-bit instruction.
///
/// Determined entirely from the first parcel — no ambiguity with 32/48-bit.
/// Covers all VISA instruction forms.
fn is_16bit(parcel: u16) -> bool {
    // Known exact values
    if matches!(parcel, 0x0001 | 0x0081 | 0x00C1 | 0x1901) {
        return true;
    }
    // Type 11c (return): bits[15:9]=0000101, bit 7 set.
    if (parcel & 0xFE80) == 0x0A80 {
        return true;
    }
    // Type 2c (short compute): bits[15:13] = 110
    if parcel >> 13 == 0b110 {
        return true;
    }
    // Type 3c (short data move): bits[15:12]=1001, bit4=1.  Bit 8 is the
    // top bit of the M field, not a marker: requiring it read M0-M3 as
    // the start of a 32-bit instruction, and selcc, which disassembles
    // its own code into the text selas assembles, wrote them as M4-M7.
    // Every other 1001 form has bit 4 clear.
    if (parcel & 0xF010) == 0x9010 {
        return true;
    }
    false
}

/// Determine VISA instruction width from the first two parcels.
///
/// Uses type-specific rules derived from the SHARC+ instruction decode tree.
/// For types that exist in both 32 and 48-bit form with the same first-parcel
/// value, uses `p2 & 0x3F >= 0x38` to distinguish.
/// The 32-bit forms of the types with a compute field in a 48-bit form
/// (1, 3, 4, 5, 7, 9) are the 48-bit form's top 32 bits with compute bits
/// 22:19 0111, which no compute has: 21:19 set is no single compute's
/// unit, and a multifunction sets bit 22 (the board, 2026-12-07:
/// `F2 = F0 * F4, F13 = F8 + F14, F8 = F8 - F14, MODIFY (I3, M3)`, whose
/// second parcel ends in 0x38, runs as one 48-bit instruction).  Reading
/// bits 21:19 alone took such a multifunction for a 32-bit form.
fn visa_width(parcel1: u16, parcel2: u16) -> InstrWidth {
    if is_16bit(parcel1) {
        return InstrWidth::W16;
    }
    let top3 = parcel1 >> 13;
    let sub5 = (parcel1 >> 8) & 0x1F;
    let bit7 = (parcel1 >> 7) & 1;

    match top3 {
        0b000 => match sub5 {
            // Types that are always 48-bit (no 32-bit variant)
            0b00000 // Type 21a/22a (NOP/IDLE 48-bit)
            | 0b00010 // Type 6b (imm shift alt)
            | 0b00110 // Type 8a (direct jump, absolute)
            | 0b00111 // Type 8b (direct jump, PC-relative)
            | 0b01010 // Type 11a (RTS/RTI + compute)
            | 0b01011 // Type 11b (RTS/RTI alt)
            | 0b01100 // Type 12a (LCNTR=imm16, DO)
            | 0b01101 // Type 12b (LCNTR=ureg, DO)
            | 0b01110 // Type 13 (DO UNTIL)
            | 0b10100 // Type 18 (BIT ops)
            | 0b10101 // Enhanced MODIFY with scaling (nw/sw)
            | 0b10110 // Type 19 (MODIFY/BITREV imm32)
            | 0b10111 // Type 20 (push/pop/flush)
            | 0b11000 // Type 25a (CJUMP)
            => InstrWidth::W48,
            _ if (sub5 >> 2) == 0b100 => InstrWidth::W48, // Type 14a
            0b11010 | 0b11011 => InstrWidth::W48, // Type 14d
            // Type 2: sub5=00001, bit7=1→32b, bit7=0→48b
            0b00001 => {
                if bit7 == 1 { InstrWidth::W32 } else { InstrWidth::W48 }
            }
            // Type 7: the 32-bit form ends its second parcel in 0x3F
            // (`043ed83f` is `MODIFY(I3, M3)`, and
            // `043ed8000000` for the same instruction in 48 bits).  Bit 7
            // of the first parcel is the (NW) flag, which only the 48-bit
            // form carries; reading it as the width sized every unscaled
            // 48-bit MODIFY as 32 bits and lost the stream after it.
            0b00100 => {
                if parcel2 & 0x78 == 0x38 { InstrWidth::W32 } else { InstrWidth::W48 }
            }
            // Type 17: sub5=01111, bit7=1→32b, bit7=0→48b
            0b01111 => {
                if bit7 == 1 { InstrWidth::W32 } else { InstrWidth::W48 }
            }
            // Type 9a: sub5=01000, ambiguous → p2 check
            // Type 9b: sub5=01001, ambiguous → p2 check
            _ => {
                if parcel2 & 0x78 == 0x38 {
                    InstrWidth::W32
                } else {
                    InstrWidth::W48
                }
            }
        },
        0b001 => {
            // Type 1: bit7=1→32b (Type 1b), bit7=0→48b (Type 1a)
            // Actually Type 1 always has compute in 48-bit form.
            // Check p2 for ambiguous values.
            if parcel2 & 0x78 == 0x38 {
                InstrWidth::W32
            } else {
                InstrWidth::W48
            }
        }
        0b010 => {
            // Type 3b is Type 3a's top 32 bits with compute bit 22 clear
            // and bits 21:18 set, which no single compute has.
            if parcel2 & 0x7C == 0x3C {
                InstrWidth::W32
            } else {
                InstrWidth::W48
            }
        }
        0b011 if (parcel1 >> 12) & 1 == 0 => {
            // Type 4b: Type 4a's top 32 bits, compute bit 22 clear and
            // bits 21:19 set.
            if parcel2 & 0x78 == 0x38 {
                InstrWidth::W32
            } else {
                InstrWidth::W48
            }
        }
        0b011 => {
            if parcel2 & 0x78 == 0x38 {
                InstrWidth::W32
            } else {
                InstrWidth::W48
            }
        }
        0b100 => {
            // Type 3c (16-bit) already handled by is_16bit.
            let bit12 = (parcel1 >> 12) & 1;
            if bit12 == 0 {
                // Type 6a: shift + mem (always 48-bit)
                InstrWidth::W48
            } else if parcel1 & 0x0C == 0 {
                // Type 16a, 48 bits: its bits 36-34 are zero (Programming
                // Reference, Figure 16-5).  Type 16b has bit 34 set
                // (Figure 16-6) and Type 15b bit 35 (Figure 16-4), 32 bits
                // each.
                InstrWidth::W48
            } else {
                InstrWidth::W32
            }
        }
        0b101 => InstrWidth::W48, // Type 15a (always 48)
        0b110 => InstrWidth::W48, // Type 10a (always 48) — Type 2c handled by is_16bit
        0b111 => InstrWidth::W48, // Type 10b (always 48)
        _ => InstrWidth::W48,
    }
}

// ---------------------------------------------------------------------------
// 16-bit instruction decoders
// ---------------------------------------------------------------------------

fn decode_16(parcel: u16) -> String {
    match parcel {
        0x0001 => return "nop".into(),
        0x0081 => return "idle".into(),
        0x00C1 => return "emuidle".into(),
        0x1901 => return "rframe".into(),
        _ => {}
    }

    if (parcel & 0xFE80) == 0x0A80 {
        return decode_type11c(parcel);
    }
    if parcel >> 13 == 0b110 {
        return decode_type2c(parcel);
    }
    if (parcel & 0xF010) == 0x9010 {
        return decode_type3c(parcel);
    }

    format!("??? 0x{parcel:04x}")
}

/// Type 2c: short compute (16-bit).
/// bits[15:13]=110, bits[12:0]=opcode+rn+ry.
fn decode_type2c(parcel: u16) -> String {
    decode_short_compute(parcel)
}

/// Decode a short compute from Type 2c.
/// Layout: bits[12:8]=opcode, bits[7:4]=rn, bits[3:0]=ry.
/// For most ops: rn is both destination and first source (rn = rn OP ry).
///
/// Opcode mapping mirrors `try_type2c` in `visa_encode.rs`. The
/// previous table had several rows in the wrong slot (op 4 was
/// labelled FAdd, op 8 labelled int Neg, op 11 labelled FPass, op 15
/// labelled int Not) which made encode/decode round-trip cleanly but
/// disagreed with what the SHARC+ core actually executes.  Op 7 is
/// `Rn = Rn * Ry (SSI)` and op 10 `Fn = FLOAT Ry`:
/// `R0 = R0 * R11 (SSI)` is 0xc70b and `F0 = FLOAT R0` is 0xca00.  Op 7
/// had been read as add-with-carry, which selas also wrote there, and on
/// the board it multiplied.
fn decode_short_compute(parcel: u16) -> String {
    let op = (parcel >> 8) & 0x1F;
    let rn = (parcel >> 4) & 0xF;
    let ry = parcel & 0xF;
    match op {
        0 => format!("r{rn}=r{rn}+r{ry}"),
        1 => format!("r{rn}=r{rn}-r{ry}"),
        2 => format!("r{rn}=pass r{ry}"),
        3 => format!("comp (r{rn},r{ry})"),
        4 => format!("r{rn}=not r{ry}"),
        5 => format!("r{rn}=r{ry}+1"),
        6 => format!("r{rn}=r{ry}-1"),
        7 => format!("r{rn}=r{rn}*r{ry} (ssi)"),
        8 => format!("f{rn}=f{rn}+f{ry}"),
        9 => format!("f{rn}=f{rn}-f{ry}"),
        10 => format!("f{rn}=float r{ry}"),
        11 => format!("comp (f{rn},f{ry})"),
        12 => format!("r{rn}=r{rn} and r{ry}"),
        13 => format!("r{rn}=r{rn} or r{ry}"),
        14 => format!("r{rn}=r{rn} xor r{ry}"),
        15 => format!("f{rn}=f{rn}*f{ry}"),
        _ => format!("shortcompute op={op} r{rn} r{ry}"),
    }
}

/// Type 3c: short data move (16-bit).
/// bits[15:12]=1001, bit[4]=1, variable fields between.
fn decode_type3c(parcel: u16) -> String {
    // Bit layout:
    //   bits[15:12] = 1001, bit[4] = 1 (fixed)
    //   bits[11:9] = i[2:0] (index register)
    //   bits[8:6]  = m[2:0] (modify register)
    //   bit[5]     = d (0=read, 1=write)
    //   bits[3:0]  = dreg (register number)
    let i_val = (parcel >> 9) & 7;
    let m_val = (parcel >> 6) & 7;
    let d_bit = (parcel >> 5) & 1;
    let dreg_val = parcel & 0xF;

    let ir = format!("i{i_val}");
    let mr = format!("m{m_val}");
    let dr = format!("r{dreg_val}");

    if d_bit == 1 {
        format!("dm ({ir},{mr})={dr}")
    } else {
        format!("{dr}=dm ({ir},{mr})")
    }
}

// ---------------------------------------------------------------------------
// 32-bit instruction decoder
// ---------------------------------------------------------------------------

/// Decode a 32-bit VISA instruction.
///
/// The 32-bit word is formed from two big-endian parcels: p1 (high) and p2 (low).
/// Dispatch is on the same top3 + sub5 fields used for width detection.
fn decode_32(word: u32) -> String {
    let p1 = (word >> 16) as u16;
    let p2 = word as u16;
    let top3 = p1 >> 13;

    match top3 {
        0b000 => decode_32_group0(p1, p2),
        0b001 => decode_32_type1b(p1, p2),
        0b010 => decode_32_type3b(p1, p2),
        0b011 => decode_32_group3(p1, p2),
        0b100 => decode_32_group4(p1, p2),
        _ => format!("??? 0x{p1:04x} 0x{p2:04x}"),
    }
}

// ---------------------------------------------------------------------------
// Group 0 (top3=000): Type 2b, 7b, 9b, 17b
// ---------------------------------------------------------------------------

fn decode_32_group0(p1: u16, p2: u16) -> String {
    let sub5 = (p1 >> 8) & 0x1F;
    match sub5 {
        0b00001 => decode_32_type2b(p1, p2),
        0b00100 => decode_32_type7b(p1, p2),
        0b01000 | 0b01001 => decode_32_type9b(p1, p2),
        0b01111 => decode_32_type17b(p1, p2),
        _ => format!("??? 0x{p1:04x} 0x{p2:04x}"),
    }
}

/// Type 2b: 32-bit compute (unconditional or conditional).
///
/// Layout: `[31:29]=000  [28:24]=00001  [23]=1(32b flag)  [22:0]=compute`
///
/// The 23-bit compute field uses the same structure as the 48-bit ISA:
///   - `bit[22]`    = multi (0 for single-function)
///   - `bits[21:20]` = cu (0=ALU, 1=MUL, 2=SHIFT)
///   - `bits[19:12]` = opcode
///   - `bits[11:8]`  = Rn (destination)
///   - `bits[7:4]`   = Rx (source 1)
///   - `bits[3:0]`   = Ry (source 2)
///
/// Opcodes match the 48-bit ISA for ALU, but MUL and SHIFT include additional
/// opcodes not present in the 48-bit tables (e.g. MUL 0x70 = SSI, SHIFT
/// 0x88 = LEFTZ).  This decoder handles the full 32-bit opcode set.
fn decode_32_type2b(p1: u16, p2: u16) -> String {
    let compute = ((p1 as u32 & 0x7F) << 16) | p2 as u32;
    // No compute: ILOPI on the board, as Type 2's 48-bit word (item 162).
    if compute == 0 {
        return format!("illegal type2b 0x{p1:04x} 0x{p2:04x}");
    }
    decode_32_compute(compute)
}

/// Decode a 23-bit compute field from a 32-bit instruction.
fn decode_32_compute(field: u32) -> String {
    if field == 0 {
        return "nop".into();
    }
    // MR-register transfer (`Rn = MRxF/B` or `MRxF/B = Rn`):
    // `bits[22:17]=0b100000  bit[16]=T  bits[15:12]=Ai
    //  bits[11:8]=Rk  bits[7:0]=0`. Recognise it before the regular
    // ALU/MUL/SHIFT split so the round-trip matches the 48-bit
    // disassembler.
    if (field >> 17) & 0x3F == 0b100000 && field & 0xFF == 0 {
        let t = (field >> 16) & 1;
        let ai = (field >> 12) & 0xF;
        let rk = (field >> 8) & 0xF;
        let mr = match ai {
            0 => "mr0f",
            1 => "mr1f",
            2 => "mr2f",
            4 => "mr0b",
            5 => "mr1b",
            6 => "mr2b",
            _ => return format!("mr-transfer(0x{field:06x})"),
        };
        return if t == 0 {
            format!("r{rk}={mr}")
        } else {
            format!("{mr}=r{rk}")
        };
    }
    let cu = (field >> 20) & 3;
    let opcode = ((field >> 12) & 0xFF) as u8;
    let rn = (field >> 8) & 0xF;
    let rx = (field >> 4) & 0xF;
    let ry = field & 0xF;

    // A multifunction or dual add/subtract compute is the 48-bit field
    // unchanged; reading bit 22 as part of a single-function opcode
    // turned `F8 = F0 * F4 , F12 = F8 + F12` into a multiply.
    if (field >> 22) & 1 == 1
        || (cu == 0 && (opcode >> 4) & 0x7 == 0x7)
        || (cu == 0 && (0x11..=0x1F).contains(&opcode))
        || (cu == 1 && (0x31..=0x33).contains(&opcode))
    {
        return crate::disasm::decode_compute(field).to_lowercase();
    }

    match cu {
        0 => decode_32_alu(opcode, rn, rx, ry),
        1 => decode_32_mul(opcode, rn, rx, ry),
        2 => decode_32_shift(opcode, rn, rx, ry),
        _ => format!("compute(0x{field:06x})"),
    }
}

fn decode_32_alu(opcode: u8, rn: u32, rx: u32, ry: u32) -> String {
    let fp = opcode & 0x80 != 0;
    let r = |i: u32| -> String {
        if fp {
            format!("f{i}")
        } else {
            format!("r{i}")
        }
    };

    match opcode {
        // MR register transfers (reads at 0x00..0x06, writes at
        // 0x10..0x16) are encoded with `bit[22]=1` and a dedicated
        // sub-layout, decoded ahead of this function in
        // `decode_32_compute`. Reaching this arm means `bit[22]=0`,
        // i.e. a real ALU compute. Fall through to the integer/FP
        // tables below.
        // Standard ALU (integer)
        0x01 => format!("r{rn}=r{rx}+r{ry}"),
        0x02 => format!("r{rn}=r{rx}-r{ry}"),
        0x05 => format!("r{rn}=r{rx}+r{ry}+ci"),
        0x06 => format!("r{rn}=r{rx}-r{ry}+ci-1"),
        0x09 => format!("r{rn}=(r{rx}+r{ry})/2"),
        0x0A => format!("comp (r{rx},r{ry})"),
        0x0B => format!("compu (r{rx},r{ry})"),
        0x21 => format!("r{rn}=pass r{rx}"),
        0x22 => format!("r{rn}=-r{rx}"),
        0x25 => format!("r{rn}=r{rx}+ci"),
        0x26 => format!("r{rn}=r{rx}+ci-1"),
        0x29 => format!("r{rn}=r{rx}+1"),
        0x2A => format!("r{rn}=r{rx}-1"),
        0x30 => format!("r{rn}=abs r{rx}"),
        0x40 => format!("r{rn}=r{rx} and r{ry}"),
        0x41 => format!("r{rn}=r{rx} or r{ry}"),
        0x42 => format!("r{rn}=r{rx} xor r{ry}"),
        0x43 => format!("r{rn}=not r{rx}"),
        0x61 => format!("r{rn}=min(r{rx},r{ry})"),
        0x62 => format!("r{rn}=max(r{rx},r{ry})"),
        0x63 => format!("r{rn}=clip r{rx} by r{ry}"),
        // Standard ALU (floating-point)
        0x81 => format!("f{rn}=f{rx}+f{ry}"),
        0x82 => format!("f{rn}=f{rx}-f{ry}"),
        0x89 => format!("f{rn}=(f{rx}+f{ry})/2"),
        0x8A => format!("comp (f{rx},f{ry})"),
        0x91 => format!("f{rn}=abs(f{rx}+f{ry})"),
        0x92 => format!("f{rn}=abs(f{rx}-f{ry})"),
        0xA1 => format!("f{rn}=pass f{rx}"),
        0xA2 => format!("f{rn}=-f{rx}"),
        0xA5 => format!("f{rn}=rnd f{rx}"),
        0xAD => format!("r{rn}=mant f{rx}"),
        0xB0 => format!("f{rn}=abs f{rx}"),
        0xBD => format!("{}=scalb {} by r{ry}", r(rn), r(rx)),
        0xC1 => format!("r{rn}=logb {}", r(rx)),
        0xC4 => format!("{}=recips {}", r(rn), r(rx)),
        0xC5 => format!("{}=rsqrts {}", r(rn), r(rx)),
        0xC9 => format!("r{rn}=fix f{rx}"),
        0xCA => format!("f{rn}=float r{rx}"),
        0xCD => format!("r{rn}=trunc f{rx}"),
        0xD9 => format!("r{rn}=fix f{rx} by r{ry}"),
        0xDA => format!("f{rn}=float r{rx} by r{ry}"),
        0xDD => format!("r{rn}=trunc f{rx} by r{ry}"),
        0xE0 => format!("f{rn}=f{rx} copysign f{ry}"),
        0xE1 => format!("f{rn}=min(f{rx},f{ry})"),
        0xE2 => format!("f{rn}=max(f{rx},f{ry})"),
        0xE3 => format!("f{rn}=clip f{rx} by f{ry}"),
        _ => format!("alu 0x{opcode:02x} r{rn} r{rx} r{ry}"),
    }
}

/// The 32-bit form carries the 48-bit form's MULOP field.
fn decode_32_mul(opcode: u8, rn: u32, rx: u32, ry: u32) -> String {
    let Some(op) = crate::disasm::mul_op(opcode, rn, rx, ry) else {
        return format!("mul 0x{opcode:02x} r{rn} r{rx} r{ry}");
    };
    let mut text = crate::disasm::mul_text(&op).to_lowercase();
    for sign in ["=", "*", "+", "-"] {
        text = text.replace(&format!(" {sign} "), sign);
    }
    text
}

fn decode_32_shift(opcode: u8, rn: u32, rx: u32, ry: u32) -> String {
    // 32-bit VISA compressed shifter. The 8-bit SHIFTOP field
    // mirrors the 48-bit encoder's templates.
    match opcode {
        0x00 => format!("r{rn}=lshift r{rx} by r{ry}"),
        0x04 => format!("r{rn}=ashift r{rx} by r{ry}"),
        0x08 => format!("r{rn}=rot r{rx} by r{ry}"),
        0x20 => format!("r{rn}=r{rn} or lshift r{rx} by r{ry}"),
        0x24 => format!("r{rn}=r{rn} or ashift r{rx} by r{ry}"),
        0x40 => format!("r{rn}=fext r{rx} by r{ry}"),
        0x44 => format!("r{rn}=fdep r{rx} by r{ry}"),
        // The two OR-accumulating field forms the 48-bit table has.
        // `R3 = R3 OR FDEP R4 BY R5` compresses to 0x01a64345
        // and without these it read back as `shift 0x64 r3 r4 r5`.
        0x48 => format!("r{rn}=fext r{rx} by r{ry} (se)"),
        0x4C => format!("r{rn}=fdep r{rx} by r{ry} (se)"),
        0x64 => format!("r{rn}=r{rn} or fdep r{rx} by r{ry}"),
        0x80 => format!("r{rn}=exp r{rx}"),
        0x84 => format!("r{rn}=exp r{rx} (ex)"),
        0x88 => format!("r{rn}=leftz r{rx}"),
        0x8C => format!("r{rn}=lefto r{rx}"),
        0x90 => format!("r{rn}=fpack f{rx}"),
        0x94 => format!("f{rn}=funpack r{rx}"),
        0xC0 => format!("r{rn}=bset r{rx} by r{ry}"),
        0xC4 => format!("r{rn}=bclr r{rx} by r{ry}"),
        0xC8 => format!("r{rn}=btgl r{rx} by r{ry}"),
        0xCC => format!("btst r{rx} by r{ry}"),
        // The bit FIFO, its count and written pointer in the Ry field.
        0x74 => format!("bitdep r{rx} by r{ry}"),
        0x50 => format!("r{rn}=bitext r{ry}"),
        0x58 => format!("r{rn}=bitext r{ry} (nu)"),
        0x70 => format!("r{rn}=bffwrp"),
        0x7C => format!("bffwrp=r{ry}"),
        _ => format!("shift 0x{opcode:02x} r{rn} r{rx} r{ry}"),
    }
}

/// Type 7b: 32-bit modify with result assignment.
///
/// `i_dest = MODIFY(i_src, m)`
///
/// Layout (in full 32-bit word = `(p1 << 16) | p2`):
///   - `{p1[0], p2[15:14]}` = i_src (3 bits)
///   - `p2[13:11]`          = m (3 bits)
///   - `p2[10:8]`           = dest_xor (i_dest = i_src XOR dest_xor)
///   - `p1[6]`              = g (0=DAG1, 1=DAG2)
///   - `p1[5:1]`            = cond (31=TRUE)
fn decode_32_type7b(p1: u16, p2: u16) -> String {
    // Figure 14-20 fixes bit 23 (p1 bit 7, Type 7a's NW) and bits 22:16
    // (p2 bits 6:0, 0111111) and bit 7 of p2 (Type 7a's SW): a word with
    // them otherwise read as a plain MODIFY.
    if p1 & 0x80 != 0 || p2 & 0xFF != 0x3F {
        return format!("??? 0x{p1:04x} 0x{p2:04x}");
    }
    let cond = (p1 >> 1) & 0x1F;
    let g = (p1 >> 6) & 1;
    let i_src = ((p1 & 1) << 2) | ((p2 >> 14) & 3);
    let m_field = (p2 >> 11) & 7;
    let dest_xor = (p2 >> 8) & 7;
    let i_dest = i_src ^ dest_xor;

    let base = if g == 1 { 8u16 } else { 0 };
    let src = i_src + base;
    let dst = i_dest + base;
    let m = m_field + base;

    let mut out = String::new();
    if cond != 31 {
        out.push_str("if ");
        out.push_str(&cond_name_lower(cond));
        out.push(' ');
    }
    out.push_str(&format!("i{dst}=modify (i{src},m{m})"));
    out
}

/// Type 9b: 32-bit indirect jump/call.
///
/// Layout:
///   - `p1[7]`     = CALL
///   - `p1[6]`     = LA
///   - `p1[5:1]`   = cond (5 bits, typically 31=TRUE)
///   - `p2[8]`     = CI
///   - `p2[13:11]` = pmm field (M register = M(8+field))
///   - `p2[15:14]` = pmi offset (I register = I(12+offset))
///   - `p2[10]`    = DB (delayed branch) flag
fn decode_32_type9b(p1: u16, p2: u16) -> String {
    // Figure 15-3 shows bits 9 and 7:0 (p2) fixed.  Its figure has 0 in
    // all of 7:0, but the form selas writes and the board runs ends in
    // 0111111, the 32-bit forms' mark (visa_width): bit 9 0, 7:0 0x3F.
    // Any other word traps ILOPI on the board (2026-12-16: bit 9, bit 7
    // and each of 0x38-0x3E in 6:0).
    if p2 & 0x02FF != 0x003F {
        return format!("illegal type9b 0x{p1:04x} 0x{p2:04x}");
    }
    let j = (p1 >> 7) & 1;
    let la = (p1 >> 6) & 1;
    let cond = (p1 >> 1) & 0x1F;
    let pmi_off = (p2 >> 14) & 3;
    let pmm = (p2 >> 11) & 7;
    let db = (p2 >> 10) & 1;
    let ci = (p2 >> 8) & 1;

    // A CALL takes only (DB), a JUMP never (LA) with (CI) (Type 9b's
    // syntax summary); the board traps ILOPI on CALL (LA), CALL (CI)
    // and JUMP (LA,CI) (2026-12-16).
    if (j == 1 && (la == 1 || ci == 1)) || (la == 1 && ci == 1) {
        return format!("illegal type9b 0x{p1:04x} 0x{p2:04x}");
    }
    let op = if j == 1 { "call" } else { "jump" };
    // Figure 15-3: pmi[2] is bit 16 (p1 bit 0), so the index register is
    // any of I8-I15 (this read I12-I15 alone); with rel (bit 24, p1 bit
    // 8) the target is PC-relative, its six bits pmi:pmm as in Type 9a's
    // bits 32:27 (this printed it as an (M,I) jump).
    let rel = (p1 >> 8) & 1 == 1;
    let pmi = ((p1 & 1) << 2) | pmi_off;
    let target = if rel {
        let raw = (((pmi << 3) | pmm) as i32) << 26 >> 26;
        if raw < 0 { format!("(pc,-0x{:x})", -raw) } else { format!("(pc,0x{raw:x})") }
    } else {
        format!("(m{},i{})", 8 + pmm, 8 + pmi)
    };

    let mut out = String::new();
    if cond != 31 {
        out.push_str("if ");
        out.push_str(&cond_name_lower(cond));
        out.push(' ');
    }
    out.push_str(op);
    out.push(' ');
    out.push_str(&target);
    // The modifiers are one list, as selas reads them: `(db) (la)` was
    // no instruction to it.
    let mods: Vec<&str> = [(db, "db"), (la, "la"), (ci, "ci")].iter().filter(|m| m.0 == 1).map(|m| m.1).collect();
    if !mods.is_empty() {
        out.push_str(&format!(" ({})", mods.join(",")));
    }
    out
}

/// Type 17b: 32-bit ureg = imm16.
///
/// Layout: `p1[6:0]` = ureg code (7 bits), `p2` = 16-bit immediate.
fn decode_32_type17b(p1: u16, p2: u16) -> String {
    let ureg_code = (p1 & 0x7F) as u32;
    let imm = p2 as i16;
    let ur = ureg_name_lower(ureg_code);
    if imm < 0 {
        format!("{ur}=-0x{:x}", (imm as i32).unsigned_abs())
    } else {
        format!("{ur}=0x{:x}", imm as u16)
    }
}

// ---------------------------------------------------------------------------
// Type 1b (top3=001) and Type 5b swap: the 48-bit form with no compute
// ---------------------------------------------------------------------------

/// The 48-bit word whose top 32 bits a no-compute 32-bit form is, with
/// a zero compute: the Type 1b dual move and the Type 5b swap are the
/// top 32 bits of Type 1a and the Type 5a swap with compute bits 22:16
/// 0111111 (Programming Reference, Figures 14-2 and 14-16), and read as
/// those with no compute.  Other values of those bits are no such
/// instruction.
fn decode_32_as_48(p1: u16, p2: u16, what: &str) -> String {
    if p2 & 0x7F != 0x3F {
        return format!("illegal {what} 0x{p1:04x} 0x{p2:04x}");
    }
    let word = (p1 as u64) << 32 | ((p2 & !0x7F) as u64) << 16;
    compact_isa_output(&crate::disasm::decode_instruction(word))
}

/// Type 1b: `DM(Ia,Mb) = dreg, PM(Ic,Md) = dreg` and the loads and mixed
/// pairs, post-modify only, with no compute (Figure 14-2): `dmd` 44,
/// `dmi` 43:41, `dmm` 40:38, `pmd` 37, DM dreg 36:33, `pmi` 32:30, `pmm`
/// 29:27, PM dreg 26:23 of the 48-bit numbering.
fn decode_32_type1b(p1: u16, p2: u16) -> String {
    decode_32_as_48(p1, p2, "type1b")
}

// ---------------------------------------------------------------------------
// Type 3b (top3=010): ureg <-> DM/PM with register addressing
// ---------------------------------------------------------------------------

/// Type 3b: ureg transfer with register modify, no compute -- the top
/// 32 bits of Type 3a with compute bits 21:18 set
/// (`r3=dm(i0,m4)` 0x413e_01bf as `dm(m4,i0)`, `r3=pm(i8,m12)(bw)`
/// 0x513f_01bc).
///
///   - `p1[12]`   = 1 post-modify `(I,M)`, 0 pre-modify `(M,I)`
///   - `p1[11:9]` = I within the DAG, `p1[8:6]` = M within the DAG
///   - `p1[5:1]`  = cond, `p1[0]` = G (PM, DAG2)
///   - `p2[15]`   = write, `p2[14]` = L, `p2[13:7]` = ureg
///   - `p2[1:0]`  = W and X: 11 a word (L: long word), 00 BW (L: SW),
///     01 BWSE (L: SWSE)
fn decode_32_type3b(p1: u16, p2: u16) -> String {
    let post = (p1 >> 12) & 1 == 1;
    let pm = p1 & 1 == 1;
    let base = if pm { 8 } else { 0 };
    let i = ((p1 >> 9) & 7) + base;
    let m = ((p1 >> 6) & 7) + base;
    let cond = (p1 >> 1) & 0x1F;
    let write = (p2 >> 15) & 1 == 1;
    let l = (p2 >> 14) & 1 == 1;
    if (write || post) && crate::disasm::own_dag(((p2 >> 7) & 0x7F) as u32, pm) {
        return format!("illegal type3b 0x{p1:04x} 0x{p2:04x}");
    }
    let ur = ureg_name_lower(((p2 >> 7) & 0x7F) as u32);
    let suffix = match (p2 & 3, l) {
        (3, false) => "",
        (3, true) => " (lw)",
        (0, false) => " (bw)",
        (0, true) => " (sw)",
        (1, false) => " (bwse)",
        (1, true) => " (swse)",
        _ => return format!("??? type3b 0x{p1:04x} 0x{p2:04x}"),
    };
    // A store's width is from the BH table, which has no SE (Figure
    // 14-7's encode tables).
    if write && p2 & 3 == 1 {
        return format!("??? type3b 0x{p1:04x} 0x{p2:04x}");
    }
    let mem = if pm { "pm" } else { "dm" };
    let addr = if post { format!("{mem} (i{i},m{m})") } else { format!("{mem} (m{m},i{i})") };
    let mut out = String::new();
    if cond != 31 {
        out.push_str("if ");
        out.push_str(&cond_name_lower(cond));
        out.push(' ');
    }
    if write {
        out.push_str(&format!("{addr}={ur}{suffix}"));
    } else {
        out.push_str(&format!("{ur}={addr}{suffix}"));
    }
    out
}

// ---------------------------------------------------------------------------
// Group 3 (top3=011): ureg-to-ureg moves, Type 4b
// ---------------------------------------------------------------------------

fn decode_32_group3(p1: u16, p2: u16) -> String {
    let sub5 = (p1 >> 8) & 0x1F;

    // sub5[4:3] = 10 -> ureg-to-ureg move (Types 5a-32b)
    // sub5[2:0] = source register group
    if (sub5 >> 3) == 0b10 {
        return decode_32_ureg_move(p1, p2);
    }

    // Bit 12 clear: Type 4b (dreg<->DM|PM with immediate)
    if (p1 >> 12) & 1 == 0 {
        return decode_32_type4b(p1, p2);
    }
    // 01111: Type 5b swap, `IF cond dreg <-> cdreg` (Figure 14-16):
    // cdreg 41:38, cond 37:33, dreg 26:23 of the 48-bit numbering.
    if (sub5 >> 3) == 0b11 {
        return decode_32_as_48(p1, p2, "type5b swap");
    }
    format!("??? 0x{p1:04x} 0x{p2:04x}")
}

/// 32-bit ureg-to-ureg move: `destination_ureg = source_ureg`.
///
/// Source register is encoded with group from `sub5[2:0]` and index from
/// scattered bits `{p1[7], p1[6], p1[0], p2[15]}`.
///
/// Destination is a 7-bit ureg code at `p2[13:7]`.
fn decode_32_ureg_move(p1: u16, p2: u16) -> String {
    // Figure 14-15 shows bits 30 and 22:16 of the 48-bit numbering (p2
    // bits 14 and 6:0) fixed.  Its figure has 0 in all of them, but the
    // form selas writes and the board runs ends in 0111111, the 32-bit
    // forms' mark (visa_width): bit 14 0, 6:0 0x3F.  Any other word
    // traps ILOPI on the board (2026-12-16: bit 14, and each of
    // 0x38-0x3E in 6:0).
    if p2 & 0x407F != 0x003F {
        return format!("illegal ureg move 0x{p1:04x} 0x{p2:04x}");
    }
    let sub5 = (p1 >> 8) & 0x1F;
    let cond = (p1 >> 1) & 0x1F;
    let src_group = sub5 & 7;
    let src_idx =
        (((p1 >> 7) & 1) << 3) | (((p1 >> 6) & 1) << 2) | ((p1 & 1) << 1) | ((p2 >> 15) & 1);
    let dst_ureg_code = ((p2 >> 7) & 0x7F) as u32;

    let src_ureg_code = (src_group << 4) as u32 | src_idx as u32;
    let src = ureg_name_lower(src_ureg_code);
    let dst = ureg_name_lower(dst_ureg_code);

    let mut out = String::new();
    if cond != 31 {
        out.push_str("if ");
        out.push_str(&cond_name_lower(cond));
        out.push(' ');
    }
    out.push_str(&format!("{dst}={src}"));
    out
}

/// Type 4b: dreg <-> DM|PM with a 6-bit immediate, no compute -- the
/// top 32 bits of Type 4a with compute bits 21:19 set
/// (`r3=dm(i1,0x3)` 0x627e_19bf, `pm(0x1f,i9)=r15 (sw)` 0x63be_ffbc).
///
///   - `p1[11:9]` = I within the DAG, `p1[8]` = G (PM), `p1[7]` = write
///   - `p1[6]`    = U: 1 post-modify `(I,imm)`, 0 pre-modify `(imm,I)`
///   - `p1[5:1]`  = cond, `{p1[0], p2[15:11]}` = signed offset
///   - `p2[10:7]` = dreg
///   - `p2[2:0]`  = 111 a word, else `p2[2]` SW and `p2[0]` SE
fn decode_32_type4b(p1: u16, p2: u16) -> String {
    let pm = (p1 >> 8) & 1 == 1;
    let i = ((p1 >> 9) & 7) + if pm { 8 } else { 0 };
    let write = (p1 >> 7) & 1 == 1;
    let post = (p1 >> 6) & 1 == 1;
    let cond = (p1 >> 1) & 0x1F;
    let dreg = (p2 >> 7) & 0xF;
    let raw6 = (((p1 & 1) as i32) << 5) | ((p2 >> 11) & 0x1F) as i32;
    let offset = (raw6 << 26) >> 26;
    let suffix = match p2 & 7 {
        7 => "",
        0 => " (bw)",
        1 => " (bwse)",
        4 => " (sw)",
        5 => " (swse)",
        _ => return format!("??? type4b 0x{p1:04x} 0x{p2:04x}"),
    };
    if write && p2 & 1 == 1 && p2 & 7 != 7 {
        return format!("??? type4b 0x{p1:04x} 0x{p2:04x}");
    }
    let off = if offset < 0 { format!("-0x{:x}", offset.unsigned_abs()) } else { format!("0x{offset:x}") };
    let mem = if pm { "pm" } else { "dm" };
    let addr = if post { format!("{mem} (i{i},{off})") } else { format!("{mem} ({off},i{i})") };
    let mut out = String::new();
    if cond != 31 {
        out.push_str("if ");
        out.push_str(&cond_name_lower(cond));
        out.push(' ');
    }
    if write {
        out.push_str(&format!("{addr}=r{dreg}{suffix}"));
    } else {
        out.push_str(&format!("r{dreg}={addr}{suffix}"));
    }
    out
}

// ---------------------------------------------------------------------------
// Group 4 (top3=100): DM with immediate offset / Type 16b
// ---------------------------------------------------------------------------

fn decode_32_group4(p1: u16, p2: u16) -> String {
    let i_field = (p1 >> 9) & 7;
    let d_bit = (p1 >> 8) & 1;
    let lw_flag = (p1 >> 7) & 1;

    // Type 16b, `DM|PM(Ii,Mm) = data16`: i[11:9], m[8:6], g[5], bits 4-0
    // 00100 (Programming Reference, Figure 16-6).
    if p1 >> 12 == 0x9 && p1 & 0x1F == 0x04 {
        let m_field = (p1 >> 6) & 7;
        let (mem, base) = if p1 & 0x20 != 0 { ("pm", 8) } else { ("dm", 0) };
        // The 16 bits are sign-extended to the word stored: on the board
        // such a store of 0xFFFF writes -1.
        let v = p2 as i16 as i32 as u32;
        return format!("{mem} (i{},m{})=0x{v:x}", i_field + base, m_field + base);
    }

    // Type 15b (Figure 16-4) is 1001 in bits 31:28, bit 22 0, 01000 in
    // bits 20:16 and 00 in bits 15:14; any other word here is neither,
    // and the 32-bit ones trap ILOPI on the board (2026-12-16: bit 22,
    // 01001, 01010 and 01100 in 20:16, and each of bits 15:14).
    if p1 >> 12 != 0x9 || p1 & 0x5F != 0x08 || p2 & 0xC000 != 0 {
        return format!("illegal type15b 0x{p1:04x} 0x{p2:04x}");
    }
    // Standard (Type 15b): ureg <-> dm|pm(offset, Ii).  Bit 5 is G, as in Type 16b: set, the
    // access is PM's, through DAG2's I8-I15.
    let (mem, i_field) = if p1 & 0x20 != 0 { ("pm", i_field + 8) } else { ("dm", i_field) };
    let ureg_code = ((p2 >> 7) & 0x7F) as u32;
    if d_bit == 1 && crate::disasm::own_dag(ureg_code, p1 & 0x20 != 0) {
        return format!("illegal type15b 0x{p1:04x} 0x{p2:04x}");
    }
    let raw_off = (p2 & 0x7F) as i32;
    let offset = if raw_off >= 64 {
        raw_off - 128
    } else {
        raw_off
    };
    let ur = ureg_name_lower(ureg_code);

    // Access width suffix
    let suffix = if lw_flag == 1 { "(lw)" } else { "" };

    if d_bit == 1 {
        // Write: dm(offset, Ii)=ureg
        if offset < 0 {
            if suffix.is_empty() {
                format!("{mem} (-0x{:x},i{i_field})={ur}", -offset)
            } else {
                format!("{mem} (-0x{:x},i{i_field})={ur} {suffix}", -offset)
            }
        } else {
            if suffix.is_empty() {
                format!("{mem} (0x{offset:x},i{i_field})={ur}")
            } else {
                format!("{mem} (0x{offset:x},i{i_field})={ur} {suffix}")
            }
        }
    } else {
        // Read: ureg=dm(offset, Ii)
        if offset < 0 {
            if suffix.is_empty() {
                format!("{ur}={mem} (-0x{:x},i{i_field})", -offset)
            } else {
                format!("{ur}={mem} (-0x{:x},i{i_field}){suffix}", -offset)
            }
        } else {
            if suffix.is_empty() {
                format!("{ur}={mem} (0x{offset:x},i{i_field})")
            } else {
                format!("{ur}={mem} (0x{offset:x},i{i_field}){suffix}")
            }
        }
    }
}

// ---------------------------------------------------------------------------
// Lowercase register name helpers
// ---------------------------------------------------------------------------

/// Convert a ureg code to a lowercase register name.
///
/// Uses the standard SHARC+ universal-register encoding:
///   - group 0: R0-R15     group 1: I0-I15   group 2: M0-M15
///   - group 3: L0-L15     group 4: B0-B15   group 5: S0-S15
///   - groups 6-7: system registers (FADDR, PC, MODE1, etc.)
fn ureg_name_lower(code: u32) -> String {
    // One table, lowercased.  This was a second copy, and a third and
    // fourth lived in visa_ureg_group6/7 below it; they kept the layout
    // from before e121d8f, so a compressed `USTAT1 = imm` read back as
    // `mode1` and TPERIOD, TCOUNT, USTAT3 and USTAT4 had no name at all.
    // The compact field holds the same code the 48-bit form does, so
    // there is nothing here to translate.
    crate::disasm::ureg_name(code).to_lowercase()
}
/// Lowercase condition name.
///
/// Type 11c: a return, `x` (bit 8) from an interrupt, `j` (bit 6)
/// delayed, `cond` in bits 5-1, `lr` (bit 0) reentering a loop (PRM
/// figure 15-6).
fn decode_type11c(parcel: u16) -> String {
    let cond = (parcel >> 1) & 31;
    let (rti, db, lr) = (parcel & 0x100 != 0, parcel & 0x40 != 0, parcel & 1 != 0);
    // RTI takes only (DB) (Type 11a's syntax summary).
    if rti && lr {
        return format!("??? 0x{parcel:04x}");
    }
    let mut out = String::new();
    if cond != 31 {
        out.push_str(&format!("if {} ", cond_name_lower(cond)));
    }
    out.push_str(if rti { "rti" } else { "rts" });
    match (db, lr) {
        (true, true) => out.push_str(" (db,lr)"),
        (true, false) => out.push_str(" (db)"),
        (false, true) => out.push_str(" (lr)"),
        (false, false) => {}
    }
    out
}

/// One table, lowercased.  This was a full second copy, and 4d7c1ee
/// corrected 14 and 30 in the other one and left this reading them BM
/// and NBM.
fn cond_name_lower(code: u16) -> String {
    crate::disasm::cond_name(code as u32).to_lowercase()
}


/// A 16-bit word the decoder has no instruction for: the board refuses
/// every one with ILOPI, as it does every such 32-bit word
/// (xtest/isa_edges.py, 2027-01-01), so it reads as illegal.
fn refused_16(text: String) -> String {
    if crate::disasm::unread(&text) && !text.starts_with("illegal") {
        format!("illegal {text}")
    } else {
        text
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    /// A VISA instruction's length and text, from its parcels padded out
    /// to 48 bits; None where the decoder does not read it as an
    /// instruction (disasm's unread()).
    pub(crate) fn visa_reading(bytes: &[u8]) -> Option<(usize, String)> {
        let line = disassemble_visa(bytes, 0, crate::disasm::decode_instruction).remove(0);
        (!crate::disasm::unread(&line.text)).then_some((line.raw.len(), line.text))
    }

    /// Every bit of every 16-bit VISA instruction, all 65536 parcels, and
    /// of random 32-bit ones is read: a flip changes the instruction or
    /// its length, or makes it one the decoder refuses.  The one
    /// exception is a Type 2b compute's register field whose register
    /// the operation does not name, as for a 48-bit compute.
    #[test]
    fn every_visa_bit_is_read() {
        let mut rng = crate::disasm::tests::Rng(0x2545_F491_4F6C_DD1D);
        let mut words: Vec<(usize, u64)> = (0..=0xFFFFu64).map(|p| (2, p << 32)).collect();
        for _ in 0..200_000 {
            words.push((4, rng.next() & 0xFFFF_FFFF_0000));
        }
        let mut bad = Vec::new();
        for (len, w) in words {
            let Some(t) = visa_reading(&w.to_be_bytes()[2..]) else { continue };
            if t.0 != len {
                continue;
            }
            let w32 = (w >> 16) as u32;
            for b in 0..len as u32 * 8 {
                let v = w ^ 1 << (48 - len as u32 * 8 + b);
                if visa_reading(&v.to_be_bytes()[2..]).as_ref() != Some(&t) {
                    continue;
                }
                // Type 2b: 00000001 and bit 23 set, the compute in 22:0.
                if len == 4 && w32 >> 23 == 0x03 && b < 23
                    && (crate::disasm::tests::unnamed_register_bit(w32 & 0x7F_FFFF, b, &t.1)
                        || crate::disasm::tests::ignored_bit(w32 & 0x7F_FFFF, b))
                {
                    continue;
                }
                bad.push(format!("{:0n$x} bit {b}: {}", w >> (48 - len * 8), t.1, n = len * 2));
            }
        }
        assert!(bad.is_empty(), "{} bits not read, e.g.:\n{}", bad.len(), bad[..bad.len().min(300)].join("\n"));
    }

    /// Type 11c, the 16-bit return: every condition and modifier, and the
    /// plain `rts` a function ends with (0x0ABE), are one parcel and
    /// read back as written; the 48-bit form's length decoding took 0x0ABE
    /// for a 48-bit instruction and lost step with every one after it.
    #[test]
    fn type_11c_returns_are_one_parcel() {
        use crate::encode::Instruction;
        assert_eq!(decode_16(0x0ABE), "rts");
        assert_eq!(decode_16(0x0AFE), "rts (db)");
        for interrupt in [false, true] {
            for delayed in [false, true] {
                for lr in [false, true] {
                    for cond in [0u8, 5, 31] {
                        let i = Instruction::Return { interrupt, cond, delayed, lr, els: false, compute: None };
                        let Some(p) = crate::visa_encode::try_16bit_for_test(&i) else {
                            assert!(interrupt && lr, "{i:?} has no 16-bit form");
                            continue;
                        };
                        assert!(is_16bit(p), "{p:#06x}");
                        let text = decode_16(p);
                        assert_eq!(text.starts_with("if "), cond != 31, "{text}");
                        assert!(text.contains(if interrupt { "rti" } else { "rts" }), "{text}");
                        assert_eq!(text.contains("db"), delayed, "{text}");
                        assert_eq!(text.contains("lr"), lr, "{text}");
                    }
                }
            }
        }
    }

    /// The short forms of an integer multiply and FLOAT.
    #[test]
    fn short_compute_ops_7_and_10() {
        assert_eq!(decode_short_compute(0xc70b), "r0=r0*r11 (ssi)");
        assert_eq!(decode_short_compute(0xca00), "f0=float r0");
    }

    /// The 32-bit indirect branches: bit 7 of the first parcel
    /// is CALL, bit 6 LA, and bit 8 of the second CI (Type 9b's figure).
    /// The JUMP, CALL and CALL (DB) words, and the (CI) one as a jump, ran on the board (2026-12-07);
    /// (LA) runs only out of a loop body, which is 48 bits.
    #[test]
    fn indirect_branch_bits() {
        assert_eq!(decode_32(0x083f_283f), "jump (m13,i12)");
        assert_eq!(decode_32(0x08bf_283f), "call (m13,i12)");
        assert_eq!(decode_32(0x08bf_2c3f), "call (m13,i12) (db)");
        assert_eq!(decode_32(0x087f_283f), "jump (m13,i12) (la)");
        assert_eq!(decode_32(0x083f_293f), "jump (m13,i12) (ci)");
    }

    /// The 32-bit form of `F8 = F0 * F4, F12 = F8 + F12` read as a
    /// multiply until the short-form decoder learned bit 22.
    /// `MODIFY(I3, M3)` is `043ed83f` in 32 bits and
    /// `043ed8000000` in 48; the six low bits of the second parcel tell
    /// them apart, as for the other two-width types (Type 7b's figure).
    /// `04bed9000000` is `I2=MODIFY (I3,M3)(NW)`.  All four ran on the board (2026-12-07).
    #[test]
    fn a_modify_is_sized_by_its_second_parcel() {
        assert_eq!(visa_width(0x043e, 0xd83f), InstrWidth::W32);
        assert_eq!(visa_width(0x043e, 0xd800), InstrWidth::W48);
        assert_eq!(visa_width(0x04be, 0xd900), InstrWidth::W48);
        assert_eq!(decode_32(0x043e_d93f), "i2=modify (i3,m3)");
        // A multifunction sets compute bit 22: 48 bits whatever 21:19
        // hold (`F2 = F0 * F4, F13 = F8 + F14, F8 = F8 - F14, MODIFY
        // (I3, M3)` is 043ed8782d02; the board ran it, 2026-12-07).
        assert_eq!(visa_width(0x043e, 0xd878), InstrWidth::W48);
        assert_eq!(visa_width(0x090a, 0x027a), InstrWidth::W48);
    }

    // Type 2b; the word ran on the board (2026-12-07) and computed both results.
    #[test]
    fn a_short_multifunction_decodes_whole() {
        assert_eq!(decode_32(0x01d8_8c00), "f8 = f0 * f4 , f12 = f8 + f12");
    }

    fn compressed(i: &crate::encode::Instruction) -> Option<u32> {
        let isa = crate::encode::encode(i).unwrap();
        match crate::visa_encode::visa_encode(i, &isa) {
            crate::visa_encode::VisaEncoded::W32(w) => Some(w),
            _ => None,
        }
    }

    fn text32(w: u32) -> String {
        let l = disassemble_visa(&w.to_be_bytes(), 0, crate::disasm::decode_instruction);
        assert_eq!((l.len(), l[0].raw.len()), (1, 4), "{w:08x}");
        l[0].text.clone()
    }

    /// Type 1b, the dual move with no compute, in every direction and
    /// with every I, M and data register: the word is Figure 14-2's (001,
    /// dmd 28, dmi 27:25, dmm 24:22, pmd 21, DM dreg 20:17, pmi 16:14,
    /// pmm 13:11, PM dreg 10:7, 0111111 in 6:0), and it reads back as the
    /// move.  It read as `???`, and selsim stopped there; the board runs
    /// it (2026-12-11).
    #[test]
    fn type_1b_every_field() {
        use crate::encode::{DagAccess, Instruction};
        let mut fields = Vec::new();
        for dmd in 0..2u32 {
            for pmd in 0..2u32 {
                for dag in 0..4096u32 {
                    let (di, dm, pi, pm) = (dag >> 9, dag >> 6 & 7, dag >> 3 & 7, dag & 7);
                    fields.push((dmd, di, dm, (di + pm) & 15, pmd, pi, pm, (dm + pi + 8) & 15));
                }
                for regs in 0..256u32 {
                    fields.push((dmd, regs & 7, regs >> 5, regs >> 4, pmd, regs >> 1 & 7, regs >> 2 & 7, regs & 15));
                }
            }
        }
        for (dmd, di, dm, dr, pmd, pi, pm, pr) in fields {
            let want = 1 << 29 | dmd << 28 | di << 25 | dm << 22 | pmd << 21 | dr << 17 | pi << 14 | pm << 11 | pr << 7 | 0x3F;
            let i = Instruction::DualMove {
                compute: None,
                dm: DagAccess { write: dmd == 1, i_reg: di as u8, m_reg: dm as u8, dreg: dr },
                pm: DagAccess { write: pmd == 1, i_reg: pi as u8, m_reg: pm as u8, dreg: pr },
            };
            // Two loads of one register are no instruction.
            if dmd == 0 && pmd == 0 && dr == pr {
                assert!(crate::encode::encode(&i).is_err(), "{i:?}");
                continue;
            }
            assert_eq!(compressed(&i), Some(want), "{i:?}");
            let d = if dmd == 1 { format!("dm (i{di}, m{dm})=r{dr}") } else { format!("r{dr}=dm (i{di}, m{dm})") };
            let p = if pmd == 1 {
                format!("pm (i{}, m{})=r{pr}", pi + 8, pm + 8)
            } else {
                format!("r{pr}=pm (i{}, m{})", pi + 8, pm + 8)
            };
            assert_eq!(text32(want), format!("{d}, {p}"));
        }
    }

    /// Type 5b's swap, every register pair and condition: Figure 14-16's
    /// word (01111, cdreg 25:22, cond 21:17, dreg 10:7, 0111111 in 6:0).
    /// It read as `???`; the board runs it (2026-12-11).
    #[test]
    fn type_5b_swap_every_field() {
        use crate::encode::Instruction;
        for cond in 0..32u32 {
            for dreg in 0..16u32 {
                for cdreg in 0..16u32 {
                    let want = 0b01111 << 27 | cdreg << 22 | cond << 17 | dreg << 7 | 0x3F;
                    let i = Instruction::RegisterSwap { dreg, cdreg, cond: cond as u8, compute: None };
                    assert_eq!(compressed(&i), Some(want), "{i:?}");
                    let c = if cond == 31 { String::new() } else { format!("if {} ", cond_name_lower(cond as u16)) };
                    assert_eq!(text32(want), format!("{c}r{dreg}<->s{cdreg}"));
                }
            }
        }
    }

    /// Bits 6:0 of Type 1b and the Type 5b swap are 0111111; with 21:19
    /// set and others the word is still 32 bits but no instruction, and
    /// the board traps on it (2026-12-11: 0x2000_0238, 0x2000_023b,
    /// 0x2000_023e, 0x787e_0038 and 0x787e_003c fault).
    #[test]
    fn type_1b_and_5b_swap_other_low_bits_are_illegal() {
        for top in [0x2000_0200u32, 0x3286_5280, 0x787e_0000, 0x7b80_0780] {
            for low in 0x38..0x3F {
                assert!(text32(top | low).starts_with("illegal"), "{:08x}", top | low);
            }
            assert!(!text32(top | 0x3F).starts_with("illegal"));
        }
    }

    /// The 32-bit ureg move, Type 9b and Type 15b with a fixed bit
    /// otherwise, Type 9b with a modifier its op does not take, and Type
    /// 2b with no compute, trap ILOPI on the board (2026-12-16,
    /// 2027-01-01); each reads `illegal`, which
    /// selsim traps on, and the forms selas writes read as written.
    #[test]
    fn visa_32_words_the_board_refuses_are_illegal() {
        let mut bad = vec![0x707f_c1bf, 0x707f_c1b8, 0x083f_423f, 0x083f_40bf, 0x083f_42bf,
                           0x08ff_403f, 0x08bf_413f, 0x087f_413f, 0x9248_0184, 0x9209_0184,
                           0x920a_0184, 0x920c_0184, 0x9208_4184, 0x9208_8184, 0x9208_c184];
        for low in 0x38..0x3F {
            bad.push(0x707f_81b8 & !7 | low);
            bad.push(0x083f_4038 | low & 7);
        }
        // Type 2b with no compute; Types 3b and 15b storing a register
        // of their own DAG (item 162, 2027-01-01).
        bad.extend([0x0180_0000, 0x49be_89bf, 0x9908_0985]);
        for w in bad {
            assert!(text32(w).starts_with("illegal"), "{w:08x}: {}", text32(w));
        }
        for (w, t) in [(0x707f_81bf, "r3=r7"), (0x083f_403f, "jump (m8,i13)"),
                       (0x087f_403f, "jump (m8,i13) (la)"), (0x083f_413f, "jump (m8,i13) (ci)"),
                       (0x9208_0184, "r3=dm (0x4,i1)"), (0x9808_0985, "i3=dm (0x5,i4)")] {
            assert_eq!(text32(w), t, "{w:08x}");
        }
    }

    // Type 16b's fields; on the board (2026-12-07) the three words
    // stored 0xffffffff, 0x1234 and 0xffff8000.
    #[test]
    fn type16b_sign_extends_its_data() {
        let text = |b: [u8; 4]| disassemble_visa(&b, 0, crate::disasm::decode_instruction)[0].text.clone();
        assert_eq!(text([0x9f, 0xc4, 0xff, 0xff]), "dm (i7,m7)=0xffffffff");
        assert_eq!(text([0x9f, 0xc4, 0x12, 0x34]), "dm (i7,m7)=0x1234");
        assert_eq!(text([0x99, 0xa4, 0x80, 0x00]), "pm (i12,m14)=0xffff8000");
    }

    /// Type 15b's G bit, bit 21 of the word (bit 5 of the first parcel),
    /// picks PM and DAG2's I8-I15 (Programming Reference, Figure 16-4 and
    /// its g/d/l table), as in Type 16b.  Read without G the first three
    /// were `r12=dm (0x1,i4)` and the like.  With G clear the access stays
    /// DM.
    #[test]
    fn type15b_g_bit_is_pm() {
        assert_eq!(decode_32(0x9828_0601), "r12=pm (0x1,i12)");
        assert_eq!(decode_32(0x9828_0e01), "i12=pm (0x1,i12)");
        assert_eq!(decode_32(0x9828_3200), "pcstk=pm (0x0,i12)");
        assert_eq!(decode_32(0x9d28_017d), "pm (-0x3,i14)=r2");
        assert_eq!(decode_32(0x9d08_017d), "dm (-0x3,i6)=r2");
        assert_eq!(decode_32(0x9c08_09fd), "i3=dm (-0x3,i6)");
    }

    /// The rest of Type 15b's PM forms: LW loads and stores, the 7-bit
    /// offset's ends, I15.  The I8 words ran on the board as the PM
    /// accesses they read as here.
    #[test]
    fn type15b_pm_lw_and_offset_ends() {
        assert_eq!(decode_32(0x90a8_0208), "r4=pm (0x8,i8)(lw)");
        assert_eq!(decode_32(0x91a8_0170), "pm (-0x10,i8)=r2 (lw)");
        assert_eq!(decode_32(0x9128_013c), "pm (0x3c,i8)=r2");
        assert_eq!(decode_32(0x9f28_01c0), "pm (-0x40,i15)=r3");
        assert_eq!(decode_32(0x9028_3840), "ustat1=pm (-0x40,i8)");
    }

    /// Code at the top of the address space: the addresses wrap rather
    /// than overflow (a fuzzer's find, through seldump on a section at
    /// such an address).
    #[test]
    fn addresses_wrap_at_the_top() {
        // A 16-, a 32- and a 48-bit instruction, then a 16-bit one.
        let mut code = vec![0x00, 0x00];
        code.extend_from_slice(&[0x01, 0x80, 0x50, 0x00]);
        code.extend_from_slice(&[0x0F, 0x00, 0x00, 0x00, 0x00, 0x00]);
        code.extend_from_slice(&[0x00, 0x00]);
        for base in [u32::MAX, u32::MAX - 1, u32::MAX - 2] {
            let lines = disassemble_visa(&code, base, crate::disasm::decode_instruction);
            assert_eq!(lines[0].addr, base);
            let n: u32 = lines.iter().map(|l| l.raw.len() as u32 / 2).sum();
            assert_eq!(n, code.len() as u32 / 2);
        }
        let lines = crate::disasm::disassemble(&[0; 12], u32::MAX, false);
        assert_eq!(lines.iter().map(|l| l.addr).collect::<Vec<_>>(), [u32::MAX, 0]);
    }
}
