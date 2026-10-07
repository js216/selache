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
            let text = decode_16(p1);
            result.push(VisaLine {
                addr,
                raw: data[offset..offset + 2].to_vec(),
                text,
            });
            offset += 2;
            addr += 1;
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
                let text = decode_16(p1);
                result.push(VisaLine {
                    addr,
                    raw: data[offset..offset + 2].to_vec(),
                    text,
                });
                offset += 2;
                addr += 1;
            }
            InstrWidth::W32 => {
                let word32 = (p1 as u32) << 16 | (p2 as u32);
                let text = decode_32(word32);
                result.push(VisaLine {
                    addr,
                    raw: data[offset..offset + 4].to_vec(),
                    text,
                });
                offset += 4;
                addr += 2;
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
                addr += 3;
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
    // MODE1.  e121d8f put the 48-bit table where easm21k has it and left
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
            // (easm21k writes `043ed83f` for `MODIFY(I3, M3)`, and
            // `043ed8000000` for the same instruction in 48 bits).  Bit 7
            // of the first parcel is the (NW) flag, which only the 48-bit
            // form carries; reading it as the width sized every unscaled
            // 48-bit MODIFY as 32 bits and lost the stream after it.
            0b00100 => {
                if parcel2 & 0x3F >= 0x38 { InstrWidth::W32 } else { InstrWidth::W48 }
            }
            // Type 17: sub5=01111, bit7=1→32b, bit7=0→48b
            0b01111 => {
                if bit7 == 1 { InstrWidth::W32 } else { InstrWidth::W48 }
            }
            // Type 9a: sub5=01000, ambiguous → p2 check
            // Type 9b: sub5=01001, ambiguous → p2 check
            _ => {
                if parcel2 & 0x3F >= 0x38 {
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
            if parcel2 & 0x3F >= 0x38 {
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
            if parcel2 & 0x3F >= 0x38 {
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
            } else {
                // bit12=1: Type 16a (48-bit) or Type 3b/16b (32-bit)
                // Type 16a (48-bit, dm/pm with imm32): p1=0x9fc0 pattern
                // 0x9fc0 is the only 48-bit p1 with bit12=1 in this
                // group. It has bit7=1, bit2=0. The 32-bit 0x9fc4 has bit2=1.
                // Use sub5=11111 special handling, else 32-bit.
                if sub5 == 0b11111 {
                    let b2 = (parcel1 >> 2) & 1;
                    if b2 == 0 && bit7 == 1 {
                        InstrWidth::W48 // Type 16a with imm32
                    } else {
                        InstrWidth::W32
                    }
                } else {
                    InstrWidth::W32
                }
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
/// Opcode mapping mirrors `try_type2c` in `visa_encode.rs`; both came
/// from cross-checking against easm21k and ADI elfdump output. The
/// previous table had several rows in the wrong slot (op 4 was
/// labelled FAdd, op 8 labelled int Neg, op 11 labelled FPass, op 15
/// labelled int Not) which made encode/decode round-trip cleanly but
/// disagreed with what the SHARC+ core actually executes.  Op 7 is
/// `Rn = Rn * Ry (SSI)` and op 10 `Fn = FLOAT Ry`: easm21k 3.1.0 writes
/// `R0 = R0 * R11 (SSI)` as 0xc70b and `F0 = FLOAT R0` as 0xca00.  Op 7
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

fn decode_32_mul(opcode: u8, rn: u32, rx: u32, ry: u32) -> String {
    // 32-bit VISA compressed multiplier. The 8-bit MULOP field
    // mirrors the 48-bit encoder's templates.
    match opcode {
        0x09 => format!("r{rn}=sat mrf"),
        0x0B => format!("r{rn}=sat mrb"),
        0x0D => "mrf=sat mrf".into(),
        0x0F => "mrb=sat mrb".into(),
        0x19 => format!("r{rn}=rnd mrf"),
        0x1B => format!("r{rn}=rnd mrb"),
        0x1D => "mrf=rnd mrf".into(),
        0x1F => "mrb=rnd mrb".into(),
        0x14 => "mrf=0".into(),
        0x16 => "mrb=0".into(),
        // 0x18..0x1E and 0x44 were absent, so the compressed form of
        // `MRF = Rx*Ry (UUI)` -- 3874 of them in the corpus, the most
        // common multiply selcc emits -- fell through to the catch-all
        // and printed `mul 0x44 r0 r3 r4`, naming a destination the
        // instruction does not have.  The parcel was always right;
        // easm21k emits the same word.  Only reading it back was wrong.
        0x18 => "mrf=trnc mrf".into(),
        0x1A => "mrb=trnc mrb".into(),
        0x1C => format!("r{rn}=trnc mrf"),
        0x1E => format!("r{rn}=trnc mrb"),
        0x30 => format!("f{rn}=f{rx}*f{ry}"),
        0x44 => format!("mrf=r{rx}*r{ry} (uui)"),
        0x4C => format!("mrf=r{rx}*r{ry} (uuf)"),
        0x70 => format!("r{rn}=r{rx}*r{ry} (ssi)"),
        0x74 => format!("mrf=r{rx}*r{ry} (ssi)"),
        0x78 => format!("r{rn}=r{rx}*r{ry} (ssf)"),
        0x7C => format!("mrf=r{rx}*r{ry} (ssf)"),
        0x7E => format!("mrb=r{rx}*r{ry} (ssf)"),
        0xB8 => format!("r{rn}=mrf+r{rx}*r{ry} (ssf)"),
        0xBC => format!("mrf=mrf+r{rx}*r{ry} (ssf)"),
        0xBE => format!("mrb=mrb+r{rx}*r{ry} (ssf)"),
        0xFC => format!("mrf=mrf-r{rx}*r{ry} (ssf)"),
        0xFE => format!("mrb=mrb-r{rx}*r{ry} (ssf)"),
        _ => format!("mul 0x{opcode:02x} r{rn} r{rx} r{ry}"),
    }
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
        // easm21k compresses `R3 = R3 OR FDEP R4 BY R5` to 0x01a64345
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
/// Layout, as easm21k 3.1.0 writes it:
///   - `p1[7]`     = CALL
///   - `p1[6]`     = LA
///   - `p1[5:1]`   = cond (5 bits, typically 31=TRUE)
///   - `p2[8]`     = CI
///   - `p2[13:11]` = pmm field (M register = M(8+field))
///   - `p2[15:14]` = pmi offset (I register = I(12+offset))
///   - `p2[10]`    = DB (delayed branch) flag
fn decode_32_type9b(p1: u16, p2: u16) -> String {
    let j = (p1 >> 7) & 1;
    let la = (p1 >> 6) & 1;
    let cond = (p1 >> 1) & 0x1F;
    let pmi_off = (p2 >> 14) & 3;
    let pmm = (p2 >> 11) & 7;
    let db = (p2 >> 10) & 1;
    let ci = (p2 >> 8) & 1;

    let op = if j == 1 { "call" } else { "jump" };
    let m_reg = format!("m{}", 8 + pmm);
    let i_reg = format!("i{}", 12 + pmi_off);

    let mut out = String::new();
    if cond != 31 {
        out.push_str("if ");
        out.push_str(&cond_name_lower(cond));
        out.push(' ');
    }
    out.push_str(op);
    out.push_str(&format!(" ({m_reg},{i_reg})"));
    if db == 1 {
        out.push_str(" (db)");
    }
    if la == 1 {
        out.push_str(" (la)");
    }
    if ci == 1 {
        out.push_str(" (ci)");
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
        format!("{ur}=-0x{:x}", -(imm as i32))
    } else {
        format!("{ur}=0x{:x}", imm as u16)
    }
}

// ---------------------------------------------------------------------------
// Type 3b (top3=010): ureg <-> DM/PM with register addressing
// ---------------------------------------------------------------------------

/// Type 3b: ureg transfer with register modify, no compute -- the top
/// 32 bits of Type 3a with compute bits 21:18 set (easm21k 3.1.0:
/// `r3=dm(i0,m4)` 0x413e_01bf as `dm(m4,i0)`, `r3=pm(i8,m12)(bw)`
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
    format!("??? 0x{p1:04x} 0x{p2:04x}")
}

/// 32-bit ureg-to-ureg move: `destination_ureg = source_ureg`.
///
/// Source register is encoded with group from `sub5[2:0]` and index from
/// scattered bits `{p1[7], p1[6], p1[0], p2[15]}`.
///
/// Destination is a 7-bit ureg code at `p2[13:7]`.
fn decode_32_ureg_move(p1: u16, p2: u16) -> String {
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
/// top 32 bits of Type 4a with compute bits 21:19 set (easm21k 3.1.0:
/// `r3=dm(i1,0x3)` 0x627e_19bf, `pm(0x1f,i9)=r15 (sw)` 0x63be_ffbc).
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
    let off = if offset < 0 { format!("-0x{:x}", -offset) } else { format!("0x{offset:x}") };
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

    // Detect Type 16b: dm(Ii,Mm)=imm16
    // These have p1[2]=1 (bit2) and specific patterns
    let bit2 = (p1 >> 2) & 1;
    if bit2 == 1 && ((p1 & 0x0F) == 0x04 || (p1 & 0x0F) == 0x08) {
        // Type 16b: dm(Ii,Mm)=imm16
        // M register encoding is uncertain; use approximate decode
        let m_approx = if lw_flag == 1 {
            i_field
        } else {
            i_field.wrapping_add(2) & 7
        };
        let imm = p2;
        return format!("dm (i{i_field},m{m_approx})=0x{imm:x}");
    }

    // Standard: ureg <-> dm(offset, Ii)
    let ureg_code = ((p2 >> 7) & 0x7F) as u32;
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
                format!("dm (-0x{:x},i{i_field})={ur}", -offset)
            } else {
                format!("dm (-0x{:x},i{i_field})={ur} {suffix}", -offset)
            }
        } else {
            if suffix.is_empty() {
                format!("dm (0x{offset:x},i{i_field})={ur}")
            } else {
                format!("dm (0x{offset:x},i{i_field})={ur} {suffix}")
            }
        }
    } else {
        // Read: ureg=dm(offset, Ii)
        if offset < 0 {
            if suffix.is_empty() {
                format!("{ur}=dm (-0x{:x},i{i_field})", -offset)
            } else {
                format!("{ur}=dm (-0x{:x},i{i_field}){suffix}", -offset)
            }
        } else {
            if suffix.is_empty() {
                format!("{ur}=dm (0x{offset:x},i{i_field})")
            } else {
                format!("{ur}=dm (0x{offset:x},i{i_field}){suffix}")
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


#[cfg(test)]
mod tests {
    use super::*;

    /// Type 11c, the 16-bit return: every condition and modifier, and the
    /// plain `rts` cc21k ends a function with (0x0ABE), are one parcel and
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
                        let i = Instruction::Return { interrupt, cond, delayed, lr, compute: None };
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

    /// easm21k 3.1.0's short forms of an integer multiply and FLOAT.
    #[test]
    fn short_compute_ops_7_and_10_as_easm21k_writes_them() {
        assert_eq!(decode_short_compute(0xc70b), "r0=r0*r11 (ssi)");
        assert_eq!(decode_short_compute(0xca00), "f0=float r0");
    }

    /// easm21k 3.1.0's 32-bit indirect branches: bit 7 of the first parcel
    /// is CALL, bit 6 LA, and bit 8 of the second CI.
    #[test]
    fn indirect_branch_bits_as_easm21k_writes_them() {
        assert_eq!(decode_32(0x083f_283f), "jump (m13,i12)");
        assert_eq!(decode_32(0x08bf_283f), "call (m13,i12)");
        assert_eq!(decode_32(0x08bf_2c3f), "call (m13,i12) (db)");
        assert_eq!(decode_32(0x087f_283f), "jump (m13,i12) (la)");
        assert_eq!(decode_32(0x083f_293f), "jump (m13,i12) (ci)");
    }

    /// easm21k's 32-bit form of `F8 = F0 * F4, F12 = F8 + F12` read as a
    /// multiply until the short-form decoder learned bit 22.
    /// easm21k writes `MODIFY(I3, M3)` as `043ed83f` in 32 bits and
    /// `043ed8000000` in 48; the six low bits of the second parcel tell
    /// them apart, as for the other two-width types.
    #[test]
    fn a_modify_is_sized_by_its_second_parcel() {
        assert_eq!(visa_width(0x043e, 0xd83f), InstrWidth::W32);
        assert_eq!(visa_width(0x043e, 0xd800), InstrWidth::W48);
        assert_eq!(visa_width(0x04be, 0xd900), InstrWidth::W48);
        assert_eq!(decode_32(0x043e_d93f), "i2=modify (i3,m3)");
    }

    #[test]
    fn a_short_multifunction_decodes_whole() {
        assert_eq!(decode_32(0x01d8_8c00), "f8 = f0 * f4 , f12 = f8 + f12");
    }
}
