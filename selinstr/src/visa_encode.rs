// SPDX-License-Identifier: GPL-3.0
// visa_encode.rs --- VISA variable-width instruction encoder for SHARC+
// Copyright (c) 2026 Jakob Kastelic

//! SHARC+ VISA (Variable Instruction Set Architecture) encoder.
//!
//! Given an instruction already encoded as a 48-bit ISA word, attempts to
//! compress it into 16-bit or 32-bit VISA form. Falls back to 48-bit if
//! no compact representation exists.
//!
//! The encoding strategy reuses the proven ISA encoder and works backward
//! from the VISA decoder's bit layouts in `visa.rs`.

use crate::encode::{AluOp, ComputeOp, FaluOp, Instruction, MemWidth, MulOp, ShiftOp, SubAddr, Ureg};

// Type 2c short-compute is a 16-bit `Rn = Rn OP Ry` family. The 5-bit
// opcode field at bits[12:8] selects which compute operation runs on
// real silicon, which a self-consistency check inside this crate does
// not establish. Several earlier entries (`AluOp::Add` at op 4 →
// FAdd, `FaluOp::Pass` at op 11 → FPass, FMul missing) round-tripped
// inside selas but the same bytes execute different operations on
// hardware, silently turning `F6 = F6 + F14` into `R6 = NOT R14`.
// The truth-table:
//   op 0  Rn = Rn + Ry  (Alu Add)
//   op 1  Rn = Rn - Ry  (Alu Sub)
//   op 2  Rn = pass Ry  (Alu Pass)
//   op 3  comp(Rx, Ry)  (Alu Comp)
//   op 4  Rn = NOT Ry   (Alu Not)
//   op 5  Rn = Ry + 1   (Alu Inc)
//   op 6  Rn = Ry - 1   (Alu Dec)
//   op 7  Rn = Rn * Ry (SSI); `Rn = Rn + Ry + CI` has no short form,
//         it is the 32-bit Type 2b (`0180 5nry`)
//   op 8  Fn = Fn + Fy  (Falu Add)
//   op 9  Fn = Fn - Fy  (Falu Sub)
//   op 10 Fn = FLOAT Ry
//   op 11 comp(Fx, Fy)  (Falu Comp)
//   op 12 Rn = Rn AND Ry (Alu And)
//   op 13 Rn = Rn OR Ry  (Alu Or)
//   op 14 Rn = Rn XOR Ry (Alu Xor)
//   op 15 Fn = Fn * Fy   (Mul FMul)
// Ops 7 and 10 are not emitted here.  The 8/9 int-Neg/int-Abs aliases the
// older table contained round-trip cleanly inside this crate but do not
// match hardware semantics, so they are absent from `try_type2c`.  Falu
// Pass has no Type 2c form either: `Fn = pass Fy` goes through the
// 32-bit Type 2b path (`018a 12rr`).

/// Result of VISA compression.
#[derive(Debug, Clone)]
pub enum VisaEncoded {
    /// 16-bit instruction (1 parcel).
    W16(u16),
    /// 32-bit instruction (2 parcels, big-endian).
    W32(u32),
    /// 48-bit instruction (3 parcels, big-endian).
    W48([u8; 6]),
}

impl VisaEncoded {
    /// Whether the encoded instruction is zero-length (always false).
    pub fn is_empty(&self) -> bool {
        false
    }

    /// Number of bytes in the encoded instruction.
    pub fn len(&self) -> usize {
        match self {
            VisaEncoded::W16(_) => 2,
            VisaEncoded::W32(_) => 4,
            VisaEncoded::W48(_) => 6,
        }
    }

    /// Number of parcels (address units) consumed.
    pub fn parcels(&self) -> u32 {
        match self {
            VisaEncoded::W16(_) => 1,
            VisaEncoded::W32(_) => 2,
            VisaEncoded::W48(_) => 3,
        }
    }

    /// Emit bytes in big-endian order.
    pub fn to_bytes(&self) -> Vec<u8> {
        match self {
            VisaEncoded::W16(v) => vec![(v >> 8) as u8, *v as u8],
            VisaEncoded::W32(v) => vec![(v >> 24) as u8, (v >> 16) as u8, (v >> 8) as u8, *v as u8],
            VisaEncoded::W48(b) => b.to_vec(),
        }
    }
}

/// The compact SW/VISA ureg field holds the same code the 48-bit ISA
/// form does.
///
/// This used to translate, because the ISA table it translated *from*
/// was wrong: PC sat at 0x62, MODE1 at 0x70, and the shifts here put
/// them back where they belong, 0x63 and 0x72.  e121d8f corrected
/// the ISA table and left this one, so the shift applied twice and a
/// compressed `MODE1 = imm` wrote FLAGS, `FLAGS` wrote STKYx and
/// `ASTATx` wrote STKYy.  Nothing emits a system-register load -- the
/// only sysreg assignment in libsel is `LCNTR = Rn, DO ... UNTIL LCE`,
/// which is a loop, not this -- so no object changed either time.
///
/// Codes above 0x7F do not exist: the field is seven bits.
fn visa_ureg_code(ureg: Ureg) -> Option<u16> {
    if ureg <= 0x7F {
        Some(ureg as u16)
    } else {
        None
    }
}

/// Attempt VISA compression of an instruction.
///
/// `instr` is the high-level instruction, `isa_bytes` is the 48-bit ISA
/// encoding (big-endian, as returned by `encode::encode`).
///
/// Returns the shortest VISA form possible.
pub fn visa_encode(instr: &Instruction, isa_bytes: &[u8; 6]) -> VisaEncoded {
    let v = if let Some(w16) = try_16bit(instr) {
        VisaEncoded::W16(w16)
    } else if let Some(w32) = try_32bit(instr, isa_bytes) {
        VisaEncoded::W32(w32)
    } else {
        VisaEncoded::W48(*isa_bytes)
    };
    match &v {
        VisaEncoded::W16(w) => crate::cover(16, *w as u64),
        VisaEncoded::W32(w) => crate::cover(32, *w as u64),
        VisaEncoded::W48(b) => crate::cover(48, b.iter().fold(0, |a, &x| a << 8 | x as u64)),
    }
    v
}

// ---------------------------------------------------------------------------
// 16-bit forms
// ---------------------------------------------------------------------------

#[cfg(test)]
pub(crate) fn try_16bit_for_test(instr: &Instruction) -> Option<u16> {
    try_16bit(instr)
}

fn try_16bit(instr: &Instruction) -> Option<u16> {
    match *instr {
        Instruction::Nop => Some(0x0001),
        Instruction::Idle => Some(0x0081),
        Instruction::EmuIdle => Some(0x00C1),
        Instruction::Rframe => Some(0x1901),
        // Type 11c: bit 8 RTI, bit 7 set, bit 6 delayed, bits 5-1 the
        // condition, bit 0 loop reentry; an RTI takes no (LR).
        Instruction::Return {
            interrupt,
            cond,
            delayed,
            lr,
            els: false,
            compute: None,
        } if !(interrupt && lr) && cond < 32 => Some(
            0x0A80 | u16::from(interrupt) << 8 | u16::from(delayed) << 6 | u16::from(cond) << 1 | u16::from(lr),
        ),
        Instruction::Compute { cond: 31, compute } => try_type2c(&compute),
        Instruction::UregDagMove {
            pm: false,
            write,
            ureg,
            i_reg,
            m_reg,
            cond: 31,
            compute: None,
            post_modify,
            lw: false,
        } => try_type3c(write, ureg, i_reg, m_reg, post_modify),
        _ => None,
    }
}

/// Type 2c: 16-bit short compute.
///
/// bits[15:13]=110, bits[12:8]=opcode, bits[7:4]=rn, bits[3:0]=ry.
/// Only available when rn==rx (operation is `rn = rn OP ry`).
///
/// See the module-level truth table comment for the full hardware
/// opcode mapping. The previous version of this function had several
/// entries off-by-row (FAdd at op 4 instead of 8, FPass at op 11
/// instead of un-compressed, FMul missing entirely, Not at op 15
/// instead of 4), which encoded but ran the wrong operation on real
/// silicon.
fn try_type2c(compute: &ComputeOp) -> Option<u16> {
    let (op, rn, ry) = match *compute {
        // Integer ALU ops where rn==rx
        ComputeOp::Alu(AluOp::Add { rn, rx, ry }) if rn == rx && rn < 16 && ry < 16 => (0, rn, ry),
        ComputeOp::Alu(AluOp::Sub { rn, rx, ry }) if rn == rx && rn < 16 && ry < 16 => (1, rn, ry),
        ComputeOp::Alu(AluOp::Pass { rn, rx }) if rn < 16 && rx < 16 => (2, rn, rx),
        ComputeOp::Alu(AluOp::Comp { rx, ry }) if rx < 16 && ry < 16 => (3, rx, ry),
        ComputeOp::Alu(AluOp::Not { rn, rx }) if rn < 16 && rx < 16 => (4, rn, rx),
        ComputeOp::Alu(AluOp::Inc { rn, rx }) if rn < 16 && rx < 16 => (5, rn, rx),
        ComputeOp::Alu(AluOp::Dec { rn, rx }) if rn < 16 && rx < 16 => (6, rn, rx),
        // Abs and Neg are intentionally *not* compressed into the
        // Type 2c short-compute form. The 16-bit opcode-8/9 encoding
        // round-trips fine inside this crate, but the SHARC+ core
        // does not execute them as the expected single-source
        // `Rn = -Rx` / `Rn = ABS Rx` pair -- the compact form the
        // hardware actually implements for these opcodes treats the
        // bits[3:0] field differently, and a straight `Rn = ABS Rx`
        // compressed this way returns -1 from ABS(-7) on real
        // silicon. Let the 48-bit Type 2 encoder handle them.
        ComputeOp::Falu(FaluOp::Add { rn, rx, ry }) if rn == rx && rn < 16 && ry < 16 => {
            (8, rn, ry)
        }
        ComputeOp::Falu(FaluOp::Sub { rn, rx, ry }) if rn == rx && rn < 16 && ry < 16 => {
            (9, rn, ry)
        }
        ComputeOp::Falu(FaluOp::Comp { rx, ry }) if rx < 16 && ry < 16 => (11, rx, ry),
        ComputeOp::Alu(AluOp::And { rn, rx, ry }) if rn == rx && rn < 16 && ry < 16 => (12, rn, ry),
        ComputeOp::Alu(AluOp::Or { rn, rx, ry }) if rn == rx && rn < 16 && ry < 16 => (13, rn, ry),
        ComputeOp::Alu(AluOp::Xor { rn, rx, ry }) if rn == rx && rn < 16 && ry < 16 => (14, rn, ry),
        ComputeOp::Mul(MulOp::FMul { rn, rx, ry }) if rn == rx && rn < 16 && ry < 16 => {
            (15, rn, ry)
        }
        _ => return None,
    };
    Some(0b110u16 << 13 | (op as u16) << 8 | (rn as u16) << 4 | ry as u16)
}

/// Type 3c: 16-bit short data move (dreg <-> DM with DAG1 register addressing).
///
/// Only available for DAG1 (I0-I7, M0-M7), dreg R0-R15, no compute,
/// unconditional.
///
/// Layout: bits[15:12]=1001, bits[11:9]=i, bits[8:6]=m, bit[5]=d,
///         bit[4]=1(fixed), bits[3:0]=dreg.
fn try_type3c(
    write: bool,
    ureg: Ureg,
    i_reg: u8,
    m_reg: u8,
    post_modify: bool,
) -> Option<u16> {
    // This parcel is the post-modify form only: it reads at Ii and then
    // adds Mm.  `DM(Mm,Ii)` addresses Ii+Mm and leaves Ii alone, which is
    // a different instruction and has no 16-bit form -- it is the
    // 48-bit 0x4fbe01000000, and only `DM(Ii,Mm)` compresses.
    //
    // The match above used to discard `post_modify` through `..`, so both
    // spellings compressed to this parcel and `R2 = DM(M6,I7)` came out
    // as `R2 = DM(I7,M6)`.
    if !post_modify {
        return None;
    }
    // ureg must be a data register (R0-R15): ureg codes 0x00-0x0F
    if ureg > 15 {
        return None;
    }
    // DAG1 only: I0-I7, M0-M7
    if i_reg > 7 || m_reg > 7 {
        return None;
    }
    let d = if write { 1u16 } else { 0 };
    let dreg = ureg;
    Some(
        0b1001u16 << 12
            | (i_reg as u16 & 7) << 9
            | (m_reg as u16 & 7) << 6
            | d << 5
            | 1u16 << 4
            | dreg as u16,
    )
}

// ---------------------------------------------------------------------------
// 32-bit forms
// ---------------------------------------------------------------------------

fn try_32bit(instr: &Instruction, isa: &[u8; 6]) -> Option<u32> {
    // Types 3b and 4b are the top 32 bits of 3a and 4a with no compute and
    // compute bits 21:18 (3b) or 21:19 (4b) set; on a byte or short-word
    // access bits 21:20 and the width are set already:
    // `r3=dm(m4,i0)` 0x413e_01bf (48 bits 0x413e_0180_0000),
    // `r3=dm(i0,m4)(bw)` 0x513e_01bc, `r3=dm(i1,0x3)` 0x627e_19bf,
    // `r3=dm(i1,0x3)(bw)` 0x627e_19b8.
    let top = u32::from_be_bytes([isa[0], isa[1], isa[2], isa[3]]);
    match *instr {
        Instruction::Compute { cond, compute } => try_type2b(cond, &compute),
        Instruction::DagModify {
            pm,
            i_reg,
            dst,
            m_reg,
            width: MemWidth::Normal,
            cond,
            compute: None,
        } => try_type7b(pm, i_reg, dst, m_reg, cond),
        Instruction::LoadImm { ureg, value } => try_type17b(ureg, value),
        Instruction::UregDagMove { compute: None, .. } | Instruction::ComputeLoadStore { compute: None, .. } => {
            Some(top | 0x3F)
        }
        // Type 1b, the dual move, and the Type 5b swap: the top 32 bits
        // of Type 1a and the Type 5a swap with compute bits 22:16
        // 0111111 (Programming Reference, Figures 14-2 and 14-16).
        Instruction::DualMove { compute: None, .. } | Instruction::RegisterSwap { compute: None, .. } => {
            Some(top | 0x3F)
        }
        Instruction::SubWordMove {
            addr: SubAddr::Dag { .. },
            ..
        } => Some(top | 0x0C),
        Instruction::SubWordMove {
            addr: SubAddr::Imm { .. },
            ..
        } => Some(top | 0x08),
        // 32-bit VISA Group-4 encoding for Type 15 (ureg <-> DM with
        // 7-bit signed offset, DAG1 only). selcc's stack-frame setup
        // emits `DM(-N,I6)=Rx;` and the matching reload as
        // `UregMemAccess`, and they fit this encoding exactly. The
        // 48-bit ISA fall-through emits the same access in 6 bytes,
        // but the SHARC+ SW PM alias maps each PM word to 2 bytes,
        // so a 6-byte instruction in `seg_swco` straddles three SW
        // slots and the core decodes the middle slot as a separate
        // (garbage) instruction. Compressing here keeps every
        // selcc-emitted instruction within a single SW slot.
        Instruction::UregMemAccess {
            pm: false,
            i_reg,
            write,
            lw,
            ureg,
            offset,
        } if i_reg < 8 && (-64..=63).contains(&offset) && ureg <= 0x7F => {
            try_type15b(write, lw, i_reg, ureg, offset)
        }
        Instruction::URegMove { dest, src } => try_type5b_move(dest, src),
        Instruction::UregTransfer {
            src_ureg,
            dst_ureg,
            cond: 31,
            compute: None,
        } => try_type5b_move(dst_ureg, src_ureg),
        Instruction::IndirectBranch {
            call,
            cond,
            pm_i,
            pm_m,
            delayed,
            la: false,
            ci: false,
            compute: None,
        } => try_type9a_32bit(call, cond, pm_i, pm_m, delayed),
        _ => None,
    }
}

/// Type 9a: 32-bit VISA indirect jump/call through a PM DAG register pair.
///
/// Layout (`call (m13,i12)` is 0x08bf_283f,
/// `jump (m13,i12) (la)` 0x087f_283f, `(ci)` 0x083f_293f):
///   p1[15:13]=000, p1[12:8]=01000 (Type 9a), p1[7]=CALL, p1[6]=LA,
///   p1[5:1]=cond, p1[0]=1
///   p2[15:14]=pmi_off (I12-I15 → 0-3), p2[13:11]=pmm (M8-M15 → 0-7),
///   p2[10]=db, p2[8]=CI, p2[5:0]=0x3f (W32 marker)
///
/// Only reachable for I12-I15; other PM I-registers fall through to 48-bit.
/// `pm_i` and `pm_m` arrive as the full register index (0-15) from the
/// parser, and the encoder only uses the low 3 bits for I8-I15 / M8-M15.
fn try_type9a_32bit(call: bool, cond: u8, pm_i: u8, pm_m: u8, delayed: bool) -> Option<u32> {
    if !(12..=15).contains(&pm_i) || !(8..=15).contains(&pm_m) {
        return None;
    }
    let pmi_off = pm_i - 12;
    let pmm_off = pm_m - 8;
    let j = if call { 1u16 } else { 0 };
    let db = if delayed { 1u16 } else { 0 };
    let p1 = (0b01000u16 << 8) | (j << 7) | ((cond as u16 & 0x1F) << 1) | 1;
    let p2 = ((pmi_off as u16 & 3) << 14) | ((pmm_off as u16 & 7) << 11) | (db << 10) | 0x3f;
    Some((p1 as u32) << 16 | p2 as u32)
}

/// Type 2b: 32-bit compute.
///
/// Layout: `[31:29]=000  [28:24]=00001  [23]=1  [22:0]=compute`
fn try_type2b(cond: u8, compute: &ComputeOp) -> Option<u32> {
    let comp23 = compute_to_23bit(compute)?;
    // Condition is encoded in p1[5:1] for 32-bit: bit7=1 flag + cond
    // Actually, Type 2b layout: p1 = 000_00001_1_CCCCC_0, p2 = compute low 16
    // Full 32-bit: bits[31:24]=0x01, bit[23]=1(32b), bits[22:18]=cond, ... no.
    //
    // From visa.rs decode_32_type2b: compute = {p1[6:0], p2[15:0]} = 23 bits
    // p1[15:13]=000, p1[12:8]=00001, p1[7]=1 (32-bit flag)
    // p1[6:0] = compute[22:16]
    // p2 = compute[15:0]
    //
    // But the decoder says "unconditional" — check: the decoder doesn't extract
    // a condition field. 32-bit Type 2b is always unconditional.
    if cond != 31 {
        return None;
    }
    let p1 = 0x0180u16 | ((comp23 >> 16) as u16 & 0x7F);
    let p2 = comp23 as u16;
    Some((p1 as u32) << 16 | p2 as u32)
}

/// Type 7b: 32-bit MODIFY with result assignment.
///
/// `i_dest = MODIFY(i_src, m)` — only supports i_dest == i_src (dest_xor=0)
/// or when the XOR trick works.
///
/// Layout: p1[7]=0 (32-bit flag), p1[6]=g, p1[5:1]=cond, p1[0]=i_src[2]
///         p2[15:14]=i_src[1:0], p2[13:11]=m, p2[10:8]=dest_xor
/// Type 7b: 32-bit `IF cond Ia = MODIFY(Ib, Mc)` with no compute and no
/// scaling: the first 32 bits of the Type 7a word with the low six bits
/// set -- `043ed83f` for `MODIFY(I3, M3)`.
/// Clear, those six bits are the top of a compute field and the parcel
/// pair reads as the head of a 48-bit instruction.
fn try_type7b(pm: bool, i_reg: u8, dst: u8, m_reg: u8, cond: u8) -> Option<u32> {
    if i_reg > 7 || dst > 7 || m_reg > 7 {
        return None;
    }
    let g = if pm { 1u32 } else { 0 };
    let word = (0x04u32 << 24)
        | (g << 22)
        | ((cond as u32 & 0x1F) << 17)
        | ((i_reg as u32) << 14)
        | ((m_reg as u32) << 11)
        | (((i_reg ^ dst) as u32) << 8)
        | 0x3F;
    Some(word)
}

/// Type 17b: 32-bit LoadImm where value fits signed 16-bit.
///
/// Layout: p1[15:13]=000, p1[12:8]=01111, p1[7]=1 (32-bit flag),
///         p1[6:0]=ureg code, p2=imm16.
fn try_type17b(ureg: Ureg, value: u32) -> Option<u32> {
    // Value must fit in signed 16-bit range
    let v = value as i32;
    if !(-32768..=32767).contains(&v) {
        return None;
    }
    let ureg = visa_ureg_code(ureg)?;
    let p1 = 0x0F80u16 | (ureg & 0x7F) as u16;
    let p2 = value as u16;
    Some((p1 as u32) << 16 | p2 as u32)
}

/// 32-bit VISA encoding for Type 15 ureg <-> DM with 7-bit
/// signed offset. The SHARC+ Group-4 ureg-mem-access form sits at
/// p1[15:13] = 100 and accepts any 7-bit ureg destination/source,
/// so it covers selcc's stack-frame stores (`DM(-N,I6)=Rx`) and
/// their matching reloads in a single 32-bit slot. The Type 16b
/// (`dm(Ii,Mm)=imm16`) sub-form within Group 4 is gated on p1[2]
/// = 1; we leave that bit clear so the decoder routes back to the
/// standard ureg-mem path. p1 bits 3:0 are fixed to 0x8:
/// the ADSP-21569 ROM rejects forms with
/// other lower-nibble values for this access type.
fn try_type15b(write: bool, lw: bool, i_reg: u8, ureg: Ureg, offset: i32) -> Option<u32> {
    if i_reg > 7 {
        return None;
    }
    if !(-64..=63).contains(&offset) {
        return None;
    }
    let ureg = visa_ureg_code(ureg)?;
    let d = if write { 1u16 } else { 0 };
    let lw_bit = if lw { 1u16 } else { 0 };
    let raw7 = (offset as u8 as u16) & 0x7F;
    // p1[12] is the W32 marker the SHARC+ pipeline uses to tell a
    // Group-4 32-bit instruction apart from a 16-bit Type 3c data
    // move that shares the top4 = 1001 prefix. Without it set, real
    // silicon decodes the same byte stream as a 16-bit Type 3c
    // (DAG-register-addressed move) followed by a stray 16-bit
    // parcel, which writes the wrong dreg and corrupts the spill
    // slot. This bit is always set for the standard ureg
    // <-> DM access form.
    let p1 = (0b100u16 << 13)
        | (1u16 << 12)
        | ((i_reg as u16 & 7) << 9)
        | (d << 8)
        | (lw_bit << 7)
        | 0x08;
    let p2 = ((ureg & 0x7F) << 7) | raw7;
    Some((p1 as u32) << 16 | p2 as u32)
}

/// Type 5b (32-bit ureg move): `dest_ureg = src_ureg`.
///
/// From visa.rs decode_32_ureg_move:
///   p1[15:13] = 011 (group-3 selector; required by hardware and by
///               decode_32's top-3 routing — forgetting this byte made
///               the encoded word look like a group-0 Type 17b load, so
///               `I4 = R1` silently assembled to `L14 = DM(...)` and
///               trampled the DAG on real silicon)
///   p1[12:8]  = sub5 = 10_group[2:0]
///   p1[7]     = src_idx[3]
///   p1[6]     = src_idx[2]
///   p1[5:1]   = cond
///   p1[0]     = src_idx[1]
///   p2[15]    = src_idx[0]
///   p2[13:7]  = dst_ureg (7-bit code)
///   p2[5:0]   = 0x3f (W32 width marker; group-3 ambiguous opcodes are
///               classified W32 vs W48 by `p2 & 0x3F >= 0x38`. Without
///               the marker the assembled bytes decode on hardware as
///               a 48-bit Type 5a parallel compute + ureg move, which
///               clobbers a dreg adjacent to the move).
fn try_type5b_move(dest: Ureg, src: Ureg) -> Option<u32> {
    let dest = visa_ureg_code(dest)?;
    let src = visa_ureg_code(src)?;
    let src_group = (src >> 4) & 7;
    let src_idx = src & 0xF;

    let sub5 = 0b10_000u16 | src_group;
    let cond = 31u16; // unconditional

    let p1 = (0b011u16 << 13)
        | (sub5 << 8)
        | ((src_idx >> 3) & 1) << 7
        | ((src_idx >> 2) & 1) << 6
        | (cond << 1)
        | ((src_idx >> 1) & 1);
    let p2 = (src_idx & 1) << 15 | ((dest & 0x7F) << 7) | 0x3f;
    Some((p1 as u32) << 16 | p2 as u32)
}

// ---------------------------------------------------------------------------
// Compute field → 23-bit encoding for 32-bit instructions
// ---------------------------------------------------------------------------

/// Convert a ComputeOp to a 23-bit compute field for 32-bit VISA instructions.
///
/// The 23-bit field layout matches the ISA 48-bit compute field:
///   bit[22]    = multi (0 for single)
///   bits[21:20] = cu (0=ALU, 1=MUL, 2=SHIFT)
///   bits[19:12] = opcode
///   bits[11:8]  = Rn
///   bits[7:4]   = Rx
///   bits[3:0]   = Ry
fn compute_to_23bit(compute: &ComputeOp) -> Option<u32> {
    match compute {
        ComputeOp::Alu(alu) => alu_to_23bit(alu),
        ComputeOp::Falu(falu) => falu_to_23bit(falu),
        ComputeOp::Mul(mul) => mul_to_23bit(mul),
        ComputeOp::Shift(shift) => shift_to_23bit(shift),
        ComputeOp::Multi(_) => None, // multi-function ops stay 48-bit
        ComputeOp::Dfalu(_) | ComputeOp::Dmul(_) => crate::encode::encode_compute(compute).ok(),
    }
}

fn alu_to_23bit(alu: &AluOp) -> Option<u32> {
    // A one-operand operation names Rx in its unused Ry field: the core
    // waits for the register Ry names (xtest/simcal_mb.py set 82).
    let (opcode, rn, rx, ry): (u8, Ureg, Ureg, Ureg) = match *alu {
        AluOp::Add { rn, rx, ry } => (0x01, rn, rx, ry),
        AluOp::Sub { rn, rx, ry } => (0x02, rn, rx, ry),
        AluOp::AddCi { rn, rx, ry } => (0x05, rn, rx, ry),
        AluOp::SubCi { rn, rx, ry } => (0x06, rn, rx, ry),
        AluOp::Avg { rn, rx, ry } => (0x09, rn, rx, ry),
        AluOp::Comp { rx, ry } => (0x0A, 0, rx, ry),
        AluOp::CompU { rx, ry } => (0x0B, 0, rx, ry),
        AluOp::Pass { rn, rx } => (0x21, rn, rx, rx),
        AluOp::Neg { rn, rx } => (0x22, rn, rx, rx),
        AluOp::PassCi { rn, rx } => (0x25, rn, rx, rx),
        AluOp::PassCiMinus1 { rn, rx } => (0x26, rn, rx, rx),
        AluOp::Inc { rn, rx } => (0x29, rn, rx, rx),
        AluOp::Dec { rn, rx } => (0x2A, rn, rx, rx),
        AluOp::Abs { rn, rx } => (0x30, rn, rx, rx),
        AluOp::And { rn, rx, ry } => (0x40, rn, rx, ry),
        AluOp::Or { rn, rx, ry } => (0x41, rn, rx, ry),
        AluOp::Xor { rn, rx, ry } => (0x42, rn, rx, ry),
        AluOp::Not { rn, rx } => (0x43, rn, rx, rx),
        AluOp::Min { rn, rx, ry } => (0x61, rn, rx, ry),
        AluOp::Max { rn, rx, ry } => (0x62, rn, rx, ry),
        AluOp::Clip { rn, rx, ry } => (0x63, rn, rx, ry),
    };
    if rn > 15 || rx > 15 || ry > 15 {
        return None;
    }
    // cu=0 (ALU), multi=0
    Some((opcode as u32) << 12 | (rn as u32) << 8 | (rx as u32) << 4 | ry as u32)
}

fn falu_to_23bit(falu: &FaluOp) -> Option<u32> {
    // A one-operand operation names Rx in its unused Ry field: the core
    // waits for the register Ry names (xtest/simcal_mb.py set 82).
    let (opcode, rn, rx, ry): (u8, Ureg, Ureg, Ureg) = match *falu {
        FaluOp::Add { rn, rx, ry } => (0x81, rn, rx, ry),
        FaluOp::Sub { rn, rx, ry } => (0x82, rn, rx, ry),
        FaluOp::Avg { rn, rx, ry } => (0x89, rn, rx, ry),
        FaluOp::Comp { rx, ry } => (0x8A, 0, rx, ry),
        FaluOp::AbsAdd { rn, rx, ry } => (0x91, rn, rx, ry),
        FaluOp::AbsSub { rn, rx, ry } => (0x92, rn, rx, ry),
        FaluOp::Pass { rn, rx } => (0xA1, rn, rx, rx),
        FaluOp::Neg { rn, rx } => (0xA2, rn, rx, rx),
        FaluOp::Rnd { rn, rx } => (0xA5, rn, rx, rx),
        FaluOp::Mant { rn, rx } => (0xAD, rn, rx, rx),
        FaluOp::Abs { rn, rx } => (0xB0, rn, rx, rx),
        FaluOp::Scalb { rn, rx, ry } => (0xBD, rn, rx, ry),
        FaluOp::Logb { rn, rx } => (0xC1, rn, rx, rx),
        FaluOp::Recips { rn, rx } => (0xC4, rn, rx, rx),
        FaluOp::Rsqrts { rn, rx } => (0xC5, rn, rx, rx),
        FaluOp::Fix { rn, rx } => (0xC9, rn, rx, rx),
        FaluOp::Float { rn, rx } => (0xCA, rn, rx, rx),
        FaluOp::Trunc { rn, rx } => (0xCD, rn, rx, rx),
        FaluOp::FixBy { rn, rx, ry } => (0xD9, rn, rx, ry),
        FaluOp::FloatBy { rn, rx, ry } => (0xDA, rn, rx, ry),
        FaluOp::TruncBy { rn, rx, ry } => (0xDD, rn, rx, ry),
        FaluOp::Copysign { rn, rx, ry } => (0xE0, rn, rx, ry),
        FaluOp::Min { rn, rx, ry } => (0xE1, rn, rx, ry),
        FaluOp::Max { rn, rx, ry } => (0xE2, rn, rx, ry),
        FaluOp::Clip { rn, rx, ry } => (0xE3, rn, rx, ry),
    };
    if rn > 15 || rx > 15 || ry > 15 {
        return None;
    }
    // cu=0 (ALU — FP opcodes share the ALU CU), multi=0
    Some((opcode as u32) << 12 | (rn as u32) << 8 | (rx as u32) << 4 | ry as u32)
}

fn mul_to_23bit(mul: &MulOp) -> Option<u32> {
    // MR-register transfers (`Rn = MRxF/B`, `MRxF/B = Rn`) live in
    // their own sub-encoding inside the 23-bit compute field rather
    // than in the MULOP opcode table. Detect them up front so the
    // 32-bit Type 2b short form picks up the correct bit pattern that
    // matches the 48-bit ISA encoder.
    if let Some((t, ai, rk)) = mr_transfer_fields(mul) {
        if rk > 15 {
            return None;
        }
        return Some(
            1u32 << 22 | (t as u32) << 16 | ((ai as u32) & 0xF) << 12 | ((rk as u32) & 0xF) << 8,
        );
    }
    // Opcodes match the 48-bit `encode_mul`; the 32-bit VISA
    // short-compute form shares the full 8-bit opcode field with
    // the 48-bit form.
    // A rounding and a saturation back into the MR register stay 48-bit.
    if matches!(mul, MulOp::Rnd { .. } | MulOp::Sat { rn: None, .. }) {
        return None;
    }
    let (opcode, rn, rx, ry) = mul.opcode()?;
    if rn > 15 || rx > 15 || ry > 15 {
        return None;
    }
    // cu=1 (MUL), multi=0
    Some(1u32 << 20 | (opcode as u32) << 12 | (rn as u32) << 8 | (rx as u32) << 4 | ry as u32)
}

/// Return `(t, ai, rk)` for MR-transfer ops (`Rn = MRxF/B` /
/// `MRxF/B = Rn`), or `None` otherwise. `t = 0` means read MR -> Rn,
/// `t = 1` means write Rn -> MR; `ai` is the MR-register selector
/// (0=MR0F, 1=MR1F, 2=MR2F, 4=MR0B, 5=MR1B, 6=MR2B); `rk` is the
/// data register.
fn mr_transfer_fields(mul: &MulOp) -> Option<(u8, u8, Ureg)> {
    let triple = match *mul {
        MulOp::ReadMr0f { rn } => (0u8, 0u8, rn),
        MulOp::ReadMr1f { rn } => (0, 1, rn),
        MulOp::ReadMr2f { rn } => (0, 2, rn),
        MulOp::ReadMr0b { rn } => (0, 4, rn),
        MulOp::ReadMr1b { rn } => (0, 5, rn),
        MulOp::ReadMr2b { rn } => (0, 6, rn),
        MulOp::WriteMr0f { rn } => (1, 0, rn),
        MulOp::WriteMr1f { rn } => (1, 1, rn),
        MulOp::WriteMr2f { rn } => (1, 2, rn),
        MulOp::WriteMr0b { rn } => (1, 4, rn),
        MulOp::WriteMr1b { rn } => (1, 5, rn),
        MulOp::WriteMr2b { rn } => (1, 6, rn),
        _ => return None,
    };
    Some(triple)
}

fn shift_to_23bit(shift: &ShiftOp) -> Option<u32> {
    // Opcodes match the 48-bit `encode_shift`.
    let (opcode, rn, rx, ry): (u8, Ureg, Ureg, Ureg) = match *shift {
        ShiftOp::Lshift { rn, rx, ry } => (0x00, rn, rx, ry),
        ShiftOp::Ashift { rn, rx, ry } => (0x04, rn, rx, ry),
        ShiftOp::Rot { rn, rx, ry } => (0x08, rn, rx, ry),
        ShiftOp::OrLshift { rn, rx, ry } => (0x20, rn, rx, ry),
        ShiftOp::OrAshift { rn, rx, ry } => (0x24, rn, rx, ry),
        ShiftOp::Fext { rn, rx, ry } => (0x40, rn, rx, ry),
        ShiftOp::Fdep { rn, rx, ry } => (0x44, rn, rx, ry),
        ShiftOp::Exp { rn, rx } => (0x80, rn, rx, 0),
        ShiftOp::ExpEx { rn, rx } => (0x84, rn, rx, 0),
        ShiftOp::Leftz { rn, rx } => (0x88, rn, rx, 0),
        ShiftOp::Lefto { rn, rx } => (0x8C, rn, rx, 0),
        ShiftOp::Fpack { rn, rx } => (0x90, rn, rx, 0),
        ShiftOp::Funpack { rn, rx } => (0x94, rn, rx, 0),
        ShiftOp::Bset { rn, rx, ry } => (0xC0, rn, rx, ry),
        ShiftOp::Bclr { rn, rx, ry } => (0xC4, rn, rx, ry),
        ShiftOp::Btgl { rn, rx, ry } => (0xC8, rn, rx, ry),
        ShiftOp::Btst { rx, ry } => (0xCC, 0, rx, ry),
        ShiftOp::Bitdep { rx, ry } => (0x74, 0, rx, ry),
        ShiftOp::Bitext { rn, rx, nu } => (if nu { 0x58 } else { 0x50 }, rn, 0, rx),
        ShiftOp::BffwrpRead { rn } => (0x70, rn, 0, 0),
        ShiftOp::BffwrpWrite { rx } => (0x7C, 0, 0, rx),
        _ => return None,
    };
    if rn > 15 || rx > 15 || ry > 15 {
        return None;
    }
    // cu=2 (SHIFT), multi=0
    Some(2u32 << 20 | (opcode as u32) << 12 | (rn as u32) << 8 | (rx as u32) << 4 | ry as u32)
}

// ---------------------------------------------------------------------------
// Tests
// ---------------------------------------------------------------------------

#[cfg(test)]
mod tests {
    use super::*;
    use crate::encode::{self, Instruction};

    fn encode_isa(instr: &Instruction) -> [u8; 6] {
        encode::encode(instr).expect("ISA encode failed")
    }

    /// A MODIFY with no compute and no scaling compresses to the 32-bit
    /// form; one with either stays 48 bits.  Type 7b's figure; both 32-bit
    /// words ran on the board (2026-12-07).
    #[test]
    fn modify_compresses_to_32_bits() {
        let m = |dst: u8, width: MemWidth, compute: Option<ComputeOp>| Instruction::DagModify {
            pm: false,
            i_reg: 3,
            dst,
            m_reg: 3,
            width,
            cond: 31,
            compute,
        };
        let short = |i: &Instruction| match visa_encode(i, &encode_isa(i)) {
            VisaEncoded::W32(w) => Some(w),
            _ => None,
        };
        assert_eq!(short(&m(3, MemWidth::Normal, None)), Some(0x043e_d83f));
        assert_eq!(short(&m(2, MemWidth::Normal, None)), Some(0x043e_d93f));
        assert_eq!(short(&m(2, MemWidth::Nw, None)), None);
        let add = ComputeOp::Alu(AluOp::Add { rn: 0, rx: 1, ry: 2 });
        assert_eq!(short(&m(3, MemWidth::Normal, Some(add))), None);
    }

    /// A short data move names any of M0-M7, and the disassembler reads
    /// back the one encoded: it used to take M0-M3 for the start of a
    /// 32-bit instruction, and selcc, which prints its code through it,
    /// wrote `R0 = DM(I0,M0)` as `R0=DM (I0,M4)`.
    #[test]
    fn short_data_move_round_trips_every_m() {
        for write in [false, true] {
            for m in 0u8..8 {
                let instr = Instruction::UregDagMove {
                    pm: false,
                    write,
                    ureg: 3,
                    i_reg: 2,
                    m_reg: m,
                    cond: 31,
                    compute: None,
                    post_modify: true,
                    lw: false,
                };
                let isa = encode_isa(&instr);
                let VisaEncoded::W16(v) = visa_encode(&instr, &isa) else {
                    panic!("M{m} did not compress to 16 bits");
                };
                let lines = crate::visa::disassemble_visa(&v.to_be_bytes(), 0, crate::disasm::decode_instruction);
                assert_eq!(lines.len(), 1, "M{m}");
                let want = if write { format!("dm (i2,m{m})=r3") } else { format!("r3=dm (i2,m{m})") };
                assert_eq!(lines[0].text, want);
            }
        }
    }

    #[test]
    fn nop_compresses_to_16bit() {
        let instr = Instruction::Nop;
        let isa = encode_isa(&instr);
        let result = visa_encode(&instr, &isa);
        assert!(matches!(result, VisaEncoded::W16(0x0001)));
        assert_eq!(result.len(), 2);
        assert_eq!(result.parcels(), 1);
    }

    #[test]
    fn idle_compresses_to_16bit() {
        let instr = Instruction::Idle;
        let isa = encode_isa(&instr);
        let result = visa_encode(&instr, &isa);
        assert!(matches!(result, VisaEncoded::W16(0x0081)));
    }

    #[test]
    fn emuidle_compresses_to_16bit() {
        let instr = Instruction::EmuIdle;
        let isa = encode_isa(&instr);
        let result = visa_encode(&instr, &isa);
        assert!(matches!(result, VisaEncoded::W16(0x00C1)));
    }

    #[test]
    fn short_compute_add() {
        // R3 = R3 + R5 → Type 2c, op=0
        let instr = Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Add {
                rn: 3,
                rx: 3,
                ry: 5,
            }),
        };
        let isa = encode_isa(&instr);
        let result = visa_encode(&instr, &isa);
        match result {
            VisaEncoded::W16(v) => {
                assert_eq!(v, 0b1100_0000_0011_0101);
            }
            _ => panic!("expected 16-bit"),
        }
    }

    /// An indirect CALL sets p1 bit 7; bit 6 is LA, so a CALL encoded
    /// there ran as a JUMP (LA) that never returned.  Type 9b's figure;
    /// the three words ran on the board (2026-12-07).
    #[test]
    fn indirect_call_is_bit_7() {
        let ij = |call: bool, delayed: bool| {
            let instr = Instruction::IndirectBranch {
                call,
                cond: 31,
                pm_i: 12,
                pm_m: 13,
                delayed,
                la: false,
                ci: false,
                compute: None,
            };
            match visa_encode(&instr, &encode_isa(&instr)) {
                VisaEncoded::W32(w) => w,
                other => panic!("expected 32 bits, got {other:?}"),
            }
        };
        assert_eq!(ij(false, false), 0x083f_283f);
        assert_eq!(ij(true, false), 0x08bf_283f);
        assert_eq!(ij(true, true), 0x08bf_2c3f);
    }

    /// `Rn = Rn + Ry + CI` has no short form:
    /// `R5 = R5 + R9 + CI` is 0x0180_5559, and the 16-bit op 7 lost the
    /// carry of a 64-bit add on the board.
    #[test]
    fn add_with_carry_stays_32() {
        let instr = Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::AddCi { rn: 5, rx: 5, ry: 9 }),
        };
        let isa = encode_isa(&instr);
        assert!(matches!(visa_encode(&instr, &isa), VisaEncoded::W32(0x0180_5559)));
    }

    #[test]
    fn short_compute_rn_ne_rx_stays_48() {
        // R3 = R4 + R5: rn != rx, cannot use Type 2c
        let instr = Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Add {
                rn: 3,
                rx: 4,
                ry: 5,
            }),
        };
        let isa = encode_isa(&instr);
        let result = visa_encode(&instr, &isa);
        // Should be 32-bit Type 2b (no rn==rx constraint at 32-bit level)
        assert!(matches!(result, VisaEncoded::W32(_)));
    }

    #[test]
    fn load_imm16_compresses() {
        let instr = Instruction::LoadImm {
            ureg: 0x06,
            value: 0x1234,
        };
        let isa = encode_isa(&instr);
        let result = visa_encode(&instr, &isa);
        match result {
            VisaEncoded::W32(v) => {
                let p1 = (v >> 16) as u16;
                let p2 = v as u16;
                assert_eq!(p1, 0x0F80 | 0x06);
                assert_eq!(p2, 0x1234);
            }
            _ => panic!("expected 32-bit"),
        }
    }

    #[test]
    fn system_uregs_keep_their_code() {
        // The compact field holds the same code the 48-bit form does.
        // This used to assert the translation, with the arguments in the
        // numbering e121d8f corrected: 0x62 was PC and 0x73 ASTATx, and
        // the right-hand side is where they actually are.
        assert_eq!(visa_ureg_code(0x63), Some(0x63)); // PC
        assert_eq!(visa_ureg_code(0x72), Some(0x72)); // MODE1
        assert_eq!(visa_ureg_code(0x74), Some(0x74)); // MODE2
        assert_eq!(visa_ureg_code(0x76), Some(0x76)); // ASTATx
        assert_eq!(visa_ureg_code(0x80), None); // seven bits only
    }

    // Type 3b's fields; the word ran on the board (2026-12-07) and stored ASTATx.
    #[test]
    fn astatx_dag_move_compresses_to_32_bits() {
        let instr = Instruction::UregDagMove {
            pm: false,
            write: true,
            ureg: 0x76,
            i_reg: 6,
            m_reg: 5,
            cond: 31,
            compute: None,
            post_modify: false,
            lw: false,
        };
        let isa = encode_isa(&instr);
        assert!(matches!(
            visa_encode(&instr, &isa),
            VisaEncoded::W32(0x4d7ebb3f)
        ));
    }

    // Type 15b's fields; the word ran on the board (2026-12-07) and stored ASTATx a word
    // below I6.
    #[test]
    fn astatx_stack_access_compresses_to_32_bits() {
        let instr = Instruction::UregMemAccess {
            pm: false,
            i_reg: 6,
            write: true,
            lw: false,
            ureg: 0x76,
            offset: -1,
        };
        let isa = encode_isa(&instr);
        assert!(matches!(
            visa_encode(&instr, &isa),
            VisaEncoded::W32(0x9d083b7f)
        ));
    }

    // Type 15b holds a seven-bit signed offset: -64 and 63 take the
    // 32-bit form, one past either end does not.
    #[test]
    fn stack_access_offset_limits() {
        let at = |offset: i32| {
            let instr = Instruction::UregMemAccess { pm: false, i_reg: 6, write: true, lw: false, ureg: 0x76, offset };
            let isa = encode_isa(&instr);
            match visa_encode(&instr, &isa) {
                VisaEncoded::W32(w) => Some(w),
                _ => None,
            }
        };
        assert_eq!(at(-1), Some(0x9d083b7f));
        assert_eq!(at(63).map(|w| w & 0x7F), Some(0x3F));
        assert_eq!(at(-64).map(|w| w & 0x7F), Some(0x40));
        assert_eq!(at(64), None);
        assert_eq!(at(-65), None);
    }

    #[test]
    fn load_imm32_stays_48() {
        let instr = Instruction::LoadImm {
            ureg: 0x06,
            value: 0x12345678,
        };
        let isa = encode_isa(&instr);
        let result = visa_encode(&instr, &isa);
        assert!(matches!(result, VisaEncoded::W48(_)));
    }

    #[test]
    fn branch_stays_48() {
        use crate::encode::BranchTarget;
        let instr = Instruction::Branch {
            call: false,
            cond: 31,
            target: BranchTarget::Absolute(0x100),
            delayed: false,
            la: false,
            ci: false,
        };
        let isa = encode_isa(&instr);
        let result = visa_encode(&instr, &isa);
        // Branches are always 48-bit in VISA
        assert!(matches!(result, VisaEncoded::W48(_)));
    }

    #[test]
    fn to_bytes_correctness() {
        assert_eq!(VisaEncoded::W16(0xABCD).to_bytes(), vec![0xAB, 0xCD]);
        assert_eq!(
            VisaEncoded::W32(0x12345678).to_bytes(),
            vec![0x12, 0x34, 0x56, 0x78]
        );
    }
}
