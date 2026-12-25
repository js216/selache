// SPDX-License-Identifier: GPL-3.0
// assemble.rs --- Assembler orchestrator: parse, encode, emit .doj
// Copyright (c) 2026 Jakob Kastelic

//! Multi-section assembler orchestrator: reads .s files, parses, encodes, and
//! emits .doj ELF objects with per-section code and relocation support.

use std::collections::{HashMap, HashSet};


use crate::asmparse::{AsmParser, Directive, ParsedLine};
use crate::error::Result;

/// Per-section accumulated code and symbol data.
struct SectionData {
    code: Vec<u8>,
    symbols: Vec<(String, u32)>,
    is_pm: bool,
    /// Whether this section uses VISA encoding.
    is_visa: bool,
    /// Parcel count for VISA mode (each parcel = 1 address unit).
    /// In ISA mode this is not used; word_offset() uses byte length.
    parcel_count: u32,
    /// The largest `.ALIGN` in it, in the section's address units as
    /// its `sh_addralign` counts them: bytes in byte data, words in
    /// word-addressed data, parcels in VISA code, instructions in 48-bit
    /// code.  The section starts on it, so the padding `.ALIGN` puts
    /// in places what follows on it too.
    align: u32,
    /// A word-addressed data section (`.SECTION/NW` on data): each word
    /// five bytes, a 40-bit word most significant byte first, its
    /// symbols counting words.
    is_word: bool,
    /// Each instruction of a code section in order: its address in the
    /// section's units (as `symbols` counts them), the instruction as
    /// pass 1 encoded it, and the label it names, for
    /// [`check_peyen_slots`].
    instrs: Vec<(u32, selinstr::encode::Instruction, Option<String>)>,
}

impl SectionData {
    fn new(is_pm: bool, is_visa: bool) -> Self {
        Self {
            code: Vec::new(),
            symbols: Vec::new(),
            is_pm,
            is_visa: is_visa && is_pm,
            parcel_count: 0,
            align: 0,
            is_word: false,
            instrs: Vec::new(),
        }
    }

    /// The address of the next item in the section's own units: the
    /// 48-bit word in ISA code, the word in word-addressed data, the byte
    /// in byte data (as every `.VAR` symbol is).  VISA code counts
    /// parcels (`visa_offset`).
    fn word_offset(&self) -> u32 {
        let unit = if self.is_pm {
            6
        } else if self.is_word {
            WORD_BYTES
        } else {
            1
        };
        (self.code.len() / unit) as u32
    }

    /// Current address in VISA mode (parcel-based).
    fn visa_offset(&self) -> u32 {
        self.parcel_count
    }
}

/// The bytes of a word in a word-addressed data section: 40 bits.
const WORD_BYTES: usize = 5;

/// A word of a word-addressed data section: a 32-bit value in the top 32
/// of its 40 bits, or all 40 with `.VAR/40`, most significant byte
/// first.
fn word_bytes(v: u64, full: bool) -> [u8; WORD_BYTES] {
    let w = if full { v } else { v << 8 };
    let b = w.to_be_bytes();
    [b[3], b[4], b[5], b[6], b[7]]
}

/// The largest `.ALIGN`, in units of its section: 2^20 (1 Mi words is
/// more than any SHARC+ memory block holds).
const MAX_ALIGN: u32 = 1 << 20;

/// A VISA NOP parcel, as selinstr encodes it, for `.ALIGN`'s padding.
const VISA_NOP: [u8; 2] = [0x00, 0x01];

/// Parse a `.SECTION` name string produced by the parser.
///
/// SHARC+ section directives can stack any number of slash-separated
/// qualifiers between the keyword and the bare section name, e.g.
///
/// ```text
/// .SECTION/PM seg_pmco;
/// .SECTION/SW seg_swco;
/// .SECTION/DOUBLE32 seg_dmda;
/// .SECTION/CODE/DOUBLEANY seg_pmco;
/// .SECTION/CODE/NW/DOUBLEANY iv_code;
/// ```
///
/// The parser hands us the substring after the keyword (still leading
/// `/` and trailing `;`). Strip the qualifier chain and return the bare
/// name plus whether any qualifier in the chain implies program memory
/// (PM / SW / CODE). The LDF matches sections by bare name, so emitting
/// `"CODE/NW/DOUBLEANY iv_code"` as the section name causes
/// `INPUT_SECTIONS( $OBJECTS(iv_code) )` to never match anything; the
/// output binary then ships without an IVT, a startup vector, or any
/// of the runtime objects.
///
/// `DOUBLE32` is a byte-addressed DM variant with 32-bit-aligned words
/// that a cross-section `R1 = symbol.;` reference from a code section
/// can resolve against; the word-addressed `DM` qualifier rejects such
/// relocations at link time.
fn parse_section_name(raw: &str) -> (String, bool, bool) {
    let s = raw.trim().trim_end_matches(';').trim();
    // The parser preserves the leading `/`; strip it so the rest can
    // be split as a qualifier list.
    let s = s.strip_prefix('/').unwrap_or(s);
    // Split off the bare name: the section name is the final
    // whitespace-separated token. Everything before it is a chain of
    // slash-separated qualifiers.
    let (qualifier_str, name) = match s.rsplit_once(char::is_whitespace) {
        Some((q, n)) => (q, n.trim()),
        None => ("", s),
    };
    if name.is_empty() {
        return (s.to_string(), false, false);
    }
    let mut is_pm = false;
    // `NW` (Normal Word, 48-bit) on a code section forbids VISA
    // compression: the SHARC+ boot ROM steps the IVT in 48-bit slots,
    // and a compressed 16/32-bit instruction inside iv_code lands the
    // reset vector in the middle of the next slot. The .SECTION
    // directive lets the assembler know via a `/NW` qualifier; honour
    // it by reporting `force_nw` to the caller so the per-section
    // visa flag stays off even when the file is being assembled in
    // VISA mode globally.
    let mut force_nw = false;
    for tok in qualifier_str.split('/') {
        let upper = tok.trim().to_uppercase();
        if matches!(upper.as_str(), "PM" | "SW" | "CODE") {
            is_pm = true;
        }
        if upper == "NW" {
            force_nw = true;
        }
    }
    (name.to_string(), is_pm, force_nw)
}

/// What is wrong with a `.SECTION`'s qualifiers, if anything: one selas
/// has no rule for (it used to be ignored, so `/PN` for `/PM` made a data
/// section), one given twice, or two that contradict each other (code and
/// data, or VISA (SW) code and 48-bit (NW) code).
fn bad_section_qualifiers(raw: &str) -> Option<String> {
    let s = raw.trim().trim_end_matches(';').trim();
    let s = s.strip_prefix('/').unwrap_or(s);
    let quals = match s.rsplit_once(char::is_whitespace) {
        Some((q, _)) => q,
        None => return None,
    };
    let mut seen: Vec<String> = Vec::new();
    for tok in quals.split('/') {
        let q = tok.trim().to_uppercase();
        if !matches!(q.as_str(), "PM" | "DM" | "SW" | "NW" | "CODE" | "DATA" | "DOUBLE32" | "DOUBLE64" | "DOUBLEANY") {
            return Some(format!("unknown section qualifier `/{}`", tok.trim()));
        }
        if seen.contains(&q) {
            return Some(format!("section qualifier /{q} given twice"));
        }
        seen.push(q);
    }
    let has = |q: &str| seen.iter().any(|x| x == q);
    let code = has("PM") || has("SW") || has("CODE");
    if code && (has("DM") || has("DATA")) {
        return Some("a section is code (PM, SW, CODE) or data (DM, DATA), not both".into());
    }
    if has("SW") && has("NW") {
        return Some("/SW (VISA code) and /NW (48-bit code) contradict each other".into());
    }
    None
}

/// Initializer value for a `.VAR` directive.
///
/// `Num` is a literal numeric constant that is laid down in-place.
/// `Sym` is a reference to another symbol (typically a function or a
/// global variable address) and is materialised by reserving four
/// zero bytes plus an `R_SHARC_ADDR32` relocation that the linker
/// patches with the absolute address of `name`. This is what makes
/// file-scope arrays of function pointers (and pointer-typed globals
/// initialised by an address) work end-to-end.
enum VarInit {
    Num(u32),
    /// A constant past 32 bits but within 40: a word-addressed
    /// section's `.VAR/40` word, an error anywhere else.
    Wide(u64),
    Sym(String),
    /// Neither: the message for the error.
    Bad(String),
}

/// Parse a `.VAR` body string like `_name = 0x12345678`, `_name = sym`,
/// or just `_name`. Returns `(name, optional_init_value)`.
/// The local symbol a linker-time expression's operators and its final
/// store name.
const OPERATOR: &str = ".__operator";

fn parse_var_body(raw: &str) -> (String, Option<VarInit>) {
    let s = raw.trim().trim_end_matches(';').trim();

    if let Some((lhs, rhs)) = s.split_once('=') {
        let name = lhs.trim().to_string();
        let val_str = rhs.trim();
        if val_str.is_empty() {
            // `.VAR x = ;` used to lay down a zero word as though no `=`
            // were there.
            (name, Some(VarInit::Bad("`=` with no value".into())))
        } else {
            (name, Some(data_value(val_str)))
        }
    } else {
        (s.to_string(), None)
    }
}

/// A `.VAR` or `.SET` value: a constant expression is the 32-bit word it
/// computes, -2^31 to 2^32 - 1 (`-1` and `1 << 4` used to be relocations
/// against symbols of those names, and a wider value is no word);
/// otherwise a symbol, or a symbol and a 32-bit offset.  Anything else is
/// `Bad`.
fn data_value(val_str: &str) -> VarInit {
    if let Some(num) = parse_u32_literal(val_str) {
        return VarInit::Num(num);
    }
    if let Some(v) = crate::asmparse::eval_const_expr_pub(val_str) {
        return match u32::try_from(v).ok().or_else(|| i32::try_from(v).ok().map(|v| v as u32)) {
            Some(w) => VarInit::Num(w),
            None => match u64::try_from(v) {
                Ok(w) if w < 1 << 40 => VarInit::Wide(w),
                _ => VarInit::Bad(format!("value {val_str} does not fit 32 bits")),
            },
        };
    }
    // A floating-point constant is its IEEE single word, as an imm32f is
    // in an instruction (`.VAR x = 1.5;` used to be refused, and `.VAR
    // x = .5;` was a relocation against a symbol named `.5`).
    match crate::asmparse::float_word(val_str, 0) {
        Ok(Some(w)) => return VarInit::Num(w),
        Err(e) => return VarInit::Bad(e.to_string().trim_start_matches("line 0: ").to_string()),
        Ok(None) => {}
    }
    let (sym, addend) = parse_sym_plus_offset(val_str);
    let name_ok = crate::asmparse::is_definable_name(&sym);
    if !name_ok {
        VarInit::Bad(format!("invalid value: {val_str}"))
    } else if i32::try_from(addend).is_err() && u32::try_from(addend).is_err() {
        VarInit::Bad(format!("value {val_str}: the offset does not fit 32 bits"))
    } else {
        VarInit::Sym(val_str.to_string())
    }
}

/// Parse a numeric literal: hex (0x...) or decimal.  A leading zero is
/// decimal, as in an instruction: `.VAR x = 010` was octal 8 while `R0 =
/// 010` loads 10.  The Programming Reference writes its constants in
/// hex and decimal only.
fn parse_u32_literal(s: &str) -> Option<u32> {
    let s = s.trim();
    if let Some(hex) = s.strip_prefix("0x").or_else(|| s.strip_prefix("0X")) {
        u32::from_str_radix(hex, 16).ok()
    } else {
        s.parse::<u32>().ok()
    }
}

/// Preprocess source text before parsing.
///
/// Strips `.ENDSEG` directives (which the parser does not handle) by replacing
/// them with blank lines so that line numbering is preserved.
fn preprocess(src: &str) -> String {
    let mut out = String::with_capacity(src.len());
    for line in src.lines() {
        let stripped = line.trim().trim_end_matches(';').trim();
        if stripped.eq_ignore_ascii_case(".ENDSEG") {
            out.push('\n');
        } else {
            out.push_str(line);
            out.push('\n');
        }
    }
    out
}

/// The sections in the order they were opened, with an index by name.
/// A `.SECTION` used to look its name up by scanning the list, which
/// made a file of one section per variable (as selcc writes) quadratic:
/// 100 000 of them took minutes.
#[derive(Default)]
struct Sections {
    list: Vec<(String, SectionData)>,
    index: HashMap<String, usize>,
}

impl Sections {
    fn position(&self, name: &str) -> Option<usize> {
        self.index.get(name).copied()
    }
}

impl std::ops::Deref for Sections {
    type Target = [(String, SectionData)];
    fn deref(&self) -> &Self::Target {
        &self.list
    }
}

impl std::ops::DerefMut for Sections {
    fn deref_mut(&mut self) -> &mut Self::Target {
        &mut self.list
    }
}

/// Names in the order first given, each once, with a hash index for
/// the membership test every directive and reference makes (a scan of
/// the list made that quadratic in the number of symbols).
#[derive(Default)]
struct NameList {
    list: Vec<String>,
    set: HashSet<String>,
}

impl NameList {
    fn contains(&self, name: &str) -> bool {
        self.set.contains(name)
    }

    /// Add `name` at the end unless it is already in.
    fn insert(&mut self, name: &str) {
        if !self.set.contains(name) {
            self.set.insert(name.to_string());
            self.list.push(name.to_string());
        }
    }

    fn retain(&mut self, mut keep: impl FnMut(&str) -> bool) {
        let set = &mut self.set;
        self.list.retain(|n| keep(n) || !set.remove(n.as_str()));
    }
}

impl std::ops::Deref for NameList {
    type Target = [String];
    fn deref(&self) -> &Self::Target {
        &self.list
    }
}

/// The labels of this file that relocations name, as (name, section,
/// offset) in the order first named, each once.
#[derive(Default)]
struct LocalRefs {
    list: Vec<(String, usize, u32)>,
    set: HashSet<String>,
}

impl LocalRefs {
    /// Add `name` at the end unless it is already in.
    fn insert(&mut self, name: &str, sec_idx: usize, offset: u32) {
        if !self.set.contains(name) {
            self.set.insert(name.to_string());
            self.list.push((name.to_string(), sec_idx, offset));
        }
    }
}

/// Ensure the named section exists in the section list, and return its index.
fn ensure_section(sections: &mut Sections, name: &str, is_pm: bool, visa: bool) -> usize {
    if let Some(idx) = sections.position(name) {
        return idx;
    }
    sections.index.insert(name.to_string(), sections.list.len());
    sections.list.push((name.to_string(), SectionData::new(is_pm, visa)));
    sections.list.len() - 1
}

/// Return the current section index, creating a default `.text` PM section if
/// none has been set yet.
fn current_or_default(
    sections: &mut Sections,
    current: &mut Option<usize>,
    default_name: &str,
    default_pm: bool,
    visa: bool,
) -> usize {
    if let Some(idx) = *current {
        return idx;
    }
    let idx = ensure_section(sections, default_name, default_pm, visa);
    *current = Some(idx);
    idx
}

/// An instruction that may need label resolution in a second pass.
struct PendingInstr {
    section_idx: usize,
    byte_offset: usize,
    byte_len: usize,
    /// Word/parcel offset of this instruction within its section, captured
    /// at encode time. In VISA mode this cannot be recovered from
    /// `byte_offset` alone because earlier instructions may be 2, 4, or 6
    /// bytes. Used by pass 2 to compute correct PC-relative offsets.
    word_offset: u32,
    instr: selinstr::encode::Instruction,
    label_ref: String,
    /// Additional label references for multi-symbol expressions (e.g.
    /// `I7 = ldf_stack_space + ldf_stack_length;`).  Each pair is
    /// `(symbol_name, signed_contribution)` and produces an extra Add
    /// relocation against the same operand slot in pass 2.
    extra_label_refs: Vec<(String, i64)>,
}

/// A relocation to emit against an undefined label. Produced in pass 2
/// when a pending label reference cannot be resolved in-file.
struct PendingReloc {
    section_idx: usize,
    byte_offset: u32,
    symbol: String,
    rela_type: u8,
    addend: i32,
}

/// Pick the ELF relocation type that matches the byte layout of a given
/// instruction. SHARC+ PM code references use a small family of
/// relocation types, one per instruction field layout:
///   * `R_SHARC_PM32` (0x0c) patches bytes 2..5 of a 48-bit instruction
///     with a 32-bit absolute value. Used by Type 17 `Ureg = imm32`
///     (`LoadImm`).
///   * `R_SHARC_PM24` (0x0b) patches bytes 3..5 of a 48-bit instruction
///     with a 24-bit absolute value. Used by Type 8a direct
///     `JUMP`/`CALL` and Type 25a `CJUMP`.
///   * `R_SHARC_PM_PCREL24` (0x0f) patches the same bytes 3..5, but
///     seld computes `target - pc` first. Used by Type 8b PC-relative
///     direct branches and by Type 12/13 `DO ... UNTIL` loops whose
///     RELADDR field is itself PC-relative to the DO instruction.
///
/// `R_SHARC_ADDR32` (0x01) writes a 32-bit value at the raw byte
/// offset and will clobber the opcode bytes of a 48-bit instruction,
/// so it must never be used for code-section relocations. It was the
/// type this code emitted originally, and it is the reason external
/// CALL/LoadImm targets silently produced broken bytes in the linked
/// image even when the link itself succeeded.
fn reloc_type_for(instr: &selinstr::encode::Instruction) -> u8 {
    use selinstr::encode::{BranchTarget, Instruction};
    match instr {
        Instruction::LoadImm { .. } => selelf::elf::R_SHARC_PM32 as u8,
        Instruction::Branch {
            target: BranchTarget::Absolute(_),
            ..
        } => selelf::elf::R_SHARC_PM24 as u8,
        Instruction::Branch {
            target: BranchTarget::PcRelative(_),
            ..
        } => selelf::elf::R_SHARC_PM_PCREL24 as u8,
        Instruction::CJump { .. } => selelf::elf::R_SHARC_PM24 as u8,
        Instruction::CJumpPc { .. } => selelf::elf::R_SHARC_PM_PCREL24 as u8,
        Instruction::DoLoop { .. } | Instruction::DoUntil { .. } => {
            selelf::elf::R_SHARC_PM_PCREL24 as u8
        }
        Instruction::UregAbsAccess { .. } => selelf::elf::R_SHARC_PM32 as u8,
        // Type 14d keeps its address in bits 31:0 as Type 14a does.
        Instruction::SubWordMove {
            addr: selinstr::encode::SubAddr::Abs { .. },
            ..
        }
        | Instruction::ExclusiveMove {
            addr: selinstr::encode::SubAddr::Abs { .. },
            ..
        } => selelf::elf::R_SHARC_PM32 as u8,
        Instruction::ImmStore { .. } => selelf::elf::R_SHARC_PM32 as u8,
        // Types 15a and 19a hold their data32 in bits 31:0 (Figures 16-3,
        // 17-2), as Type 14a does.
        Instruction::UregMemAccess { .. } | Instruction::Modify { .. } => selelf::elf::R_SHARC_PM32 as u8,
        // Any other instruction landing in the relocation path is a
        // bug in either the parser or the backend: every case we
        // actually produce is handled above. Panicking here makes such
        // a bug loud instead of silently emitting the wrong reloc
        // type.
        other => panic!("relocation emitted for unsupported instruction shape: {other:?}"),
    }
}

/// Resolve a symbolic label reference inside an instruction.
///
/// Returns `Some(new_instr)` when the reference can be rewritten into a
/// position-independent form: a PC-relative Type 8b direct branch for a
/// same-section L2 `JUMP`/`CALL`, or a Type 12/13 DO loop whose RELADDR
/// field is `label_addr - instr_word_offset` (SHARC ISR, Program Flow
/// Control, Type 12/13: RELADDR is "the end-of-loop address relative
/// to the DO LOOP instruction address"). The rewritten bytes need no
/// further linker fixup and the caller patches the encoded instruction
/// in place.
///
/// Returns `None` when the reference must instead become a link-time
/// relocation:
///   - `LoadImm`: the immediate is a runtime address that the linker
///     must patch, regardless of whether the symbol is locally defined.
///   - `CJump` to an address: the absolute form of Type 25a (its
///     `(PC, label)` form, `CJumpPc`, is resolved here).
///   - Non-L2 direct branches: these must stay as PM24
///     absolute relocations. Long L1 generated blocks exposed that the
///     PC-relative form is not reliable for every large-distance branch
///     the compiler emits.
///   - Any cross-section reference: a PC-relative offset between two
///     sections is not a fixed constant because the linker is free to
///     place the sections arbitrarily far apart.
///   - Any label that is not defined in this file at all.
///
/// The caller turns `None` into an R_SHARC_ADDR24 relocation against a
/// local symbol (if the label is defined somewhere in this file) or an
/// external symbol (if it is not).
///
/// `instr_section_idx` and `instr_word_offset` locate the instruction
/// being resolved in the section list.
fn resolve_labels(
    instr: &selinstr::encode::Instruction,
    label_name: &str,
    label_map: &std::collections::HashMap<String, (usize, u32)>,
    section_name: &str,
    instr_section_idx: usize,
    instr_word_offset: u32,
) -> Result<Option<selinstr::encode::Instruction>> {
    use selinstr::encode::{BranchTarget, Instruction};
    if matches!(*instr, Instruction::LoadImm { value: 0, .. }) {
        return Ok(None);
    }
    if matches!(*instr, Instruction::CJump { addr: 0, .. }) {
        return Ok(None);
    }
    // ImmStore with a symbolic value (e.g. a return-address label pushed
    // onto the stack in a CJUMP delay slot) needs a linker relocation for
    // the absolute address, just like LoadImm and CJump.
    if matches!(*instr, Instruction::ImmStore { .. }) {
        return Ok(None);
    }
    let Some(&(label_section, label_word_offset)) = label_map.get(label_name) else { return Ok(None) };
    if label_section != instr_section_idx {
        return Ok(None);
    }
    if matches!(
        instr,
        Instruction::Branch {
            target: BranchTarget::Absolute(_),
            ..
        }
    ) && !section_name.contains("l2")
    {
        return Ok(None);
    }
    // The field holds `lbl + N`'s N (`symbolic_operand`): the distance is
    // the label's plus N.  Sequencer fields are 24 bits, DO's 23.
    let sext = |v: u32, bits: u32| ((v << (32 - bits)) as i32) >> (32 - bits);
    // The distance within the section, exact: a place past the 24-bit
    // program space (`.SET far = lbl + 0x7FFFFFFF`) is not reached by
    // wrapping around it.  SeqAddr's 24-bit difference wrapped such a
    // distance into the field, and the branch or loop went to some other
    // place in the section.
    let offset = i64::from(label_word_offset) - i64::from(instr_word_offset);
    let fit = |d: i64, bits: u32, what: &str| -> Result<i32> {
        if (-(1i64 << (bits - 1))..1i64 << (bits - 1)).contains(&d) {
            Ok(d as i32)
        } else {
            Err(crate::error::Error::Assemble(format!(
                "{what} {label_name}: distance {d} does not fit {bits} bits"
            )))
        }
    };
    let branch = |n: i32| fit(offset + i64::from(n), 24, "branch to");
    // A DO loop's end, the label's distance plus N, in its 23 bits.
    let do_end = |field: u32| -> Result<u32> {
        let d = fit(offset + i64::from(sext(field, 23)), 23, "DO loop end")?;
        Ok((d as u32 & 0x7F_FFFF) | (field & 1 << 23))
    };
    let resolved = match *instr {
        Instruction::Branch {
            call,
            cond,
            target: BranchTarget::Absolute(n),
            delayed,
            la,
            ci,
        } => Instruction::Branch {
            call,
            cond,
            target: BranchTarget::PcRelative(branch(sext(n, 24))?),
            delayed,
            la,
            ci,
        },
        // `(PC, label)`, written so: the distance whatever the section.
        Instruction::Branch {
            call,
            cond,
            target: BranchTarget::PcRelative(n),
            delayed,
            la,
            ci,
        } => Instruction::Branch {
            call,
            cond,
            target: BranchTarget::PcRelative(branch(n)?),
            delayed,
            la,
            ci,
        },
        Instruction::CJumpPc { offset: n } => Instruction::CJumpPc { offset: branch(n)? },
        // Types 9a and 10a, `(PC, label)` with an ELSE clause: the 6-bit
        // field, its range checked in pass 2 (`six_bit_label`).
        Instruction::BranchCompute {
            call,
            cond,
            offset: 0,
            delayed,
            la,
            ci,
            compute,
        } => Instruction::BranchCompute {
            call,
            cond,
            offset: offset as i8,
            delayed,
            la,
            ci,
            compute,
        },
        Instruction::JumpElseMove {
            cond,
            target: selinstr::encode::JumpVia::PcRelative(0),
            compute,
            dm,
        } => Instruction::JumpElseMove {
            cond,
            target: selinstr::encode::JumpVia::PcRelative(offset as i8),
            compute,
            dm,
        },
        // Bit 23, `(F)`, stays: the offset fills the address below it.
        Instruction::DoLoop { counter, end_pc } => Instruction::DoLoop {
            counter,
            end_pc: do_end(end_pc)?,
        },
        // Type 13a's mode is bit 23 too: `DO lab UNTIL EQ (F)` used to
        // miss this and take a 24-bit relocation over the mode.
        Instruction::DoUntil { addr, term } => Instruction::DoUntil {
            addr: do_end(addr)?,
            term,
        },
        // Everything else holds an absolute address or value, which only
        // the linker knows: `R0 = DM(foo)` and `R0 = foo + 1` with foo in
        // the instruction's own section used to keep their placeholder
        // (0, or the addend) with no relocation at all.
        _ => return Ok(None),
    };
    Ok(Some(resolved))
}

/// A `(PC, label)` target of Type 9a or 10a with an ELSE clause
/// (`BranchCompute`, `JumpElseMove`), whose 6-bit offset field no
/// relocation reaches: the label must be in the instruction's section
/// and within -32..31 instructions of it.  `None` for any other
/// instruction or a label that fits.
fn six_bit_label(
    instr: &selinstr::encode::Instruction,
    label_name: &str,
    label_map: &std::collections::HashMap<String, (usize, u32)>,
    instr_section_idx: usize,
    instr_word_offset: u32,
) -> Option<crate::error::Error> {
    use selinstr::encode::{Instruction, JumpVia};
    if !matches!(
        instr,
        Instruction::BranchCompute { offset: 0, .. }
            | Instruction::JumpElseMove { target: JumpVia::PcRelative(0), .. }
    ) {
        return None;
    }
    let msg = match label_map.get(label_name) {
        Some(&(sec, at)) if sec == instr_section_idx => {
            let offset = at as i64 - instr_word_offset as i64;
            if (-32..=31).contains(&offset) {
                return None;
            }
            format!(
                "`{label_name}` is {offset} from a jump with an ELSE clause, \
                 whose 6-bit offset holds -32..31"
            )
        }
        _ => format!(
            "`{label_name}` is not in this section: a jump with an ELSE clause has \
             a 6-bit offset, and no relocation patches it"
        ),
    };
    Some(crate::error::Error::Assemble(msg))
}

/// Assemble an input .s file to an output .doj ELF object.
///
/// When `visa` is true, PM code sections use VISA variable-width encoding
/// (16/32/48-bit instructions) targeting ADSP-21569.
pub fn assemble_file(input: &str, output: &str) -> Result<()> {
    let raw_src = std::fs::read_to_string(input)?;
    let bytes = assemble_source(&raw_src, false)?;
    std::fs::write(output, bytes)?;
    Ok(())
}

/// Assemble with VISA encoding for PM code sections.
pub fn assemble_file_visa(input: &str, output: &str) -> Result<()> {
    let raw_src = std::fs::read_to_string(input)?;
    let bytes = assemble_source(&raw_src, true)?;
    std::fs::write(output, bytes)?;
    Ok(())
}

/// Assemble already-preprocessed source text and return the raw .doj ELF
/// bytes. Callers that already have the source in memory can use this to
/// avoid a round-trip through the filesystem.
pub fn assemble_source(src: &str, visa: bool) -> Result<Vec<u8>> {
    assemble_source_inner(src, visa, None)
}

/// `assemble_source` for the part `proc` (a `-proc` name): an (EX)
/// access is an error on an ADSP-2156x, which has none.
pub fn assemble_source_for(src: &str, visa: bool, proc: Option<&str>) -> Result<Vec<u8>> {
    assemble_source_inner(src, visa, proc)
}

/// Map every label defined in any section to its `(section_idx, word_offset)`.
/// Used by the label-resolution pass to decide whether a reference can be
/// rewritten position-independently (same section) or must become a
/// relocation (cross-section, external, or ISA-mandated absolute target).
fn build_label_map(
    sections: &[(String, SectionData)],
) -> std::collections::HashMap<String, (usize, u32)> {
    let mut map = std::collections::HashMap::new();
    for (sec_idx, (_, sec)) in sections.iter().enumerate() {
        for (name, offset) in &sec.symbols {
            map.insert(name.clone(), (sec_idx, *offset));
        }
    }
    map
}

fn assemble_source_inner(raw_src: &str, visa: bool, proc: Option<&str>) -> Result<Vec<u8>> {
    let src = preprocess(raw_src);
    let mut parser = AsmParser::for_proc(&src, proc);
    let lines = parser.parse_all()?;

    let mut sections = Sections::default();
    let mut globals = NameList::default();
    let mut weaks = NameList::default();
    let mut externs = NameList::default();
    let mut aliases: HashMap<String, String> = HashMap::new();
    let mut current_section_idx: Option<usize> = None;
    let mut pending: Vec<PendingInstr> = Vec::new();
    // SHARC+ hardware DO loops forbid VISA-compressed instructions in
    // the loop body: the hardware DO unit steps the PC in 48-bit
    // instruction units, so any parcel-compressed body instruction
    // desynchronises the loop-end compare and the board hangs. While
    // any loop is open, VISA compression is suppressed and every body
    // instruction is emitted in full 48-bit ISA form. A loop opens at
    // `LCNTR = ..., DO end_lbl UNTIL LCE` whose end-of-loop target is a
    // symbolic label, and closes after the first instruction encoded
    // at-or-after its end label is written, so the label's own
    // instruction -- whether on the same line as the label or on a
    // following line, since a standalone label names the next
    // instruction's address -- is the last one of the body and is
    // still forced to 48-bit.  Loops nest: an inner loop closing
    // leaves the outer one open, so the rest of the outer body stays
    // 48-bit too.
    let mut open_loops: Vec<String> = Vec::new();
    let mut ends_seen: Vec<String> = Vec::new();
    // Set by `.NOCOMPRESS;`, cleared by `.COMPRESS;`.  While true, every
    // PM-code instruction is emitted in 48-bit ISA form even in a VISA
    // section.  This is required around hardware errata sequences where
    // the SHARC+ counts in 48-bit instruction units (e.g. the 12 NOPs
    // after a SHBTB_CFG write) and a compressed parcel would silently
    // shorten the window and hang the core.
    let mut no_compress_dir: bool = false;
    // Relocations produced by `.VAR sym = other_symbol;` directives.
    // Folded into the main relocation table at the end of pass 2 so
    // the linker patches symbol addresses into data words for
    // file-scope arrays of function pointers and pointer-typed
    // globals initialised with an address.
    let mut var_relocs: Vec<PendingReloc> = Vec::new();
    let mut addr32: Vec<(usize, String, String)> = Vec::new();
    let mut types: Vec<(String, bool)> = Vec::new();

    // Pass 1: encode instructions, build label map, track unresolved refs
    for line in &lines {
        // A label names the address of what follows it, also when a
        // directive follows on its line: `l: .VAR x = 3;` is x's address
        // (the label used to be taken after the word, and in byte data
        // as a word index where every `.VAR` has its byte offset).
        if let Some(label) = &line.label {
            let code = !matches!(line.directive, Some(Directive::Var(_)) | Some(Directive::Addr32 { .. }));
            let idx = current_or_default(&mut sections, &mut current_section_idx, if code { ".text" } else { ".data" }, code, visa);
            let sec = &mut sections[idx].1;
            // Use per-section visa, not global: a `.SECTION/CODE/NW`
            // section keeps `is_visa = false` even when assembling in
            // VISA mode globally, and label offsets must be measured
            // in the same units the encoder will emit.
            let word_off = if sec.is_visa {
                sec.visa_offset()
            } else {
                sec.word_offset()
            };
            sec.symbols.push((label.clone(), word_off));
            if open_loops.iter().any(|l| l == label) {
                ends_seen.push(label.clone());
            }
        }

        let mut state = DirectiveState {
            sections: &mut sections,
            globals: &mut globals,
            weaks: &mut weaks,
            externs: &mut externs,
            aliases: &mut aliases,
            current_section_idx: &mut current_section_idx,
            var_relocs: &mut var_relocs,
            addr32: &mut addr32,
            types: &mut types,
            visa,
        };
        process_directives(line, &mut state)?;

        // `.NOCOMPRESS` / `.COMPRESS` toggles affect every subsequent
        // PM-code instruction.  Track them outside `process_directives`
        // so the flag lives next to the `open_loops`
        // tracking that drives the encoder's `force_isa` decision.
        match &line.directive {
            Some(Directive::NoCompress) => no_compress_dir = true,
            Some(Directive::Compress) => no_compress_dir = false,
            _ => {}
        }

        if let Some(instr) = &line.instruction {
            let idx =
                current_or_default(&mut sections, &mut current_section_idx, ".text", true, visa);
            if !sections[idx].1.is_pm {
                return Err(crate::error::Error::Assemble(format!(
                    "an instruction in data section {}: instructions go in code (PM, SW or CODE) sections",
                    sections[idx].0
                )));
            }
            let sec = &mut sections[idx].1;
            let byte_offset = sec.code.len();
            // Capture the word/parcel offset of this instruction *before*
            // encoding it, so pass 2 can compute PC-relative offsets
            // correctly even when earlier instructions in the section had
            // varying widths (VISA: 2/4/6 bytes).
            let word_offset = if sec.is_visa {
                sec.visa_offset()
            } else {
                sec.word_offset()
            };
            if sec.is_visa && matches!(instr, selinstr::encode::Instruction::Rframe) {
                // RFRAME has its 16-bit parcel only (selinstr's `Rframe`).
                if !open_loops.is_empty() || no_compress_dir {
                    return Err(crate::error::Error::Assemble(format!(
                        "RFRAME has no 48-bit form, and here it would be 48 bits ({})",
                        if no_compress_dir { ".NOCOMPRESS" } else { "a DO loop body" }
                    )));
                }
                sec.parcel_count += 1;
                sec.code.extend_from_slice(&[0x19, 0x01]);
            } else if sec.is_visa && matches!(instr, selinstr::encode::Instruction::JumpElseMove { .. }) {
                // Programming Reference, "IF Conditional Branch
                // Limitations in VISA": VISA space reads Type 10's opcode
                // as other instructions (a parcel starting 110 is a 16-bit
                // Type 2c compute), so Type 10a lives in ISA (NW) code only.
                return Err(crate::error::Error::Assemble(
                    "Type 10a (JUMP ..., ELSE ... DM access) is not supported in VISA (SW) code; \
                     put it in a /NW section"
                        .into(),
                ));
            } else if sec.is_visa {
                let isa_bytes =
                    selinstr::encode::encode(instr).map_err(|e| crate::error::Error::Assemble(format!("{e}")))?;
                // Force the 48-bit ISA form under either of two
                // conditions:
                //   1. We are inside a hardware DO loop body, where the
                //      DO unit steps its PC in 48-bit instruction units
                //      and a compressed body instruction hangs the core.
                //   2. The instruction carries a pending relocation
                //      against a symbolic label. The SHARC+ PM reloc
                //      types (`R_SHARC_PM32` / `R_SHARC_PM24` / their
                //      PC-relative cousins) all patch byte slots 2..5
                //      or 3..5 of a 48-bit instruction. If selas
                //      compresses the instruction into a 2/4-byte VISA
                //      form, the linker's patcher writes past the
                //      instruction end -- or, in the former (mis-
                //      typed) case, straight over the opcode -- and
                //      the resulting code is corrupt. The only
                //      instruction that visa_encode currently
                //      compresses in practice is `LoadImm` via the
                //      Type 17b path, but checking `label_ref` is
                //      future-proof and costs nothing at call sites
                //      that do not have a reloc.
                let force_isa =
                    !open_loops.is_empty() || no_compress_dir || line.label_ref.is_some();
                let encoded = if force_isa {
                    selinstr::visa_encode::VisaEncoded::W48(isa_bytes)
                } else {
                    selinstr::visa_encode::visa_encode(instr, &isa_bytes)
                };
                let bytes = encoded.to_bytes();
                sec.parcel_count += encoded.parcels();
                sec.code.extend_from_slice(&bytes);
            } else {
                let bytes = selinstr::encode::encode(instr).map_err(|e| crate::error::Error::Assemble(format!("{e}")))?;
                sec.code.extend_from_slice(&bytes);
            }
            let byte_len = sec.code.len() - byte_offset;
            sec.instrs.push((word_offset, *instr, line.label_ref.clone()));
            if let Some(ref label_ref) = line.label_ref {
                pending.push(PendingInstr {
                    section_idx: idx,
                    byte_offset,
                    byte_len,
                    word_offset,
                    instr: *instr,
                    label_ref: label_ref.clone(),
                    extra_label_refs: line.extra_label_refs.clone(),
                });
            }
        }

        // Close the loops whose end label named the instruction just
        // encoded: it was the last of their bodies and has been written
        // in 48-bit form.  `ends_seen` is filled when the label
        // definition is processed (above).
        if !ends_seen.is_empty() && line.instruction.is_some() {
            open_loops.retain(|l| !ends_seen.contains(l));
            ends_seen.clear();
        }

        // Arm the flag after encoding a `DO end_lbl UNTIL LCE` so the
        // body instructions that follow it are forced to 48-bit. The
        // DO instruction itself is not a body instruction.
        if let Some(instr) = &line.instruction {
            if matches!(
                instr,
                selinstr::encode::Instruction::DoLoop { .. }
                    | selinstr::encode::Instruction::DoUntil { .. }
            ) {
                if let Some(lbl) = &line.label_ref {
                    open_loops.push(lbl.clone());
                }
            }
        }
    }

    // A name is defined once: a second label, `.VAR` or `.SET` of it
    // used to replace the first without a word (the last one won).
    {
        let mut seen = std::collections::HashSet::new();
        let names = sections.iter().flat_map(|(_, sd)| sd.symbols.iter().map(|(n, _)| n)).chain(aliases.keys());
        for name in names {
            if !seen.insert(name) {
                return Err(crate::error::Error::Assemble(format!("{name} is defined more than once")));
            }
        }
    }
    // Every `.SET` name, before any reference to it is resolved: one in
    // this file is a label like any other.
    let (external_aliases, absolute) = resolve_aliases(&mut sections, &aliases)?;

    // Pass 2: resolve label references in branch and loop instructions.
    // Labels defined in the same section as the referring instruction
    // become a position-independent rewrite (PC-relative branch or DO
    // loop RELADDR). Cross-section, external, and ISA-mandated-absolute
    // targets become R_SHARC_ADDR24 relocations that the linker patches.
    // Local-label relocations are backed by STB_LOCAL symbols emitted
    // into the symbol table so the linker can resolve them against the
    // in-file definition.
    let mut relocs: Vec<PendingReloc> = Vec::new();
    let mut local_refs = LocalRefs::default();
    // Every name is defined once (checked above), so this map says
    // which section has a name, for each of the lookups below.
    let label_map = build_label_map(&sections);
    if !pending.is_empty() {
        for pi in &pending {
            if let Some(e) = six_bit_label(&pi.instr, &pi.label_ref, &label_map, pi.section_idx, pi.word_offset) {
                return Err(e);
            }
            match resolve_labels(
                &pi.instr,
                &pi.label_ref,
                &label_map,
                &sections[pi.section_idx].0,
                pi.section_idx,
                pi.word_offset,
            )? {
                Some(resolved) => {
                    let sec = &mut sections[pi.section_idx].1;
                    if visa && sec.is_visa {
                        // Pass 1 gave an instruction with a label its
                        // 48-bit form; the resolved one keeps that size
                        // (a shorter word than its slot panicked here).
                        let isa_bytes = selinstr::encode::encode(&resolved)
                            .map_err(|e| crate::error::Error::Assemble(format!("{e}")))?;
                        let encoded = selinstr::visa_encode::visa_encode(&resolved, &isa_bytes);
                        let bytes = encoded.to_bytes();
                        let bytes: &[u8] = if bytes.len() == pi.byte_len { &bytes } else { &isa_bytes };
                        sec.code[pi.byte_offset..pi.byte_offset + pi.byte_len]
                            .copy_from_slice(bytes);
                    } else {
                        let bytes = selinstr::encode::encode(&resolved)
                            .map_err(|e| crate::error::Error::Assemble(format!("{e}")))?;
                        sec.code[pi.byte_offset..pi.byte_offset + pi.byte_len]
                            .copy_from_slice(&bytes);
                    }
                }
                None => {
                    match label_map.get(&pi.label_ref) {
                        Some(&(sec_idx, word_offset)) => {
                            local_refs.insert(&pi.label_ref, sec_idx, word_offset);
                        }
                        None => externs.insert(&pi.label_ref),
                    }
                    // Local branch labels (.L_branch_*, .L_doloop_*)
                    // should have been resolved above by resolve_labels
                    // into PC-relative form. Emitting them as linker
                    // relocations would fail because they are intentionally
                    // synthetic branch targets. Do not suppress other `.L_`
                    // symbols: L2 thunks use `.L_sel_l2_*` labels as local
                    // absolute LoadImm targets and need PM32 relocations.
                    let unresolved_local_branch = matches!(
                        pi.instr,
                        selinstr::encode::Instruction::Branch { .. }
                            | selinstr::encode::Instruction::DoLoop { .. }
                            | selinstr::encode::Instruction::DoUntil { .. }
                    ) && (pi.label_ref.starts_with(".L_branch_")
                        || pi.label_ref.starts_with(".L_doloop_"));
                    let local_abs_branch = matches!(
                        pi.instr,
                        selinstr::encode::Instruction::Branch {
                            target: selinstr::encode::BranchTarget::Absolute(0),
                            ..
                        }
                    ) && label_map
                        .get(&pi.label_ref)
                        .map(|(sec_idx, _)| *sec_idx == pi.section_idx)
                        .unwrap_or(false)
                        && !sections[pi.section_idx].0.contains("l2");
                    if pi.label_ref.starts_with(".L_")
                        && !pi.label_ref.starts_with(".L_ret_")
                        && unresolved_local_branch
                        && !local_abs_branch
                    {
                        continue;
                    }
                    // All code-section relocations use the SHARC+ PM
                    // relocation family.  `r_offset` is counted in the
                    // section's *native instruction unit*, which the
                    // linker then converts back to a byte offset in
                    // `reloc_byte_offset`:
                    //
                    //   * SW (VISA) sections address in 16-bit parcels,
                    //     so `byte = r_offset * 2`.
                    //   * PM48 (`/NW`) sections address in 48-bit
                    //     instructions, so `byte = r_offset * 6`.
                    //
                    // selas previously divided every byte offset by 2
                    // unconditionally, which placed iv_code (NW)
                    // relocations at the wrong site after the linker
                    // recovered the byte offset as `r_offset * 6`.  The
                    // visible symptom was a board hang on reset because
                    // the slot-1 `JUMP start` field never received its
                    // patched address.
                    //
                    // For ImmStore with a non-zero value (e.g. from
                    // a `symbol-1` expression), the value becomes the
                    // relocation addend so the linker computes
                    // symbol_address + addend.
                    // So for `label + N` in a load immediate or an
                    // absolute address.
                    let addend = match &pi.instr {
                        selinstr::encode::Instruction::ImmStore { value, .. }
                        | selinstr::encode::Instruction::LoadImm { value, .. } => *value as i32,
                        selinstr::encode::Instruction::UregAbsAccess { addr, .. }
                        | selinstr::encode::Instruction::SubWordMove {
                            addr: selinstr::encode::SubAddr::Abs { addr },
                            ..
                        }
                        | selinstr::encode::Instruction::ExclusiveMove {
                            addr: selinstr::encode::SubAddr::Abs { addr },
                            ..
                        } => *addr as i32,
                        // `DM(lbl + N, Ii)`, `MODIFY (Ii, lbl + N)`, `JUMP lbl + N`.
                        selinstr::encode::Instruction::UregMemAccess { offset, .. } => *offset,
                        selinstr::encode::Instruction::Modify { value, .. } => *value,
                        selinstr::encode::Instruction::CJump { addr, .. }
                        | selinstr::encode::Instruction::Branch {
                            target: selinstr::encode::BranchTarget::Absolute(addr),
                            ..
                        } => (*addr as i32) << 8 >> 8,
                        // `(PC, lbl + N)` and a DO loop's `lbl + N`.
                        selinstr::encode::Instruction::Branch {
                            target: selinstr::encode::BranchTarget::PcRelative(n),
                            ..
                        }
                        | selinstr::encode::Instruction::CJumpPc { offset: n } => *n,
                        selinstr::encode::Instruction::DoLoop { end_pc: n, .. }
                        | selinstr::encode::Instruction::DoUntil { addr: n, .. } => (*n as i32) << 9 >> 9,
                        _ => 0,
                    };
                    let sec = &sections[pi.section_idx].1;
                    let unit = if sec.is_visa { 2 } else { 6 };
                    let r_offset = (pi.byte_offset / unit) as u32;
                    // A multi-symbol expression like
                    // `I7 = ldf_stack_space + ldf_stack_length;` or
                    // `R0 = end - start;` is a relocation expression: the
                    // first symbol pushed, then each further one pushed
                    // and added or subtracted, the result stored in the
                    // field.  (A subtracted symbol used to be dropped:
                    // `R0 = end - start` loaded end's address.)
                    let has_extras = !pi.extra_label_refs.is_empty();
                    let primary_type = if has_extras {
                        selelf::elf::R_SHARC_EXPR_PUSH as u8
                    } else {
                        reloc_type_for(&pi.instr)
                    };
                    relocs.push(PendingReloc {
                        section_idx: pi.section_idx,
                        byte_offset: r_offset,
                        symbol: pi.label_ref.clone(),
                        rela_type: primary_type,
                        addend,
                    });
                    if has_extras {
                        for (extra_sym, sign) in &pi.extra_label_refs {
                            if !label_map.contains_key(extra_sym) {
                                externs.insert(extra_sym);
                            }
                            relocs.push(PendingReloc {
                                section_idx: pi.section_idx,
                                byte_offset: r_offset,
                                symbol: extra_sym.clone(),
                                rela_type: selelf::elf::R_SHARC_EXPR_PUSH as u8,
                                addend: 0,
                            });
                            relocs.push(PendingReloc {
                                section_idx: pi.section_idx,
                                byte_offset: r_offset,
                                symbol: OPERATOR.to_string(),
                                rela_type: if *sign < 0 {
                                    selelf::elf::R_SHARC_EXPR_SUB as u8
                                } else {
                                    selelf::elf::R_SHARC_EXPR_ADD as u8
                                },
                                addend: 0,
                            });
                        }
                        relocs.push(PendingReloc {
                            section_idx: pi.section_idx,
                            byte_offset: r_offset,
                            symbol: OPERATOR.to_string(),
                            rela_type: reloc_type_for(&pi.instr),
                            addend: 0,
                        });
                        local_refs.insert(OPERATOR, pi.section_idx, pi.word_offset);
                    }
                }
            }
        }
    }


    // `.ADDR32 base + n, target` places a 32-bit address at byte `n`
    // past `base`, which is how a `#pragma pack(1)` pointer that follows
    // a `char` gets written: its four bytes straddle two `.VAR` words, so
    // no word-owning `.VAR` can carry the relocation.  seld patches the
    // four bytes at the relocation's byte offset whatever its alignment.
    for (sec_idx, place, target) in &addr32 {
        let (base, offset) = parse_sym_plus_offset(place);
        let base_off = label_map.get(&base).filter(|(s, _)| s == sec_idx).map(|(_, off)| *off);
        // The four bytes are the section's: `.ADDR32 a + 100, t` in an
        // eight-byte section used to put the relocation past its end.
        let len = sections[*sec_idx].1.code.len() as i64;
        if let Some(off) = base_off.filter(|off| !(0..=len - 4).contains(&(i64::from(*off) + offset))) {
            return Err(crate::error::Error::Assemble(format!(
                ".ADDR32 {place}: byte {} is not the start of four bytes of section {}",
                i64::from(off) + offset,
                sections[*sec_idx].0
            )));
        }
        match base_off {
            Some(off) => var_relocs.push(PendingReloc {
                section_idx: *sec_idx,
                byte_offset: (off as i64 + offset) as u32,
                symbol: target.clone(),
                rela_type: selelf::elf::R_SHARC_ADDR32 as u8,
                addend: 0,
            }),
            // Placing it anywhere else would corrupt an unrelated object,
            // and dropping it would leave a pointer reading zero.
            None => {
                return Err(crate::error::Error::Assemble(format!(
                    ".ADDR32 base `{base}` is not defined in this section"
                )))
            }
        }
    }

    // Fold in relocations harvested from `.VAR sym = other_symbol;`
    // directives. Each one targets either a label defined elsewhere
    // in this file (recorded as a local symbol so the linker resolves
    // it locally) or an external symbol (added to the externs list
    // so the linker resolves it at link time).
    for vr in &var_relocs {
        match label_map.get(&vr.symbol) {
            Some(&(sec_idx, word_offset)) => local_refs.insert(&vr.symbol, sec_idx, word_offset),
            None => externs.insert(&vr.symbol),
        }
    }
    relocs.extend(var_relocs);

    // An alias onto another object's symbol has no address here, so a
    // relocation naming the alias would reach the linker as a reference
    // to a symbol nothing defines.  Every relocation, an instruction's as
    // well as a `.VAR`'s (only those were, and `R0 = alias;` named a
    // symbol no object has), names the base instead, the alias's offset
    // in its addend.  An absolute name is no external either.
    for r in &mut relocs {
        if let Some((base, addend)) = external_aliases.get(&r.symbol) {
            r.symbol = base.clone();
            r.addend = r.addend.wrapping_add(*addend as i32);
        }
    }
    let absolute_names: HashSet<&str> = absolute.iter().map(|(n, _)| n.as_str()).collect();
    let is_abs = |n: &str| absolute_names.contains(n);
    externs.retain(|e| !external_aliases.contains_key(e) && !is_abs(e));
    // Every relocation names a symbol the table will have: a label of
    // this file gets its local symbol, whatever made the relocation (the
    // second symbol of `R0 = ext + lab` had none, and the relocation went
    // against symbol 0), and anything else is an external.
    for r in &relocs {
        if r.symbol == OPERATOR || is_abs(&r.symbol) {
            continue;
        }
        match label_map.get(&r.symbol) {
            Some(&(sec_idx, off)) => local_refs.insert(&r.symbol, sec_idx, off),
            None => externs.insert(&r.symbol),
        }
    }
    let reloc_names: HashSet<&str> = relocs.iter().map(|r| r.symbol.as_str()).collect();
    let abs_refs: Vec<(String, u32)> = absolute
        .iter()
        .filter(|(n, _)| reloc_names.contains(n.as_str()) || globals.contains(n) || weaks.contains(n))
        .cloned()
        .collect();

    check_symbols(&sections, &label_map, &globals, &weaks, &types, &absolute_names)?;
    check_peyen_slots(&sections)?;
    // Whether each one is a symbol of its own section (a `.VAR`'s in
    // data), not the expression operator's placeholder.
    let local_refs: Vec<(String, usize, u32, bool)> = local_refs
        .list
        .into_iter()
        .map(|(n, sec, off)| {
            let from_var = label_map.get(&n).is_some_and(|&(s, _)| s == sec);
            (n, sec, off, from_var)
        })
        .collect();
    Ok(emit_elf_bytes(
        &sections,
        &globals,
        &weaks,
        &externs,
        &local_refs,
        &abs_refs,
        &relocs,
    ))
}

/// The instruction run right after each switch of MODE1.PEYEN (`BIT SET`,
/// `BIT CLR` or `BIT TGL MODE1` with PEYEN) does the same in SISD and in
/// SIMD mode: the board runs it in either (see [`selinstr::peyen`]).  The
/// one run next is the one after the switch, or for a switch in a
/// delayed branch's last slot the one at the branch target (and after the
/// slot too, for a conditional branch), or for one that ends a loop body
/// the loop's first too.  A switch in a branch's last slot whose target
/// is not a label of its section is refused: what runs next is not known
/// here.  A switch that ends its section is let stand.
fn check_peyen_slots(sections: &[(String, SectionData)]) -> Result<()> {
    use selinstr::encode::Instruction as I;
    let delayed = |i: &I| {
        matches!(
            i,
            I::Branch { delayed: true, .. }
                | I::BranchCompute { delayed: true, .. }
                | I::Return { delayed: true, .. }
                | I::IndirectBranch { delayed: true, .. }
                | I::CJump { delayed: true, .. }
        )
    };
    for (name, sec) in sections {
        let v = &sec.instrs;
        if !v.iter().any(|(_, i, _)| selinstr::peyen::switch(i).is_some()) {
            continue;
        }
        let index: std::collections::HashMap<u32, usize> = v.iter().enumerate().map(|(k, (o, _, _))| (*o, k)).collect();
        let labels: std::collections::HashMap<&str, u32> = sec.symbols.iter().map(|(n, o)| (n.as_str(), *o)).collect();
        let at = |label: &Option<String>| index.get(labels.get(label.as_deref()?)?).copied();
        // The first instruction of each loop whose body ends at an index.
        let mut tops: std::collections::HashMap<usize, Vec<usize>> = std::collections::HashMap::new();
        for (d, (_, i, label)) in v.iter().enumerate() {
            if let (I::DoLoop { .. } | I::DoUntil { .. }, Some(end)) = (i, at(label)) {
                tops.entry(end).or_default().push(d + 1);
            }
        }
        let text = |k: usize| {
            let w = selinstr::encode::encode(&v[k].1)
                .map(|b| b.iter().fold(0u64, |w, &x| w << 8 | u64::from(x)))
                .map(selinstr::disasm::decode_instruction)
                .unwrap_or_else(|_| format!("{:?}", v[k].1));
            let place = sec
                .symbols
                .iter()
                .filter(|(_, o)| *o <= v[k].0)
                .max_by_key(|(_, o)| *o)
                .map_or_else(|| format!("{name} + {}", v[k].0), |(n, o)| format!("{n} + {}", v[k].0 - o));
            format!("`{}` ({place})", w.trim_end_matches(';'))
        };
        for (k, (_, instr, _)) in v.iter().enumerate() {
            let Some(sw) = selinstr::peyen::switch(instr) else { continue };
            let mut next = Vec::new();
            if k >= 2 && !delayed(&v[k - 1].1) && delayed(&v[k - 2].1) {
                let (b, ref label) = (&v[k - 2].1, &v[k - 2].2);
                let (taken, cond) = match *b {
                    I::Branch { cond, .. } | I::BranchCompute { cond, .. } => (at(label), cond),
                    I::Return { cond, .. } | I::IndirectBranch { cond, .. } => (None, cond),
                    _ => (None, 31),
                };
                let Some(t) = taken else {
                    return Err(crate::error::Error::Assemble(format!(
                        "{} in the last slot of {}: the instruction run after it is not known here, and the \
                         board runs that one in SISD or in SIMD by its timing; switch PEYEN outside the slots",
                        text(k),
                        text(k - 2)
                    )));
                };
                next.push(t);
                if cond != 31 {
                    next.push(k + 1);
                }
            } else {
                next.push(k + 1);
            }
            next.extend(tops.get(&k).into_iter().flatten());
            for n in next {
                if n < v.len() && !selinstr::peyen::mode_blind(&v[n].1, sw) {
                    return Err(crate::error::Error::Assemble(format!(
                        "{} right after {}: the board runs it in SISD or in SIMD by its timing, and it does not \
                         do the same in both; put a NOP, a DAG register write, a jump or a loop set-up there",
                        text(n),
                        text(k)
                    )));
                }
            }
        }
    }
    Ok(())
}

/// What the directives say of symbols holds: a `.GLOBAL` or `.WEAK`
/// name is a label of this file, and a `.TYPE` name one in code for
/// STT_FUNC or in data for STT_OBJECT, as the symbol table will have it.
fn check_symbols(
    sections: &[(String, SectionData)],
    label_map: &HashMap<String, (usize, u32)>,
    globals: &NameList,
    weaks: &NameList,
    types: &[(String, bool)],
    absolute: &HashSet<&str>,
) -> Result<()> {
    let home = |name: &str| label_map.get(name).map(|&(sec, _)| &sections[sec]);
    for g in globals.iter().chain(weaks.iter()) {
        if weaks.contains(g) && globals.contains(g) {
            return Err(crate::error::Error::Assemble(format!("{g} is declared both .GLOBAL and .WEAK")));
        }
        if home(g).is_none() && !absolute.contains(g.as_str()) {
            return Err(crate::error::Error::Assemble(format!("{g} is declared global but never defined")));
        }
    }
    for (name, func) in types {
        match home(name) {
            None => return Err(crate::error::Error::Assemble(format!(".TYPE {name}: no such label in this file"))),
            Some((sec, sd)) if sd.is_pm != *func => {
                return Err(crate::error::Error::Assemble(format!(
                    ".TYPE {name}, {}: but it is in {} section {sec}",
                    if *func { "STT_FUNC" } else { "STT_OBJECT" },
                    if sd.is_pm { "code" } else { "data" }
                )))
            }
            Some(_) => {}
        }
    }
    Ok(())
}

/// Mutable state threaded through directive processing. Bundling the
/// references into one struct keeps `process_directives` to a small
/// argument count and makes the data flow obvious: pass 1 mutates
/// `sections`, `globals`, `externs`, `aliases`, and `var_relocs`
/// while advancing `current_section_idx`.
struct DirectiveState<'a> {
    sections: &'a mut Sections,
    globals: &'a mut NameList,
    weaks: &'a mut NameList,
    externs: &'a mut NameList,
    aliases: &'a mut HashMap<String, String>,
    current_section_idx: &'a mut Option<usize>,
    /// Link-time relocations produced by `.VAR sym = other_symbol;`
    /// directives, folded into the final relocation table after
    /// pass 2 alongside the instruction-level relocations.
    var_relocs: &'a mut Vec<PendingReloc>,
    /// `.ADDR32` placements, as (section, `base + n` text, target).
    /// The base's address is not known until every `.VAR` in the
    /// section has been laid down, so these wait for pass 2 the way
    /// `.SET` aliases do.
    addr32: &'a mut Vec<(usize, String, String)>,
    /// `.TYPE` claims, as (name, function), checked once every symbol
    /// has its section.
    types: &'a mut Vec<(String, bool)>,
    visa: bool,
}

/// Process directive and section-state effects from a parsed line.
fn process_directives(line: &ParsedLine, state: &mut DirectiveState<'_>) -> Result<()> {
    let directive = match &line.directive {
        Some(d) => d,
        None => return Ok(()),
    };

    match directive {
        Directive::Section(raw_name) => {
            if let Some(msg) = bad_section_qualifiers(raw_name) {
                return Err(crate::error::Error::Assemble(format!(".SECTION {raw_name}: {msg}")));
            }
            let (name, is_pm, force_nw) = parse_section_name(raw_name);
            let visa_for_section = state.visa && !force_nw;
            let fresh = state.sections.position(&name).is_none();
            let idx = ensure_section(state.sections, &name, is_pm, visa_for_section);
            // `/NW` on a data section makes it word-addressed.
            let word = force_nw && !is_pm;
            let sec = &mut state.sections[idx].1;
            // Reopened by its bare name, a section keeps what it is.
            let bare = !raw_name.trim().trim_end_matches(';').trim().trim_start_matches('/').contains(char::is_whitespace);
            if !fresh && bare {
                *state.current_section_idx = Some(idx);
                return Ok(());
            }
            if !fresh && sec.is_pm != is_pm {
                return Err(crate::error::Error::Assemble(format!(
                    "section {name} is {} here but was opened as {}",
                    if is_pm { "code" } else { "data" },
                    if is_pm { "data" } else { "code" }
                )));
            }
            if !fresh && is_pm && sec.is_visa != visa_for_section {
                return Err(crate::error::Error::Assemble(format!(
                    "section {name} is {} code here but was opened as {} code",
                    if visa_for_section { "VISA" } else { "48-bit (NW)" },
                    if visa_for_section { "48-bit (NW)" } else { "VISA" }
                )));
            }
            if fresh {
                sec.is_word = word;
            } else if sec.is_word != word {
                return Err(crate::error::Error::Assemble(format!(
                    "section {name} is {} here but was opened {}",
                    if word { "word-addressed" } else { "not word-addressed" },
                    if word { "without /NW" } else { "with /NW" }
                )));
            }
            *state.current_section_idx = Some(idx);
        }
        Directive::Global(names) => {
            for name in names {
                state.globals.insert(name);
            }
        }
        Directive::Weak(names) => {
            for name in names {
                state.weaks.insert(name);
            }
        }
        Directive::Extern(names) => {
            for name in names {
                state.externs.insert(name);
            }
        }
        Directive::Addr32 { place, target } => {
            // The section is known now; the base symbol's offset inside
            // it is not, so record the placement and resolve it once the
            // section is laid out.
            let idx = current_or_default(
                state.sections,
                state.current_section_idx,
                ".data",
                false,
                state.visa,
            );
            if state.sections[idx].1.is_word || state.sections[idx].1.is_pm {
                return Err(crate::error::Error::Assemble(
                    ".ADDR32 places a byte offset, and only byte-addressed data has one".into(),
                ));
            }
            state.addr32.push((idx, place.clone(), target.clone()));
        }
        Directive::Var(raw_body) => {
            let idx = current_or_default(
                state.sections,
                state.current_section_idx,
                ".data",
                false,
                state.visa,
            );
            // `.VAR/40` gives a word-addressed section's whole 40-bit word.
            let (full, raw_body) = match raw_body.trim_start().strip_prefix("/40") {
                Some(rest) => (true, rest),
                None => (false, raw_body.as_str()),
            };
            if state.sections[idx].1.is_pm {
                return Err(crate::error::Error::Assemble(format!(
                    ".VAR in code section {}: data goes in a data section",
                    state.sections[idx].0
                )));
            }
            if full && !state.sections[idx].1.is_word {
                return Err(crate::error::Error::Assemble(
                    ".VAR/40: only a word-addressed (/NW) data section has 40-bit words".into(),
                ));
            }
            let (var_name, init_val) = if full {
                let (n, v) = parse_var_body(raw_body);
                let v = v.ok_or(crate::error::Error::Assemble(".VAR/40 with no value".into()))?;
                // A 40-bit word: -2^39 to 2^40 - 1, a negative one in two's
                // complement (`-1` used to give 0x00FFFFFFFF, its 32-bit
                // word).  A symbol has no 40-bit relocation.
                let text = raw_body.split_once('=').map_or("", |(_, t)| t.trim());
                let v = match (v, crate::asmparse::eval_const_expr_pub(text)) {
                    (_, Some(w)) if (-(1i64 << 39)..1i64 << 40).contains(&w) => VarInit::Wide((w as u64) & 0xFF_FFFF_FFFF),
                    (_, Some(_)) => VarInit::Bad(format!("{text} does not fit 40 bits")),
                    (VarInit::Bad(m), None) => VarInit::Bad(m),
                    (_, None) => VarInit::Bad(format!("{text}: a 40-bit word takes an integer constant")),
                };
                (n, Some(v))
            } else {
                parse_var_body(raw_body)
            };
            // `name[N]`: N zero words (the parser refused any other array);
            // `name` alone one zero word, where it used to take none and the
            // next variable sat on it.
            let (var_name, words) = match var_name.split_once('[') {
                Some((name, n)) => (
                    name.trim().to_string(),
                    crate::asmparse::parse_number(n.trim_end_matches(']').trim()).unwrap_or(1) as usize,
                ),
                None => (var_name, 1),
            };
            // A name is a symbol's; none only on a continuation word,
            // which has its value.
            if (var_name.is_empty() && init_val.is_none()) || (!var_name.is_empty() && !crate::asmparse::is_definable_name(&var_name)) {
                return Err(crate::error::Error::Assemble(format!(".VAR: not a variable: {raw_body}")));
            }
            if state.sections[idx].1.is_word {
                let sec = &mut state.sections[idx].1;
                let word = sec.word_offset();
                if !var_name.is_empty() {
                    sec.symbols.push((var_name, word));
                }
                match init_val {
                    Some(VarInit::Num(val)) => sec.code.extend_from_slice(&word_bytes(u64::from(val), full)),
                    Some(VarInit::Wide(val)) if full => sec.code.extend_from_slice(&word_bytes(val, true)),
                    Some(VarInit::Wide(_)) => {
                        return Err(crate::error::Error::Assemble(format!(
                            ".VAR: {raw_body}: a value past 32 bits needs .VAR/40"
                        )))
                    }
                    Some(VarInit::Sym(target)) => {
                        let (symbol, addend) = parse_sym_plus_offset(&target);
                        sec.code.extend_from_slice(&[0; WORD_BYTES]);
                        state.var_relocs.push(PendingReloc {
                            section_idx: idx,
                            byte_offset: word,
                            symbol,
                            rela_type: selelf::elf::R_SHARC_ADDR32 as u8,
                            addend: addend as i32,
                        });
                    }
                    Some(VarInit::Bad(msg)) => {
                        return Err(crate::error::Error::Assemble(format!(".VAR: {msg}")))
                    }
                    None => sec.code.extend(std::iter::repeat_n(0u8, WORD_BYTES * words)),
                }
                return Ok(());
            }
            let sec = &mut state.sections[idx].1;
            // DM data sections use byte offsets in symbol values so
            // the linker (which treats BW sections as byte-addressed)
            // places each variable at the correct byte boundary.
            let byte_off = sec.code.len() as u32;
            // A bare `.VAR` (no name on the lhs) means a continuation
            // word that extends the most recently named array; in
            // that case we do not register a new symbol.
            if !var_name.is_empty() {
                sec.symbols.push((var_name, byte_off));
            }

            match init_val {
                Some(VarInit::Num(val)) => {
                    sec.code.extend_from_slice(&val.to_le_bytes());
                }
                Some(VarInit::Sym(target)) => {
                    // Reserve a 32-bit slot of zeros and emit a
                    // link-time `R_SHARC_ADDR32` against the named
                    // symbol so the linker patches the absolute
                    // runtime address of `target` into the data word.
                    // This is the path that handles file-scope arrays
                    // of function pointers and `void *p = &g;`-shaped
                    // pointer globals.  `sym + N` and `sym - N` carry
                    // N in the relocation's addend, as `.SET` does.
                    let (symbol, addend) = parse_sym_plus_offset(&target);
                    sec.code.extend_from_slice(&0u32.to_le_bytes());
                    state.var_relocs.push(PendingReloc {
                        section_idx: idx,
                        byte_offset: byte_off,
                        symbol,
                        rela_type: selelf::elf::R_SHARC_ADDR32 as u8,
                        addend: addend as i32,
                    });
                }
                Some(VarInit::Bad(msg)) => {
                    return Err(crate::error::Error::Assemble(format!(".VAR: {msg}")))
                }
                Some(VarInit::Wide(v)) => {
                    return Err(crate::error::Error::Assemble(format!(".VAR: value 0x{v:X} does not fit 32 bits")))
                }
                None => sec.code.extend(std::iter::repeat_n(0u8, 4 * words)),
            }
        }
        Directive::Align(boundary) => {
            let Some(idx) = *state.current_section_idx else {
                return Err(crate::error::Error::Assemble(".ALIGN outside any section".into()));
            };
            // An alignment is a power of two, 1 to 2^20 units: `.ALIGN 0`
            // did nothing, `.ALIGN 3` padded to a multiple of 3 that no
            // section start could keep, and `.ALIGN -4` (0xFFFFFFFC) went
            // on padding until the memory ran out.
            if !boundary.is_power_of_two() || *boundary > MAX_ALIGN {
                return Err(crate::error::Error::Assemble(format!(
                    ".ALIGN {boundary}: not a power of two from 1 to {MAX_ALIGN}"
                )));
            }
            {
                let sec = &mut state.sections[idx].1;
                let b = *boundary as usize;
                if sec.is_visa {
                    // VISA code is addressed by the 16-bit parcel: align
                    // the parcel address, padding with NOP parcels, which
                    // labels then count (a label after the padding used
                    // to keep the address before it, and the padding went
                    // in 48-bit words), and start the section on the
                    // boundary.
                    if b > 0 {
                        let pad = (b - sec.parcel_count as usize % b) % b;
                        for _ in 0..pad {
                            sec.code.extend_from_slice(&VISA_NOP);
                        }
                        sec.parcel_count += pad as u32;
                        sec.align = sec.align.max(b as u32);
                    }
                    return Ok(());
                }
                let unit = if sec.is_pm {
                    6
                } else if sec.is_word {
                    WORD_BYTES
                } else {
                    4
                };
                let current_words = sec.code.len() / unit;
                if sec.is_word || sec.is_pm {
                    // A word-addressed section's alignment counts words,
                    // and 48-bit code's its 48-bit words (it used to keep
                    // none, and the padding aligned only within it).
                    sec.align = sec.align.max(b as u32);
                } else {
                    sec.align = sec.align.max((b * unit) as u32);
                }
                if b > 0 {
                    let remainder = current_words % b;
                    if remainder != 0 {
                        let pad_words = b - remainder;
                        sec.code.extend(std::iter::repeat_n(0u8, pad_words * unit));
                    }
                }
            }
        }
        Directive::Set(name, value) => {
            // The same values as `.VAR`'s: `.SET k, 1 << 4` and `.SET k,
            // -1` used to be aliases of symbols named `1 << 4` and `-1`,
            // and `.SET k, 0x100000000` of one named `0x100000000`.
            let value = match data_value(value) {
                VarInit::Num(n) => format!("0x{n:X}"),
                VarInit::Sym(s) => s,
                VarInit::Wide(_) => return Err(crate::error::Error::Assemble(format!(".SET {name}: {value} does not fit 32 bits"))),
                VarInit::Bad(msg) => return Err(crate::error::Error::Assemble(format!(".SET {name}: {msg}"))),
            };
            if state.aliases.insert(name.clone(), value).is_some() {
                return Err(crate::error::Error::Assemble(format!("{name} is defined more than once")));
            }
        }
        Directive::Type { name, func } => state.types.push((name.clone(), *func)),
        Directive::Listing => {}
        Directive::NoCompress | Directive::Compress => {
            // The `.NOCOMPRESS;` / `.COMPRESS;` toggles do not change
            // section state, label tables, or symbol kind: they only
            // tell the encoder whether to emit subsequent instructions
            // in compressed (VISA) form or in fixed 48-bit ISA form.
            // The flag is tracked alongside `open_loops` in
            // pass 1 of the main encoding loop.
        }
    }
    Ok(())
}

/// What every `.SET` name stands for, once every label and `.VAR` has
/// its place.  A name `.SET` onto a place of this file (`sym`, `sym + N`,
/// `sym - N`: N units of sym's section) joins that section's symbols; one
/// onto a constant is an absolute symbol (returned as `(name, value)`);
/// one onto a symbol defined nowhere in the file is returned as `(base,
/// addend)`, for every relocation naming it to name the base instead.
/// Chains resolve through each other whatever their order, and a cycle
/// or a place outside 0 .. 2^32 - 1 is an error.  (Aliases used to be
/// resolved in a hash map's order, so `.SET a, b + 4; .SET b, c + 4;`
/// gave a different object from run to run, and a constant alias was
/// put at that offset in the first section.)
#[allow(clippy::type_complexity)]
fn resolve_aliases(
    sections: &mut [(String, SectionData)],
    aliases: &HashMap<String, String>,
) -> Result<(HashMap<String, (String, i64)>, Vec<(String, u32)>)> {
    #[derive(Clone)]
    enum Val {
        Place(usize, i64),
        Abs(i64),
        Extern(String, i64),
    }
    // Along the chain of names each `.SET` onto the next, to the first
    // one known (a label, a constant, a name defined nowhere or one done
    // already), then back, each name its own addend on.  A loop, not a
    // recursion: a chain of a million names is as good as one of two.
    fn walk(
        name: &str,
        label_map: &HashMap<String, (usize, u32)>,
        aliases: &HashMap<String, String>,
        done: &mut HashMap<String, Val>,
    ) -> Result<Val> {
        let mut chain: Vec<(String, i64)> = Vec::new();
        let mut on_chain: HashSet<String> = HashSet::new();
        let mut cur = name.to_string();
        let mut v = loop {
            if let Some(v) = done.get(&cur) {
                break v.clone();
            }
            let Some(value) = aliases.get(&cur) else {
                break match label_map.get(&cur) {
                    Some(&(idx, off)) => Val::Place(idx, i64::from(off)),
                    None => Val::Extern(cur, 0),
                };
            };
            if !on_chain.insert(cur.clone()) {
                return Err(crate::error::Error::Assemble(format!(".SET {cur}: it is defined through itself")));
            }
            if let Some(num) = parse_u32_literal(value) {
                chain.push((cur, 0));
                break Val::Abs(i64::from(num));
            }
            let (base, addend) = parse_sym_plus_offset(value);
            chain.push((cur, addend));
            cur = base;
        };
        // The literal's own name takes its value with no addend: the
        // last link pushed 0 for it.
        while let Some((n, addend)) = chain.pop() {
            v = match v {
                Val::Place(sec, off) => Val::Place(sec, off + addend),
                Val::Abs(x) => Val::Abs(x + addend),
                Val::Extern(b, a) => Val::Extern(b, a + addend),
            };
            done.insert(n, v.clone());
        }
        Ok(v)
    }
    let mut names: Vec<&String> = aliases.keys().collect();
    names.sort();
    // Every name is defined once (the caller checked), so the map says
    // where each label is.
    let label_map = build_label_map(sections);
    let mut done = HashMap::new();
    let mut external = HashMap::new();
    let mut absolute = Vec::new();
    let mut places = Vec::new();
    for name in names {
        match walk(name, &label_map, aliases, &mut done)? {
            Val::Place(sec, off) => match u32::try_from(off) {
                Ok(off) => places.push((sec, name.clone(), off)),
                Err(_) => {
                    return Err(crate::error::Error::Assemble(format!(
                        ".SET {name}: {off} is outside section {}",
                        sections[sec].0
                    )))
                }
            },
            Val::Abs(v) => absolute.push((name.clone(), v as u32)),
            Val::Extern(base, addend) => {
                external.insert(name.clone(), (base, addend));
            }
        }
    }
    for (sec, name, off) in places {
        sections[sec].1.symbols.push((name, off));
    }
    Ok((external, absolute))
}

/// Decompose a `.SET` value into a `(base_symbol, signed_addend)` pair.
/// Recognises `name`, `name + N`, `name - N`, where `N` is a numeric
/// literal (decimal or hex). A bare `name` yields `(name, 0)`.
/// A value that does not parse as `sym +/- num` returns `(value, 0)` so
/// the existing numeric-literal fall-back can still apply.
fn parse_sym_plus_offset(value: &str) -> (String, i64) {
    let v = value.trim();
    // Walk the string and find the rightmost top-level `+` or `-` that
    // is not part of an identifier.  Identifiers may contain `_` and
    // `.`; numeric literals start with a digit. The simplest reliable
    // split is to scan from the right looking for `+` or `-` preceded
    // by whitespace or an identifier character so a leading `-` on the
    // numeric literal does not get mistaken for a connector. Any
    // failure to parse falls back to the bare-name path.
    let bytes = v.as_bytes();
    for i in (1..bytes.len()).rev() {
        let c = bytes[i];
        if c != b'+' && c != b'-' {
            continue;
        }
        let lhs = v[..i].trim();
        let rhs = v[i + 1..].trim();
        if lhs.is_empty() || rhs.is_empty() {
            continue;
        }
        // Numeric literal on the right and identifier on the left:
        // accept and return the sym +/- num decomposition.
        if let Some(num) = parse_u32_literal(rhs) {
            let signed = if c == b'-' { -(num as i64) } else { num as i64 };
            return (lhs.to_string(), signed);
        }
    }
    (v.to_string(), 0)
}

/// Serialize the accumulated sections and symbols to ELF .doj bytes.
fn emit_elf_bytes(
    sections: &[(String, SectionData)],
    globals: &NameList,
    weaks: &NameList,
    externs: &NameList,
    local_refs: &[(String, usize, u32, bool)],
    absolute: &[(String, u32)],
    relocs: &[PendingReloc],
) -> Vec<u8> {
    let mut writer = selelf::elf_write::ElfWriter::new();

    // Add sections and collect their ELF section indices. VISA-encoded PM
    // sections use the short-word layout (alignment 1, entsize 1) so the
    // linker accepts them when cross-linking against `-swc` C objects.
    let mut elf_indices: Vec<u32> = Vec::new();
    for (name, sec_data) in sections {
        let idx = if sec_data.is_visa {
            let idx = writer.add_text_section_sw(name, &sec_data.code);
            writer.align_at_least(idx, sec_data.align);
            idx
        } else if sec_data.is_pm {
            let idx = writer.add_text_section(name, &sec_data.code);
            writer.align_at_least(idx, sec_data.align);
            idx
        } else if sec_data.is_word {
            writer.add_word_data_section(name, &sec_data.code, selelf::attributes::MemKind::DmWord, sec_data.align)
        } else {
            let idx = writer.add_data_section(name, &sec_data.code);
            writer.align_at_least(idx, sec_data.align);
            idx
        };
        elf_indices.push(idx);
    }

    // Register locally-defined labels that are the targets of relocations
    // in this file. These have to appear in the symbol table as STB_LOCAL
    // so the linker can resolve the relocation against the in-file
    // definition instead of treating the label as an unresolved external.
    //
    // Labels that originated from a `.VAR` directive in a data section
    // (i.e. they appear in `sections[*].symbols`) are emitted as
    // `STT_OBJECT`. the SHARC+ linker treats `STT_NOTYPE` locals as plain
    // labels and resolves them with *word*-granular addresses, while
    // it walks `STT_OBJECT` symbols for byte-granular layout in BW
    // data sections. Without the OBJECT type the relocation against
    // a string literal points 4 byte-addresses higher than the actual
    // first byte (for SwCode-aligned symbols this is hidden by the
    // /4 multiplier; in BW memory it leaves printf reading the
    // padding byte 0x00 instead of the real first character of the
    // format string).
    for (name, sec_idx, word_offset, from_var) in local_refs {
        // Skip names that are already declared `.GLOBAL` — those will
        // be emitted as STT_FUNC/STT_OBJECT globals later in this
        // function. Adding a duplicate STB_LOCAL entry for the same
        // name produces two symtab entries that point at the same
        // address; the SHARC+ linker resolves later in-file references
        // (CJUMPs, address-of) to the first match it sees, which is
        // the local NOTYPE — and a NOTYPE symbol is treated as a
        // word-granular label, so byte-addressed data references
        // (and even some PM cjumps) resolve to the wrong runtime
        // value.
        if globals.contains(name) || weaks.contains(name) {
            continue;
        }
        let elf_idx = elf_indices[*sec_idx];
        let is_data_sec = sections
            .get(*sec_idx)
            .map(|(_, sd)| !sd.is_pm)
            .unwrap_or(false);
        if *from_var && is_data_sec {
            writer.add_local_object(name, elf_idx, *word_offset, 0);
        } else {
            writer.add_local(name, elf_idx, *word_offset);
        }
    }

    // Register extern (undefined) symbols. Skip any extern that is
    // also declared `.GLOBAL`/`.WEAK` or defined as a label in the
    // same file: hand-written runtime assembly (e.g.
    // libsel/support/startup.s) often pairs a forward `.EXTERN start;`
    // with a later `.GLOBAL start;` + `start:` definition, so emitting
    // an UNDEF entry alongside the defined GLOBAL would produce two
    // `start` symtab rows, one undefined and one defined, for a
    // single symbol.
    let defined_in_file: std::collections::HashSet<&str> = sections
        .iter()
        .flat_map(|(_, sd)| sd.symbols.iter().map(|(n, _)| n.as_str()))
        .chain(globals.iter().map(|s| s.as_str()))
        .chain(weaks.iter().map(|s| s.as_str()))
        .collect();
    for ext in externs.iter() {
        if defined_in_file.contains(ext.as_str()) {
            continue;
        }
        writer.add_undefined(ext);
    }

    // Register symbols per section.
    for (sec_idx, (_, sec_data)) in sections.iter().enumerate() {
        let elf_idx = elf_indices[sec_idx];
        for (sym_name, word_off) in &sec_data.symbols {
            let is_global = globals.contains(sym_name);
            let is_weak = weaks.contains(sym_name);
            if is_global || is_weak {
                if sec_data.is_pm {
                    if is_weak {
                        writer.add_weak_function(sym_name, elf_idx, *word_off, 0);
                    } else {
                        writer.add_function(sym_name, elf_idx, *word_off, 0);
                    }
                } else {
                    if is_weak {
                        writer.add_weak_object(sym_name, elf_idx, *word_off, 0);
                    } else {
                        writer.add_object(sym_name, elf_idx, *word_off, 0);
                    }
                }
            }
        }
    }

    // Absolute symbols (`.SET name, constant`): global or weak when so
    // declared, else local, as each relocation naming one needs it.
    for (name, value) in absolute {
        let bind = if weaks.contains(name) {
            selelf::elf::STB_WEAK
        } else if globals.contains(name) {
            selelf::elf::STB_GLOBAL
        } else {
            selelf::elf::STB_LOCAL
        };
        writer.add_absolute(name, *value, bind);
    }

    // Emit deferred relocations against undefined symbols.
    for r in relocs {
        let elf_idx = elf_indices[r.section_idx];
        writer.add_relocation(elf_idx, r.byte_offset, &r.symbol, r.rela_type, r.addend);
    }

    writer.finish()
}

// -----------------------------------------------------------------------
// Helpers for tests: parse ELF section headers
// -----------------------------------------------------------------------

#[cfg(test)]
fn find_section_by_name(
    data: &[u8],
    hdr: &selelf::elf::Elf32Header,
    target_name: &str,
) -> Option<selelf::elf::Elf32Shdr> {
    let shoff = hdr.e_shoff as usize;
    let shentsize = hdr.e_shentsize as usize;
    let shnum = hdr.shnum;

    // Locate the section-header string table.
    let strtab_off = shoff + hdr.shstrndx * shentsize;
    let strtab_shdr = selelf::elf::parse_section_header(&data[strtab_off..], hdr.ei_data);
    let strtab_start = strtab_shdr.sh_offset as usize;
    let strtab_end = strtab_start + strtab_shdr.sh_size as usize;
    let strtab = &data[strtab_start..strtab_end];

    for i in 0..shnum {
        let off = shoff + i * shentsize;
        let shdr = selelf::elf::parse_section_header(&data[off..], hdr.ei_data);
        let name = selelf::elf::read_string_at(strtab, shdr.sh_name);
        if name == target_name {
            return Some(shdr);
        }
    }
    None
}

#[cfg(test)]
mod tests {
    use super::*;

    /// A directive selas has no rule for, or whose operands it cannot
    /// read, or which says something of a symbol that does not hold, is
    /// an error: none is skipped. Each source is valid but for one line.
    #[test]
    fn a_directive_it_cannot_carry_out_is_an_error() {
        let ok = ".SECTION/PM seg_pmco;\n.GLOBAL f;\n.TYPE f, STT_FUNC;\nf: NOP;\n\
                  .SECTION/DM seg_dmda;\n.GLOBAL v;\n.TYPE v, STT_OBJECT;\n.VAR v = 1;\n.ENDSEG;\n.LIST;\n";
        assert_source_ok(ok);
        for bad in [
            ".GLOBALS g;",
            ".PREVIOUS;",
            ".STRUCT s;",
            ".INC/BINARY x[4] = \"f.bin\";",
            ".ROUND_NEAREST;",
            ".PRECISION = 32;",
            ".IMPORT \"h.h\";",
            ".RETAIN_NAME f;",
            ".NOCOMPRESS now;",
            ".ENDSEG x;",
            ".GLOBAL f,, v;",
            ".GLOBAL;",
            ".EXTERN 9x;",
            ".GLOBAL never_defined;",
            ".WEAK never_defined;",
            ".TYPE v, STT_FUNC;",
            ".TYPE f, STT_OBJECT;",
            ".TYPE f, STT_TLS;",
            ".TYPE nowhere, STT_FUNC;",
            ".SET 1x, 2;",
            ".SECTION;",
            ".ZZJUNK;",
        ] {
            let src = format!("{ok}{bad}\n");
            assert!(assemble_source(&src, false).is_err(), "{bad} was taken");
        }
        assert!(assemble_source(".ALIGN 4;\n.SECTION/PM seg_pmco;\nNOP;\n", false).is_err());
    }

    /// Text after a whole instruction is an error, never dropped: each
    /// form assembles, and with a word after it does not.
    #[test]
    fn text_after_an_instruction_is_an_error() {
        for ins in [
            "R0 = R1 + R2", "NOP", "JUMP (PC, 2)", "R0 = DM(I0, M0)", "R0 = 5", "RTS", "I0 = I1",
            "R0 = R1 + R2, R3 = DM(I0,M0)", "IF EQ R0 = R1 + R2", "LCNTR = 4, DO lbl UNTIL LCE",
            "BIT SET MODE1 0x1", "R0 = LSHIFT R1 BY 2", "F0 = F1 * F2", "DM(I0, M0) = R0", "CALL (PC, 2)",
        ] {
            let src = |tail: &str| format!(".SECTION/PM seg_pmco;\nlbl: {ins}{tail};\nNOP;\n");
            assert_source_ok(&src(""));
            for tail in [" zz", ", zz", " 1"] {
                assert!(assemble_source(&src(tail), false).is_err(), "{ins}{tail} was taken");
            }
        }
    }

    /// The instruction run right after a switch of MODE1.PEYEN does the
    /// same in SISD and in SIMD, wherever it is: the one after the
    /// switch, the target of a branch whose last slot switches, a loop's
    /// first after a switch that ends its body.
    #[test]
    fn a_peyen_switch_takes_a_mode_blind_slot() {
        let src = |body: &str| format!(".SECTION/PM seg_pmco;\n{body}\n");
        let set = "BIT SET MODE1 0x200000;";
        let clr = "BIT CLR MODE1 0x200000;";
        for vis in [false, true] {
            let ok = |body: &str| {
                if let Err(e) = assemble_source(&src(body), vis) {
                    panic!("{body}: {e}");
                }
            };
            let bad = |body: &str| {
                let e = assemble_source(&src(body), vis).expect_err(body).to_string();
                assert!(e.contains("by its timing"), "{body}: {e}");
            };
            for slot in ["NOP;", "I5 = R9;", "L1 = 0;", "MODIFY (I0, M1);", "JUMP l (DB); NOP; NOP; l: NOP;",
                         "LCNTR = 4, DO e UNTIL LCE; R0 = DM(I0, M6); e: NOP;", "RTS;"] {
                for sw in [set, clr] {
                    ok(&format!("{sw} {slot} R0 = R0 + 1;"));
                }
            }
            // After `BIT CLR` a move into R is fine, its S twin dead.
            ok(&format!("{clr} R4 = S4; NOP;"));
            ok(&format!("NOP; {set}"));
            for slot in ["R14 = R14 - 1;", "S4 = R4;", "R4 = S4;", "R0 = DM(I0, M6);", "DM(I0, M6) = R0;",
                         "R0 = 0;", "R3 = USTAT2;", "CALL l; l: NOP;", "IF EQ JUMP l; l: NOP;"] {
                bad(&format!("{set} {slot} NOP;"));
            }
            for slot in ["R14 = R14 - 1;", "S4 = R4;", "R0 = DM(1, I7);", "R0 = 0;"] {
                bad(&format!("{clr} {slot} NOP;"));
            }
            bad("BIT TGL MODE1 0x200000; R4 = S4; NOP;");
            // In a branch's last slot: the target runs next, and the one
            // after the slot too for a conditional branch.
            ok(&format!("JUMP t (DB); NOP; {clr} R0 = DM(I0, M6); t: NOP;"));
            bad(&format!("JUMP t (DB); NOP; {clr} NOP; t: R0 = DM(I0, M6);"));
            bad(&format!("IF EQ JUMP t (DB); NOP; {clr} R0 = DM(I0, M6); t: NOP;"));
            bad(&format!("RTS (DB); NOP; {clr}"));
            // In the first slot, the second slot runs next.
            ok(&format!("JUMP t (DB); {set} NOP; t: R0 = R0 + 1;"));
            bad(&format!("JUMP t (DB); {set} R0 = R0 + 1; t: NOP;"));
            // At a loop's end: its first instruction runs next too.
            bad(&format!("LCNTR = 4, DO e UNTIL LCE; R0 = R0 + 1; e: {clr} NOP;"));
        }
    }

    fn assert_source_ok(src: &str) {
        if let Err(e) = assemble_source(src, false) {
            panic!("{src}: {e}");
        }
    }

    /// Name of symbol-table entry `idx`, for tests that need to know
    /// which symbol a relocation refers to.
    fn symbol_name(data: &[u8], hdr: &selelf::elf::Elf32Header, idx: usize) -> String {
        let symtab = find_section_by_name(data, hdr, ".symtab").expect("no .symtab");
        let strtab = find_section_by_name(data, hdr, ".strtab").expect("no .strtab");
        let ent = symtab.sh_offset as usize + idx * 16;
        let st_name = u32::from_le_bytes(data[ent..ent + 4].try_into().unwrap());
        let start = strtab.sh_offset as usize;
        let end = start + strtab.sh_size as usize;
        selelf::elf::read_string_at(&data[start..end], st_name).to_string()
    }

    /// A word of the syntax names a symbol wherever one is defined or
    /// used (a label, `.VAR`, `.SET`, `.GLOBAL`, `.WEAK`, `.EXTERN`,
    /// `.TYPE`, data and operands), in any case; a register's name names
    /// none, and every definition of one is refused.
    #[test]
    fn a_keyword_names_a_symbol_and_a_register_none() {
        let words = ["uf", "ssf", "if", "else", "do", "until", "jump", "call", "rts", "dm", "pm", "lce", "eq",
                     "not", "db", "la", "ci", "pass", "abs", "modify", "bitrev", "w2b", "by", "or", "and",
                     "forever", "true", "var", "section", "global", "extern", "set", "nop", "idle", "sat"];
        for w in words {
            let (lo, up, mixed) = (w.to_string(), w.to_uppercase(), format!("{}{}", &w[..1].to_uppercase(), &w[1..]));
            let src = format!(
                ".GLOBAL {lo};\n.WEAK {up};\n.EXTERN {w}_x;\n.SET {mixed}, 5;\n.SECTION/DM seg_dmda;\n\
                 .VAR {lo} = {up} + 4;\n.VAR = {w}_x;\n.SECTION/SW seg_swco;\n\
                 {up}: R0 = DM({lo} + 12);\nDM({lo} - 4) = R0;\nR1 = {mixed};\nJUMP {up};\n\
                 IF EQ CALL {w}_x;\nLCNTR = 2, DO {w}_e UNTIL LCE;\nNOP;\n{w}_e: NOP;\n.TYPE {up}, STT_FUNC;\n"
            );
            let data = assemble_source(&src, false).unwrap_or_else(|e| panic!("{src}: {e}"));
            let hdr = selelf::elf::parse_header(&data).unwrap();
            let symtab = find_section_by_name(&data, &hdr, ".symtab").expect("no .symtab");
            let names: Vec<String> = (0..symtab.sh_size as usize / 16).map(|i| symbol_name(&data, &hdr, i)).collect();
            for n in [&lo, &up, &format!("{w}_x")] {
                assert!(names.contains(n), "{w}: no symbol {n} in {names:?}");
            }
        }
        for r in ["r0", "F15", "i4", "M12", "L1", "b3", "S0", "sf2", "px", "PX1", "mode1", "ASTATX", "ustat2",
                  "lcntr", "PC", "mrf", "MR0B", "bffwrp", "r16"] {
            for def in [format!("{r}: NOP;"), format!(".VAR {r};"), format!(".VAR {r} = 1;"), format!(".SET {r}, 1;"),
                        format!(".GLOBAL {r};"), format!(".EXTERN {r};"), format!(".WEAK {r};"),
                        format!(".VAR x = {r};"), format!("R0 = DM({r} + 4);")] {
                let sec = if def.starts_with(".VAR") { ".SECTION/DM seg_dmda;" } else { ".SECTION/SW seg_swco;" };
                let src = format!("{sec}\n{def}\n");
                assert!(assemble_source(&src, false).is_err(), "`{def}` defines or names a register");
            }
        }
    }

    use std::sync::atomic::{AtomicU32, Ordering};

    static TEST_SEQ: AtomicU32 = AtomicU32::new(0);

    fn assemble_str(source: &str) -> Vec<u8> {
        let seq = TEST_SEQ.fetch_add(1, Ordering::Relaxed);
        let tid = std::thread::current().id();
        // Use the project-local fast_data/tmp scratch area rather than
        // the system /tmp: /tmp is shared across users and AGENTS.md
        // forbids touching it, and stale same-named dirs left there by
        // other users made `create_dir_all` no-op onto a dir this test
        // could not write into (flaky PermissionDenied). The process id
        // keeps the path unique per run.
        let dir_name = format!("selas_mt_{}_{seq}_{tid:?}", std::process::id());
        let base = std::path::Path::new(concat!(env!("CARGO_MANIFEST_DIR"), "/../../tmp"));
        let dir = base.join(dir_name);
        let _ = std::fs::create_dir_all(&dir);
        let input_path = dir.join("test.s");
        let output_path = dir.join("test.doj");
        std::fs::write(&input_path, source).unwrap();
        assemble_file(input_path.to_str().unwrap(), output_path.to_str().unwrap()).unwrap();
        let data = std::fs::read(&output_path).unwrap();
        let _ = std::fs::remove_dir_all(&dir);
        data
    }

    #[test]
    fn test_assemble_and_readback() {
        let data = assemble_str(
            ".SECTION/PM seg_pmco;\n\
             .GLOBAL _main;\n\
             _main:\n\
                 NOP;\n\
                 RTS;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        assert_eq!(hdr.e_machine, 0x85);
        assert_eq!(hdr.e_type, 1); // ET_REL

        let syms = selelf::elf::extract_global_symbols(&data).unwrap();
        assert!(syms.contains(&"_main".to_string()));
    }

    #[test]
    fn weak_directive_emits_weak_symbol() {
        let data = assemble_str(
            ".SECTION/SW seg_swco;\n\
             .WEAK hook.;\n\
             hook.:\n\
                 RTS;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let sections: Vec<_> = (0..hdr.shnum)
            .map(|i| {
                let off = hdr.e_shoff as usize + i * hdr.e_shentsize as usize;
                selelf::elf::parse_section_header(&data[off..], hdr.ei_data)
            })
            .collect();
        let symtab = sections
            .iter()
            .find(|s| s.sh_type == selelf::elf::SHT_SYMTAB)
            .expect("missing symtab");
        let strtab = &sections[symtab.sh_link as usize];
        let strtab_data =
            &data[strtab.sh_offset as usize..(strtab.sh_offset + strtab.sh_size) as usize];
        let nsyms = symtab.sh_size as usize / symtab.sh_entsize as usize;
        let hook = (0..nsyms)
            .map(|i| {
                let off = symtab.sh_offset as usize + i * symtab.sh_entsize as usize;
                selelf::elf::ShndxTable::none(hdr.ei_data).symbol(&data[off..], 0).unwrap()
            })
            .find(|sym| selelf::elf::read_string_at(strtab_data, sym.st_name) == "hook.")
            .expect("missing hook. symbol");
        assert_eq!(hook.bind(), selelf::elf::STB_WEAK);
    }

    #[test]
    fn test_assemble_multiple_instructions() {
        let data = assemble_str(
            ".SECTION/PM seg_pmco;\n\
             .GLOBAL _func;\n\
             _func:\n\
                 R0 = 0x0000002A;\n\
                 R8 = R6 + R7;\n\
                 RTS;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        assert_eq!(hdr.e_machine, 0x85);

        let shdr =
            find_section_by_name(&data, &hdr, "seg_pmco").expect("seg_pmco section not found");
        assert_eq!(shdr.sh_size, 18); // 3 instructions * 6 bytes
    }

    #[test]
    fn test_multi_section() {
        let data = assemble_str(
            ".SECTION/PM seg_pmco;\n\
             .GLOBAL _main;\n\
             _main: NOP;\n\
                 RTS;\n\
             .ENDSEG;\n\
             .SECTION/DM seg_dmda;\n\
             .GLOBAL _data;\n\
             .VAR _data = 0x12345678;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();

        let pmco = find_section_by_name(&data, &hdr, "seg_pmco").expect("seg_pmco not found");
        assert_eq!(pmco.sh_size, 12); // 2 instructions * 6 bytes

        let dmda = find_section_by_name(&data, &hdr, "seg_dmda").expect("seg_dmda not found");
        assert_eq!(dmda.sh_size, 4); // one 32-bit value

        let syms = selelf::elf::extract_global_symbols(&data).unwrap();
        assert!(syms.contains(&"_main".to_string()));
        assert!(syms.contains(&"_data".to_string()));
    }

    #[test]
    fn test_endseg_handling() {
        let data = assemble_str(
            ".SECTION/PM seg_pmco;\n\
             NOP;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        assert_eq!(hdr.e_type, 1);
    }

    #[test]
    fn test_var_data() {
        let data = assemble_str(
            ".SECTION/DM seg_dmda;\n\
             .VAR _val = 0xDEADBEEF;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();

        let shdr = find_section_by_name(&data, &hdr, "seg_dmda").expect("seg_dmda not found");
        assert_eq!(shdr.sh_size, 4);

        let off = shdr.sh_offset as usize;
        let bytes = &data[off..off + 4];
        let val = u32::from_le_bytes([bytes[0], bytes[1], bytes[2], bytes[3]]);
        assert_eq!(val, 0xDEADBEEF);
    }

    #[test]
    fn test_extern_symbol() {
        let data = assemble_str(
            ".EXTERN _ext_func;\n\
             .SECTION/PM seg_pmco;\n\
             .GLOBAL _main;\n\
             _main: NOP;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        assert_eq!(hdr.e_type, 1);

        let syms = selelf::elf::extract_global_symbols(&data).unwrap();
        assert!(syms.contains(&"_main".to_string()));
    }

    /// A label keeps its case when its upper-cased name is also a part of
    /// a word before it: `d` in `DM(d)` came back as the `D` of `DM`,
    /// `r` in `R0 = DM(r)` as the `R` of `R0`, and the object referred
    /// to a symbol nothing defines.  Two spellings of one name in one
    /// instruction are refused.
    #[test]
    fn a_label_inside_a_longer_word_keeps_its_case() {
        for (line, want) in [
            ("R0 = DM(d);", "d"),
            ("DM(d) = R0;", "d"),
            ("R0 = DM(d + 4);", "d"),
            ("R1 = DM(r);", "r"),
            ("DM(m + 8) = R2;", "m"),
            ("R0 = PM(p);", "p"),
            ("JUMP j;", "j"),
            ("CALL c;", "c"),
            ("R0 = d;", "d"),
        ] {
            let data = assemble_str(&format!(
                ".EXTERN {want};\n.SECTION/SW seg_swco;\nf: {line}\n.ENDSEG;\n"
            ));
            let hdr = selelf::elf::parse_header(&data).unwrap();
            let rela = find_section_by_name(&data, &hdr, ".rela.seg_swco").expect("a relocation");
            let off = rela.sh_offset as usize;
            let r_info = u32::from_le_bytes(data[off + 4..off + 8].try_into().unwrap());
            assert_eq!(symbol_name(&data, &hdr, (r_info >> 8) as usize), want, "{line}");
        }
        let src = ".EXTERN ab, AB;\n.SECTION/SW seg_swco;\nf: R0 = DM(ab + 4), R1 = AB;\n.ENDSEG;\n";
        assert!(assemble_source(src, false).is_err(), "two spellings of one name must be refused");
    }

    #[test]
    fn test_forward_label_reference() {
        let data = assemble_str(
            ".SECTION/PM seg_pmco;\n\
             .GLOBAL _start;\n\
             .GLOBAL _end;\n\
             _start: NOP;\n\
             _end: RTS;\n\
             .ENDSEG;\n",
        );
        let syms = selelf::elf::extract_global_symbols(&data).unwrap();
        assert!(syms.contains(&"_start".to_string()));
        assert!(syms.contains(&"_end".to_string()));
    }

    #[test]
    fn test_no_section_fallback() {
        let data = assemble_str(".GLOBAL _main;\n_main:\n    NOP;\n    RTS;\n");
        let hdr = selelf::elf::parse_header(&data).unwrap();
        assert_eq!(hdr.e_machine, 0x85);
        let syms = selelf::elf::extract_global_symbols(&data).unwrap();
        assert!(syms.contains(&"_main".to_string()));
    }

    #[test]
    fn test_parse_section_name_pm() {
        let (name, is_pm, _) = parse_section_name("PM seg_pmco;");
        assert_eq!(name, "seg_pmco");
        assert!(is_pm);
    }

    #[test]
    fn test_parse_section_name_dm() {
        let (name, is_pm, _) = parse_section_name("DM seg_dmda;");
        assert_eq!(name, "seg_dmda");
        assert!(!is_pm);
    }

    #[test]
    fn test_parse_section_name_bare() {
        let (name, is_pm, _) = parse_section_name("seg_pmco;");
        assert_eq!(name, "seg_pmco");
        assert!(!is_pm);
    }

    /// `.VAR name[N];` reserves N words: it used to lay down none, so the
    /// next object in the section, or another section's, shared its
    /// address.  An array with an initializer is refused.
    #[test]
    fn var_arrays_reserve_their_words() {
        let data = assemble_str(
            ".SECTION/DM seg_l2_bss;\n\
             .GLOBAL a., b.;\n\
             .VAR a.[64];\n\
             .VAR b.;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let sec = find_section_by_name(&data, &hdr, "seg_l2_bss").unwrap();
        // b. is one word of its own (`.VAR b.;` used to take none).
        assert_eq!(sec.sh_size, 65 * 4);
        let symtab = find_section_by_name(&data, &hdr, ".symtab").unwrap();
        let values: Vec<(String, u32)> = (0..symtab.sh_size as usize / 16)
            .map(|i| {
                let sym = selelf::elf::ShndxTable::none(hdr.ei_data).symbol(&data[symtab.sh_offset as usize + 16 * i..], 0).unwrap();
                (symbol_name(&data, &hdr, i), sym.st_value)
            })
            .collect();
        assert!(values.contains(&("a.".to_string(), 0)), "{values:?}");
        assert!(values.contains(&("b.".to_string(), 256)), "{values:?}");
        for src in [".VAR a.[2] = 1, 2;", ".VAR a.[x];", ".VAR a.[0];"] {
            assert!(crate::assemble::assemble_source(&format!(".SECTION/DM seg_dmda;\n{src}\n"), false).is_err(), "{src}");
        }
    }

    /// `.ALIGN` in VISA code aligns the parcel address: the label after
    /// it is where the next instruction is, on the boundary, the padding
    /// NOP parcels and the section aligned to match.  It used to pad in
    /// 48-bit words the labels did not count, so a jump to the label
    /// landed before it.
    #[test]
    fn align_in_visa_code_aligns_the_parcel_address() {
        let src = ".SECTION/SW seg_swco;\n\
                   .GLOBAL a., b.;\n\
                   a.:\n\
                   NOP;\n\
                   NOP;\n\
                   R0 = PM(I8, M8);\n\
                   .ALIGN 8;\n\
                   b.:\n\
                   R1 = R1 + 1;\n";
        let data = assemble_source(src, true).expect("assemble");
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let sec = find_section_by_name(&data, &hdr, "seg_swco").unwrap();
        let symtab = find_section_by_name(&data, &hdr, ".symtab").unwrap();
        let b = (0..symtab.sh_size as usize / 16)
            .map(|i| (symbol_name(&data, &hdr, i), selelf::elf::ShndxTable::none(hdr.ei_data).symbol(&data[symtab.sh_offset as usize + 16 * i..], 0).unwrap().st_value))
            .find(|(n, _)| n == "b.")
            .unwrap()
            .1;
        assert_eq!(b, 8);
        let code = &data[sec.sh_offset as usize..(sec.sh_offset + sec.sh_size) as usize];
        // Two NOPs and a 32-bit PM load, then four NOP parcels.
        assert!(code[8..16].chunks(2).all(|p| p == VISA_NOP), "{code:02x?}");
        assert_eq!(code.len(), 16 + 2);
        // Eight parcels, as its symbols count them (it used to say 16
        // bytes, which seld took for 16 units of a 16-bit memory).
        assert_eq!(sec.sh_addralign, 8);
    }

    #[test]
    fn test_parse_var_body_with_init() {
        let (name, val) = parse_var_body("_data = 0x12345678;");
        assert_eq!(name, "_data");
        match val {
            Some(VarInit::Num(n)) => assert_eq!(n, 0x12345678),
            other => panic!("expected Num, got {:?}", other.is_some()),
        }
    }

    #[test]
    fn test_parse_var_body_no_init() {
        let (name, val) = parse_var_body("_data;");
        assert_eq!(name, "_data");
        assert!(val.is_none());
    }

    #[test]
    fn test_parse_var_body_decimal() {
        let (name, val) = parse_var_body("_count = 42;");
        assert_eq!(name, "_count");
        match val {
            Some(VarInit::Num(n)) => assert_eq!(n, 42),
            other => panic!("expected Num, got {:?}", other.is_some()),
        }
    }

    #[test]
    fn test_parse_var_body_symbolic() {
        let (name, val) = parse_var_body("_table = my_func.;");
        assert_eq!(name, "_table");
        match val {
            Some(VarInit::Sym(s)) => assert_eq!(s, "my_func."),
            other => panic!("expected Sym, got {:?}", other.is_some()),
        }
    }

    /// A `.VAR` value that is a constant expression is the word it
    /// computes: `-1` and `1 << 4` were relocations against symbols
    /// named `-1` and `1 << 4`.  A value wider than 32 bits, or text that
    /// is neither a constant nor a symbol and an offset, is an error.
    #[test]
    fn a_var_value_is_a_32_bit_constant_or_a_symbol() {
        for (body, want) in [("x = -1", 0xFFFF_FFFF_u32), ("x = 1 << 4", 0x10), ("x = -0x80000000", 0x8000_0000)] {
            match parse_var_body(body).1 {
                Some(VarInit::Num(n)) => assert_eq!(n, want, "{body}"),
                _ => panic!("{body}: expected a number"),
            }
        }
        assert!(matches!(parse_var_body("x = f. + 4").1, Some(VarInit::Sym(_))));
        for body in ["x = 0x100000005", "x = -0x80000001", "x = 1 << 40", "x = foo bar", "x = foo + 0x100000000"] {
            assert!(matches!(parse_var_body(body).1, Some(VarInit::Bad(_) | VarInit::Wide(_))), "{body}");
            assert!(assemble_source(&format!(".SECTION/DM seg_dmda;\n.VAR {body};\n"), false).is_err(), "{body}");
        }
    }

    /// `.SET` takes `.VAR`'s values: a 32-bit constant expression, a
    /// symbol, or a symbol and a 32-bit offset.  `.SET k, 0x100000000`
    /// and `.SET k, 1 << 4` were aliases of symbols of those names.  A
    /// leading zero is decimal in data as in instructions: `.VAR x = 010`
    /// was octal 8, `R0 = 010` loads 10.
    #[test]
    fn set_values_and_leading_zeros() {
        for v in ["-1", "1 << 4", "0x10", "f. + 4", "f."] {
            assert!(assemble_source(&format!(".SECTION/DM seg_dmda;\nf.: .VAR x = 1;\n.SET k, {v};\n"), false).is_ok(), "{v}");
        }
        for v in ["0x100000000", "1 << 40", "foo bar", "f. + 0x100000000"] {
            assert!(assemble_source(&format!(".SECTION/DM seg_dmda;\nf.: .VAR x = 1;\n.SET k, {v};\n"), false).is_err(), "{v}");
        }
        match parse_var_body("x = 010").1 {
            Some(VarInit::Num(n)) => assert_eq!(n, 10),
            _ => panic!("010: expected a number"),
        }
        assert_eq!(crate::asmparse::parse_number("010"), Some(10));
    }

    /// Read a 48-bit big-endian instruction word from 6 bytes.
    fn read_word48(bytes: &[u8]) -> u64 {
        ((bytes[0] as u64) << 40)
            | ((bytes[1] as u64) << 32)
            | ((bytes[2] as u64) << 24)
            | ((bytes[3] as u64) << 16)
            | ((bytes[4] as u64) << 8)
            | (bytes[5] as u64)
    }

    #[test]
    fn test_set_directive() {
        let data = assemble_str(
            ".SECTION/PM seg_pmco;\n\
             .GLOBAL _start;\n\
             _start: NOP;\n\
             .SET _alias = _start;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        assert_eq!(hdr.e_type, 1);
    }

    /// An interior label whose base lives in another object has no
    /// address to resolve against here.  The relocation must name the
    /// base and carry the offset in its addend, or the link fails with
    /// `unresolved symbol: .addrof_ext_2.` -- naming the alias, which
    /// nothing defines, rather than the array the pointer is into.
    #[test]
    fn test_interior_alias_on_extern_becomes_addend() {
        let data = assemble_str(
            ".EXTERN ext.;\n\
             .SET .addrof_ext_2. = ext. + 8;\n\
             .SECTION/DOUBLE32 seg_dmda;\n\
             .VAR p. = .addrof_ext_2.;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let rela = find_section_by_name(&data, &hdr, ".rela.seg_dmda")
            .expect(".rela.seg_dmda section not found");
        assert_eq!(rela.sh_size, 12, "expected exactly one relocation");
        let off = rela.sh_offset as usize;
        let r_info = u32::from_le_bytes(data[off + 4..off + 8].try_into().unwrap());
        let r_addend = i32::from_le_bytes(data[off + 8..off + 12].try_into().unwrap());
        assert_eq!(r_info & 0xff, selelf::elf::R_SHARC_ADDR32);
        assert_eq!(r_addend, 8, "the alias offset belongs in the addend");
        let sym_idx = (r_info >> 8) as usize;
        assert_eq!(
            symbol_name(&data, &hdr, sym_idx),
            "ext.",
            "the relocation must name the base, not the alias"
        );
    }

    /// `.VAR p = sym - N` (and `+ N`) is a relocation against the symbol
    /// with N in its addend, not one against a symbol named `sym - N`,
    /// which nothing defines: selcc writes an address before an object
    /// so.
    #[test]
    fn test_var_symbol_offset_is_an_addend() {
        for (src, want) in [("arr. - 4", -4), ("arr. + 8", 8)] {
            let data = assemble_str(&format!(
                ".EXTERN arr.;\n.SECTION/DOUBLE32 seg_dmda;\n.VAR p. = {src};\n.ENDSEG;\n"
            ));
            let hdr = selelf::elf::parse_header(&data).unwrap();
            let rela = find_section_by_name(&data, &hdr, ".rela.seg_dmda").expect(".rela.seg_dmda section not found");
            assert_eq!(rela.sh_size, 12, "{src}: expected exactly one relocation");
            let off = rela.sh_offset as usize;
            let r_info = u32::from_le_bytes(data[off + 4..off + 8].try_into().unwrap());
            let r_addend = i32::from_le_bytes(data[off + 8..off + 12].try_into().unwrap());
            assert_eq!(r_addend, want, "{src}");
            assert_eq!(symbol_name(&data, &hdr, (r_info >> 8) as usize), "arr.", "{src}");
        }
    }

    /// `ureg = sym + N`, `DM(sym + N) = ureg` and `ureg = DM(sym - N)` are
    /// relocations against `sym` with N in the addend: the offset was
    /// dropped from the load immediate, and the absolute address named an
    /// undefined symbol `sym + N`.  A difference of labels, which no
    /// relocation computes, is refused rather than taken as its first label.
    #[test]
    fn test_instruction_symbol_offset_is_an_addend() {
        // Chapter 26's allow_label fields beside them: Type 15a's data32,
        // Type 19a's, and a branch's or CJUMP's imm24, which selas
        // refused.
        for (insn, want) in [("R0 = v. + 4", 4), ("DM(v. + 8) = R1", 8), ("R2 = DM(v. - 4)", -4),
                             ("R3 = DM(v. + 4, I6)", 4), ("PM(v., I9) = R1", 0), ("MODIFY (I1, v. - 8)", -8),
                             ("JUMP v. + 4", 4), ("IF EQ CALL v. - 8 (DB)", -8), ("CJUMP v. + 2 (DB)", 2)] {
            let data = assemble_str(&format!(
                ".EXTERN v.;\n.SECTION/SW seg_swco;\nf.:\n   {insn};\n.ENDSEG;\n"
            ));
            let hdr = selelf::elf::parse_header(&data).unwrap();
            let rela = find_section_by_name(&data, &hdr, ".rela.seg_swco").expect(".rela.seg_swco section not found");
            assert_eq!(rela.sh_size, 12, "{insn}: expected exactly one relocation");
            let off = rela.sh_offset as usize;
            let r_info = u32::from_le_bytes(data[off + 4..off + 8].try_into().unwrap());
            let r_addend = i32::from_le_bytes(data[off + 8..off + 12].try_into().unwrap());
            assert_eq!(r_addend, want, "{insn}");
            assert_eq!(symbol_name(&data, &hdr, (r_info >> 8) as usize), "v.", "{insn}");
        }
        // A difference of labels is an expression (item 77); a sum with
        // the constant first is not a form any field takes.
        let src = ".EXTERN a.;\n.SECTION/SW seg_swco;\nf.:\n   R0 = 4 + a.;\n.ENDSEG;\n";
        assert!(assemble_source(src, false).is_err());
        // No relocation reaches a 6-bit field, nor one past 24 bits.
        for insn in ["R0 = R1 + R2, R3 = DM(v., I0)", "R0 = DM(I0, v.)", "JUMP v. + 0x1000000", "BIT SET MODE1 v."] {
            let src = format!(".EXTERN v.;\n.SECTION/SW seg_swco;\nf.:\n   {insn};\n.ENDSEG;\n");
            assert!(assemble_source(&src, false).is_err(), "{insn}");
        }
    }

    /// The same with the label in the instruction's own section: no
    /// relocation was emitted at all, so `R0 = DM(f.)` read address 0
    /// and `DM(f. + 8) = R1` address 8, and `R0 = f. + 4` in VISA code
    /// panicked (its resolved word was shorter than its slot).  Each is a
    /// relocation against f. with N in the addend, in VISA code and in
    /// 48-bit code.
    #[test]
    fn a_label_in_its_own_section_is_still_relocated() {
        for visa in [false, true] {
            for (insn, want) in [
                ("R0 = DM(f.)", 0),
                ("DM(f. + 8) = R1", 8),
                ("R2 = PM(f. - 4)", -4),
                ("R0 = f. + 4", 4),
                ("I0 = f. + 2", 2),
                ("DM(I0, M0) = f. + 3", 3),
            ] {
                let src = format!(".SECTION/SW seg_swco;\nf.:\n   {insn};\n.ENDSEG;\n");
                let data = assemble_source(&src, visa).unwrap();
                let hdr = selelf::elf::parse_header(&data).unwrap();
                let rela = find_section_by_name(&data, &hdr, ".rela.seg_swco").expect("no .rela.seg_swco");
                assert_eq!(rela.sh_size, 12, "{insn}: expected exactly one relocation");
                let off = rela.sh_offset as usize;
                let r_info = u32::from_le_bytes(data[off + 4..off + 8].try_into().unwrap());
                let r_addend = i32::from_le_bytes(data[off + 8..off + 12].try_into().unwrap());
                assert_eq!(r_addend, want, "{insn}");
                assert_eq!(symbol_name(&data, &hdr, (r_info >> 8) as usize), "f.", "{insn}");
            }
        }
    }

    /// `(PC, label)` with an ELSE clause, Types 9a (Figure 15-2, rel set,
    /// reladdr6 at bits 32:27) and 10a (Figure 15-4, rel set, the offset
    /// where pmi and pmm are): the label's distance, not the placeholder 0 it was,
    /// and an error where the six bits cannot hold it or the label is in
    /// another section.  The board ran the Type 10a form (2026-12-07).
    #[test]
    fn a_pc_relative_label_with_else_is_its_distance() {
        let data = assemble_str(
            ".SECTION/PM/NW seg_isa;\n\
             c.: NOP;\n\
             a.: IF EQ JUMP (PC, b.), ELSE R0 = R1 + R2;\n\
             IF EQ JUMP (PC, b.), ELSE R6 = DM(I1,M1);\n\
             IF NE JUMP (PC, c.), ELSE R0 = R1 + R2, DM(I1,M1) = R6;\n\
             b.: NOP;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let shdr = find_section_by_name(&data, &hdr, "seg_isa").expect("seg_isa");
        let code = &data[shdr.sh_offset as usize..][..30];
        let word = |k: usize| code[6 * k..6 * k + 6].iter().fold(0u64, |w, &b| w << 8 | b as u64);
        assert_eq!(word(1), 0x0900_1A00_1012); // offset 3, ELSE (bit 25)
        assert_eq!(word(2), 0xE240_1300_0000); // rel, dmi 1, dmm 1, offset 2, R6
        assert_eq!(word(3), 0xF261_EB00_1012); // NE, offset -3
        for (src, why) in [
            ("a.: IF EQ JUMP (PC, b.), ELSE R0 = R1 + R2;\n", "out of range"),
            ("a.: IF EQ JUMP (PC, x.), ELSE R6 = DM(I1,M1);\n", "external"),
        ] {
            let mut text = format!(".SECTION/PM/NW seg_isa;\n.EXTERN x.;\n{src}");
            if why == "out of range" {
                text.push_str(&"NOP;\n".repeat(31));
                text.push_str("b.: NOP;\n");
            }
            text.push_str(".ENDSEG;\n");
            assert!(assemble_source(&text, true).is_err(), "{why}");
        }
        // 31 on is the last that fits.
        let mut text = ".SECTION/PM/NW seg_isa;\na.: IF EQ JUMP (PC, b.), ELSE R0 = R1 + R2;\n".to_string();
        text.push_str(&"NOP;\n".repeat(30));
        text.push_str("b.: NOP;\n.ENDSEG;\n");
        assert!(assemble_source(&text, true).is_ok());
    }

    /// Type 10a is ISA code only (Programming Reference, "IF Conditional
    /// Branch Limitations in VISA"): in VISA space a parcel starting 110
    /// is a 16-bit Type 2c compute, so `IF TF JUMP (M8,I8), ELSE R6 =
    /// DM(I6,M1)` there would run as `R5 = R5 AND R10` and more.  A /NW
    /// section takes it, 48 bits as written (the board ran these words
    /// from one, 2026-12-07).
    #[test]
    fn type_10a_is_isa_code_only() {
        let insn = "IF TF JUMP (M8,I8), ELSE R6 = DM(I6,M1)";
        for (q, visa) in [("SW", true), ("PM", true)] {
            let src = format!(".SECTION/{q} seg_swco;\n.NOCOMPRESS;\nf.:\n   {insn};\n.ENDSEG;\n");
            assert!(assemble_source(&src, visa).is_err(), "/{q}, visa {visa}");
        }
        let src = format!(".SECTION/PM/NW seg_isa;\nf.:\n   {insn};\n.ENDSEG;\n");
        let data = assemble_source(&src, true).expect("assemble");
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let seg = find_section_by_name(&data, &hdr, "seg_isa").expect("seg_isa");
        let off = seg.sh_offset as usize;
        assert_eq!(seg.sh_size, 6);
        assert_eq!(&data[off..off + 6], &0xCC5A_0300_0000u64.to_be_bytes()[2..]);
    }

    /// `.ADDR32 base + n, target` puts a 32-bit address at a byte that
    /// no `.VAR` word owns.  A `#pragma pack(1)` struct of `char c; int
    /// *p;` puts the pointer at byte 1, straddling two words, which is
    /// why `.VAR` cannot carry the relocation.
    #[test]
    fn test_addr32_places_a_relocation_at_a_sub_word_byte() {
        let data = assemble_str(
            ".EXTERN v.;\n\
             .SECTION/DOUBLE32 seg_dmda;\n\
             .VAR g. = 0x00000001;\n\
             .VAR = 0x00000000;\n\
             .ADDR32 g. + 1, v.;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let rela = find_section_by_name(&data, &hdr, ".rela.seg_dmda")
            .expect(".rela.seg_dmda section not found");
        assert_eq!(rela.sh_size, 12, "expected exactly one relocation");
        let off = rela.sh_offset as usize;
        let r_offset = u32::from_le_bytes(data[off..off + 4].try_into().unwrap());
        let r_info = u32::from_le_bytes(data[off + 4..off + 8].try_into().unwrap());
        assert_eq!(r_offset, 1, "the address goes at byte 1, not a word boundary");
        assert_eq!(r_info & 0xff, selelf::elf::R_SHARC_ADDR32);
        assert_eq!(symbol_name(&data, &hdr, (r_info >> 8) as usize), "v.");
    }

    #[test]
    fn test_set_numeric() {
        let data = assemble_str(
            ".SET _CONST = 0x1000;\n\
             .SECTION/PM seg_pmco;\n\
             NOP;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        assert_eq!(hdr.e_type, 1);
    }

    #[test]
    fn test_set_comma_syntax() {
        let data = assemble_str(
            ".SECTION/PM seg_pmco;\n\
             .GLOBAL _start;\n\
             _start: NOP;\n\
             .SET _alias, _start;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        assert_eq!(hdr.e_type, 1);
    }

    /// `.SET name = sym + N` resolves to the named symbol's address with
    /// the constant offset added.  selcc uses this form when a file-scope
    /// pointer initialiser takes the address of a sub-word interior of a
    /// packed aggregate (e.g. `(char *)&g_root + 1`); the resulting
    /// address is not word-aligned and therefore cannot be planted as a
    /// fresh `.VAR` slot owner, so the offset is folded into a `.SET`
    /// alias whose value is `slot_owner + remainder_bytes`.
    #[test]
    fn test_parse_sym_plus_offset() {
        assert_eq!(super::parse_sym_plus_offset("g."), ("g.".to_string(), 0));
        assert_eq!(
            super::parse_sym_plus_offset("g. + 3"),
            ("g.".to_string(), 3)
        );
        assert_eq!(
            super::parse_sym_plus_offset("g. - 1"),
            ("g.".to_string(), -1)
        );
        assert_eq!(
            super::parse_sym_plus_offset("g. + 0x10"),
            ("g.".to_string(), 0x10)
        );
        // Bare numeric falls back to (literal, 0) so the numeric arm of
        // resolve_aliases handles it unchanged.
        assert_eq!(
            super::parse_sym_plus_offset("0x1000"),
            ("0x1000".to_string(), 0)
        );
    }

    #[test]
    fn test_set_sym_plus_offset() {
        // The alias `_byte1` resolves to `_root + 1`, so the assembled
        // ELF carries an `_byte1` symbol one byte past `_root`.
        let data = assemble_str(
            ".SECTION/DOUBLE32 seg_dmda;\n\
             .GLOBAL _root;\n\
             .GLOBAL _byte1;\n\
             .VAR _root = 0x11111111;\n\
             .SET _byte1 = _root + 1;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        assert_eq!(hdr.e_type, 1);
        // Walk the symbol table and verify both symbols exist with the
        // expected delta. The .doj is local-symbols-then-globals so the
        // walk covers everything emitted by `emit_elf_bytes`.
        let sections: Vec<_> = (0..hdr.shnum)
            .map(|i| {
                let off = hdr.e_shoff as usize + i * hdr.e_shentsize as usize;
                selelf::elf::parse_section_header(&data[off..], hdr.ei_data)
            })
            .collect();
        let symtab = sections
            .iter()
            .find(|s| s.sh_type == selelf::elf::SHT_SYMTAB)
            .expect("missing symtab");
        let strtab = &sections[symtab.sh_link as usize];
        let strtab_data =
            &data[strtab.sh_offset as usize..(strtab.sh_offset + strtab.sh_size) as usize];
        let nsyms = symtab.sh_size as usize / symtab.sh_entsize as usize;
        let mut root_val: Option<u32> = None;
        let mut byte1_val: Option<u32> = None;
        for i in 0..nsyms {
            let off = symtab.sh_offset as usize + i * symtab.sh_entsize as usize;
            let sym = selelf::elf::ShndxTable::none(hdr.ei_data).symbol(&data[off..], 0).unwrap();
            let name = selelf::elf::read_string_at(strtab_data, sym.st_name);
            if name == "_root" {
                root_val = Some(sym.st_value);
            } else if name == "_byte1" {
                byte1_val = Some(sym.st_value);
            }
        }
        let root_val = root_val.expect("_root symbol present");
        let byte1_val = byte1_val.expect("_byte1 symbol present");
        assert_eq!(
            byte1_val,
            root_val + 1,
            "alias `_byte1` should be one byte past `_root` (got root={root_val:#x}, byte1={byte1_val:#x})",
        );
    }

    #[test]
    fn test_branch_label_resolution() {
        // L2 still needs PC-relative local branches because its PM alias
        // cannot fit in an absolute PM24 field. `_start` at parcel 0,
        // JUMP at parcel 2, so the position-independent
        // rewrite must produce `JUMP (PC,-0x2)`.
        let data = assemble_str(
            ".SECTION/PM seg_l2_swco;\n\
             .GLOBAL _start;\n\
             _start: NOP;\n\
             NOP;\n\
             JUMP _start;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        assert_eq!(hdr.e_type, 1);

        let shdr = find_section_by_name(&data, &hdr, "seg_l2_swco")
            .expect("seg_l2_swco section not found");
        assert_eq!(shdr.sh_size, 18); // 3 instructions * 6 bytes

        let off = shdr.sh_offset as usize;
        let word = read_word48(&data[off + 12..off + 18]);
        let decoded = selinstr::disasm::decode_instruction(word);
        assert_eq!(
            decoded, "JUMP (PC,-0x2)",
            "JUMP _start at word 2 must become JUMP (PC,-0x2)",
        );
    }

    #[test]
    fn test_forward_branch_label() {
        // In L2, JUMP at parcel 0 and `_end` at parcel 2, so the rewrite must produce
        // `JUMP (PC,0x2)`.
        let data = assemble_str(
            ".SECTION/PM seg_l2_swco;\n\
             .GLOBAL _start;\n\
             _start: JUMP _end;\n\
             NOP;\n\
             _end: NOP;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        assert_eq!(hdr.e_type, 1);

        let shdr = find_section_by_name(&data, &hdr, "seg_l2_swco")
            .expect("seg_l2_swco section not found");
        let off = shdr.sh_offset as usize;
        let word = read_word48(&data[off..off + 6]);
        let decoded = selinstr::disasm::decode_instruction(word);
        assert_eq!(
            decoded, "JUMP (PC,0x2)",
            "JUMP _end at word 0 must become JUMP (PC,0x2)",
        );
    }

    #[test]
    fn test_l1_local_branch_stays_pm24_reloc() {
        let data = assemble_str(
            ".SECTION/PM seg_pmco;\n\
             .GLOBAL _start;\n\
             _start: JUMP _end;\n\
             NOP;\n\
             _end: NOP;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let rela = find_section_by_name(&data, &hdr, ".rela.seg_pmco")
            .expect(".rela.seg_pmco section not found");
        assert_eq!(rela.sh_size, 12);
        let rela_off = rela.sh_offset as usize;
        let r_offset = u32::from_le_bytes(data[rela_off..rela_off + 4].try_into().unwrap());
        let r_info = u32::from_le_bytes(data[rela_off + 4..rela_off + 8].try_into().unwrap());
        assert_eq!(r_offset, 0);
        assert_eq!(r_info & 0xff, selelf::elf::R_SHARC_PM24);
    }

    /// `JUMP (PC, label)` and `CJUMP (PC, label) (DB)` (Types 8a and 25a,
    /// reladdr24) take the label's distance from the instruction, as
    /// `DO (PC, label)` does, not 0.
    #[test]
    fn a_pc_relative_label_is_its_distance() {
        let data = assemble_str(
            ".SECTION/PM seg_pmco;\n\
             a.: JUMP (PC, b.);\n\
             CJUMP (PC, a.) (DB);\n\
             b.: NOP;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let shdr = find_section_by_name(&data, &hdr, "seg_pmco").expect("seg_pmco section not found");
        let code = &data[shdr.sh_offset as usize..][..12];
        assert_eq!(code, [0x07, 0x3E, 0x00, 0x00, 0x00, 0x02, 0x18, 0x44, 0x00, 0xFF, 0xFF, 0xFF]);
    }

    #[test]
    fn test_do_loop_label() {
        let data = assemble_str(
            ".SECTION/PM seg_pmco;\n\
             LCNTR = 10, DO _end UNTIL LCE;\n\
             NOP;\n\
             _end: NOP;\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();
        assert_eq!(hdr.e_type, 1);

        let shdr =
            find_section_by_name(&data, &hdr, "seg_pmco").expect("seg_pmco section not found");
        assert_eq!(shdr.sh_size, 18); // 3 instructions * 6 bytes
    }

    /// In VISA mode, the body of a hardware `DO ... UNTIL LCE` loop
    /// must be emitted as full 48-bit ISA instructions even when one
    /// or more of the individual instructions would compress down to
    /// 16/32 bits on their own. The hardware DO unit steps its
    /// internal PC in 48-bit instruction units, so a compressed body
    /// instruction desynchronises the loop-end compare and the board
    /// hangs: a hand-written `LCNTR=10, DO sum_loop_end UNTIL LCE`
    /// built with the old code path hit `R3 = R2 + R1`, the
    /// compressor emitted the 32-bit Type 6b form, and the board
    /// locked up every time. This test assembles a hardware loop in
    /// VISA mode with a body instruction that *would* compress in
    /// normal code, then walks the seg_pmco bytes and asserts each
    /// body slot occupies a full six bytes.
    #[test]
    fn test_hardware_loop_body_is_48_bit_in_visa() {
        let src = ".SECTION/PM seg_pmco;\n\
                   .GLOBAL loop_test;\n\
                   loop_test:\n\
                   LCNTR = 0xA, DO sum_loop_end UNTIL LCE;\n\
                   R0 = R0 + R1;\n\
                   R2 = PASS R0;\n\
                   sum_loop_end:\n\
                   R3 = R2 + R1;\n\
                   RTS;\n\
                   .ENDSEG;\n";
        let data = assemble_source(src, true).expect("assemble");
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let shdr =
            find_section_by_name(&data, &hdr, "seg_pmco").expect("seg_pmco section not found");
        // DO + 3 body instructions, all full-width 48-bit (6 bytes
        // each), and the RTS past the loop in its 16-bit form = 26
        // bytes of code.
        assert_eq!(
            shdr.sh_size, 26,
            "expected every instruction of the loop (DO + body) to be \
             48-bit; got section size {} instead of 26",
            shdr.sh_size
        );
    }

    /// A nested hardware loop closing leaves the outer loop open: the
    /// outer body after the inner loop's end is still 48-bit, up to and
    /// including the outer end label's instruction.  Only the RTS
    /// after both may compress.
    #[test]
    fn test_nested_loop_bodies_are_48_bit_in_visa() {
        let src = ".SECTION/PM seg_pmco;\n\
                   .GLOBAL nest_test;\n\
                   nest_test:\n\
                   LCNTR = 0x4, DO outer_end UNTIL LCE;\n\
                   R0 = R0 + R1;\n\
                   LCNTR = 0x3, DO inner_end UNTIL LCE;\n\
                   inner_end:\n\
                   R2 = R2 + R1;\n\
                   R3 = R2 + R1;\n\
                   outer_end:\n\
                   R4 = R3 + R1;\n\
                   R5 = R4 + R1;\n\
                   .ENDSEG;\n";
        let data = assemble_source(src, true).expect("assemble");
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let shdr =
            find_section_by_name(&data, &hdr, "seg_pmco").expect("seg_pmco section not found");
        // Two DOs and four body instructions at six bytes each, then the
        // last add after the outer loop, compressed to four.
        assert_eq!(shdr.sh_size, 6 * 6 + 4, "section size {}", shdr.sh_size);
    }

    /// A LoadImm of an external symbol's address has to end up in the
    /// full 48-bit Type 17 form, with an R_SHARC_PM32 relocation whose
    /// `r_offset` is in parcel units. The old code path emitted
    /// R_SHARC_ADDR32 (value 0x01, which seld patches as a raw
    /// 4-byte LE write at the byte offset) and let visa_encode
    /// compress a LoadImm of zero to the 4-byte Type 17b form. When
    /// seld then patched that slot with a 32-bit address, the write
    /// ran off the end of the 4-byte instruction and the opcode bytes
    /// were destroyed. This test pins the fix: the section must hold
    /// a single 6-byte LoadImm, the relocation must be PM32 at parcel
    /// offset 0, and the instruction bytes must match an unresolved
    /// 48-bit `Ureg = 0x0` Type 17 encoding.
    #[test]
    fn test_load_imm_of_external_is_48_bit_pm32_reloc() {
        let src = ".SECTION/PM seg_pmco;\n\
                   .GLOBAL _start;\n\
                   .EXTERN _global;\n\
                   _start: R0 = _global;\n\
                   RTS;\n\
                   .ENDSEG;\n";
        let data = assemble_source(src, true).expect("assemble");
        let hdr = selelf::elf::parse_header(&data).unwrap();

        // seg_pmco: one LoadImm (48-bit, 6 bytes) + RTS (16-bit Type 11c).
        let seg =
            find_section_by_name(&data, &hdr, "seg_pmco").expect("seg_pmco section not found");
        assert_eq!(
            seg.sh_size, 8,
            "LoadImm of an extern must not compress; \
             expected 8 bytes of code, got {}",
            seg.sh_size,
        );
        // Bytes 0..6 are the LoadImm with a 0x0 immediate placeholder.
        let off = seg.sh_offset as usize;
        assert_eq!(
            &data[off..off + 6],
            &[0x0f, 0x00, 0x00, 0x00, 0x00, 0x00],
            "unresolved Type 17 LoadImm encoding",
        );

        // .rela must have exactly one entry: type PM32 (0x0c), offset 0
        // (parcel units), symbol `_global`.
        let rela = find_section_by_name(&data, &hdr, ".rela.seg_pmco")
            .expect(".rela.seg_pmco section not found");
        assert_eq!(rela.sh_size, 12, "expected exactly one rela entry");
        let rela_off = rela.sh_offset as usize;
        let r_offset = u32::from_le_bytes(data[rela_off..rela_off + 4].try_into().unwrap());
        let r_info = u32::from_le_bytes(data[rela_off + 4..rela_off + 8].try_into().unwrap());
        let r_type = r_info & 0xff;
        assert_eq!(r_offset, 0, "r_offset must be parcel 0 of seg_pmco");
        assert_eq!(
            r_type,
            selelf::elf::R_SHARC_PM32,
            "LoadImm of extern must use R_SHARC_PM32 (0x0c), got 0x{r_type:x}",
        );
    }

    #[test]
    fn a_byte_access_to_a_symbol_takes_a_pm32_relocation() {
        // `R2 = DM(v.)(BW)` and the other Type 14d widths used to panic
        // the assembler: the relocation path knew only Type 14a.  The
        // address is bits 31:0 of both, so the same PM32 relocation, with
        // `+ N` as its addend.
        for (text, addend) in [
            ("R2 = DM(v.)(BW)", 0u32),
            ("R2 = DM(v. + 5)(BWSE)", 5),
            ("DM(v.) = R2 (SW)", 0),
            ("R2 = DM(v. + 6)(SWSE)", 6),
        ] {
            let src = format!(".EXTERN v.;\n.SECTION/SW seg_swco;\nf.: {text};\n.ENDSEG;\n");
            let data = assemble_source(&src, true).unwrap_or_else(|e| panic!("{text}: {e}"));
            let hdr = selelf::elf::parse_header(&data).unwrap();
            let rela = find_section_by_name(&data, &hdr, ".rela.seg_swco").expect(".rela.seg_swco");
            assert_eq!(rela.sh_size, 12, "{text}: one relocation");
            let off = rela.sh_offset as usize;
            let r_info = u32::from_le_bytes(data[off + 4..off + 8].try_into().unwrap());
            let r_addend = u32::from_le_bytes(data[off + 8..off + 12].try_into().unwrap());
            assert_eq!(r_info & 0xff, selelf::elf::R_SHARC_PM32, "{text}");
            assert_eq!(r_addend, addend, "{text}");
        }
    }

    #[test]
    fn test_load_imm_of_local_cross_section_label_emits_pm32_reloc() {
        let src = ".SECTION/SW seg_swco;\n\
                   .GLOBAL _start;\n\
                   _start: I12 = .L_sel_l2_target;\n\
                   JUMP (M13,I12);\n\
                   .SECTION/SW seg_l2_swco;\n\
                   .L_sel_l2_target: NOP;\n\
                   .ENDSEG;\n";
        let data = assemble_source(src, true).expect("assemble");
        let hdr = selelf::elf::parse_header(&data).unwrap();

        let rela = find_section_by_name(&data, &hdr, ".rela.seg_swco")
            .expect(".rela.seg_swco section not found");
        assert_eq!(rela.sh_size, 12, "expected exactly one thunk relocation");
        let rela_off = rela.sh_offset as usize;
        let r_offset = u32::from_le_bytes(data[rela_off..rela_off + 4].try_into().unwrap());
        let r_info = u32::from_le_bytes(data[rela_off + 4..rela_off + 8].try_into().unwrap());
        let r_type = r_info & 0xff;
        assert_eq!(r_offset, 0, "LoadImm relocation should patch parcel 0");
        assert_eq!(
            r_type,
            selelf::elf::R_SHARC_PM32,
            "L2 thunk LoadImm must use a PM32 relocation, got 0x{r_type:x}",
        );

        let symtab_shdr = find_section_by_name(&data, &hdr, ".symtab").expect(".symtab not found");
        let strtab_shdr = find_section_by_name(&data, &hdr, ".strtab").expect(".strtab not found");
        let symtab_off = symtab_shdr.sh_offset as usize;
        let symtab_end = symtab_off + symtab_shdr.sh_size as usize;
        let strtab = &data[strtab_shdr.sh_offset as usize
            ..(strtab_shdr.sh_offset + strtab_shdr.sh_size) as usize];

        let mut found = false;
        let mut cursor = symtab_off;
        while cursor + 16 <= symtab_end {
            let st_name = u32::from_le_bytes(data[cursor..cursor + 4].try_into().unwrap());
            let st_info = data[cursor + 12];
            let name = selelf::elf::read_string_at(strtab, st_name);
            if name == ".L_sel_l2_target" {
                found = true;
                assert_eq!(st_info >> 4, selelf::elf::STB_LOCAL);
                break;
            }
            cursor += 16;
        }
        assert!(
            found,
            "cross-section L2 thunk label must be emitted as a local symbol"
        );
    }

    /// A CALL of an external function must likewise be 48-bit (Branches
    /// already always are in VISA mode), and its relocation must be
    /// R_SHARC_PM24 at a parcel offset -- not R_SHARC_ADDR32 at a byte
    /// offset, which would patch bytes 0..3 and clobber the opcode.
    #[test]
    fn test_call_extern_is_pm24_reloc() {
        let src = ".SECTION/PM seg_pmco;\n\
                   .GLOBAL _start;\n\
                   .EXTERN _helper;\n\
                   _start: CALL _helper;\n\
                   RTS;\n\
                   .ENDSEG;\n";
        let data = assemble_source(src, true).expect("assemble");
        let hdr = selelf::elf::parse_header(&data).unwrap();

        let seg =
            find_section_by_name(&data, &hdr, "seg_pmco").expect("seg_pmco section not found");
        // The CALL in 48 bits, the RTS in 16.
        assert_eq!(seg.sh_size, 8);

        let rela = find_section_by_name(&data, &hdr, ".rela.seg_pmco")
            .expect(".rela.seg_pmco section not found");
        assert_eq!(rela.sh_size, 12);
        let rela_off = rela.sh_offset as usize;
        let r_offset = u32::from_le_bytes(data[rela_off..rela_off + 4].try_into().unwrap());
        let r_info = u32::from_le_bytes(data[rela_off + 4..rela_off + 8].try_into().unwrap());
        let r_type = r_info & 0xff;
        assert_eq!(r_offset, 0, "r_offset must be parcel 0 of seg_pmco");
        assert_eq!(
            r_type,
            selelf::elf::R_SHARC_PM24,
            "CALL of extern must use R_SHARC_PM24 (0x0b), got 0x{r_type:x}",
        );
    }

    /// `CJUMP local_label` has to become an R_SHARC_PM24 relocation
    /// against a STB_LOCAL symbol: Type 25a has no PC-relative variant,
    /// so the only way to produce position-independent bytes is to let
    /// the linker patch the final address from an in-file symbol table
    /// entry. Without the local-symbol path this would either silently
    /// encode a section-relative value as absolute (wrong at runtime)
    /// or declare the local label as an undefined external (fails to
    /// link).
    #[test]
    fn test_cjump_local_label_emits_local_symbol() {
        let data = assemble_str(
            ".SECTION/PM seg_pmco;\n\
             .GLOBAL _start;\n\
             _start: NOP;\n\
             my_label: NOP;\n\
             CJUMP my_label (DB);\n\
             .ENDSEG;\n",
        );
        let hdr = selelf::elf::parse_header(&data).unwrap();

        // The symbol table must contain `my_label` as a defined local
        // symbol pointing at word 1 of seg_pmco.
        let symtab_shdr = find_section_by_name(&data, &hdr, ".symtab").expect(".symtab not found");
        let strtab_shdr = find_section_by_name(&data, &hdr, ".strtab").expect(".strtab not found");
        let symtab_off = symtab_shdr.sh_offset as usize;
        let symtab_end = symtab_off + symtab_shdr.sh_size as usize;
        let strtab_off = strtab_shdr.sh_offset as usize;
        let strtab_end = strtab_off + strtab_shdr.sh_size as usize;
        let strtab = &data[strtab_off..strtab_end];

        let mut found = false;
        let mut cursor = symtab_off;
        while cursor + 16 <= symtab_end {
            let st_name = u32::from_le_bytes([
                data[cursor],
                data[cursor + 1],
                data[cursor + 2],
                data[cursor + 3],
            ]);
            let st_value = u32::from_le_bytes([
                data[cursor + 4],
                data[cursor + 5],
                data[cursor + 6],
                data[cursor + 7],
            ]);
            let st_info = data[cursor + 12];
            let st_shndx = u16::from_le_bytes([data[cursor + 14], data[cursor + 15]]);
            let name = selelf::elf::read_string_at(strtab, st_name);
            if name == "my_label" {
                let binding = st_info >> 4;
                assert_eq!(
                    binding,
                    selelf::elf::STB_LOCAL,
                    "my_label must be STB_LOCAL"
                );
                assert_ne!(st_shndx, 0, "my_label must be defined (not SHN_UNDEF)");
                assert_eq!(st_value, 1, "my_label must point at word 1 of seg_pmco");
                found = true;
                break;
            }
            cursor += 16;
        }
        assert!(found, "my_label not found in symbol table");
    }

    /// `.VAR` data take the instructions' constants: a float is its IEEE
    /// single word, `.5` too (it was a relocation against a symbol `.5`);
    /// `.VAR x;` is one zero word (it took none and the next variable sat
    /// on it); `.VAR x = ;` and `.BYTE` (which laid down nothing) are
    /// refused.
    #[test]
    fn var_data_words() {
        let data = assemble_str(".SECTION/DM seg_dmda;\n.VAR a = 1.5;\n.VAR b = .5;\n.VAR c;\n.VAR d = -0.0;\n");
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let sec = (0..hdr.shnum)
            .map(|i| selelf::elf::parse_section_header(&data[hdr.e_shoff as usize + i * hdr.e_shentsize as usize..], hdr.ei_data))
            .find(|s| s.sh_size == 16)
            .expect("16-byte data section");
        let words: Vec<u32> = data[sec.sh_offset as usize..][..16]
            .chunks(4)
            .map(|c| u32::from_le_bytes([c[0], c[1], c[2], c[3]]))
            .collect();
        assert_eq!(words, [0x3FC0_0000, 0x3F00_0000, 0, 0x8000_0000]);
        for bad in [".VAR x = ;", ".BYTE 1, 2;", ".VAR x = 3.5e39;", ".VAR;", ".VAR 3x = 1;"] {
            let r = crate::asmparse::AsmParser::new(&format!(".SECTION/DM seg_dmda;\n{bad}\n")).parse_all();
            let refused = r.is_err() || {
                let dir = std::env::temp_dir().join(format!("selas_var_{}", std::process::id()));
                let _ = std::fs::create_dir_all(&dir);
                let (i, o) = (dir.join("v.s"), dir.join("v.doj"));
                std::fs::write(&i, format!(".SECTION/DM seg_dmda;\n{bad}\n")).unwrap();
                let e = assemble_file(i.to_str().unwrap(), o.to_str().unwrap()).is_err();
                let _ = std::fs::remove_dir_all(&dir);
                e
            };
            assert!(refused, "{bad} was accepted");
        }
    }


    /// (EX) on an ADSP-2156x is an error that says why (item 1, the
    /// user's decision of 2026-12-08: the Programming Reference's
    /// semaphores give it to the SC57x/58x/59x, and on the 2156x board it
    /// is a plain access); for another part, or none, it assembles.
    #[test]
    fn exclusive_access_is_refused_on_the_2156x() {
        for st in ["DM(I0,M0) = R9 (EX)", "R2 = DM(I0,M0) (LW,EX)", "R3 = DM(M4,I0) (SWSE,EX)", "DM(0x200) = R0 (EX)",
                   "IF EQ DM(I1,M2) = R5 (EX)"] {
            let src = format!(".SECTION/SW seg_swco;\nf.: {st};\n");
            for visa in [false, true] {
                let e = assemble_source_for(&src, visa, Some("ADSP-21569")).expect_err(st).to_string();
                assert!(e.contains("line 2") && e.contains("no exclusive access"), "{st}: {e}");
                assert!(assemble_source_for(&src, visa, Some("ADSP-21565")).is_err(), "{st}");
                assert!(assemble_source_for(&src, visa, Some("ADSP-SC589")).is_ok(), "{st}");
                assert!(assemble_source(&src, visa).is_ok(), "{st}");
            }
        }
        // The shifter's EXP ... (EX) is no exclusive access.
        let src = ".SECTION/SW seg_swco;\nf.: R0 = EXP R1 (EX);\n";
        assert!(assemble_source_for(src, true, Some("ADSP-21569")).is_ok());
    }

    /// An object as the tests below read it: each section's bytes and
    /// alignment, each symbol (name, value, binding, section index) and
    /// each relocation (section, offset, type, symbol, addend).
    #[allow(clippy::type_complexity)]
    struct Read {
        secs: Vec<(String, Vec<u8>, u32)>,
        syms: Vec<(String, u32, u8, u32)>,
        relocs: Vec<(String, u32, u8, String, i32)>,
    }

    fn read(src: &str) -> Read {
        let data = assemble_source(src, false).unwrap_or_else(|e| panic!("{src}: {e}"));
        let hdr = selelf::elf::parse_header(&data).unwrap();
        let shdrs = selelf::elf::section_headers(&data, &hdr).unwrap();
        let body = |h: &selelf::elf::Elf32Shdr| data[h.sh_offset as usize..(h.sh_offset + h.sh_size) as usize].to_vec();
        let shstr = body(&shdrs[hdr.shstrndx]);
        let name = |h: &selelf::elf::Elf32Shdr| selelf::elf::read_string_at(&shstr, h.sh_name).to_string();
        let mut out = Read { secs: Vec::new(), syms: Vec::new(), relocs: Vec::new() };
        for h in &shdrs {
            if h.sh_type == 1 {
                out.secs.push((name(h), body(h), h.sh_addralign));
            }
        }
        let symtab_idx = shdrs.iter().position(|h| h.sh_type == selelf::elf::SHT_SYMTAB).unwrap();
        let symtab = &shdrs[symtab_idx];
        let strtab = body(&shdrs[symtab.sh_link as usize]);
        let shndx = selelf::elf::ShndxTable::of(&data, &shdrs, symtab_idx, hdr.ei_data).unwrap();
        let syms: Vec<_> = (0..symtab.sh_size as usize / 16)
            .map(|k| shndx.symbol(&data[symtab.sh_offset as usize + 16 * k..], k).unwrap())
            .collect();
        for sym in &syms {
            out.syms.push((
                selelf::elf::read_string_at(&strtab, sym.st_name).to_string(),
                sym.st_value,
                sym.bind(),
                sym.st_shndx,
            ));
        }
        for h in shdrs.iter().filter(|h| h.sh_type == 4) {
            for k in 0..h.sh_size as usize / 12 {
                let r = selelf::elf::parse_rela(&data[h.sh_offset as usize + 12 * k..], hdr.ei_data);
                let sym = &syms[(r.r_info >> 8) as usize];
                out.relocs.push((
                    name(&shdrs[h.sh_info as usize]),
                    r.r_offset,
                    (r.r_info & 0xff) as u8,
                    selelf::elf::read_string_at(&strtab, sym.st_name).to_string(),
                    r.r_addend,
                ));
            }
        }
        out
    }

    impl Read {
        fn sym(&self, name: &str) -> Option<&(String, u32, u8, u32)> {
            self.syms.iter().find(|s| s.0 == name)
        }
    }

    /// Every section's alignment counts its own addresses: 48-bit code's
    /// instructions, one unless `.ALIGN` asks for more (any 48-bit word
    /// may start an instruction: a non-VISA address increments for every
    /// 48-bit word, Programming Reference, Instruction Cache Operation),
    /// word data's words and byte data's bytes (`.ALIGN` there counting
    /// 32-bit words).  48-bit code used to get 4, which seld counts in
    /// instructions, and every ISA section started on a four-word
    /// boundary.
    #[test]
    fn alignment_counts_each_sections_own_addresses() {
        let o = read(
            ".SECTION/PM c1;\nf.: NOP;\n\
             .SECTION/PM c4;\n.ALIGN 4;\ng.: NOP;\n\
             .SECTION/DM/NW w2;\n.ALIGN 2;\n.VAR w. = 1;\n\
             .SECTION/DM b4;\n.ALIGN 4;\n.VAR b. = 1;\n",
        );
        let align = |n: &str| o.secs.iter().find(|s| s.0 == n).unwrap().2;
        assert_eq!(align("c1"), 1);
        assert_eq!(align("c4"), 4);
        assert_eq!(align("w2"), 2);
        assert_eq!(align("b4"), 16);
    }

    /// A name is defined once: a second label, `.VAR` or `.SET` of it is
    /// an error (the last one used to win without a word).
    #[test]
    fn a_name_is_defined_once() {
        for src in [
            ".SECTION/PM c;\na: NOP;\na: NOP;\n",
            ".SECTION/DM d;\n.VAR a = 1;\n.VAR a = 2;\n",
            ".SECTION/DM d;\na: .VAR a = 1;\n",
            ".SECTION/DM d;\n.VAR a = 1;\n.SECTION/PM c;\na: NOP;\n",
            ".SECTION/DM d;\n.SET a, 4;\n.SET a, 5;\n",
            ".SECTION/DM d;\n.VAR a = 1;\n.SET a, 4;\n",
        ] {
            let e = assemble_source(src, false).expect_err(src).to_string();
            assert!(e.contains("defined more than once"), "{src}: {e}");
        }
    }

    /// `.SET name, constant` is an absolute symbol, which a relocation
    /// can name; it used to be put at that offset in the first section.
    #[test]
    fn a_constant_set_is_absolute() {
        let o = read(".SECTION/PM c;\n.GLOBAL k;\nf: R0 = k;\nR1 = j + 2;\n.SECTION/DM d;\n.VAR v = 1;\n.SET k, 5;\n.SET j, k + 1;\n");
        assert_eq!(o.sym("k"), Some(&("k".into(), 5, selelf::elf::STB_GLOBAL, selelf::elf::SHN_ABS)));
        assert_eq!(o.sym("j"), Some(&("j".into(), 6, selelf::elf::STB_LOCAL, selelf::elf::SHN_ABS)));
        assert!(o.relocs.contains(&("c".into(), 0, selelf::elf::R_SHARC_PM32 as u8, "k".into(), 0)));
        assert!(o.relocs.contains(&("c".into(), 1, selelf::elf::R_SHARC_PM32 as u8, "j".into(), 2)));
    }

    /// `.SET` chains resolve through each other whatever their order (a
    /// hash map's order used to decide, so the object changed from run to
    /// run), and a cycle is an error.
    #[test]
    fn set_chains_resolve_in_any_order() {
        let src = ".SECTION/DM d;\n.GLOBAL a, b, c;\n.VAR x = 1;\n.VAR y = 2;\n.SET a, b + 4;\n.SET b, c + 4;\n.SET c, y + 4;\n";
        for _ in 0..8 {
            let o = read(src);
            assert_eq!([o.sym("c").unwrap().1, o.sym("b").unwrap().1, o.sym("a").unwrap().1], [8, 12, 16]);
        }
        let e = assemble_source(".SECTION/DM d;\n.SET a, b + 4;\n.SET b, a;\n", false).unwrap_err();
        assert!(e.to_string().contains("through itself"), "{e}");
        let e = assemble_source(".SECTION/DM d;\n.VAR x = 1;\n.SET a, x - 8;\n", false).unwrap_err();
        assert!(e.to_string().contains("outside section"), "{e}");
    }

    /// An alias of a symbol of another object is that symbol in every
    /// relocation, an instruction's too (`R0 = s;` named a symbol `s` no
    /// object defines).
    #[test]
    fn an_external_alias_names_its_base_everywhere() {
        let o = read(".SECTION/PM c;\nR0 = s;\nR1 = DM(s + 2);\nJUMP s;\n.SECTION/DM d;\n.VAR p = s;\n.SET s, ext + 4;\n");
        let pm32 = selelf::elf::R_SHARC_PM32 as u8;
        assert_eq!(
            o.relocs,
            vec![
                ("c".into(), 0, pm32, "ext".into(), 4),
                ("c".into(), 1, pm32, "ext".into(), 6),
                ("c".into(), 2, selelf::elf::R_SHARC_PM24 as u8, "ext".into(), 4),
                ("d".into(), 0, selelf::elf::R_SHARC_ADDR32 as u8, "ext".into(), 4),
            ]
        );
        assert!(o.sym("s").is_none());
        assert_eq!(o.sym("ext").map(|s| s.3), Some(selelf::elf::SHN_UNDEF));
    }

    /// A label in byte data is a byte offset, as a `.VAR` is (it was a
    /// word index), and a label before a `.VAR` on its line is the
    /// word's address (it was the address after it).
    #[test]
    fn data_labels_are_where_the_next_word_is() {
        let o = read(".SECTION/DM d;\n.GLOBAL l, m, n;\n.VAR a = 1;\n.VAR b = 2;\nl: .VAR c = 3;\nm:\n.VAR e = 4;\nn:\n");
        assert_eq!([o.sym("l").unwrap().1, o.sym("m").unwrap().1, o.sym("n").unwrap().1], [8, 12, 16]);
        let o = read(".SECTION/NW w;\n.GLOBAL l;\n.VAR a = 1;\nl: .VAR c = 3;\n");
        assert_eq!(o.sym("l").unwrap().1, 1);
    }

    /// `ureg = a - b` pushes both and subtracts (the subtracted symbol
    /// used to be dropped, so it loaded a's address).
    #[test]
    fn a_difference_of_symbols_is_an_expression() {
        let o = read(".SECTION/PM c;\nNOP;\nR0 = a - b;\n");
        let t = |r: u32| r as u8;
        assert_eq!(
            o.relocs,
            vec![
                ("c".into(), 1, t(selelf::elf::R_SHARC_EXPR_PUSH), "a".into(), 0),
                ("c".into(), 1, t(selelf::elf::R_SHARC_EXPR_PUSH), "b".into(), 0),
                ("c".into(), 1, t(selelf::elf::R_SHARC_EXPR_SUB), OPERATOR.into(), 0),
                ("c".into(), 1, t(selelf::elf::R_SHARC_PM32), OPERATOR.into(), 0),
            ]
        );
    }

    /// Section qualifiers selas has no rule for, or that contradict each
    /// other, are errors, and so is reopening a section as another kind;
    /// a bare name reopens it as it was.
    #[test]
    fn section_qualifiers_and_kinds_hold() {
        for src in [
            ".SECTION/PN c;\nNOP;\n",
            ".SECTION/DM/PM c;\n",
            ".SECTION/SW/NW c;\n",
            ".SECTION/CODE/DATA c;\n",
            ".SECTION/PM/PM c;\n",
            ".SECTION/PM c;\nNOP;\n.SECTION/DM c;\n",
            ".SECTION/DM c;\n.VAR a = 1;\n.SECTION/PM c;\n",
        ] {
            assert!(assemble_source(src, false).is_err(), "{src}");
        }
        assert!(assemble_source_for(".SECTION/SW c;\nNOP;\n.SECTION/PM/NW c;\n", true, Some("ADSP-21569")).is_err());
        let o = read(".SECTION/PM c;\nNOP;\n.SECTION/DM d;\n.VAR a = 1;\n.SECTION c;\nNOP;\n");
        assert_eq!(o.secs.iter().find(|s| s.0 == "c").map(|s| s.1.len()), Some(12));
    }

    /// Each statement goes in a section of its kind: no instruction in
    /// data, no `.VAR` or `.ADDR32` in code.
    #[test]
    fn statements_go_in_sections_of_their_kind() {
        for src in [
            ".SECTION/DM d;\nNOP;\n",
            ".SECTION/NW w;\nR0 = 1;\n",
            ".SECTION/PM c;\n.VAR a = 1;\n",
            ".SECTION/PM c;\nf: NOP;\n.ADDR32 f + 0, g;\n",
        ] {
            assert!(assemble_source(src, false).is_err(), "{src}");
        }
    }

    /// `.ALIGN n`: n a power of two from 1 to 2^20 (`.ALIGN -4` padded
    /// until the memory ran out), and 48-bit code starts on it.
    #[test]
    fn align_is_a_bounded_power_of_two() {
        for n in ["0", "3", "6", "-4", "0x80000000", "0x200000"] {
            let src = format!(".SECTION/DM d;\n.VAR a = 1;\n.ALIGN {n};\n");
            assert!(assemble_source(&src, false).is_err(), "{src}");
        }
        let o = read(".SECTION/PM c;\nNOP;\n.ALIGN 16;\nNOP;\n");
        let c = o.secs.iter().find(|s| s.0 == "c").unwrap();
        assert_eq!((c.1.len(), c.2 % 16), (17 * 6, 0));
    }

    /// `.VAR name[N]`: N from 1 to 2^24 (`[-1]` asked for 2^32 - 1 words).
    #[test]
    fn var_arrays_are_bounded() {
        for n in ["0", "-1", "0xFFFFFFFF", "0x1000001"] {
            let src = format!(".SECTION/DM d;\n.VAR a[{n}];\n");
            assert!(assemble_source(&src, false).is_err(), "{src}");
        }
        assert_source_ok(".SECTION/DM d;\n.VAR a[0x1000];\n");
    }

    /// A name both .GLOBAL and .WEAK is an error.
    #[test]
    fn global_and_weak_exclude_each_other() {
        assert!(assemble_source(".SECTION/DM d;\n.GLOBAL a;\n.WEAK a;\n.VAR a = 1;\n", false).is_err());
    }

    /// `lbl + N` in a `(PC, ...)` branch and in a DO loop's end is lbl's
    /// distance plus N, or a relocation with N in its addend (`JUMP (PC,
    /// x + 2)` was refused, and `DO x + 2 UNTIL LCE` a relocation against a
    /// symbol named `x + 2`); a name with `$` reads as any other.
    #[test]
    fn label_offsets_in_pc_relative_fields() {
        // The name is the source's, never part of a longer word (the `L`
        // of LCNTR).
        let o = read(".SECTION/PM c;\nLCNTR = 4, DO l UNTIL LCE;\nR0 = lc + 1;\n");
        assert_eq!(o.relocs.iter().map(|r| r.3.as_str()).collect::<Vec<_>>(), ["l", "lc"]);
        let o = read(".SECTION/PM c;\nJUMP (PC, x + 2);\nLCNTR = 4, DO x + 2 UNTIL LCE;\nDO (PC, x - 3) UNTIL EQ;\nR0 = DM(a$b - 1);\n");
        let pc = selelf::elf::R_SHARC_PM_PCREL24 as u8;
        assert_eq!(
            o.relocs,
            vec![
                ("c".into(), 0, pc, "x".into(), 2),
                ("c".into(), 1, pc, "x".into(), 2),
                ("c".into(), 2, pc, "x".into(), -3),
                ("c".into(), 3, selelf::elf::R_SHARC_PM32 as u8, "a$b".into(), -1),
            ]
        );
        let code = |src: &str| read(src).secs.into_iter().find(|s| s.0 == "c").unwrap().1;
        assert_eq!(
            code(".SECTION/PM c;\nJUMP (PC, l + 2);\nLCNTR = 4, DO l + 1 UNTIL LCE;\nNOP;\nl: NOP;\n"),
            code(".SECTION/PM c;\nJUMP (PC, 5);\nLCNTR = 4, DO (PC, 3) UNTIL LCE;\nNOP;\nNOP;\n")
        );
        for bad in [
            "JUMP (PC, x + 0x800000);",
            "LCNTR = 4, DO x + 0x400000 UNTIL LCE;",
            "JUMP x + 0x800000;",
            "NOP;\nx: NOP;\nDO x - 0x400000 UNTIL EQ;",
            "LCNTR = 4, DO x + 0x3FFFFF UNTIL LCE;\nNOP;\nx: NOP;",
            "x: NOP;\nJUMP (PC, x - 0x800000);",
            // A place past the program space is not reached by wrapping.
            "x: NOP;\n.SET far = x + 0x7FFFFFFF;\nLCNTR = 4, DO far UNTIL LCE;",
            "x: NOP;\n.SET far = x + 0x1000000;\nDO far UNTIL EQ;",
            "x: NOP;\n.SET far = x + 0x1000001;\nJUMP (PC, far);",
            "x: NOP;\n.SET far = x + 0x1000001;\nCJUMP (PC, far) (DB);",
        ] {
            let src = format!(".SECTION/PM c;\n{bad}\n");
            assert!(assemble_source(&src, false).is_err(), "{src}");
        }
    }

    /// `.ADDR32 base + n` places four bytes of base's section (it used to
    /// put the relocation past the section's end).
    #[test]
    fn addr32_stays_in_its_section() {
        assert_source_ok(".SECTION/DM d;\n.VAR a = 1;\n.VAR b = 2;\n.ADDR32 a + 4, t;\n");
        for n in ["5", "8", "100", "0x100000000", "-1"] {
            let src = format!(".SECTION/DM d;\n.VAR a = 1;\n.VAR b = 2;\n.ADDR32 a + {n}, t;\n");
            assert!(assemble_source(&src, false).is_err(), "{src}");
        }
    }

    /// Every symbol of a relocation expression is in the table: a label
    /// of the file gets its local symbol (the second one had none, and
    /// its relocation went against symbol 0).
    #[test]
    fn expression_symbols_are_all_in_the_table() {
        let o = read(".SECTION/DM d;\nl: .VAR a = 1;\n.SECTION/PM c;\nR0 = ext + l;\nR1 = ext - a;\n");
        assert_eq!(o.relocs.iter().filter(|r| r.3 == "l" || r.3 == "a").count(), 2);
        assert_eq!(o.sym("l").map(|s| (s.1, s.2)), Some((0, selelf::elf::STB_LOCAL)));
        assert_eq!(o.sym("a").map(|s| (s.1, s.2)), Some((0, selelf::elf::STB_LOCAL)));
    }

    /// `.VAR/40` takes an integer from -2^39 to 2^40 - 1, a negative one
    /// in two's complement (`-1` gave 0x00FFFFFFFF), and `lbl + N` takes a
    /// 32-bit N (`R0 = lbl + 0x100000000` was cut to `lbl + 0`).
    #[test]
    fn constants_fill_their_words_or_are_refused() {
        let o = read(".SECTION/NW w;\n.VAR/40 a = -1;\n.VAR/40 b = -0x8000000000;\n.VAR/40 c = 0xFFFFFFFFFF;\n");
        assert_eq!(o.secs[0].1, [[0xFF; 5], [0x80, 0, 0, 0, 0], [0xFF; 5]].concat());
        for v in ["0x10000000000", "-0x8000000001", "1.5", "ext"] {
            let src = format!(".SECTION/NW w;\n.VAR/40 a = {v};\n");
            assert!(assemble_source(&src, false).is_err(), "{src}");
        }
        for ins in [
            "R0 = x + 0x100000000",
            "R0 = x - 0x80000001",
            "DM(x + 0x100000000) = R0",
            "MODIFY (I0, x + 0x100000000)",
            "LCNTR = 4, DO x + 0x400000 UNTIL LCE",
            "DO (PC, x - 0x400001) UNTIL EQ",
            "JUMP (PC, x + 0x800000)",
        ] {
            let src = format!(".SECTION/PM c;\n{ins};\n");
            assert!(assemble_source(&src, false).is_err(), "{src}");
        }
    }

    /// An operand nests parentheses and prefix operators down to
    /// `MAX_NESTING` and no further, a clean error past it; a chain of
    /// `.SET` names each onto the next resolves however long it is.
    #[test]
    fn deep_and_long_operands() {
        // On a stack of the 8 MiB a program's main thread has, as selas's.
        std::thread::Builder::new().stack_size(8 << 20).spawn(deep_and_long).unwrap().join().unwrap();
    }

    fn deep_and_long() {
        use crate::asmparse::MAX_NESTING;
        let head = ".SECTION/SW seg_swco;\n.GLOBAL f.;\nf.:\n";
        let parens = |n: usize| format!("{head}R0 = {}1{};\n", "(".repeat(n), ")".repeat(n));
        let negs = |n: usize| format!("{head}R0 = {}1;\n", "- ~ ".repeat(n / 2));
        for (ok, bad) in [(parens(MAX_NESTING), parens(MAX_NESTING + 2)), (negs(MAX_NESTING), negs(MAX_NESTING + 2))] {
            assert!(assemble_source(&ok, false).is_ok());
            let e = assemble_source(&bad, false).unwrap_err().to_string();
            assert!(e.contains(&format!("more than {MAX_NESTING} levels")), "{e}");
        }
        let n = 100_000;
        let mut src = format!("{head}NOP;\n.SET a0, f.;\n");
        for i in 1..n {
            src += &format!(".SET a{i}, a{} + 1;\n", i - 1);
        }
        src += &format!(".GLOBAL a{};\n", n - 1);
        assert!(assemble_source(&src, false).is_ok());
        let looped = format!("{head}NOP;\n.SET a, b + 1;\n.SET b, c + 1;\n.SET c, a + 1;\n.GLOBAL a;\n");
        let e = assemble_source(&looped, false).unwrap_err().to_string();
        assert!(e.contains("defined through itself"), "{e}");
    }
}
