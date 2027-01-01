// SPDX-License-Identifier: GPL-3.0
// asmparse.rs --- SHARC+ assembly text parser
// Copyright (c) 2026 Jakob Kastelic

//! Assembly text parser for SHARC+ (ADSP-2156x).
//!
//! Parses the disassembly text format produced by `selinstr::disasm` into
//! structured `selinstr::encode::Instruction` values.

use crate::error::{Error, Result};
use selinstr::encode::{
    AluOp, BranchTarget, ComputeOp, CondCompute, DagAccess, DfaluOp, DmulOp, FaluOp, Instruction, JumpVia,
    ExWidth, LoopCounter, MemAccess, MemWidth, Mr, MulAcc, MulDst, MulMod, MulOp, MultiOp, ShiftOp, SubAddr, SubWord, Ureg,
};

// ---------------------------------------------------------------------------
// Public types
// ---------------------------------------------------------------------------

/// One parsed line from an assembly source file.
#[derive(Debug)]
pub struct ParsedLine {
    pub label: Option<String>,
    pub instruction: Option<Instruction>,
    pub directive: Option<Directive>,
    /// Primary label reference for this instruction, if any.  When the
    /// instruction can be resolved as a same-section PC-relative branch,
    /// this is the only label that matters; otherwise the assembler
    /// emits a relocation against this symbol.
    pub label_ref: Option<String>,
    /// Additional label references for multi-symbol expressions like
    /// `I7 = ldf_stack_space + ldf_stack_length;` that need more than
    /// one relocation against the same operand slot.  Each entry is
    /// `(symbol_name, addend)` and produces an `R_SHARC_EXPR_PUSH`
    /// relocation at the same byte offset as `label_ref`.  The
    /// SHARC+ assembly syntax expresses two-symbol additions this way and
    /// libsel's startup.s uses it to seed `I7` with the top of the
    /// LDF-defined stack reserve.
    pub extra_label_refs: Vec<(String, i64)>,
}

/// Assembler directive.
#[derive(Debug)]
pub enum Directive {
    Section(String),
    /// `.GLOBAL foo, bar, baz;` — declare each name as a global
    /// symbol.  The SHARC+ assembly syntax lets one directive list
    /// several names separated by commas; selas splits at parse time
    /// so each name becomes its own symbol-table entry.
    Global(Vec<String>),
    /// `.WEAK foo, bar;` — see `Global` for the comma-list rationale.
    Weak(Vec<String>),
    /// `.EXTERN foo, bar;` — see `Global` for the comma-list rationale.
    /// (libsel's startup.s relies on the comma form for the
    /// `ldf_stack_space, ldf_stack_length` pair defined by the LDF.)
    Extern(Vec<String>),
    Var(String),
    /// `.ADDR32 <base> + <n>, <target>;` -- place a 32-bit link-time
    /// address of `target` at byte `n` past `base`, without owning a
    /// word of its own.  `.VAR` can only put an address on a word
    /// boundary, which a `#pragma pack(1)` struct does not give a
    /// pointer that follows a `char`.
    Addr32 { place: String, target: String },
    Align(u32),
    Set(String, String),
    /// `.NOCOMPRESS;` — suppress VISA compression for following
    /// instructions until a matching `.COMPRESS;` directive.  The
    /// SHARC+ assembly syntax uses this to keep critical sequences (e.g.
    /// the 12 instructions that the SHBTB_CFG-write errata requires
    /// after disabling the BTB) emitted in full 48-bit ISA form: the
    /// errata count is in 48-bit instruction units, and a 16/32-bit
    /// VISA NOP would silently shorten the window.
    NoCompress,
    /// `.COMPRESS;` — re-enable VISA compression after a
    /// `.NOCOMPRESS;` block.
    Compress,
    /// `.TYPE name, STT_FUNC|STT_OBJECT;`, checked against the symbol
    /// table's own type for `name`.
    Type { name: String, func: bool },
    /// A listing or bookkeeping directive with no effect on the object.
    Listing,
}

// ---------------------------------------------------------------------------
// Parser state
// ---------------------------------------------------------------------------

pub struct AsmParser<'a> {
    src: &'a str,
    line: u32,
    /// The part has no exclusive access: an (EX) access is an error
    /// (`selinstr::encode::lacks_exclusive_access`).
    no_exclusive: bool,
}

impl<'a> AsmParser<'a> {
    pub fn new(src: &'a str) -> Self {
        Self { src, line: 0, no_exclusive: false }
    }

    /// The parser for the part `proc` (a `-proc` name), if one is given.
    pub fn for_proc(src: &'a str, proc: Option<&str>) -> Self {
        let no_exclusive = proc.is_some_and(selinstr::encode::lacks_exclusive_access);
        Self { src, line: 0, no_exclusive }
    }

    pub fn parse_all(&mut self) -> Result<Vec<ParsedLine>> {
        let mut results = Vec::new();
        for (line, text) in split_statements(self.src)? {
            self.line = line;
            let parsed = self.parse_line(&text)?;
            if self.no_exclusive && matches!(parsed.instruction, Some(Instruction::ExclusiveMove { .. })) {
                return Err(Error::Parse { line, msg: selinstr::encode::NO_EXCLUSIVE_ACCESS.into() });
            }
            if parsed.label.is_some() || parsed.instruction.is_some() || parsed.directive.is_some() {
                results.push(parsed);
            }
        }
        Ok(results)
    }

    fn parse_line(&self, raw: &str) -> Result<ParsedLine> {
        // One statement of split_statements, without its `;`.
        let line = raw.trim();
        check_nesting(line).map_err(|msg| Error::Parse { line: self.line, msg })?;
        if line.is_empty() {
            return Ok(ParsedLine {
                label: None,
                instruction: None,
                directive: None,
                label_ref: None,
                extra_label_refs: Vec::new(),
            });
        }

        // Check for label.
        // A colon immediately followed by a digit is a SIMD register pair
        // (e.g. "F1:0"), not a label separator.
        let (label, rest) = if let Some(pos) = line.find(':') {
            let candidate = line[..pos].trim();
            let after_colon_digit = line[pos + 1..]
                .chars()
                .next()
                .is_some_and(|c| c.is_ascii_digit());
            if is_valid_label(candidate) && !after_colon_digit {
                (Some(candidate.to_string()), line[pos + 1..].trim())
            } else {
                (None, line)
            }
        } else {
            (None, line)
        };

        if rest.is_empty() {
            return Ok(ParsedLine {
                label,
                instruction: None,
                directive: None,
                label_ref: None,
                extra_label_refs: Vec::new(),
            });
        }

        // Check for directive
        if rest.starts_with('.') {
            let directive = self.parse_directive(rest)?;
            return Ok(ParsedLine {
                label,
                instruction: None,
                directive: Some(directive),
                label_ref: None,
                extra_label_refs: Vec::new(),
            });
        }

        // Parse instruction
        let (instr, label_ref, extra_label_refs) = parse_instruction_at_line(rest, self.line)?;
        Ok(ParsedLine {
            label,
            instruction: Some(instr),
            directive: None,
            label_ref,
            extra_label_refs,
        })
    }

    /// One directive. The keyword is matched whole (`.GLOBALS` is not
    /// `.GLOBAL`), and a directive selas has no rule for, or one whose
    /// operands it cannot read, is an error: none is skipped.
    fn parse_directive(&self, text: &str) -> Result<Directive> {
        let text = text.trim().trim_end_matches(';').trim_end();
        let end = text[1..]
            .find(|c: char| !(c.is_ascii_alphanumeric() || c == '_'))
            .map_or(text.len(), |i| i + 1);
        let upper = text[..end].to_uppercase();
        // Use the original text for symbol names (case-sensitive).
        let rest = &text[end..];
        let fail = |msg: String| Error::Parse { line: self.line, msg };
        let no_operands = |d: Directive| {
            if rest.trim().is_empty() {
                Ok(d)
            } else {
                Err(fail(format!("{} takes no operands: {text}", &text[..end])))
            }
        };
        match upper.as_str() {
            ".SECTION" | ".SEGMENT" => {
                // Preserve the /PM or /DM qualifier for parse_section_name
                let name = rest.trim().trim_start_matches('/').trim().to_string();
                if name.is_empty() {
                    return Err(fail(format!("{text}: no section name")));
                }
                Ok(Directive::Section(name))
            }
            ".GLOBAL" => Ok(Directive::Global(self.symbol_list(text, rest)?)),
            ".WEAK" => Ok(Directive::Weak(self.symbol_list(text, rest)?)),
            ".EXTERN" => Ok(Directive::Extern(self.symbol_list(text, rest)?)),
            ".VAR" => {
                let name = rest.trim().to_string();
                // `.VAR name[N];` reserves N zero words; an array with an
                // initializer is not laid down, so it is refused rather than
                // assembled to nothing (a zero-size object that the next one
                // overlapped).
                // N is 1 to 2^24 (64 MiB of words): `.VAR x[-1]` asked for
                // 2^32 - 1 words, and the memory ran out laying them down.
                if let Some(open) = name.find('[') {
                    let ok = !name.contains('=')
                        && name.ends_with(']')
                        && parse_number(name[open + 1..name.len() - 1].trim()).is_some_and(|n| (1..=1 << 24).contains(&n));
                    if !ok {
                        return Err(fail(format!(
                            "unsupported .VAR array: {text} (only `.VAR name[N];`, N zero words, N from 1 to 2^24)"
                        )));
                    }
                }
                Ok(Directive::Var(name))
            }
            ".ALIGN" => {
                let val_str = rest.trim();
                let val = parse_number(val_str).ok_or_else(|| fail(format!("invalid .ALIGN value: {val_str}")))?;
                Ok(Directive::Align(val))
            }
            ".ADDR32" => {
                let (place, target) = rest.trim().split_once(',').ok_or_else(|| fail(format!("invalid .ADDR32 syntax: {text}")))?;
                Ok(Directive::Addr32 { place: place.trim().to_string(), target: target.trim().to_string() })
            }
            // `.BYTE 1, 2, 3;` used to lay down nothing at all.
            ".BYTE" => Err(fail(format!(".BYTE is not supported (its data used to vanish): {text}"))),
            ".NOCOMPRESS" => no_operands(Directive::NoCompress),
            ".COMPRESS" => no_operands(Directive::Compress),
            ".SET" => {
                let rest = rest.trim();
                let (name, value) = if let Some((l, r)) = rest.split_once('=') {
                    (l.trim().to_string(), r.trim().to_string())
                } else if let Some((l, r)) = rest.split_once(',') {
                    (l.trim().to_string(), r.trim().to_string())
                } else {
                    return Err(fail(format!("invalid .SET syntax: {text}")));
                };
                if !is_definable_name(&name) {
                    return Err(fail(format!("invalid .SET name `{name}`: {text}")));
                }
                Ok(Directive::Set(name, value))
            }
            // `.TYPE name, STT_FUNC;` states what the symbol table says of
            // `name` anyway (a function in code, an object in data):
            // assemble checks that it agrees.
            ".TYPE" => {
                let (name, kind) = rest.trim().split_once(',').ok_or_else(|| fail(format!("invalid .TYPE syntax: {text}")))?;
                let (name, kind) = (name.trim(), kind.trim());
                if !is_definable_name(name) {
                    return Err(fail(format!("invalid .TYPE name `{name}`: {text}")));
                }
                let func = match kind {
                    "STT_FUNC" => true,
                    "STT_OBJECT" => false,
                    _ => return Err(fail(format!(".TYPE takes STT_FUNC or STT_OBJECT, got `{kind}`"))),
                };
                Ok(Directive::Type { name: name.to_string(), func })
            }
            // Listing and source-file bookkeeping: nothing of the object
            // depends on them. `.ENDSEG` closes what the next `.SECTION`
            // replaces.
            ".ENDSEG" => no_operands(Directive::Listing),
            ".LEFTMARGIN" | ".NEWPAGE" | ".INDENT" | ".LIST" | ".NOLIST" | ".FILE" | ".FILE_ATTR" => {
                Ok(Directive::Listing)
            }
            _ => Err(fail(format!("unknown or unsupported directive: {text}"))),
        }
    }

    /// The names of `.GLOBAL a, b;` and its kin: at least one, each a
    /// symbol name, no empty entry.
    fn symbol_list(&self, text: &str, rest: &str) -> Result<Vec<String>> {
        let names: Vec<String> = rest.split(',').map(|n| n.trim().to_string()).collect();
        match names.iter().find(|n| !is_definable_name(n)) {
            Some(bad) => Err(Error::Parse { line: self.line, msg: format!("invalid symbol name `{bad}` in {text}") }),
            None => Ok(names),
        }
    }
}

// ---------------------------------------------------------------------------
// Standalone instruction parser (also used by round-trip tests)
// ---------------------------------------------------------------------------

/// Parse one statement of a C `asm` template, without its `;`.  A symbol
/// or label reference is refused: nothing downstream would relocate it,
/// and the placeholder address would assemble without complaint.
pub fn parse_standalone(text: &str) -> Result<Instruction> {
    let (instr, label_ref, extra) =
        parse_instruction_at_line(text, 0).map_err(Error::without_line)?;
    if let Some(sym) = label_ref.or_else(|| extra.first().map(|(s, _)| s.clone())) {
        return Err(Error::Assemble(format!(
            "refers to symbol '{sym}', which cannot be relocated here"
        )));
    }
    Ok(instr)
}

/// Parse one statement of a C `asm` template that may name a label of
/// the statement's own as its branch or loop target: the instruction, and
/// the label.  A symbol anywhere else is refused, as by
/// `parse_standalone`.
pub fn parse_standalone_with_label(text: &str) -> Result<(Instruction, Option<String>)> {
    let (instr, label_ref, extra) =
        parse_instruction_at_line(text, 0).map_err(Error::without_line)?;
    if let Some((sym, _)) = extra.first() {
        return Err(Error::Assemble(format!(
            "refers to symbol '{sym}', which cannot be relocated here"
        )));
    }
    Ok((instr, label_ref))
}

/// Parse a single instruction mnemonic string. Returns the instruction.
#[cfg(test)]
pub fn parse_instruction(text: &str) -> Result<Instruction> {
    let (instr, _label_ref, _extra) = parse_instruction_at_line(text, 0)?;
    Ok(instr)
}

#[allow(clippy::type_complexity)]
fn parse_instruction_at_line(
    text: &str,
    line: u32,
) -> Result<(Instruction, Option<String>, Vec<(String, i64)>)> {
    let text = text.trim();
    // A statement of no words (a C `asm` template's empty part): the
    // stray-comma check below took it for an empty part between commas.
    if text.is_empty() {
        return Err(Error::Parse { line, msg: "empty instruction".into() });
    }
    check_shape(text, line)?;
    // Normalize spacing: insert spaces around +/- between register operands
    let normalized = alias_pair_transfers(&normalize_compute_spacing(text), line)?;
    if let Some((rewritten, sym)) = symbolic_operand(&normalized) {
        let (instr, label_ref, _) = parse_instruction_inner_with_extra(&rewritten, line)?;
        use selinstr::encode::{BranchTarget, Instruction as I};
        let fits = matches!(
            instr,
            I::UregMemAccess { .. } | I::Modify { bitrev: false, .. } | I::CJump { .. } | I::CJumpPc { .. }
                | I::Branch { target: BranchTarget::Absolute(_) | BranchTarget::PcRelative(_), .. }
                | I::DoLoop { .. } | I::DoUntil { .. }
        );
        if label_ref.is_some() || !fits {
            return Err(Error::Parse { line, msg: format!("a label goes only in a 32-bit or 24-bit field: {text}") });
        }
        return Ok((instr, Some(recover_label_case(&sym, &normalized, line)?), Vec::new()));
    }
    let (instr, label_ref, extra) = parse_instruction_inner_with_extra(&normalized, line)?;
    // The inner parser works on upper-cased text, so label names lose their
    // original case. Recover it from the un-modified source.
    let label_ref = label_ref.map(|lr| recover_label_case(&lr, &normalized, line)).transpose()?;
    let extra: Vec<(String, i64)> = extra
        .into_iter()
        .map(|(name, addend)| Ok((recover_label_case(&name, &normalized, line)?, addend)))
        .collect::<Result<_>>()?;
    Ok((instr, label_ref, extra))
}

/// A label, or a label and an offset, where chapter 26 allows one and
/// selas read none: Type 15a's `DM(lbl + N, Ii)`, Type 19a's `MODIFY (Ii,
/// lbl + N)`, and `lbl + N` as the address of a JUMP, CALL or CJUMP
/// (imm32 and imm24: allow_label).  The text with the offset in place of
/// the label, and the label; the field's relocation carries the offset.
fn symbolic_operand(text: &str) -> Option<(String, String)> {
    let up = text.to_uppercase();
    let sym_expr = |e: &str| -> Option<(String, i64)> {
        let e = e.trim();
        if is_symbol_name(e) && has_label_ident(e) && !is_register_name(e) {
            return Some((e.to_string(), 0));
        }
        let (l, n) = split_label_addend(e)?;
        (is_symbol_name(l) && !is_register_name(l)).then(|| (l.to_string(), n))
    };
    let swap = |start: usize, end: usize| -> Option<(String, String)> {
        let (sym, n) = sym_expr(&up[start..end])?;
        Some((format!("{} {n} {}", &text[..start], &text[end..]), sym))
    };
    // A 24-bit address takes a negative offset as its field's bits, and
    // the relocation's addend is those bits read signed: an offset is
    // imm24's -0x800000 to 0x7fffff (chapter 26), so that `lbl + N` is
    // the address the linker range-checks.  0x800000 and up used to read
    // as a negative addend, a jump 16M words short of lbl + N.
    let swap24 = |start: usize, end: usize| -> Option<(String, String)> {
        let (sym, n) = sym_expr(&up[start..end])?;
        (-0x80_0000..=0x7F_FFFF).contains(&n).then_some(())?;
        Some((format!("{} {} {}", &text[..start], n & 0xFF_FFFF, &text[end..]), sym))
    };
    // The `(` after the word `kw`, spaces between them allowed.
    let paren_after = |kw: &str| -> Option<usize> {
        let mut from = 0;
        while let Some(i) = up[from..].find(kw).map(|i| i + from) {
            let word_start = i == 0 || !up[..i].ends_with(is_ident_char);
            let rest = &up[i + kw.len()..];
            if word_start && rest.trim_start().starts_with('(') {
                return Some(i + kw.len() + (rest.len() - rest.trim_start().len()));
            }
            from = i + kw.len();
        }
        None
    };
    // DM(e, Ii) / PM(e, Ii): the operand before the index register.
    for kw in ["DM", "PM"] {
        let Some(open) = paren_after(kw) else { continue };
        let Some(close) = find_matching_close_paren(&up, open) else { continue };
        let inner = &up[open + 1..close];
        if let Some(c) = inner.rfind(',') {
            if inner[c + 1..].trim().starts_with('I') && !is_register_name(inner[..c].trim()) {
                if let Some(r) = swap(open + 1, open + 1 + c) {
                    return Some(r);
                }
            }
        }
    }
    // MODIFY (Ii, e).
    if let Some(open) = paren_after("MODIFY") {
        if let Some(close) = find_matching_close_paren(&up, open) {
            if let Some(c) = up[open..close].find(',').map(|c| c + open) {
                if let Some(r) = swap(c + 1, close) {
                    return Some(r);
                }
            }
        }
    }
    // `(PC, e)` of a JUMP, CALL or CJUMP, and a DO loop's end `e` or
    // `(PC, e)`: lbl + N is lbl's distance plus N (the field takes the
    // offset N, which the label's distance or the relocation's addend
    // completes).  `JUMP (PC, ext + 2)` used to be refused, and `DO ext + 2
    // UNTIL LCE` became a relocation against a symbol named `ext + 2`.
    // An N too wide for the field stays in the text for the field's own
    // check to refuse (`DO ext + 0x400000 UNTIL LCE` was taken).
    let pc_swap = |start: usize, end: usize| -> Option<(String, String)> {
        let (sym, n) = sym_expr(&up[start..end])?;
        Some((format!("{} {n} {}", &text[..start], &text[end..]), sym))
    };
    let mut from = 0;
    while let Some(open) = up[from..].find('(').map(|i| i + from) {
        from = open + 1;
        let inner = up[open + 1..].trim_start();
        if !inner.starts_with("PC") || !inner[2..].trim_start().starts_with(',') {
            continue;
        }
        let Some(close) = find_matching_close_paren(&up, open) else { continue };
        let comma = up[open..close].find(',')? + open;
        if split_label_addend(up[comma + 1..close].trim()).is_some() {
            return pc_swap(comma + 1, close);
        }
    }
    if let Some(p) = up.find("DO ") {
        let word_start = p == 0 || !up[..p].ends_with(is_ident_char);
        let start = p + 3;
        if let Some(end) = rfind_word(&up[start..], "UNTIL").map(|e| e + start) {
            if word_start && !up[start..end].trim_start().starts_with('(') && split_label_addend(up[start..end].trim()).is_some() {
                let (sym, n) = sym_expr(&up[start..end])?;
                return Some((format!("{}(PC, {n}){}", &text[..start], &text[end..]), sym));
            }
        }
    }
    // JUMP e, CALL e, CJUMP e (DB): an absolute address that is lbl + N.
    for kw in ["JUMP ", "CALL "] {
        if let Some(p) = up.find(kw) {
            let start = p + kw.len();
            if up[start..].trim_start().starts_with('(') {
                continue;
            }
            let end = up[start..].find(['(', ',']).map_or(up.len(), |e| e + start);
            if split_label_addend(up[start..end].trim()).is_some() {
                return swap24(start, end);
            }
        }
    }
    None
}

/// What every instruction's syntax has in common (the syntax tables of
/// chapters 14 to 17): its parallel parts are separated by single commas
/// and none is empty, each part assigns at most once, `IF cond` opens the
/// instruction and nothing else, `ELSE` opens the part after a branch or
/// return, and no register stands alone in parentheses.  A trailing
/// comma used to be dropped, `R0 = = R1` read as `R0 = R1`, an `IF`
/// after a compute's comma lost, and `IF EQ R0 = R1, ELSE R1 = R2`
/// taken for something.
fn check_shape(text: &str, line: u32) -> Result<()> {
    let upper = text.to_uppercase();
    let err = |msg: String| Err(Error::Parse { line, msg });
    let mut cuts = find_all_commas_outside_parens(&upper);
    cuts.push(upper.len());
    let mut start = 0;
    let mut first = "";
    for (k, &cut) in cuts.iter().enumerate() {
        let part = upper[start..cut].trim();
        start = cut + 1;
        if part.is_empty() {
            return err(format!("a stray comma: {text}"));
        }
        let mut depth = 0i32;
        let mut eqs = 0;
        for c in part.chars() {
            match c {
                '(' => depth += 1,
                ')' => depth -= 1,
                '=' if depth == 0 => eqs += 1,
                _ => {}
            }
        }
        if eqs > 1 {
            return err(format!("more than one `=` in `{part}`"));
        }
        // No syntax has a register alone in parentheses: `R0 = (R1)` used
        // to be `R0 = R1`, `R0 = DM(I0)` a load from a symbol named I0.
        let mut rest = part;
        while let Some(open) = rest.find('(') {
            let after = &rest[open + 1..];
            // B2W and W2B take theirs so (Type 7d's ACONV Encode Table).
            let before = rest[..open].trim_end();
            let conv = ["B2W", "W2B"].iter().any(|kw| {
                before.strip_suffix(kw).is_some_and(|b| !b.ends_with(|c: char| c.is_alphanumeric() || "_.$".contains(c)))
            });
            if let Some(close) = after.find(')').filter(|_| !conv) {
                let name = after[..close].trim();
                if ureg_code(name).is_some() || find_pair(name).is_some_and(|(a, b, _)| a == 0 && b == name.len()) {
                    return err(format!("a register in parentheses: ({name})"));
                }
            }
            rest = after;
        }
        // IF and ELSE where a name goes are names (`JUMP else`, `DM(if +
        // 4)`): after an operator, an opening parenthesis or a branch's or
        // loop's word.
        // Each word's byte offset, a separator being of any width.
        let mut words = Vec::new();
        let mut start = None;
        for (i, c) in part.char_indices().chain([(part.len(), ' ')]) {
            if is_ident_char(c) {
                start.get_or_insert(i);
            } else if let Some(s) = start.take() {
                words.push((s, &part[s..i]));
            }
        }
        for (i, &(at, w)) in words.iter().enumerate() {
            let before = part[..at].trim_end();
            let name = before.ends_with(['(', ',', '=', '+', '-', '*', '/', '|', '&', '^', '~'])
                || (i > 0 && before.ends_with(words[i - 1].1)
                    && ["JUMP", "CALL", "CJUMP", "DO"].contains(&words[i - 1].1));
            if w == "IF" && !name && (k > 0 || i > 0) {
                return err(format!("`IF cond` opens an instruction: {text}"));
            }
            if w == "ELSE" && !name && (k != 1 || i > 0) {
                return err(format!("ELSE opens the part after a branch: {text}"));
            }
        }
        if k == 0 {
            first = part;
            // `IF cond` then the operation, no comma between them (the
            // syntax tables' `IFCOND COMPUTE`).
            if let Some(c) = part.strip_prefix("IF ") {
                if match_condition(c, IF_CONDS).is_some_and(|(_, rest)| rest.trim().is_empty()) {
                    return err(format!("`IF cond` with no operation after it: {text}"));
                }
            }
        }
        if k == 1 && part.starts_with("ELSE") {
            // The syntax tables have ELSE without a condition too (Type 9a's
            // and 11a's cond 11111 rows with COMPUTECLAUSE's `, else
            // COMPUTE`, and Type 10a's `jump ADDRCLAUSE , else ACCESS`).
            let branch = match first.strip_prefix("IF ") {
                Some(c) => match_condition(c, IF_CONDS).map(|(_, rest)| rest.trim_start()),
                None => Some(first),
            };
            if !branch.is_some_and(|b| ["JUMP", "CALL", "RTS", "RTI"].iter().any(|op| b.starts_with(op))) {
                return err(format!("ELSE needs a branch or return before it: {text}"));
            }
        }
    }
    Ok(())
}

/// Wrapper around `parse_instruction_inner` that also returns any
/// secondary label references produced by multi-symbol expressions like
/// `I7 = ldf_stack_space + ldf_stack_length`.  The inner parser keeps
/// its single-`label_ref` shape for the common path; this wrapper
/// separately recognises the `ureg = sym + sym + ...` and
/// `ureg = sym - sym` forms and surfaces every additional symbol as an
/// extra `(name, addend)` pair.  Each pair becomes one
/// `R_SHARC_EXPR_PUSH` relocation at the same byte offset.
#[allow(clippy::type_complexity)]
fn parse_instruction_inner_with_extra(
    normalized: &str,
    line: u32,
) -> Result<(Instruction, Option<String>, Vec<(String, i64)>)> {
    let (instr, label_ref) = parse_instruction_inner(normalized, line)?;
    // A register's name is no symbol: `JUMP (PC, I12)` was a branch to a
    // symbol I12.
    if let Some(l) = label_ref.as_deref() {
        if let Some(r) = l.split(|c: char| !is_ident_char(c)).find(|t| is_register_name(t)) {
            return Err(Error::Parse { line, msg: format!("a register where a constant or symbol goes: {r}") });
        }
    }
    // Only LoadImm with a label_ref is a candidate for multi-symbol
    // expansion: the SHARC+ assembly syntax lets `ureg = symA + symB`
    // resolve at link time via two relocations against the same imm32
    // operand.  Other shapes (branches, ImmStore, etc.) carry at most
    // one symbolic operand in this dialect.
    let extra = if matches!(instr, Instruction::LoadImm { .. }) && label_ref.is_some() {
        let upper = normalized.to_uppercase();
        if let Some(eq) = upper.find('=') {
            let rhs = upper[eq + 1..].trim().trim_end_matches(';').trim();
            extract_extra_label_addends(rhs, label_ref.as_deref().unwrap())
        } else {
            Vec::new()
        }
    } else {
        Vec::new()
    };
    // No extra is a register's name: extract_extra_label_addends keeps
    // only is_label_token words, and those are none.
    Ok((instr, label_ref, extra))
}

/// Walk a LoadImm right-hand side and return every symbol other than the
/// primary one (which is already attached as `label_ref`) along with its
/// signed contribution.  Recognises `+ sym` and `- sym` connectors, with
/// or without surrounding whitespace.  Numeric terms are skipped: a
/// `label - 1` form is handled as an addend on the primary label.
fn extract_extra_label_addends(rhs: &str, primary: &str) -> Vec<(String, i64)> {
    let primary_upper = primary.to_uppercase();
    let mut out: Vec<(String, i64)> = Vec::new();
    let mut sign: i64 = 1;
    let mut seen_primary = false;
    let mut i = 0;
    let bytes = rhs.as_bytes();
    while i < bytes.len() {
        let c = bytes[i];
        if c == b' ' || c == b'\t' {
            i += 1;
            continue;
        }
        if c == b'+' {
            sign = 1;
            i += 1;
            continue;
        }
        if c == b'-' {
            sign = -sign;
            i += 1;
            continue;
        }
        // Read identifier or number token.
        // By characters: a byte of a multibyte character read as a char
        // of its own was a Latin-1 letter, and the slice below cut the
        // character.
        let start = i;
        i += rhs[i..].chars().take_while(|&c| is_ident_char(c)).map(char::len_utf8).sum::<usize>();
        if start == i {
            // Unrecognised character — bail to keep behaviour conservative.
            return Vec::new();
        }
        let tok = &rhs[start..i];
        if !is_label_token(tok) {
            // Numeric literal (or other non-label) — skip; it just
            // contributes to the implicit addend on the primary
            // symbol, which the encoder already baked into the
            // instruction's imm32 field.
            sign = 1;
            continue;
        }
        if !seen_primary && tok.eq_ignore_ascii_case(&primary_upper) {
            seen_primary = true;
        } else {
            out.push((tok.to_string(), sign));
        }
        sign = 1;
    }
    out
}

fn parse_instruction_inner(normalized: &str, line: u32) -> Result<(Instruction, Option<String>)> {
    let normalized = canon_small_literals(normalized);
    let normalized = normalized.as_ref();
    let upper = normalized.to_uppercase();

    // NOP
    if upper == "NOP" {
        return Ok((Instruction::Nop, None));
    }

    // IDLE
    if upper == "IDLE" {
        return Ok((Instruction::Idle, None));
    }

    // EMUIDLE
    if upper == "EMUIDLE" {
        return Ok((Instruction::EmuIdle, None));
    }

    // SYNC
    if upper == "SYNC" {
        return Ok((Instruction::Sync, None));
    }

    // RFRAME restores the frame pointer (I6) that the caller's delayed
    // CALL pushed on the frame stack. It appears in the first delay slot
    // of the SHARC+ C-ABI indirect return `JUMP (M14,I12) (DB)`. VISA
    // mode emits the canonical 16-bit 0x1901 parcel.
    if upper == "RFRAME" {
        return Ok((Instruction::Rframe, None));
    }

    // RTS / RTI (possibly conditional or with compute)
    if let Some(instr) = try_parse_return(&upper, line)? {
        return Ok((instr, None));
    }

    // LCNTR = ..., DO ... UNTIL LCE
    // Only match when DO is present; standalone "LCNTR = val" is a ureg load.
    // Spaces around its commas are free: `LCNTR = 5,DO (PC , 9)` too.
    let lc = norm_commas(&upper);
    if lc.starts_with("LCNTR") && lc.contains(", DO") {
        return parse_do_loop(&lc, line);
    }

    // DO addr UNTIL cond (Type 13)
    if (upper.starts_with("DO ") || upper.starts_with("DO(")) && upper.contains("UNTIL") {
        return parse_do_until(&upper, line);
    }

    // BIT SET/CLR/TGL/TST/XOR sreg data32
    if upper.starts_with("BIT ") {
        let instr = parse_bit_op(&upper, line)?;
        return Ok((instr, None));
    }

    // PUSH/POP stack operations
    if upper.starts_with("PUSH ")
        || upper.starts_with("POP ")
        || upper.starts_with("FLUSH ")
        || upper.starts_with("INVALIDATE ")
        || upper.starts_with("WRITEBACK ")
    {
        let instr = parse_stack_op(&upper, line)?;
        return Ok((instr, None));
    }

    // CJUMP addr (DB)
    if upper.starts_with("CJUMP") {
        return parse_cjump(&upper, line);
    }

    // MODIFY(Ii, Mm) or BITREV(Ii, data32) — DAG register modify/bitrev
    if upper.starts_with("MODIFY(") || upper.starts_with("MODIFY (") {
        let instr = parse_dag_modify(&upper, line)?;
        return Ok((instr, None));
    }
    if upper.starts_with("BITREV(") || upper.starts_with("BITREV (") {
        let instr = parse_dag_modify(&upper, line)?;
        return Ok((instr, None));
    }

    if !upper.starts_with("IF ") {
        if let Some(instr) = parse_addr_switch(&upper, 31, line)? {
            return Ok((instr, None));
        }
    }

    // Ii=MODIFY (Ii, Mm)(NW) or Ii=BITREV (Ii, data32) — enhanced Type 7/19
    // Match when "=MODIFY" or "=BITREV" appears
    // Also handles compound: "compute , I7=MODIFY (I7,M6)(NW)"
    if !upper.starts_with("IF ") && (assigns_from(&upper, "MODIFY") || assigns_from(&upper, "BITREV")) {
        let instr = parse_modify_assign(&upper, line)?;
        return Ok((instr, None));
    }

    // IF cond ...
    if upper.starts_with("IF ") {
        return parse_conditional(&upper, line);
    }

    // JUMP / CALL
    if upper.starts_with("JUMP") || upper.starts_with("CALL") {
        return parse_branch(&upper, line);
    }

    // Memory access: DM(...) = ... or ... = DM(...)
    // Handle both DM( and DM ( formats from the disassembler
    // Also check for compound: "compute , MODIFY(...)"
    if upper.contains("DM(")
        || upper.contains("PM(")
        || upper.contains("DM (")
        || upper.contains("PM (")
    {
        let (instr, sym) = parse_mem_access(&upper, line)?;
        return Ok((instr, sym));
    }

    // Compound: "compute , MODIFY(Ii, Mm)"
    if upper.contains("MODIFY(") || upper.contains("MODIFY (") {
        // Check if it's "compute , MODIFY" form
        if let Some(comma) = last_comma_outside_parens(&upper) {
            let before = upper[..comma].trim();
            let after = upper[comma + 1..].trim();
            if (after.starts_with("MODIFY(") || after.starts_with("MODIFY (")) && !before.is_empty()
            {
                let compute = parse_compute_op(before, line)?;
                let modify = parse_dag_modify(after, line)?;
                return Ok((modify_with(modify, 31, Some(compute), line)?, None));
            }
        }
    }

    // Register swap: R14<->S8, or compound: compute , R14<->S8
    if upper.contains("<->") {
        return parse_register_swap(&upper, line).map(|i| (i, None));
    }

    // Multifunction compute: "R0 = R1 * R2 (SSF) , R3 = R4 + R5" etc.
    if let Some(multi) = try_parse_multifunction(&upper, line)? {
        return Ok((
            Instruction::Compute {
                cond: 31,
                compute: multi,
            },
            None,
        ));
    }

    // Compound: "compute , ureg = ureg" (Type 5a with compute)
    // Try the LAST comma first (for multifunction compute + ureg transfer)
    {
        let all_commas = find_all_commas_outside_parens(&upper);
        for &comma in all_commas.iter().rev() {
            let before = upper[..comma].trim();
            let after = upper[comma + 1..].trim();
            if !before.is_empty() && !after.is_empty() && after.contains('=') {
                // Try parsing left side as compute, right side as ureg transfer
                if let Ok(compute) = parse_compute_op(before, line) {
                    let eq_pos = after.find('=').unwrap();
                    let dst = after[..eq_pos].trim();
                    let src = after[eq_pos + 1..].trim();
                    if let (Some(dst_code), Some(src_code)) = (ureg_code(dst), ureg_code(src)) {
                        return Ok((
                            Instruction::UregTransfer {
                                src_ureg: src_code,
                                dst_ureg: dst_code,
                                cond: 31,
                                compute: Some(compute),
                            },
                            None,
                        ));
                    }
                }
            }
        }
    }

    // ureg = symbol — load immediate with symbolic reference
    // Must not match ureg transfers (rhs is also a register) or compute ops
    if let Some(eq) = upper.find('=').filter(|_| find_pair(&upper).is_none()) {
        let lhs = upper[..eq].trim();
        let rhs = upper[eq + 1..].trim();
        if let Some(ureg) = ureg_code(lhs) {
            // A word of the syntax names a symbol wherever no register
            // stands (Table 13-1's keywords are notation; none is kept
            // from naming one), so a name in the value is a symbol's only
            // if the line is no compute: `R0 = uf + 12` loads an
            // address, `F1 = RND F1` rounds.
            if !rhs.is_empty() && has_label_ident(rhs) {
                match parse_compute_or_load(&upper, line) {
                    Ok(instr) if !matches!(instr, Instruction::LoadImm { .. }) => return Ok((instr, None)),
                    // A compute's word with a constant operand and a data
                    // register to write reads as that compute alone: its
                    // refusal stands, where the name reading took `R1 =
                    // BITEXT -1` for an address.
                    Err(e) if bitext_count(rhs).is_some() && parse_dreg(lhs, line).is_ok() => return Err(e),
                    // Words side by side (`SCALB F1`, `R0 OR LSHIFT R1`) or
                    // a second part after a comma are no expression of
                    // symbols, which no relocation could compute anyway:
                    // the compute's refusal says what is wrong, where
                    // "cannot be relocated" hid it.
                    Err(e) if !expression_shaped(rhs) => return Err(e),
                    _ => {}
                }
            }
            if !rhs.is_empty()
                && (rhs.starts_with('_')
                    || rhs.starts_with('.')
                    || rhs.as_bytes()[0].is_ascii_alphabetic())
                && !rhs.contains(' ')
                && !rhs.contains('*')
                && !rhs.contains('+')
                && !rhs.contains('-')
                && !rhs.contains('(')
                && ureg_code(rhs).is_none()
                && is_label_token(rhs)
                && is_symbol_name(rhs)
            {
                return Ok((
                    Instruction::LoadImm { ureg, value: 0 },
                    Some(rhs.to_string()),
                ));
            }

            // ureg = label_expr — load immediate with label arithmetic:
            // `label + N` / `label - N`, the offset carried to the
            // relocation's addend, or labels added and subtracted, a
            // relocation expression (parse_instruction_inner_with_extra).
            // Any other shape has no relocation that computes it.
            if !rhs.is_empty() && has_label_ident(rhs) {
                if let Some((label, adj)) = split_label_addend(rhs) {
                    if is_label_token(label) {
                        // N is a 32-bit word (`lbl + 0x100000000` was cut
                        // to `lbl + 0`).
                        return Ok((
                            Instruction::LoadImm { ureg, value: const32(adj, rhs, line)? },
                            Some(label.to_string()),
                        ));
                    }
                }
                let sum_of_labels = rhs
                    .split(['+', '-'])
                    .map(str::trim)
                    .all(|t| is_label_token(t) && t.chars().all(is_ident_char));
                if !sum_of_labels {
                    return Err(Error::Parse {
                        line,
                        msg: format!(
                            "expression `{rhs}` cannot be relocated: only `label + N`, `label - N` \
                             or labels added and subtracted"
                        ),
                    });
                }
                let first_label = extract_first_label(rhs);
                return Ok((
                    Instruction::LoadImm { ureg, value: 0 },
                    first_label.map(|l| l.to_string()),
                ));
            }
        }
    }

    // Compute or load-immediate
    let instr = parse_compute_or_load(&upper, line)?;
    Ok((instr, None))
}

/// Whether `rhs` has the shape of an expression: operands joined by
/// operators, no two words side by side with only spaces between them,
/// and no `,` or `=` of a second part.
fn expression_shaped(rhs: &str) -> bool {
    if rhs.contains([',', '=']) {
        return false;
    }
    let mut prev = None;
    let mut gap = false;
    for c in rhs.chars() {
        if c.is_whitespace() {
            gap = true;
            continue;
        }
        if gap && prev.is_some_and(|p: char| is_ident_char(p) || p == ')') && is_ident_char(c) {
            return false;
        }
        gap = false;
        prev = Some(c);
    }
    true
}

/// Whether a token is a name (not a register's, not a number).
fn is_label_token(tok: &str) -> bool {
    if tok.is_empty() {
        return false;
    }
    // Must start with '.', '_', or alphabetic; `.5` is a number.
    if !(tok.starts_with('.') || tok.starts_with('_') || tok.starts_with(char::is_alphabetic))
        || (tok.starts_with('.') && tok.as_bytes().get(1).is_some_and(u8::is_ascii_digit))
    {
        return false;
    }
    // Not a register
    if is_register_name(tok) {
        return false;
    }
    // Not a number.  Any other word may name a symbol: the line's syntax
    // tells a name from a keyword (`DM(uf + 12)`).
    !(tok.parse::<u64>().is_ok() || tok.starts_with("0X"))
}

/// Check if an expression string contains at least one label-like identifier
/// (starts with '.', '_', or alpha) that is not a known register name.
fn has_label_ident(expr: &str) -> bool {
    split_identifiers(expr).any(is_label_token)
}

/// Check if an expression is `label-N` or `label+N`.
fn has_label_with_addend(expr: &str) -> bool {
    split_label_addend(expr).is_some()
}

/// Split `label-N` or `label+N` into (label, addend). Returns None if
/// the expression is not in that form.
fn split_label_addend(expr: &str) -> Option<(&str, i64)> {
    // Find the last '-' or '+' that separates the label from the number
    for (i, c) in expr.char_indices().rev() {
        if (c == '-' || c == '+') && i > 0 {
            let label = expr[..i].trim();
            let num_str = &expr[i..];
            // One identifier: `a + b - 8` is no label and an offset, and
            // taken as one it became a relocation to a symbol of that name.
            let ident = label.chars().all(is_ident_char);
            if ident && has_label_ident(label) {
                if let Some(v) = parse_signed_number(num_str) {
                    return Some((label, v));
                }
            }
        }
    }
    None
}

/// Extract the first label-like identifier from an expression.
fn extract_first_label(expr: &str) -> Option<&str> {
    split_identifiers(expr).find(|tok| is_label_token(tok))
}

/// Split a string into identifier-like tokens (alphanumeric, '_', '.').
fn split_identifiers(s: &str) -> impl Iterator<Item = &str> {
    s.split(|c: char| !is_ident_char(c))
        .filter(|tok| !tok.is_empty())
}

/// Recover the original-case label name from the source text.
///
/// The instruction parser upper-cases everything for keyword matching, but
/// label names are case-sensitive. Given the upper-cased label from the
/// parser and the original (un-modified-case) source line, find the
/// matching identifier and return it in its original case.
///
/// Only a whole identifier matches: the label `d` in `R0 = DM(d);` used
/// to be found inside `DM` and came back as `D`, another symbol, and
/// `LCNTR = 4, DO l UNTIL LCE` took the `L` of LCNTR.  Two
/// spellings of the name in one instruction (`abc` and `ABC`) cannot be
/// told apart once upper-cased, so the instruction is refused rather
/// than given one of them for both.
///
/// A keyword spelt as the name is no second spelling (`IF NOT AV CALL
/// av`, `DO until UNTIL LCE`): each spelling is renamed in turn, and the
/// name's is the one whose renaming renames the symbol, the instruction
/// the same, while renaming the other leaves no instruction or another.
fn recover_label_case(upper_label: &str, original: &str, line: u32) -> Result<String> {
    let mut spellings: Vec<&str> = Vec::new();
    for tok in split_identifiers(original) {
        if tok.to_uppercase() == upper_label && !spellings.contains(&tok) {
            spellings.push(tok);
        }
    }
    match spellings[..] {
        [] => return Ok(upper_label.to_string()),
        [one] => return Ok(one.to_string()),
        _ => {}
    }
    const PROBE: &str = "QQ_SPELLING_PROBE";
    let base = instruction_refs(original);
    let renamed = |s: &str| {
        let mut out = String::new();
        let mut word = String::new();
        for c in original.chars().chain(std::iter::once(' ')) {
            if is_ident_char(c) {
                word.push(c);
                continue;
            }
            out.push_str(if word == s { PROBE } else { &word });
            word.clear();
            out.push(c);
        }
        out.pop();
        instruction_refs(&out)
    };
    let mut name = Vec::new();
    let mut syntax = 0;
    for &s in &spellings {
        match (renamed(s), &base) {
            (Some((i, refs)), Some((b, _))) if i == *b && refs.iter().any(|r| r == PROBE) => name.push(s),
            (Some((i, _)), Some((b, _))) if i == *b => {}
            _ => syntax += 1,
        }
    }
    if let ([s], true) = (&name[..], syntax == spellings.len() - 1) {
        return Ok(s.to_string());
    }
    Err(Error::Parse {
        line,
        msg: format!("`{}` and `{}` differ only in case in one instruction: {original}", spellings[0], spellings[1]),
    })
}

/// The instruction `text` reads as and the symbols it names (upper
/// case), as parse_instruction_at_line finds them before their case is
/// recovered; None if it reads as none.
fn instruction_refs(text: &str) -> Option<(Instruction, Vec<String>)> {
    if let Some((rewritten, sym)) = symbolic_operand(text) {
        let (instr, _, _) = parse_instruction_inner_with_extra(&rewritten, 0).ok()?;
        return Some((instr, vec![sym]));
    }
    let (instr, label, extra) = parse_instruction_inner_with_extra(text, 0).ok()?;
    Some((instr, label.into_iter().chain(extra.into_iter().map(|(n, _)| n)).collect()))
}

// ---------------------------------------------------------------------------
// Return (RTS / RTI)
// ---------------------------------------------------------------------------

/// The modifiers of a return, spaces removed: `RTS`, `RTS(DB)`,
/// `RTS(LR)`, `RTS(DB,LR)`, `RTI(DB)`; several groups combine, as on a
/// jump.  RTS takes (DB) and (LR), RTI only (DB): Type 11a's and 11c's
/// RETURN Encode Tables have no other row.  Any other word, or one
/// written twice, is an error; before this the parser looked for DB and
/// LR anywhere in the text, so `RTS (LA)`, `RTI (CI)` and `(NW)`
/// assembled as plain returns and `RTI (LR)` set bit 24.  Returns
/// (delayed, loop reentry).
fn return_mods(norm: &str, interrupt: bool, line: u32) -> Result<(bool, bool)> {
    let name = ["RTS", "RTI"].into_iter().find(|n| norm.starts_with(n)).unwrap_or("RTS");
    let rest = &norm[name.len()..];
    let allowed = if interrupt { "only (DB)" } else { "only (DB) and (LR)" };
    let err = |msg: String| Err(Error::Parse { line, msg });
    let (mut db, mut lr) = (false, false);
    let mut groups = rest;
    while !groups.is_empty() {
        let Some(end) = groups.strip_prefix('(').and_then(|g| g.find(')')).map(|e| e + 1) else {
            return err(format!("{name} takes {allowed}: {rest}"));
        };
        for w in groups[1..end].split(',') {
            match w {
                "DB" if !db => db = true,
                "LR" if !interrupt && !lr => lr = true,
                _ => return err(format!("{name} takes {allowed}, each once: {rest}")),
            }
        }
        groups = &groups[end + 1..];
        // One list (the RETURN Encode Table's `(db,lr)`).
        if !groups.is_empty() {
            return err(format!("{name}'s modifiers are one list, as (DB, LR): {rest}"));
        }
    }
    Ok((db, lr))
}

fn try_parse_return(text: &str, line: u32) -> Result<Option<Instruction>> {
    // Handle: RTS, RTI, RTS(DB), RTI(DB), RTS(LR), RTS(DB,LR), and with
    // optional compute after comma.
    let (main_part, compute_text) = split_first_comma(text);
    let main_part = main_part.trim();

    let main_norm = main_part.replace(' ', "");
    // RTS and RTI (the RETURN Encode Table); `RETURN`, selas's own word
    // for RTS, is none.
    let (interrupt, matched) = if main_norm.starts_with("RTS") {
        if main_norm == "RTS" || main_norm.starts_with("RTS(") {
            (false, true)
        } else {
            (false, false)
        }
    } else if main_norm.starts_with("RTI") {
        if main_norm == "RTI" || main_norm.starts_with("RTI(") {
            (true, true)
        } else {
            (false, false)
        }
    } else {
        (false, false)
    };

    if !matched {
        return Ok(None);
    }

    let (delayed, lr) = return_mods(&main_norm, interrupt, line)?;

    let (els, compute) = match compute_text {
        Some(ct) => {
            let (els, ct) = split_else(ct.trim());
            (els, Some(parse_compute_op(ct.trim(), line)?))
        }
        None => (false, None),
    };

    Ok(Some(Instruction::Return {
        interrupt,
        cond: 31, // TRUE
        delayed,
        lr,
        els,
        compute,
    }))
}

// ---------------------------------------------------------------------------
// Register swap (Type 5b): Rn<->Sm, compute , Rn<->Sm
// ---------------------------------------------------------------------------

fn parse_register_swap(text: &str, line: u32) -> Result<Instruction> {
    // The callers pass only text with `<->`.  It may be compound,
    // "compute , Rn<->Sm": the swap has no comma, so it is what follows
    // the last comma outside parentheses, and the compute, which may
    // have commas of its own (a dual add/subtract), all before it.
    let (compute_text, swap_text) = match find_all_commas_outside_parens(text).last() {
        Some(&comma) => (Some(text[..comma].trim()), text[comma + 1..].trim()),
        None => (None, text),
    };
    // No `<->` after the last comma: it is before it, where the compute
    // goes (Type 5a's syntax, `COMPUTE , DREG <-> CDREG`): `Rn<->Sm ,
    // compute` was taken.
    let Some((left, right)) = swap_text.split_once("<->") else {
        return Err(Error::Parse {
            line,
            msg: format!("the compute goes before the register swap: {text}"),
        });
    };
    let compute = compute_text.map(|c| parse_compute_op(c, line)).transpose()?;
    let (left, right) = (left.trim(), right.trim());

    let dreg = parse_dreg(left, line)?;
    // SREG: S0-S15, and SF0-SF15 their floating-point alias (Register
    // Files chapter, SREG Syntax), as F0-F15 are of R0-R15: `F0 <-> SF1`
    // is Type 5a's swap, which selas refused.  parse_reg_index takes
    // only 0-15; an unknown SFn is named as written, not as Sn.
    let cdreg = match right.strip_prefix("SF") {
        Some(n) => parse_reg_index(&format!("S{n}"), 'S', line)
            .map_err(|_| Error::UnknownRegister { line, name: right.to_string() })?,
        None => parse_reg_index(right, 'S', line)?,
    } as Ureg;

    Ok(Instruction::RegisterSwap {
        dreg,
        cdreg,
        cond: 31,
        compute,
    })
}

// ---------------------------------------------------------------------------
// Branch (JUMP / CALL)
// ---------------------------------------------------------------------------

fn parse_branch(text: &str, line: u32) -> Result<(Instruction, Option<String>)> {
    let call = text.starts_with("CALL");
    let rest = text[4..].trim();

    // Indirect branch via register pair: JUMP (Mm,In) or JUMP (Mm, In) (DB),
    // optionally with an ELSE compute that runs when the condition is false.
    if rest.starts_with('(') && !rest.starts_with("(PC") {
        if let Some(close) = rest.find(')') {
            let inner = rest[1..close].trim();
            let parts: Vec<&str> = inner.split(',').map(str::trim).collect();
            if parts.len() == 2 {
                let p0 = parts[0];
                let p1 = parts[1];
                let (m_str, i_str) = if p0.starts_with('M') {
                    (p0, p1)
                } else {
                    (p1, p0)
                };
                if let (Some(_), Some(_)) = (ureg_code(m_str), ureg_code(i_str)) {
                    // Only (Md,Ic), DAG2's registers (Figures 15-2 and
                    // 15-4): `(M0,I0)` used to be masked into (M8,I8)
                    // and `(I8,M8)` swapped, a jump somewhere else.
                    if !p0.starts_with('M') || !p1.starts_with('I') {
                        return Err(Error::Parse {
                            line,
                            msg: format!("an indirect jump or call is through (Md,Ic): ({inner})"),
                        });
                    }
                    let pm_i = dag_field(true, 'I', parse_reg_index(i_str, 'I', line)?, line)?;
                    let pm_m = dag_field(true, 'M', parse_reg_index(m_str, 'M', line)?, line)?;
                    // (DB), (LA), (CI) after the closing paren
                    let after = rest[close + 1..].trim();
                    let (db_part, else_text) = split_top_level_comma(after);
                    let (leftover, delayed, la, ci) = strip_branch_mods(db_part, call, line)?;
                    if !leftover.is_empty() {
                        return Err(Error::Parse {
                            line,
                            msg: format!("unexpected text after an indirect branch: {leftover}"),
                        });
                    }
                    if let Some(t) = else_text {
                        let via = JumpVia::Dag { pm_i, pm_m };
                        if let Some(instr) = parse_jump_else_move(call, via, delayed || la || ci, t, line)? {
                            return Ok((instr, None));
                        }
                    }
                    let compute = match else_text {
                        Some(t) => {
                            let (els, expr) = split_else(t);
                            Some(CondCompute {
                                op: parse_compute_op(expr, line)?,
                                els,
                            })
                        }
                        None => None,
                    };
                    return Ok((
                        Instruction::IndirectBranch {
                            call,
                            cond: 31,
                            pm_i,
                            pm_m,
                            delayed,
                            la,
                            ci,
                            compute,
                        },
                        None,
                    ));
                }
            }
        }
    }

    // PC-relative or absolute, then (DB), (LA) and (CI) in one group or
    // several.  A modifier left in the target text was taken for part
    // of a label's name.
    let (branch_text, else_text) = split_top_level_comma(rest);
    let (target_text, delayed, la, ci) = strip_branch_mods(branch_text, call, line)?;
    let target_text = target_text.to_string();
    let (target, label_ref) = parse_branch_target(&target_text, line)?;
    // `IF cond JUMP (PC,n), ELSE compute` runs the compute when the
    // condition is false.  Only the literal `(PC,n)` form can carry one:
    // the offset field shrinks to 6 bits to make room for the compute,
    // so a symbolic target -- whose distance is not known until the
    // label is placed -- has no form to be encoded in.
    if let Some(else_text) = else_text {
        if let BranchTarget::PcRelative(off) = target {
            if !(-32..=31).contains(&off) && else_access(else_text).is_some() {
                return Err(Error::Parse {
                    line,
                    msg: format!(
                        "PC-relative offset {off} does not fit the 6 bits a jump \
                         with an ELSE access has for it (-32..31)"
                    ),
                });
            }
            if let Ok(off) = i8::try_from(off) {
                let via = JumpVia::PcRelative(off);
                if let Some(instr) = parse_jump_else_move(call, via, delayed || la || ci, else_text, line)? {
                    return Ok((instr, label_ref));
                }
            }
        }
        let (els, compute_text) = split_else(else_text);
        let compute = CondCompute {
            op: parse_compute_op(compute_text, line)?,
            els,
        };
        let offset = match target {
            BranchTarget::PcRelative(off) => off,
            BranchTarget::Absolute(_) => {
                return Err(Error::Parse {
                    line,
                    msg: format!(
                        "`{target_text}` cannot carry an ELSE compute: only a \
                         (PC,n) target has a form that encodes one"
                    ),
                })
            }
        };
        if !(-32..=31).contains(&offset) {
            return Err(Error::Parse {
                line,
                msg: format!(
                    "PC-relative offset {offset} does not fit the 6 bits a branch \
                     with an ELSE compute has for it (-32..31)"
                ),
            });
        }
        let offset = offset as i8;
        return Ok((
            Instruction::BranchCompute {
                call,
                cond: 31,
                offset,
                delayed,
                la,
                ci,
                compute,
            },
            label_ref,
        ));
    }

    Ok((
        Instruction::Branch {
            call,
            cond: 31,
            target,
            delayed,
            la,
            ci,
        },
        label_ref,
    ))
}

/// The DM access that ends the clause after a jump, if it ends in
/// one: (the compute before it, if any, and the access).
fn else_access(text: &str) -> Option<(Option<&str>, &str)> {
    let t = split_else(text).1;
    let (comp, acc) = match last_comma_outside_parens(t) {
        Some(i) => (Some(t[..i].trim()), t[i + 1..].trim()),
        None => (None, t),
    };
    let eq = find_eq_outside_parens(acc)?;
    if has_mem_prefix(acc[..eq].trim()) || has_mem_prefix(acc[eq + 1..].trim()) {
        Some((comp, acc))
    } else {
        None
    }
}

/// Type 10a (Figure 15-4): `IF cond JUMP (Md,Ic), ELSE [compute,]
/// DM(Ia,Mb) = dreg` or `dreg = DM(Ia,Mb)`, and the same with `JUMP
/// (PC,n)`.  `None` when the clause after the jump ends in no memory
/// access, which leaves it to Types 9a and 11a.  The compute and the
/// access run only when the condition is false, so the ELSE is not
/// optional, and the jump takes no (DB), (LA) or (CI) and is no CALL.
fn parse_jump_else_move(call: bool, via: JumpVia, mods: bool, text: &str, line: u32) -> Result<Option<Instruction>> {
    let Some((comp, acc)) = else_access(text) else {
        return Ok(None);
    };
    let err = |msg: String| Err(Error::Parse { line, msg });
    if !split_else(text).0 {
        return err(format!("a jump with a memory access needs ELSE before it (Type 10a): {text}"));
    }
    if call {
        return err("Type 10a is a JUMP: a CALL takes no ELSE memory access".into());
    }
    if mods {
        return err("Type 10a's jump takes no (DB), (LA) or (CI)".into());
    }
    let eq = find_eq_outside_parens(acc).expect("else_access found it");
    let mem = if has_mem_prefix(acc[..eq].trim()) { acc[..eq].trim() } else { acc[eq + 1..].trim() };
    if extract_mem_inner(mem, line)?.0 {
        return err(format!("Type 10a's access is DM, not PM: {acc}"));
    }
    let dm = parse_dag_access(acc, false, line)?;
    let compute = match comp {
        Some(c) => Some(parse_compute_op(c, line)?),
        None => None,
    };
    Ok(Some(Instruction::JumpElseMove {
        cond: 31,
        target: via,
        compute,
        dm,
    }))
}

/// Peel the modifier groups off the end of a branch: `(DB)`, `(LA)`,
/// `(CI)`, or several in one group, `(DB, LA)`.  Returns the rest and
/// (delayed, loop abort, clear interrupt).  The JUMP Encode Table of
/// Type 8a and the JUMPCLAUSE tables of Types 9a and 9b have a jump with
/// (DB), (LA), (CI), (DB, LA) or (DB, CI), and a call with (DB) alone:
/// a word written twice, (LA) with (CI), and (LA) or (CI) on a call are
/// errors.  They used to set their bits, `CALL x (LA)` an encoding no
/// table has.
fn strip_branch_mods(text: &str, call: bool, line: u32) -> Result<(&str, bool, bool, bool)> {
    let mut rest = text.trim();
    let (mut db, mut la, mut ci) = (false, false, false);
    let err = |msg: String| Err(Error::Parse { line, msg });
    while rest.ends_with(')') {
        let Some(open) = rest.rfind('(') else { break };
        let inner = &rest[open + 1..rest.len() - 1];
        let words: Vec<&str> = inner.split(',').map(str::trim).collect();
        if !words.iter().all(|w| matches!(*w, "DB" | "LA" | "CI")) {
            break;
        }
        // One parenthesized list (the JUMP and JUMPCLAUSE Encode Tables'
        // `(db,la)`): `(DB) (LA)` used to be read as `(DB, LA)`.
        if db || la || ci {
            return err(format!("a branch's modifiers are one list, as (DB, LA): {text}"));
        }
        for w in words {
            let seen = match w {
                "DB" => &mut db,
                "LA" => &mut la,
                _ => &mut ci,
            };
            if *seen {
                return err(format!("({w}) written twice on a branch: {text}"));
            }
            *seen = true;
        }
        rest = rest[..open].trim_end();
    }
    if call && (la || ci) {
        return err(format!("a CALL takes only (DB), no (LA) or (CI): {text}"));
    }
    if la && ci {
        return err(format!("a jump takes (LA) or (CI), not both: {text}"));
    }
    Ok((rest, db, la, ci))
}

/// The `n` of a `(PC, n)` target: a constant (a number or an expression)
/// that fits the 24-bit signed reladdr field of Types 8a and 25a
/// (Figures 15-1, 17-10), or a label, resolved to its distance later
/// (0 here, and the label returned).
fn parse_pc_offset(s: &str, line: u32) -> Result<(i32, Option<String>)> {
    let s = s.trim();
    if let Some(v) = parse_signed_number(s) {
        if !(-(1 << 23)..1 << 23).contains(&v) {
            return Err(Error::Parse {
                line,
                msg: format!("PC-relative offset {s} does not fit 24 bits"),
            });
        }
        return Ok((v as i32, None));
    }
    let (_, label_ref) = parse_address_or_label(s, line)?;
    if label_ref.as_deref().is_some_and(|l| !l.chars().all(is_ident_char)) {
        return Err(Error::Parse {
            line,
            msg: format!("invalid PC-relative offset: {s}"),
        });
    }
    Ok((0, label_ref))
}

fn parse_branch_target(text: &str, line: u32) -> Result<(BranchTarget, Option<String>)> {
    // "(PC, offset)" form
    // An absolute address may be an expression that starts with a
    // parenthesis, `JUMP (0x10) << 1`: a constant is one whatever its
    // spelling.
    if text.starts_with('(') && find_comma_outside_parens(text).is_none() {
        if eval_const_expr(text).is_some() {
            let (addr, _) = abs24_target(text, line)?;
            return Ok((BranchTarget::Absolute(addr), None));
        }
    }
    if text.starts_with('(') {
        // The offset may hold parentheses of its own: `(PC, -(2))`.
        let close = find_matching_close_paren(text, 0).ok_or_else(|| Error::Parse {
            line,
            msg: "missing ')' in branch target".into(),
        })?;
        // Nothing after the target but the modifiers already peeled:
        // `JUMP (PC, 3) (NW)` and `JUMP (PC, 3) junk` used to jump.
        if close + 1 != text.len() {
            return Err(Error::Parse {
                line,
                msg: format!("unexpected text after a branch target: {text}"),
            });
        }
        let inner = text[1..close].trim();
        let parts: Vec<&str> = match inner.split_once(',') {
            Some((a, b)) => vec![a.trim(), b.trim()],
            None => vec![inner],
        };
        if parts.len() == 2 && parts[0] == "PC" {
            let (offset, label_ref) = parse_pc_offset(parts[1], line)?;
            return Ok((BranchTarget::PcRelative(offset), label_ref));
        }
        // Single-operand: (label) is an absolute jump to a label
        if parts.len() == 1 {
            let (addr, label_ref) = abs24_target(parts[0], line)?;
            if label_ref.as_deref().is_some_and(|l| !is_symbol_name(l)) {
                return Err(Error::Parse {
                    line,
                    msg: format!("invalid branch target: {text}"),
                });
            }
            return Ok((BranchTarget::Absolute(addr), label_ref));
        }
        return Err(Error::Parse {
            line,
            msg: format!("unknown branch target: {text}"),
        });
    }

    // Absolute address or symbolic label.  A label is one name: a
    // modifier no branch has, `JUMP x (NW)`, used to become part of a
    // symbol `x (NW)` that nothing defines.
    let (addr, label_ref) = abs24_target(text, line)?;
    if label_ref.as_deref().is_some_and(|l| !is_symbol_name(l)) {
        return Err(Error::Parse {
            line,
            msg: format!("invalid branch target: {text}"),
        });
    }
    Ok((BranchTarget::Absolute(addr), label_ref))
}

/// The absolute address of a JUMP or CALL (Type 8a) or a CJUMP (Type
/// 25a), imm24: chapter 26 gives -0x800000 to 0x7fffff, and 0x800000 to
/// 0xffffff are the same 24-bit words.  The sequencer's addresses are
/// 24 bits (Programming Reference, "Program Sequencer": "All addresses
/// generated by the sequencer are 24-bit program memory instruction
/// addresses"), and the board takes the field as such: an absolute
/// JUMP, CALL or CJUMP to 0xb8xxxx reaches the L2 code there, its
/// return address on PCSTK 0x00b8xxxx (2026-12-08).  selas took
/// 0 to 0xffffff only, refusing `JUMP -1`.  A label is resolved at
/// link time.
fn abs24_target(s: &str, line: u32) -> Result<(u32, Option<String>)> {
    let t = s.trim();
    if let Some(v) = parse_signed_number(t).or_else(|| eval_const_expr(t)) {
        if !(-0x80_0000..=0xFF_FFFF).contains(&v) {
            return Err(Error::Parse {
                line,
                msg: format!("absolute address {t} does not fit 24 bits (imm24, -0x800000 to 0xffffff)"),
            });
        }
        return Ok((v as u32 & 0xFF_FFFF, None));
    }
    parse_address_or_label(s, line)
}

/// A character of a symbol's name: a letter (any script), a digit, `_`,
/// `.` or `$`.  Every place that reads a name goes by this one rule (some
/// left `$` out, so `DM(a$b - 1)` was refused where `DM(a$b)` was not).
pub(crate) fn is_ident_char(c: char) -> bool {
    c.is_alphanumeric() || "_.$".contains(c)
}

/// A symbol's name alone: letters (any script: C's universal character
/// names become such symbols), digits, `_`, `.` and `$`, not starting
/// with a digit.
pub(crate) fn is_symbol_name(s: &str) -> bool {
    !s.is_empty()
        && !s.as_bytes()[0].is_ascii_digit()
        // `.5` is a number, not a name: `R0 = .5` loaded a symbol.
        && !(s.starts_with('.') && s.as_bytes().get(1).is_some_and(u8::is_ascii_digit))
        && s.chars().all(is_ident_char)
}

// ---------------------------------------------------------------------------
// Conditional instructions
// ---------------------------------------------------------------------------

fn parse_conditional(text: &str, line: u32) -> Result<(Instruction, Option<String>)> {
    // "IF cond ..."
    let after_if = text[3..].trim();

    // Parse "NOT COND" or single-word condition
    let (cond_code, rest) = parse_condition_prefix(after_if, line)?;

    let rest = rest.trim();

    // IF cond JUMP/CALL — delegate to parse_branch and override the condition
    if rest.starts_with("JUMP") || rest.starts_with("CALL") {
        let (mut instr, label_ref) = parse_branch(rest, line)?;
        match &mut instr {
            Instruction::Branch { cond, .. } => *cond = cond_code,
            Instruction::BranchCompute { cond, .. } => *cond = cond_code,
            Instruction::IndirectBranch { cond, .. } => *cond = cond_code,
            Instruction::JumpElseMove { cond, .. } => *cond = cond_code,
            _ => {}
        }
        return Ok((instr, label_ref));
    }

    // IF cond RTS/RTI
    let (rts_part, compute_text) = split_first_comma(rest);
    let rts_part = rts_part.trim();
    let rts_norm = rts_part.replace(' ', "");
    if rts_norm.starts_with("RTS") && (rts_norm == "RTS" || rts_norm.starts_with("RTS(")) {
        let (delayed, lr) = return_mods(&rts_norm, false, line)?;
        let (els, compute) = match compute_text {
            Some(ct) => {
                let (els, ct) = split_else(ct.trim());
                (els, Some(parse_compute_op(ct.trim(), line)?))
            }
            None => (false, None),
        };
        return Ok((
            Instruction::Return {
                interrupt: false,
                cond: cond_code,
                delayed,
                lr,
                els,
                compute,
            },
            None,
        ));
    }
    if rts_norm.starts_with("RTI") && (rts_norm == "RTI" || rts_norm.starts_with("RTI(")) {
        let (delayed, lr) = return_mods(&rts_norm, true, line)?;
        let (els, compute) = match compute_text {
            Some(ct) => {
                let (els, ct) = split_else(ct.trim());
                (els, Some(parse_compute_op(ct.trim(), line)?))
            }
            None => (false, None),
        };
        return Ok((
            Instruction::Return {
                interrupt: true,
                cond: cond_code,
                delayed,
                lr,
                els,
                compute,
            },
            None,
        ));
    }

    // NOP takes no condition (Type 21a's syntax, `NOP;`): `IF EQ NOP`
    // used to assemble as a plain NOP, its condition dropped.
    if rest == "NOP" {
        return Err(Error::Parse {
            line,
            msg: format!("NOP takes no condition (Type 21a): {text}"),
        });
    }

    // IF cond [compute] , mem_op — conditional memory/dag ops
    // Also handles "IF cond , MODIFY(...)" with empty compute
    // Check if rest contains DM/PM or MODIFY after a comma
    if rest.contains("DM(")
        || rest.contains("PM(")
        || rest.contains("DM (")
        || rest.contains("PM (")
    {
        // Re-parse as conditional memory instruction
        let instr = parse_conditional_mem(rest, cond_code, line)?;
        return Ok((instr, None));
    }

    if let Some(instr) = parse_addr_switch(rest, cond_code, line)? {
        return Ok((instr, None));
    }

    // IF cond MODIFY(Ii, Mm) / IF cond Ia = MODIFY(Ib, Mm) — no compute
    if rest.starts_with("MODIFY(") || rest.starts_with("MODIFY (") {
        let modify = parse_dag_modify(rest, line)?;
        return Ok((modify_with(modify, cond_code, None, line)?, None));
    }
    if find_comma_outside_parens(rest).is_none() && assigns_from(rest, "MODIFY") {
        let modify = parse_modify_assign_inner(rest, line)?;
        return Ok((modify_with(modify, cond_code, None, line)?, None));
    }

    // "IF cond , MODIFY(Ii, Mm)" — comma before MODIFY with empty compute
    if let Some(stripped) = rest.strip_prefix(',') {
        let after_comma = stripped.trim();
        if after_comma.starts_with("MODIFY(") || after_comma.starts_with("MODIFY (") {
            let modify = parse_dag_modify(after_comma, line)?;
            return Ok((modify_with(modify, cond_code, None, line)?, None));
        }
        if assigns_from(after_comma, "MODIFY") {
            let modify = parse_modify_assign_inner(after_comma, line)?;
            return Ok((modify_with(modify, cond_code, None, line)?, None));
        }
        // "IF cond , ureg=ureg" — conditional transfer with empty compute
        if let Some(eq) = find_eq_outside_parens(after_comma) {
            let lhs = after_comma[..eq].trim();
            let rhs = after_comma[eq + 1..].trim();
            if let (Some(dst), Some(src)) = (ureg_code(lhs), ureg_code(rhs)) {
                return Ok((
                    Instruction::UregTransfer {
                        src_ureg: src,
                        dst_ureg: dst,
                        cond: cond_code,
                        compute: None,
                    },
                    None,
                ));
            }
        }
    }

    // IF cond compute , MODIFY / IF cond compute , Ia = MODIFY
    if let Some(comma) = last_comma_outside_parens(rest) {
        let before = rest[..comma].trim();
        let after = rest[comma + 1..].trim();
        if after.starts_with("MODIFY(") || after.starts_with("MODIFY (") {
            let modify = parse_dag_modify(after, line)?;
            let compute = parse_compute_op(before, line)?;
            return Ok((modify_with(modify, cond_code, Some(compute), line)?, None));
        }
        if assigns_from(after, "MODIFY") {
            let modify = parse_modify_assign_inner(after, line)?;
            let compute = parse_compute_op(before, line)?;
            return Ok((modify_with(modify, cond_code, Some(compute), line)?, None));
        }
    }

    // IF cond Rn<->Sm (conditional register swap)
    if rest.contains("<->") {
        let mut swap = parse_register_swap(rest, line)?;
        if let Instruction::RegisterSwap { ref mut cond, .. } = swap {
            *cond = cond_code;
        }
        return Ok((swap, None));
    }

    // IF cond ImmShift (e.g. "IF LE R8 = LSHIFT R1 BY -1")
    // Must check before parse_compute_op since ImmShift is a top-level
    // Instruction, not a ComputeOp.
    if let Some(imm_shift) = try_parse_imm_shift(rest, line)? {
        match imm_shift {
            Instruction::ImmShift {
                shift_type,
                sub_op,
                imm,
                rn,
                rx,
                data_hi,
                ..
            } => {
                return Ok((
                    Instruction::ImmShift {
                        shift_type,
                        sub_op,
                        imm,
                        rn,
                        rx,
                        data_hi,
                        cond: cond_code,
                    },
                    None,
                ));
            }
            other => return Ok((other, None)),
        }
    }

    // IF cond compute, ureg = ureg (conditional Type 5a with compute): the
    // move is after the last comma, as a multifunction or a dual
    // add/subtract compute has commas of its own.
    if let Some(comma) = last_comma_outside_parens(rest) {
        let before = rest[..comma].trim();
        let after = rest[comma + 1..].trim();
        if !before.is_empty() && !after.is_empty() && after.contains('=') {
            if let Ok(compute) = parse_compute_op(before, line) {
                let eq_pos = after.find('=').unwrap();
                let dst = after[..eq_pos].trim();
                let src = after[eq_pos + 1..].trim();
                if let (Some(dst_code), Some(src_code)) = (ureg_code(dst), ureg_code(src)) {
                    return Ok((
                        Instruction::UregTransfer {
                            src_ureg: src_code,
                            dst_ureg: dst_code,
                            cond: cond_code,
                            compute: Some(compute),
                        },
                        None,
                    ));
                }
            }
        }
    }

    // IF cond ureg = ureg (conditional transfer without compute)
    if let Some(eq) = find_eq_outside_parens(rest) {
        let dst = rest[..eq].trim();
        let src = rest[eq + 1..].trim();
        if let (Some(dst_code), Some(src_code)) = (ureg_code(dst), ureg_code(src)) {
            return Ok((
                Instruction::UregTransfer {
                    src_ureg: src_code,
                    dst_ureg: dst_code,
                    cond: cond_code,
                    compute: None,
                },
                None,
            ));
        }
    }

    // IF cond compute
    let compute = parse_compute_op(rest, line)?;
    Ok((
        Instruction::Compute {
            cond: cond_code,
            compute,
        },
        None,
    ))
}

fn parse_conditional_mem(text: &str, cond: u8, line: u32) -> Result<Instruction> {
    // Handle "IF cond [compute ,] mem_op" where mem_op is a DM/PM access
    // The text here is everything after "IF cond "
    // Try to parse the whole thing as a memory instruction, then set the cond
    let (instr, _sym) = parse_mem_access(text, line)?;
    // Override the condition code
    match instr {
        Instruction::ComputeLoadStore {
            compute,
            access,
            dreg,
            offset,
            ..
        } => Ok(Instruction::ComputeLoadStore {
            compute,
            access,
            dreg,
            offset,
            cond,
        }),
        Instruction::UregDagMove {
            pm,
            write,
            ureg,
            i_reg,
            m_reg,
            compute,
            post_modify,
            lw,
            ..
        } => Ok(Instruction::UregDagMove {
            pm,
            write,
            ureg,
            i_reg,
            m_reg,
            cond,
            compute,
            post_modify,
            lw,
        }),
        Instruction::SubWordMove {
            width,
            write,
            ureg,
            addr,
            ..
        } if !matches!(addr, SubAddr::Abs { .. }) => Ok(Instruction::SubWordMove {
            width,
            write,
            ureg,
            addr,
            cond,
        }),
        Instruction::ExclusiveMove {
            width,
            write,
            ureg,
            addr: addr @ SubAddr::Dag { .. },
            ..
        } => Ok(Instruction::ExclusiveMove {
            width,
            write,
            ureg,
            addr,
            cond,
        }),
        // A data register's access at a short offset, alone: Type 4 with
        // no compute carries the condition.
        Instruction::UregMemAccess {
            pm,
            i_reg,
            write,
            lw: false,
            ureg,
            offset,
        } if ureg < 0x10 && (-32..32).contains(&offset) => Ok(Instruction::ComputeLoadStore {
            compute: None,
            access: MemAccess {
                pm,
                write,
                i_reg,
                post_modify: false,
            },
            dreg: ureg,
            offset: offset as i8,
            cond,
        }),
        Instruction::ImmShiftMem {
            shift_type,
            sub_op,
            imm,
            rn,
            rx,
            len_hi,
            i_reg,
            m_reg,
            write,
            dreg,
            ..
        } => Ok(Instruction::ImmShiftMem {
            shift_type,
            sub_op,
            imm,
            rn,
            rx,
            len_hi,
            i_reg,
            m_reg,
            write,
            dreg,
            cond,
        }),
        _ => Err(Error::Parse {
            line,
            msg: format!("this access has no conditional form: IF ... {text}"),
        }),
    }
}

/// IF conditions: the IF Condition Mnemonics table (Table 4-20) with the
/// codes of the TERM Encode Table (Type 13a).  Code 15 is NOT LCE in an
/// IF: Table 4-20 has no LCE, and NOT LCE "does not have a complement";
/// IF PEX and IF NOT PEX are FLAG2_IN and NOT FLAG2_IN (Conditional
/// Execution by Selection of Processing Unit X or Y).  `IF LCE` used to
/// be NOT LCE, the opposite test; selas's own NAC, NSZ and the like,
/// `NOT NE`, `NOT GE` and `TRUE`, which no table has, are refused.
const IF_CONDS: &[(&str, u8)] = &[
    ("EQ", 0), ("LT", 1), ("LE", 2), ("AC", 3), ("AV", 4), ("MV", 5), ("MS", 6), ("SV", 7), ("SZ", 8),
    ("FLAG0_IN", 9), ("FLAG1_IN", 10), ("FLAG2_IN", 11), ("FLAG3_IN", 12), ("TF", 13), ("SF", 14),
    ("NOT LCE", 15), ("NE", 16), ("GE", 17), ("GT", 18), ("NOT AC", 19), ("NOT AV", 20), ("NOT MV", 21),
    ("NOT MS", 22), ("NOT SV", 23), ("NOT SZ", 24), ("NOT FLAG0_IN", 25), ("NOT FLAG1_IN", 26),
    ("NOT FLAG2_IN", 27), ("NOT FLAG3_IN", 28), ("NOT TF", 29), ("NOT SF", 30), ("PEX", 11), ("NOT PEX", 27),
];

/// DO terminations: the TERM Encode Table (Type 13a), every row: 01110
/// is both bm and sf, 01111 lce, 11111 forever.
const TERMS: &[(&str, u8)] = &[
    ("EQ", 0), ("LT", 1), ("LE", 2), ("AC", 3), ("AV", 4), ("MV", 5), ("MS", 6), ("SV", 7), ("SZ", 8),
    ("FLAG0_IN", 9), ("FLAG1_IN", 10), ("FLAG2_IN", 11), ("FLAG3_IN", 12), ("TF", 13), ("BM", 14), ("SF", 14),
    ("LCE", 15), ("NE", 16), ("GE", 17), ("GT", 18), ("NOT AC", 19), ("NOT AV", 20), ("NOT MV", 21),
    ("NOT MS", 22), ("NOT SV", 23), ("NOT SZ", 24), ("NOT FLAG0_IN", 25), ("NOT FLAG1_IN", 26),
    ("NOT FLAG2_IN", 27), ("NOT FLAG3_IN", 28), ("NOT TF", 29), ("NOT BM", 30), ("NOT SF", 30), ("FOREVER", 31),
];

/// The condition at the start of `text` (`NOT` and its name are two
/// words) in `table`: its code and the text after it.
fn match_condition<'a>(text: &'a str, table: &[(&str, u8)]) -> Option<(u8, &'a str)> {
    let text = text.trim_start();
    let (first, rest) = split_first_space(text);
    let (name, rest) = if first == "NOT" {
        let (second, rest2) = split_first_space(rest.trim_start());
        (format!("NOT {second}"), rest2)
    } else {
        (first.to_string(), rest)
    };
    table.iter().find(|(n, _)| *n == name).map(|&(_, c)| (c, rest))
}

fn parse_condition_prefix(text: &str, line: u32) -> Result<(u8, &str)> {
    match_condition(text, IF_CONDS).ok_or_else(|| Error::UnknownCondition {
        line,
        name: text.split_whitespace().take(2).collect::<Vec<_>>().join(" "),
    })
}

// ---------------------------------------------------------------------------
// DO loops
// ---------------------------------------------------------------------------

fn parse_do_loop(text: &str, line: u32) -> Result<(Instruction, Option<String>)> {
    // Formats from disassembler:
    //   "LCNTR = 0x64 , DO (PC,0x2000)UNTIL LCE"   (Type 12a)
    //   "LCNTR = R5, DO 0x003000 UNTIL LCE"         (Type 12b)
    let after_eq = text
        .strip_prefix("LCNTR")
        .and_then(|s| s.trim().strip_prefix('='))
        .ok_or_else(|| Error::Parse {
            line,
            msg: "expected 'LCNTR = ...'".into(),
        })?
        .trim();

    // The caller spaced every comma as `, ` (norm_commas): the loop
    // starts at `, DO ` or `, DO(`, the parenthesis kept.
    let do_sep = after_eq
        .find(", DO ")
        .or_else(|| after_eq.find(", DO("))
        .ok_or_else(|| Error::Parse {
            line,
            msg: "expected ', DO' in LCNTR instruction".into(),
        })?;

    let counter_str = after_eq[..do_sep].trim();
    let do_part = after_eq[do_sep + ", DO".len()..].trim_start();

    // Parse the address and UNTIL part
    // Handle both "(PC,0x2000)UNTIL LCE" and "0x003000 UNTIL LCE"
    let addr_str;
    if do_part.starts_with('(') {
        // PC-relative: "(PC,0xNNNN)UNTIL LCE"; the offset an expression,
        // parentheses and all.
        let close = find_matching_close_paren(do_part, 0).ok_or_else(|| Error::Parse {
            line,
            msg: "missing ')' in DO loop PC-relative".into(),
        })?;
        let inner = &do_part[1..close];
        match inner.split_once(',') {
            Some((pc, n)) if pc.trim() == "PC" => addr_str = n.trim().to_string(),
            _ => addr_str = inner.to_string(),
        }
    } else {
        // Absolute: "0x003000 UNTIL LCE"
        let until_pos = rfind_word(do_part, "UNTIL").ok_or_else(|| Error::Parse {
            line,
            msg: "expected 'UNTIL' in DO loop".into(),
        })?;
        addr_str = do_part[..until_pos].trim().to_string();
    }

    let (mut end_pc, label_ref) = if do_part.starts_with('(') {
        do_offset(addr_str.trim(), line)?
    } else {
        bare_do_target(addr_str.trim(), line)?
    };

    // `(F)` after the termination is an F1-active loop (Type 12 bit 23),
    // written by hand or read back from a disassembly, its end a label or
    // an address alike.  Without it the loop is E2-active: selas chooses
    // F1 for no loop of its own.
    // The termination is LCE and nothing else (Type 12a's syntax
    // table): the tail used to go unread, so `UNTIL FOREVER`, `UNTIL
    // EQ` and `(FX)` all assembled as `UNTIL LCE`.
    let tail = if do_part.starts_with('(') {
        &do_part[find_matching_close_paren(do_part, 0).map_or(0, |c| c + 1)..]
    } else {
        &do_part[rfind_word(do_part, "UNTIL").unwrap_or(0)..]
    };
    match tail.replace(' ', "").as_str() {
        "UNTILLCE" => {}
        "UNTILLCE(F)" => end_pc |= 1 << 23,
        _ => {
            return Err(Error::Parse {
                line,
                msg: format!("LCNTR's DO loop ends UNTIL LCE, optionally (F): {text}"),
            })
        }
    }

    // Counter is either a number or a register name
    let counter_str = counter_str.trim();
    if let Some(val) = parse_number(counter_str) {
        let val = u16::try_from(val).map_err(|_| Error::Parse {
            line,
            msg: format!("loop count {val} does not fit LCNTR's 16 bits"),
        })?;
        Ok((
            Instruction::DoLoop {
                counter: LoopCounter::Immediate(val),
                end_pc,
            },
            label_ref,
        ))
    } else {
        let ureg = ureg_code(counter_str).ok_or_else(|| Error::UnknownRegister {
            line,
            name: counter_str.to_string(),
        })?;
        Ok((
            Instruction::DoLoop {
                counter: LoopCounter::Ureg(ureg as Ureg),
                end_pc,
            },
            label_ref,
        ))
    }
}

/// The `n` of a DO loop's `(PC, n)` (Types 12a and 13a): reladdr is 23
/// bits, imm23pc (Figures 15-7 to 15-9, chapter 26: -0x400000 to
/// 0x3fffff), the mode in bit 23 above it.  `DO (PC, -3)` used to set
/// every bit from 23 up, an F1-active loop that ends somewhere else, and
/// Type 13a's took 24 bits, so a negative offset or one past 23 bits set
/// the mode.  A label is resolved to its distance later.
fn do_offset(n: &str, line: u32) -> Result<(u32, Option<String>)> {
    match eval_const_expr(n) {
        Some(v) if (-(1 << 22)..1 << 22).contains(&v) => Ok((v as u32 & 0x7F_FFFF, None)),
        Some(_) => Err(Error::Parse { line, msg: format!("DO offset {n} does not fit 23 bits (imm23pc)") }),
        None => parse_address_or_label(n, line),
    }
}

/// A DO loop's end written without `(PC, n)`: a label, which the
/// assembler makes PC-relative.  A bare number used to go into the
/// PC-relative field as it stood, an absolute address read as an offset.
fn bare_do_target(s: &str, line: u32) -> Result<(u32, Option<String>)> {
    let (v, label) = parse_address_or_label(s, line)?;
    if label.is_none() {
        return Err(Error::Parse {
            line,
            msg: format!("a DO loop ends at a label or at (PC, offset), not at the address {s}"),
        });
    }
    Ok((v, label))
}

/// Collapse the spaces around every comma to ", ".
fn norm_commas(s: &str) -> String {
    let mut out = String::with_capacity(s.len());
    for (i, part) in s.split(',').enumerate() {
        if i > 0 {
            out.push_str(", ");
            out.push_str(part.trim_start());
        } else {
            out.push_str(part.trim_end());
        }
    }
    out
}

/// Parse "DO addr UNTIL cond" (Type 13).  The end is a label, an
/// address, or `(PC, n)`: n is the reladdr field itself (Figure 15-9).
/// `(PC, n)` with a number used to be taken for a label named `PC, n`,
/// leaving reladdr 0; and a `NOT` termination was unknown.
fn parse_do_until(text: &str, line: u32) -> Result<(Instruction, Option<String>)> {
    let rest = text.strip_prefix("DO").unwrap().trim();
    let until_pos = rfind_word(rest, "UNTIL").ok_or_else(|| Error::Parse {
        line,
        msg: "expected 'UNTIL' in DO instruction".into(),
    })?;
    let addr_str = rest[..until_pos].trim();
    let term_str = rest[until_pos + 5..].trim();

    let pc_rel = addr_str
        .strip_prefix('(')
        .filter(|_| find_matching_close_paren(addr_str, 0) == Some(addr_str.len() - 1))
        .and_then(|a| a.strip_suffix(')'))
        .and_then(|a| a.split_once(','))
        .filter(|(pc, _)| pc.trim() == "PC")
        .map(|(_, n)| n.trim());
    let (mut addr, label_ref) = match pc_rel {
        Some(n) => do_offset(n, line)?,
        None => bare_do_target(addr_str, line)?,
    };
    // `(F)` is the mode, bit 23 (Type 13a's syntax table: an F1-active
    // loop), which selas refused.
    let term_str = match term_str.strip_suffix(')').and_then(|t| t.trim_end().strip_suffix('(')) {
        _ if term_str.replace(' ', "").ends_with("(F)") => {
            addr |= 1 << 23;
            let open = term_str.rfind('(').unwrap_or(term_str.len());
            term_str[..open].trim()
        }
        _ => term_str,
    };
    // Type 13a's TERM Encode Table (TERMS): 11111 is FOREVER, a loop that
    // never ends (Table 4-21, "always false"), which selas refused; and
    // TRUE, which no table has, took that code, a loop that never ends
    // spelled as one that ends at once.
    let term = match_condition(term_str, TERMS)
        .filter(|(_, rest)| rest.trim().is_empty())
        .map(|(c, _)| c)
        .ok_or_else(|| Error::UnknownCondition {
        line,
        name: term_str.to_string(),
    })?;
    Ok((Instruction::DoUntil { addr, term }, label_ref))
}

// ---------------------------------------------------------------------------
// BIT SET/CLR/TGL/TST/XOR
// ---------------------------------------------------------------------------

fn parse_bit_op(text: &str, line: u32) -> Result<Instruction> {
    // "BIT SET MODE1 0x00001000"
    let rest = text[4..].trim(); // skip "BIT "
    let (opname, after_op) = split_first_space(rest);
    let op = match opname {
        "SET" => 0,
        "CLR" => 1,
        "TST" => 2,
        "XOR" => 3,
        "TGL" => 4,
        _ => {
            return Err(Error::Parse {
                line,
                msg: format!("unknown BIT operation: {opname}"),
            });
        }
    };

    let after_op = after_op.trim();
    // `BIT SET MODE1(0x10)`: the data may follow the register's name
    // with no space, in parentheses.
    let (sreg_name, data_str) = match after_op.find(['(', ' ']) {
        Some(p) => (after_op[..p].trim(), &after_op[p..]),
        None => (after_op, ""),
    };
    let sreg = bit_op_sreg_code(sreg_name).ok_or_else(|| Error::UnknownRegister {
        line,
        name: sreg_name.to_string(),
    })?;

    let data_str = data_str.trim();
    // Strip all outer layers of parentheses
    let mut inner = data_str;
    while inner.starts_with('(') && inner.ends_with(')') {
        let candidate = &inner[1..inner.len() - 1];
        // Verify the parens are balanced (not "(a) | (b)")
        let mut depth = 0i32;
        let mut balanced = true;
        for c in candidate.chars() {
            match c {
                '(' => depth += 1,
                ')' => {
                    depth -= 1;
                    if depth < 0 {
                        balanced = false;
                        break;
                    }
                }
                _ => {}
            }
        }
        if balanced && depth == 0 {
            inner = candidate.trim();
        } else {
            break;
        }
    }
    // The whole text is one constant expression: `-5 - 1` is -6, where
    // peeling the sign first read it as -(5 - 1).
    let data = if let Some(v) = eval_const_expr(inner) {
        word32(v).ok_or_else(|| Error::Parse {
            line,
            msg: format!("BIT data {data_str} does not fit 32 bits"),
        })?
    } else {
        // Type 18a's data is imm32c, a constant that takes no label
        // (Programming Reference, Type 18a and the imm32c attributes).
        // An undefined name used to warn and encode 0: a BIT that
        // touched no bit, assembled without an error.
        return Err(Error::Parse {
            line,
            msg: format!("BIT data must be a constant: {data_str}"),
        });
    };

    Ok(Instruction::BitOp { op, sreg, data })
}

/// Map system register name to the 5-bit sreg code used in BIT ops (Type 18).
fn bit_op_sreg_code(name: &str) -> Option<u8> {
    match name {
        "USTAT1" => Some(0x00),
        "USTAT2" => Some(0x01),
        "MODE1" => Some(0x02),
        "MMASK" => Some(0x03),
        "MODE2" => Some(0x04),
        "FLAGS" => Some(0x05),
        "ASTAT" | "ASTATX" | "ASTATx" => Some(0x06),
        "ASTATY" | "ASTATy" => Some(0x07),
        "STKY" | "STKYX" | "STKYx" => Some(0x08),
        "STKYY" | "STKYy" => Some(0x09),
        "IRPTL" => Some(0x0A),
        "IMASK" => Some(0x0B),
        "IMASKP" => Some(0x0C),
        "MODE1STK" => Some(0x0D),
        "USTAT3" => Some(0x0E),
        "USTAT4" => Some(0x0F),
        _ => None,
    }
}

// ---------------------------------------------------------------------------
// PUSH / POP / FLUSH stack operations
// ---------------------------------------------------------------------------

/// Type 20a's cache operations (Figure 17-4; the DMCACHE, PMCACHE and
/// ICACHE Encode Tables): INVALIDATE I_CACHE alone, or an INVALIDATE,
/// WRITEBACK or FLUSH of the DM cache, the PM cache, or both with one
/// kind (the syntax summary's pairs); "These operations may not be
/// combined with any other."  None: no cache operation in `text`.
/// selas used to have none of them.
fn parse_cache_op(text: &str, line: u32) -> Result<Option<Instruction>> {
    let parts: Vec<&str> = text.split(',').map(str::trim).collect();
    let cache = |p: &str| -> Option<(Option<&'static str>, u8)> {
        let (kind, unit) = split_first_space(p);
        let unit = unit.trim();
        let bits = match kind {
            "INVALIDATE" => 0b01,
            "WRITEBACK" => 0b10,
            "FLUSH" => 0b11,
            _ => return None,
        };
        match unit {
            "I_CACHE" if kind == "INVALIDATE" => Some((None, 0x10)),
            "DM_CACHE" => Some((Some(kind_name(kind)), bits << 2)),
            "PM_CACHE" => Some((Some(kind_name(kind)), bits)),
            _ => None,
        }
    };
    fn kind_name(k: &str) -> &'static str {
        match k {
            "INVALIDATE" => "INVALIDATE",
            "WRITEBACK" => "WRITEBACK",
            _ => "FLUSH",
        }
    }
    if !parts.iter().any(|p| cache(p).is_some()) {
        return Ok(None);
    }
    let err = |msg: String| Err(Error::Parse { line, msg });
    let mut ops = 0u8;
    let mut kinds = Vec::new();
    for p in &parts {
        let Some((kind, bits)) = cache(p) else {
            return err(format!("a cache operation is combined with no other (Type 20a): {text}"));
        };
        // One unit once: the DM bits are 3:2, the PM bits 1:0, I_CACHE 4.
        let unit = if bits & 0x10 != 0 { 0x10 } else if bits & 0xC != 0 { 0xC } else { 0x3 };
        if ops & unit != 0 {
            return err(format!("one cache named twice: {text}"));
        }
        ops |= bits;
        kinds.push(kind);
    }
    if ops & 0x10 != 0 && parts.len() > 1 {
        return err(format!("INVALIDATE I_CACHE is combined with no other (Type 20a): {text}"));
    }
    if kinds.len() == 2 && kinds[0] != kinds[1] {
        return err(format!("the DM and PM cache operations of one instruction are of one kind (Type 20a): {text}"));
    }
    Ok(Some(Instruction::CacheOp { ops }))
}

fn parse_stack_op(text: &str, line: u32) -> Result<Instruction> {
    if let Some(i) = parse_cache_op(text, line)? {
        return Ok(i);
    }
    // May be a single op or comma-separated: "PUSH STS", "PUSH LOOP,  PUSH STS"
    let parts: Vec<&str> = text.split(',').map(str::trim).collect();
    let mut ops: u8 = 0;
    for part in &parts {
        let mask = stack_op_bit(part).ok_or_else(|| Error::Parse {
            line,
            msg: format!("unknown stack operation: {part}"),
        })?;
        if ops & mask != 0 {
            return Err(Error::Parse { line, msg: format!("{part} written twice: {text}") });
        }
        ops |= mask;
    }
    // "Any set of pushes or pops may be combined in a single
    // instruction, but a push may not be combined with a pop" (Type
    // 20a): `PUSH STS, POP STS` used to set both bits.
    if ops & 0x54 != 0 && ops & 0x2A != 0 {
        return Err(Error::Parse {
            line,
            msg: format!("a push and a pop in one instruction (Type 20a): {text}"),
        });
    }
    Ok(Instruction::StackOp { ops })
}

fn stack_op_bit(text: &str) -> Option<u8> {
    let text = text.trim();
    match text {
        "PUSH LOOP" => Some(0x40),
        "POP LOOP" => Some(0x20),
        "PUSH STS" => Some(0x10),
        "POP STS" => Some(0x08),
        "PUSH PCSTK" => Some(0x04),
        "POP PCSTK" => Some(0x02),
        "FLUSH CACHE" => Some(0x01),
        _ => None,
    }
}

// ---------------------------------------------------------------------------
// CJUMP (computed jump)
// ---------------------------------------------------------------------------

fn parse_cjump(text: &str, line: u32) -> Result<(Instruction, Option<String>)> {
    // `CJUMP addr24 (DB)` or `CJUMP (PC, reladdr24) (DB)` (Type 25a,
    // Figures 17-9 and 17-10): (DB) is the only form, its bit 34 fixed.
    let rest = text[5..].trim(); // skip "CJUMP"
    let Some(target) = rest.strip_suffix("(DB)") else {
        return Err(Error::Parse {
            line,
            msg: "CJUMP has only the delayed form, `CJUMP addr (DB)` (Type 25a)".into(),
        });
    };
    let target = target.trim();
    if let Some(inner) = target.strip_prefix('(').and_then(|t| t.strip_suffix(')')) {
        if let Some((pc, off)) = inner.split_once(',') {
            if pc.trim() == "PC" {
                let (offset, label_ref) = parse_pc_offset(off, line)?;
                return Ok((Instruction::CJumpPc { offset }, label_ref));
            }
        }
    }
    let (addr, label_ref) = abs24_target(target, line)?;
    if label_ref.as_deref().is_some_and(|l| l.contains(|c: char| c == ',' || c.is_whitespace())) {
        return Err(Error::Parse {
            line,
            msg: format!("invalid CJUMP target: {target}"),
        });
    }
    Ok((Instruction::CJump { addr, delayed: true }, label_ref))
}

// ---------------------------------------------------------------------------
// MODIFY(Ii, Mm) — DAG register modify (Type 7)
// ---------------------------------------------------------------------------

fn parse_dag_modify(text: &str, line: u32) -> Result<Instruction> {
    parse_modify_expr(text, None, line)
}

/// `MODIFY(Ib, Mc)`, `MODIFY(Ib, data32)` or `BITREV(Ib, data32)`, with
/// an optional `(NW)` / `(SW)` after it, into `dst` (a full I register
/// number) or back into Ib.
fn parse_modify_expr(text: &str, dst: Option<u8>, line: u32) -> Result<Instruction> {
    let text = text.trim();
    let is_bitrev = text.starts_with("BITREV");
    let open = text.find('(').ok_or_else(|| Error::Parse {
        line,
        msg: "missing '(' in MODIFY/BITREV".into(),
    })?;
    let close = find_matching_close_paren(text, open).ok_or_else(|| Error::Parse {
        line,
        msg: "missing ')' in MODIFY".into(),
    })?;
    let inner = text[open + 1..close].trim();
    let parts: Vec<&str> = inner.split(',').map(str::trim).collect();
    if parts.len() != 2 {
        return Err(Error::Parse {
            line,
            msg: format!("expected two operands in MODIFY: {inner}"),
        });
    }
    let after = text[close + 1..].trim();
    let width = match after {
        "" => MemWidth::Normal,
        "(NW)" => MemWidth::Nw,
        "(SW)" => MemWidth::Sw,
        _ => {
            return Err(Error::Parse {
                line,
                msg: format!("unexpected text after MODIFY: {after}"),
            })
        }
    };
    // A width only on the assignment, `Ia = MODIFY (Ib, x) (NW)`, and
    // none on BITREV (the MODIFY Encode Tables of Types 7a and 19a, and
    // Type 19a's bitrev syntax table).
    if width != MemWidth::Normal && (dst.is_none() || is_bitrev) {
        return Err(Error::Parse {
            line,
            msg: format!("{after} goes on `Ia = MODIFY (Ib, x)` only: {text}"),
        });
    }
    let src = parse_reg_index(parts[0], 'I', line)?;
    let dst = dst.unwrap_or(src);
    if (src >= 8) != (dst >= 8) {
        return Err(Error::Parse {
            line,
            msg: format!("I{dst} and I{src} are in different DAGs"),
        });
    }

    // Type 19: an immediate or constant expression.
    let imm = parse_signed_number(parts[1]).or_else(|| eval_const_expr(parts[1]));
    if let Some(value) = imm {
        // Type 19a's modifier is imm32 (Figure 17-2, chapter 26).
        let value = word32(value).ok_or_else(|| Error::Parse {
            line,
            msg: format!("MODIFY by {} does not fit 32 bits", parts[1].trim()),
        })? as i32;
        return Ok(Instruction::Modify {
            i_reg: src,
            dst,
            value,
            width,
            bitrev: is_bitrev,
        });
    }
    if is_bitrev {
        return Err(Error::Parse {
            line,
            msg: "BITREV takes an immediate".into(),
        });
    }

    // Type 7: an M register of the same DAG.
    let m = parse_reg_index(parts[1], 'M', line)?;
    let pm = src >= 8;
    if (m >= 8) != pm {
        return Err(Error::Parse {
            line,
            msg: format!("M{m} is not in the DAG of I{src}"),
        });
    }
    Ok(Instruction::DagModify {
        pm,
        i_reg: src & 7,
        dst: dst & 7,
        m_reg: m & 7,
        width,
        cond: 31,
        compute: None,
    })
}

/// `[compute ,] Ia = W2B(Ib)`, `Ia = B2W(Ib)` or the same on B
/// registers (Type 7d), or `None` for any other instruction.
fn parse_addr_switch(text: &str, cond: u8, line: u32) -> Result<Option<Instruction>> {
    if !assigns_from(text, "W2B") && !assigns_from(text, "B2W") {
        return Ok(None);
    }
    let (compute, op) = match last_comma_outside_parens(text) {
        Some(c) if text[..c].trim().is_empty() => (None, text[c + 1..].trim()),
        Some(c) => (Some(parse_compute_op(text[..c].trim(), line)?), text[c + 1..].trim()),
        None => (None, text.trim()),
    };
    let bad = || Error::Parse {
        line,
        msg: format!("expected Ia = W2B(Ib) or Ba = B2W(Bb): {op}"),
    };
    let (lhs, rhs) = op.split_once('=').ok_or_else(bad)?;
    let (lhs, rhs) = (lhs.trim(), rhs.trim());
    let to_byte = rhs.starts_with("W2B");
    let arg = rhs[3..].trim().strip_prefix('(').and_then(|a| a.strip_suffix(')')).ok_or_else(bad)?.trim();
    let kind = if lhs.starts_with('B') { 'B' } else { 'I' };
    let dst = parse_reg_index(lhs, kind, line)?;
    let src = parse_reg_index(arg, kind, line)?;
    if dst > 15 || src > 15 || (src >= 8) != (dst >= 8) {
        return Err(Error::Parse {
            line,
            msg: format!("{lhs} and {arg} are not in one DAG"),
        });
    }
    Ok(Some(Instruction::AddrSwitch {
        pm: src >= 8,
        breg: kind == 'B',
        to_byte,
        src: src & 7,
        dst: dst & 7,
        cond,
        compute,
    }))
}

/// A Type 7 MODIFY with its condition and compute set.  A Type 19
/// MODIFY has room for neither.
fn modify_with(
    modify: Instruction,
    cond: u8,
    compute: Option<ComputeOp>,
    line: u32,
) -> Result<Instruction> {
    match modify {
        Instruction::DagModify {
            pm,
            i_reg,
            dst,
            m_reg,
            width,
            ..
        } => Ok(Instruction::DagModify {
            pm,
            i_reg,
            dst,
            m_reg,
            width,
            cond,
            compute,
        }),
        Instruction::Modify { .. } if cond == 31 && compute.is_none() => Ok(modify),
        _ => Err(Error::Parse {
            line,
            msg: "a MODIFY by an immediate takes no condition and no compute".into(),
        }),
    }
}

/// `Ia = MODIFY(...)`, `Ia = BITREV(...)`, or the same after a compute:
/// `compute , Ia = MODIFY(...)`.
fn parse_modify_assign(text: &str, line: u32) -> Result<Instruction> {
    if let Some(comma) = last_comma_outside_parens(text) {
        let before = text[..comma].trim();
        let after = text[comma + 1..].trim();
        if assigns_from(after, "MODIFY") || assigns_from(after, "BITREV") {
            let compute = parse_compute_op(before, line)?;
            let base = parse_modify_assign_inner(after, line)?;
            return modify_with(base, 31, Some(compute), line);
        }
    }
    parse_modify_assign_inner(text, line)
}

fn parse_modify_assign_inner(text: &str, line: u32) -> Result<Instruction> {
    let eq = text.find('=').ok_or_else(|| Error::Parse {
        line,
        msg: "missing '=' in MODIFY assignment".into(),
    })?;
    let dst = parse_reg_index(text[..eq].trim(), 'I', line)?;
    parse_modify_expr(&text[eq + 1..], Some(dst), line)
}

// ---------------------------------------------------------------------------
// Memory access
// ---------------------------------------------------------------------------

fn parse_mem_access(text: &str, line: u32) -> Result<(Instruction, Option<String>)> {
    if let Some((at, len, width)) = find_exclusive_group(text) {
        let rest = format!("{}{}", &text[..at], &text[at + len..]);
        let (instr, sym) = parse_mem_access(rest.trim(), line)?;
        return Ok((exclusive(instr, width, line)?, sym));
    }
    // The width trails the statement, or on a store may sit before the
    // `=`; anywhere else (`DM(I0 (SW), M1)`) it is no width, and the
    // address does not read.
    if let Some((at, len, width)) = find_sub_word_group(text) {
        let rest = format!("{}{}", &text[..at], &text[at + len..]);
        let (instr, sym) = parse_mem_access(rest.trim(), line)?;
        return Ok((sub_word(instr, width, line)?, sym));
    }

    // Extract memory width modifier before stripping
    let (text, width_mod) = extract_width_modifier(text);
    let is_lw = width_mod == Some("(LW)");

    // Check for dual DM+PM move without compute
    if let Some(dual) = try_parse_dual_move("", text, line)? {
        if is_lw {
            return Err(Error::Parse { line, msg: format!("a dual DM and PM move has no (LW): {text}") });
        }
        return Ok((dual, None));
    }

    // Handle possible compound instructions: "compute , mem_op"
    if let Some(compound) = try_parse_compound_mem(text, is_lw, line)? {
        return Ok((compound, None));
    }

    // Split on the first '=' that is outside parentheses
    let eq_pos = find_eq_outside_parens(text).ok_or_else(|| Error::Parse {
        line,
        msg: format!("no '=' found in memory access: {text}"),
    })?;

    let lhs = text[..eq_pos].trim();
    let rhs = text[eq_pos + 1..].trim();

    // Check which side has DM/PM
    let lhs_has_mem = has_mem_prefix(lhs);
    let rhs_has_mem = has_mem_prefix(rhs);

    if lhs_has_mem {
        // Store: DM(Ii, x) = Rn or DM (x,Ii)=Rn or DM(abs_addr)=Rn
        let (pm, inner) = extract_mem_inner(lhs, line)?;
        let parts: Vec<&str> = inner.split(',').map(str::trim).collect();
        if parts.len() == 1 {
            // Single operand: absolute address (Type 14).
            let (addr, sym) = resolve_abs_addr(parts[0], line)?;
            let ureg = parse_ureg_or_dreg(rhs, line)?;
            return Ok((
                Instruction::UregAbsAccess {
                    pm,
                    write: true,
                    ureg,
                    addr,
                    lw: is_lw,
                },
                sym,
            ));
        }
        if parts.len() != 2 {
            return Err(Error::Parse {
                line,
                msg: format!("expected two operands in memory expression: {inner}"),
            });
        }
        parse_mem_store(pm, parts[0], parts[1], rhs, is_lw, line)
    } else if rhs_has_mem {
        // Load: Rn = DM(Ii, x) or ureg=DM (Ii,Mm) or ureg=DM(abs_addr)
        let (pm, inner) = extract_mem_inner(rhs, line)?;
        let parts: Vec<&str> = inner.split(',').map(str::trim).collect();
        if parts.len() == 1 {
            // Single operand: absolute address (Type 14).
            let (addr, sym) = resolve_abs_addr(parts[0], line)?;
            let ureg = parse_ureg_or_dreg(lhs, line)?;
            return Ok((
                Instruction::UregAbsAccess {
                    pm,
                    write: false,
                    ureg,
                    addr,
                    lw: is_lw,
                },
                sym,
            ));
        }
        if parts.len() != 2 {
            return Err(Error::Parse {
                line,
                msg: format!("expected two operands in memory expression: {inner}"),
            });
        }
        parse_mem_load(pm, lhs, parts[0], parts[1], is_lw, line).map(|i| (i, None))
    } else {
        Err(Error::Parse {
            line,
            msg: format!("no DM/PM found in memory access: {text}"),
        })
    }
}

/// A modifier group naming an exclusive access: `(EX)`, or `EX` after a
/// width in the same group, `(LW, EX)`, `(NW,EX)`, `(BW,EX)`, `(BWSE,EX)`,
/// `(SW,EX)` or `(SWSE,EX)` (Programming Reference, Types 3d and 14d,
/// "written (LW, EX) etc."; Table 6-5 lists NW).  Its byte offset and
/// length in `text`, and the width.
fn find_exclusive_group(text: &str) -> Option<(usize, usize, ExWidth)> {
    // The group ends the statement, or on a store stands before the `=`
    // (as a width may); an `(EX)` anywhere else is a shifter's
    // `EXP ... (EX)`.
    let t = text.trim_end();
    let close = match t.strip_suffix(')') {
        Some(_) if group_width(t, t.len() - 1).is_some() => t.len() - 1,
        _ => {
            let eq = find_eq_outside_parens(t)?;
            let before = t[..eq].trim_end();
            before.strip_suffix(')')?;
            before.len() - 1
        }
    };
    let open = t[..close].rfind('(')?;
    let width = group_width(t, close)?;
    Some((open, close + 1 - open, width))
}

/// The sub-word width group of a memory access, as
/// [`find_exclusive_group`] finds `(EX)`: (start, length, width).
fn find_sub_word_group(text: &str) -> Option<(usize, usize, SubWord)> {
    let t = text.trim_end();
    let width = |close: usize| -> Option<(usize, SubWord)> {
        let open = after_access(t, t[..close].rfind('(')?)?;
        let inner: String = t[open + 1..close].chars().filter(|c| !c.is_whitespace()).collect();
        let w = match inner.to_uppercase().as_str() {
            "BW" => SubWord::Bw,
            "BWSE" => SubWord::Bwse,
            "SW" => SubWord::Sw,
            "SWSE" => SubWord::Swse,
            _ => return None,
        };
        Some((open, w))
    };
    let close = match t.strip_suffix(')') {
        Some(_) if width(t.len() - 1).is_some() => t.len() - 1,
        _ => {
            let eq = find_eq_outside_parens(t)?;
            let before = t[..eq].trim_end();
            before.strip_suffix(')')?;
            before.len() - 1
        }
    };
    let (open, w) = width(close)?;
    // Before the `=` only on a store: `R0 (SW) = DM(I0, M1)` is none.
    if close + 1 != t.len() && !has_mem_prefix(t[..open].trim()) {
        return None;
    }
    Some((open, close + 1 - open, w))
}

/// `open`, unless the group opening there is an access's own
/// parentheses: in `R0 = DM(lw)` they hold a symbol named lw, no width.
fn after_access(t: &str, open: usize) -> Option<usize> {
    (!is_access_paren(t, open)).then_some(open)
}

/// The parenthesis at `open` follows the word DM or PM.
fn is_access_paren(t: &str, open: usize) -> bool {
    let before = t[..open].trim_end();
    ends_with_word(before, "DM") || ends_with_word(before, "PM")
}

/// The exclusive width the group closing at `close` names, if any.
fn group_width(t: &str, close: usize) -> Option<ExWidth> {
    let open = after_access(t, t[..close].rfind('(')?)?;
    let inner: String = t[open + 1..close].chars().filter(|c| !c.is_whitespace()).collect();
    match inner.to_uppercase().as_str() {
        "EX" | "NW,EX" => Some(ExWidth::Nw),
        "LW,EX" => Some(ExWidth::Lw),
        "BW,EX" => Some(ExWidth::Sub(SubWord::Bw)),
        "BWSE,EX" => Some(ExWidth::Sub(SubWord::Bwse)),
        "SW,EX" => Some(ExWidth::Sub(SubWord::Sw)),
        "SWSE,EX" => Some(ExWidth::Sub(SubWord::Swse)),
        _ => None,
    }
}

/// The access `instr` makes, exclusive (Types 3d and 14d): no compute,
/// no immediate offset, the width in the `(EX)` group alone; Type 14d
/// takes a data register and DM only, and no condition.
fn exclusive(instr: Instruction, width: ExWidth, line: u32) -> Result<Instruction> {
    let (write, ureg, addr, cond) = match instr {
        Instruction::UregDagMove {
            pm,
            write,
            ureg,
            i_reg,
            m_reg,
            cond,
            compute: None,
            post_modify,
            lw: false,
        } => (
            write,
            ureg,
            SubAddr::Dag {
                pm,
                i_reg,
                m_reg,
                post_modify,
            },
            cond,
        ),
        // `DM(addr32)`: Type 14d has no g bit, DM only (its syntax
        // summary; the PM in its example is in no table).
        Instruction::UregAbsAccess {
            pm: false,
            write,
            ureg,
            addr,
            lw: false,
        } if ureg < 0x10 => (write, ureg, SubAddr::Abs { addr }, 31),
        _ => {
            return Err(Error::Parse {
                line,
                msg: format!(
                    "{} takes DM(Ii,Mm), DM(Mm,Ii) or their PM forms (Type 3d), or DM(address) with a data register (Type 14d); no compute, no immediate offset, and its width in the same group",
                    width.suffix()
                ),
            })
        }
    };
    if write && matches!(width, ExWidth::Sub(w) if w.signed()) {
        return Err(Error::Parse {
            line,
            msg: format!("a store has no {}", width.suffix()),
        });
    }
    Ok(Instruction::ExclusiveMove {
        width,
        write,
        ureg,
        addr,
        cond,
    })
}

/// The access `instr` makes, at a byte or short-word width.  Only Types 3
/// and 4 without a compute and Type 14 on DM carry one.
fn sub_word(instr: Instruction, width: SubWord, line: u32) -> Result<Instruction> {
    let (write, ureg, addr, cond) = match instr {
        // Figure 16-5 draws (SW) and (BW) bits for Type 16, but the board
        // traps ILOPI on a word with either (2026-12-07).
        Instruction::ImmStore { .. } => {
            return Err(Error::Parse {
                line,
                msg: format!("Type 16's immediate store has no {} (the part traps it as illegal)", width.suffix()),
            })
        }
        Instruction::UregDagMove {
            pm,
            write,
            ureg,
            i_reg,
            m_reg,
            cond,
            compute: None,
            post_modify,
            lw: false,
        } => (
            write,
            ureg,
            SubAddr::Dag {
                pm,
                i_reg,
                m_reg,
                post_modify,
            },
            cond,
        ),
        Instruction::ComputeLoadStore {
            compute: None,
            access,
            dreg,
            offset,
            cond,
        } => (
            access.write,
            dreg,
            SubAddr::Imm {
                pm: access.pm,
                i_reg: access.i_reg,
                offset,
                post_modify: access.post_modify,
            },
            cond,
        ),
        Instruction::UregMemAccess {
            pm,
            i_reg,
            write,
            lw: false,
            ureg,
            offset,
        } if ureg < 0x10 && (-32..=31).contains(&offset) => (
            write,
            ureg,
            SubAddr::Imm {
                pm,
                i_reg,
                offset: offset as i8,
                post_modify: false,
            },
            31,
        ),
        Instruction::UregAbsAccess {
            pm: false,
            write,
            ureg,
            addr,
            lw: false,
        } if ureg < 0x10 => (write, ureg, SubAddr::Abs { addr }, 31),
        _ => {
            return Err(Error::Parse {
                line,
                msg: format!(
                    "{} takes no compute and no (LW); with an offset it takes a data register and -32..31, with an address a data register and DM",
                    width.suffix()
                ),
            })
        }
    };
    Ok(Instruction::SubWordMove {
        width,
        write,
        ureg,
        addr,
        cond,
    })
}

/// Check if a string starts with a DM/PM memory reference.
fn has_mem_prefix(s: &str) -> bool {
    s.starts_with("DM(") || s.starts_with("PM(") || s.starts_with("DM (") || s.starts_with("PM (")
}

/// Build a UregDagMove from two memory operands (I-reg and M-reg, either order).
/// Returns None if neither operand pair is I+M or M+I.
/// The 3-bit field of a DAG register named in a DM or PM access: DM takes
/// I0-I7 and M0-M7 (DAG1), PM I8-I15 and M8-M15 (DAG2) (Programming
/// Reference, Ia/Mb and Ic/Md).
fn dag_field(pm: bool, kind: char, n: u8, line: u32) -> Result<u8> {
    if (n >= 8) != pm {
        let (space, regs) = if pm { ("PM", "8-15") } else { ("DM", "0-7") };
        return Err(Error::Parse {
            line,
            msg: format!("{space} takes {kind}{regs}, not {kind}{n}"),
        });
    }
    Ok(n & 7)
}

fn try_build_dag_move(
    pm: bool,
    op1: &str,
    op2: &str,
    ureg_name: &str,
    write: bool,
    compute: Option<ComputeOp>,
    lw: bool,
    line: u32,
) -> Result<Option<Instruction>> {
    // SHARC operand order encodes pre/post-modify directly:
    //   DM(Ii, Mm) = post-modify (use Ii, then Ii += Mm)
    //   DM(Mm, Ii) = pre-modify  (use Ii + Mm, leave Ii unchanged)
    // Losing this distinction at parse time silently turned every
    // post-modify access into a pre-modify one, which still happens
    // to read the right slot only when Mm == 0 -- any non-zero
    // M-register value walked the access into unrelated memory.
    let (i_str, m_str, post_modify) = if op1.starts_with('I') && op2.starts_with('M') {
        (op1, op2, true)
    } else if op1.starts_with('M') && op2.starts_with('I') {
        (op2, op1, false)
    } else {
        return Ok(None);
    };
    let i_reg_full = parse_reg_index(i_str, 'I', line)?;
    let m_reg_full = parse_reg_index(m_str, 'M', line)?;
    let ureg = parse_ureg_or_dreg(ureg_name, line)?;
    let i_reg = dag_field(pm, 'I', i_reg_full, line)?;
    let m_reg = dag_field(pm, 'M', m_reg_full, line)?;
    Ok(Some(Instruction::UregDagMove {
        pm,
        write,
        ureg,
        i_reg,
        m_reg,
        cond: 31,
        compute,
        post_modify,
        lw,
    }))
}

/// Parse a memory store: DM(operand1, operand2) = value
fn parse_mem_store(
    pm: bool,
    op1: &str,
    op2: &str,
    rhs: &str,
    is_lw: bool,
    line: u32,
) -> Result<(Instruction, Option<String>)> {
    // Type 16: DM|PM(Ii, Mm) = imm32 or symbolic label
    if op1.starts_with('I') && op2.starts_with('M') || op1.starts_with('M') && op2.starts_with('I')
    {
        let is_imm = parse_signed_number(rhs).is_some()
            || is_float_text(rhs)
            || has_label_ident(rhs)
            || has_label_with_addend(rhs);
        if is_imm && is_lw {
            return Err(Error::Parse {
                line,
                msg: "Type 16's store has no (LW) form (Figure 16-5)".into(),
            });
        }
        if is_imm {
            // Post-modify only (Figure 16-5): `DM(Mm,Ii) = imm`, the
            // pre-modify spelling, used to be swapped into `DM(Ii,Mm)`
            // and so stored to another address.
            if !op1.starts_with('I') {
                return Err(Error::Parse {
                    line,
                    msg: format!(
                        "Type 16's store is DM|PM(Ii,Mm) = data32, post-modify only: \
                         ({op1},{op2})"
                    ),
                });
            }
            let (i_str, m_str) = (op1, op2);
            let i_raw = parse_reg_index(i_str, 'I', line)?;
            let m_raw = parse_reg_index(m_str, 'M', line)?;
            let i_reg = dag_field(pm, 'I', i_raw, line)?;
            let m_reg = dag_field(pm, 'M', m_raw, line)?;
            // Type 16's data is imm32 (Figure 16-5, chapter 26), a
            // number, a label or a label and an offset.
            let (value, sym) = if let Some(v) = imm32f(rhs, line)? {
                (v, None)
            } else if let Some((label, adj)) = split_label_addend(rhs) {
                (const32(adj, rhs, line)?, Some(label.to_string()))
            } else if is_symbol_name(rhs) {
                (0, Some(rhs.to_string()))
            } else {
                return Err(Error::Parse { line, msg: format!("invalid immediate: {rhs}") });
            };
            return Ok((
                Instruction::ImmStore {
                    pm,
                    i_reg,
                    m_reg,
                    value,
                },
                sym,
            ));
        }
    }

    if let Some(dag_move) = try_build_dag_move(pm, op1, op2, rhs, true, None, is_lw, line)? {
        return Ok((dag_move, None));
    }

    let (i_reg, offset, post) = parse_ireg_and_offset(op1, op2, line)?;
    if post {
        // A post-modify by an immediate is Type 4a alone, which has no
        // (LW) (its ACCESS Encode Table): the (LW) used to be dropped.
        if is_lw {
            return Err(Error::Parse { line, msg: "DM|PM(Ii, n) has no (LW) form (Type 4a); DM|PM(n, Ii) has (Type 15)".into() });
        }
        return type4_access(MemAccess { pm, write: true, i_reg, post_modify: true }, rhs, offset, None, line).map(|i| (i, None));
    }
    let i_field = dag_field(pm, 'I', i_reg, line)?;
    if let Ok(dreg) = parse_dreg(rhs, line) {
        return Ok((
            Instruction::UregMemAccess {
                pm,
                i_reg: i_field,
                write: true,
                lw: is_lw,
                ureg: dreg,
                offset,
            },
            None,
        ));
    }
    if let Some(ureg) = ureg_code(rhs) {
        return Ok((
            Instruction::UregMemAccess {
                pm,
                i_reg: i_field,
                write: true,
                lw: is_lw,
                ureg,
                offset,
            },
            None,
        ));
    }
    Err(Error::UnknownRegister {
        line,
        name: rhs.to_string(),
    })
}

/// Parse a memory load: dest = DM(operand1, operand2)
fn parse_mem_load(
    pm: bool,
    dest: &str,
    op1: &str,
    op2: &str,
    is_lw: bool,
    line: u32,
) -> Result<Instruction> {
    if let Some(dag_move) = try_build_dag_move(pm, op1, op2, dest, false, None, is_lw, line)? {
        return Ok(dag_move);
    }

    // Numeric offset: dreg = DM(imm, Ii) or dreg = DM(Ii, imm)
    // Always use Type 15 for standalone loads with integer offsets.
    // Type 4 is only used when a parallel compute is present.
    let (i_reg, offset, post) = parse_ireg_and_offset(op1, op2, line)?;
    if post {
        // A post-modify by an immediate is Type 4a alone, which has no
        // (LW) (its ACCESS Encode Table): the (LW) used to be dropped.
        if is_lw {
            return Err(Error::Parse { line, msg: "DM|PM(Ii, n) has no (LW) form (Type 4a); DM|PM(n, Ii) has (Type 15)".into() });
        }
        return type4_access(MemAccess { pm, write: false, i_reg, post_modify: true }, dest, offset, None, line);
    }
    let i_field = dag_field(pm, 'I', i_reg, line)?;
    if let Ok(dreg) = parse_dreg(dest, line) {
        let ureg = dreg; // R0-R15 have ureg codes 0x00-0x0F
        return Ok(Instruction::UregMemAccess {
            pm,
            i_reg: i_field,
            write: false,
            lw: is_lw,
            ureg,
            offset,
        });
    }
    // Non-dreg destination (I/M/L/B/special regs): Type 15 encoding
    if let Some(ureg) = ureg_code(dest) {
        return Ok(Instruction::UregMemAccess {
            pm,
            i_reg: i_field,
            write: false,
            lw: is_lw,
            ureg,
            offset,
        });
    }
    Err(Error::UnknownRegister {
        line,
        name: dest.to_string(),
    })
}

/// Type 4: a data register through `DM(Ii,imm6)`, post-modify, or
/// `DM(imm6,Ii)`, with or without a compute.  `access.i_reg` is the full
/// index.
fn type4_access(
    access: MemAccess,
    reg: &str,
    offset: i32,
    compute: Option<ComputeOp>,
    line: u32,
) -> Result<Instruction> {
    let MemAccess {
        pm,
        i_reg,
        post_modify,
        ..
    } = access;
    let what = if post_modify { "a post-modify immediate access" } else { "a compute with an offset access" };
    let dreg = parse_dreg(reg, line).map_err(|_| Error::Parse {
        line,
        msg: format!("{what} moves only a data register, not {reg}"),
    })?;
    let offset = i8::try_from(offset).ok().filter(|o| (-32..=31).contains(o)).ok_or_else(|| Error::Parse {
        line,
        msg: format!("{what} takes an offset of -32..31, not {offset}"),
    })?;
    Ok(Instruction::ComputeLoadStore {
        compute,
        access: MemAccess {
            i_reg: dag_field(pm, 'I', i_reg, line)?,
            ..access
        },
        dreg,
        offset,
        cond: 31,
    })
}

/// Parse I-register and immediate offset from two operands.
/// Handles both orders: (Ii, imm) and (imm, Ii).
/// Returns the full i32 offset so callers can decide between Type 4 (6-bit)
/// and Type 15 (32-bit) encoding, and whether I came first: `DM(Ii,imm)`
/// moves I after the access, which only Type 4 can do.
fn parse_ireg_and_offset(op1: &str, op2: &str, line: u32) -> Result<(u8, i32, bool)> {
    if op1.starts_with('I') {
        let i_reg = parse_reg_index(op1, 'I', line)?;
        let offset = parse_signed_number(op2).ok_or_else(|| Error::Parse {
            line,
            msg: format!("invalid offset: {op2}"),
        })?;
        Ok((i_reg, const32(offset, op2, line)? as i32, true))
    } else if op2.starts_with('I') {
        let i_reg = parse_reg_index(op2, 'I', line)?;
        let offset = parse_signed_number(op1).ok_or_else(|| Error::Parse {
            line,
            msg: format!("invalid offset: {op1}"),
        })?;
        Ok((i_reg, const32(offset, op1, line)? as i32, false))
    } else {
        Err(Error::Parse {
            line,
            msg: format!("expected I-register in memory operands: {op1}, {op2}"),
        })
    }
}

/// Parse a ureg name, falling back to dreg (R0-R15/F0-F15) codes.
fn parse_ureg_or_dreg(name: &str, line: u32) -> Result<Ureg> {
    ureg_code(name).ok_or_else(|| Error::UnknownRegister {
        line,
        name: name.to_string(),
    })
}

/// Try to parse a compound instruction with compute + memory access.
/// Returns None if the text doesn't match the compound pattern.
fn try_parse_compound_mem(text: &str, is_lw: bool, line: u32) -> Result<Option<Instruction>> {
    // Look for a comma that separates compute from memory access.
    // For multifunction compute + memory (e.g.
    //   "R0 = R1 * R2 (SSF) , R3 = R4 + R5 , DM(I0,M1) = R6"),
    // we need the LAST comma before the memory part.
    let commas = find_all_commas_outside_parens(text);
    if commas.is_empty() {
        return Ok(None);
    }

    // Find the split point: the last comma where the text after it
    // contains a DM/PM reference but the text before it does not.
    let mut split = None;
    for &pos in commas.iter().rev() {
        let after = text[pos + 1..].trim();
        let before = text[..pos].trim();
        if has_mem_prefix_anywhere(after) && !has_mem_prefix_anywhere(before) {
            split = Some(pos);
            break;
        }
    }
    // The compute comes first: every syntax table writes `compute,
    // ACCESS` (Types 1, 3, 4, 6), and a memory access before it, which
    // was taken, is no form.
    if split.is_none() {
        if let Some(&pos) = commas.first() {
            if has_mem_prefix_anywhere(&text[..pos]) && !has_mem_prefix_anywhere(&text[pos + 1..]) {
                return Err(Error::Parse {
                    line,
                    msg: format!("the compute goes before the memory access: {text}"),
                });
            }
        }
    }
    let comma_pos = match split {
        Some(p) => p,
        None => return Ok(None),
    };

    let compute_text = text[..comma_pos].trim();
    let mem_text = text[comma_pos + 1..].trim();

    // Check for dual DM+PM move (Type 1)
    if let Some(dual) = try_parse_dual_move(compute_text, mem_text, line)? {
        return Ok(Some(dual));
    }

    // Check if it's a MODIFY (Type 7 with compute)
    if mem_text.starts_with("MODIFY(") || mem_text.starts_with("MODIFY (") {
        let modify = parse_dag_modify(mem_text, line)?;
        let compute = parse_compute_op(compute_text, line)?;
        return modify_with(modify, 31, Some(compute), line).map(Some);
    }

    // Parse the memory access part
    let eq_pos = find_eq_outside_parens(mem_text).ok_or_else(|| Error::Parse {
        line,
        msg: format!("no '=' found in memory part: {mem_text}"),
    })?;

    let mem_lhs = mem_text[..eq_pos].trim();
    let mem_rhs = mem_text[eq_pos + 1..].trim();
    let lhs_has_mem = has_mem_prefix(mem_lhs);

    // Type 6a: immediate shift + DM memory access
    // Handles FEXT/FDEP (shift_type=1), LSHIFT (0), ASHIFT (2), BSET/BCLR/BTGL/BTST (3)
    if compute_text.contains(" BY ") || compute_text.contains("BITEXT") || compute_text.contains("BFFWRP") {
        let imm_shift = try_parse_imm_shift(compute_text, line)?;
        if let Some(Instruction::ImmShift {
            shift_type,
            sub_op,
            imm,
            rn,
            rx,
            data_hi,
            ..
        }) = imm_shift
        {
            if is_lw {
                return Err(Error::Parse {
                    line,
                    msg: "Type 6a's access has no (LW) form (Figure 14-17)".into(),
                });
            }
            let (pm, inner) = if lhs_has_mem {
                extract_mem_inner(mem_lhs, line)?
            } else {
                extract_mem_inner(mem_rhs, line)?
            };
            let parts: Vec<&str> = inner.split(',').map(str::trim).collect();
            if parts.len() != 2 {
                return Err(Error::Parse {
                    line,
                    msg: format!("expected two operands in memory expression: {inner}"),
                });
            }
            // Post-modify only (Figure 14-17): `DM(Mm,Ii)`, the
            // pre-modify spelling, used to be swapped into `DM(Ii,Mm)`
            // and so assembled an access to another address.
            let (i_str, m_str) = if parts[0].starts_with('I') && parts[1].starts_with('M') {
                (parts[0], parts[1])
            } else {
                return Err(Error::Parse {
                    line,
                    msg: format!(
                        "Type 6a's memory access is DM(Ii,Mm), post-modify only: {inner}"
                    ),
                });
            };
            // DM takes I0-I7 and M0-M7, PM I8-I15 and M8-M15 (Figure
            // 14-17's g): i and m are three bits, so an I8 for DM set bit
            // 44 and made another instruction, an M8 read as M0.  The
            // instruction keeps PM's as 8-15.
            let base = if pm { 8 } else { 0 };
            let i_reg = base + dag_field(pm, 'I', parse_reg_index(i_str, 'I', line)?, line)?;
            let m_reg = base + dag_field(pm, 'M', parse_reg_index(m_str, 'M', line)?, line)?;
            let (write, dreg_str) = if lhs_has_mem {
                (true, mem_rhs)
            } else {
                (false, mem_lhs)
            };
            let dreg = parse_dreg(dreg_str, line)?;
            return Ok(Some(Instruction::ImmShiftMem {
                shift_type,
                sub_op,
                imm,
                rn,
                rx,
                len_hi: data_hi,
                i_reg,
                m_reg,
                write,
                dreg,
                cond: 31,
            }));
        }
    }

    let compute = parse_compute_op(compute_text, line)?;

    if lhs_has_mem {
        // Store with compute
        let (pm, inner) = extract_mem_inner(mem_lhs, line)?;
        let parts: Vec<&str> = inner.split(',').map(str::trim).collect();
        if parts.len() != 2 {
            return Err(Error::Parse {
                line,
                msg: format!("expected two operands in memory expression: {inner}"),
            });
        }
        if let Some(dag) =
            try_build_dag_move(pm, parts[0], parts[1], mem_rhs, true, Some(compute), is_lw, line)?
        {
            return Ok(Some(dag));
        }
        if is_lw {
            return Err(Error::Parse { line, msg: format!("a compute with an offset access has no (LW): {text}") });
        }
        // Numeric offset (Type 4 with compute)
        let (i_reg, offset, post) = parse_ireg_and_offset(parts[0], parts[1], line)?;
        type4_access(
            MemAccess {
                pm,
                write: true,
                i_reg,
                post_modify: post,
            },
            mem_rhs,
            offset,
            Some(compute),
            line,
        )
        .map(Some)
    } else {
        // Load with compute
        let (pm, inner) = extract_mem_inner(mem_rhs, line)?;
        let parts: Vec<&str> = inner.split(',').map(str::trim).collect();
        if parts.len() != 2 {
            return Err(Error::Parse {
                line,
                msg: format!("expected two operands in memory expression: {inner}"),
            });
        }
        if let Some(dag) =
            try_build_dag_move(pm, parts[0], parts[1], mem_lhs, false, Some(compute), is_lw, line)?
        {
            return Ok(Some(dag));
        }
        if is_lw {
            return Err(Error::Parse { line, msg: format!("a compute with an offset access has no (LW): {text}") });
        }
        // Numeric offset (Type 4 with compute)
        let (i_reg, offset, post) = parse_ireg_and_offset(parts[0], parts[1], line)?;
        type4_access(
            MemAccess {
                pm,
                write: false,
                i_reg,
                post_modify: post,
            },
            mem_lhs,
            offset,
            Some(compute),
            line,
        )
        .map(Some)
    }
}

/// Check if text contains DM or PM memory reference anywhere.
/// Try to parse a dual DM+PM move: "DM(...) = Rn , PM(...) = Rm" or reads.
/// Returns None if mem_text doesn't contain both DM and PM.
fn try_parse_dual_move(
    compute_text: &str,
    mem_text: &str,
    line: u32,
) -> Result<Option<Instruction>> {
    // Check if mem_text contains both DM and PM
    let has_dm = mem_text.contains("DM(") || mem_text.contains("DM (");
    let has_pm = mem_text.contains("PM(") || mem_text.contains("PM (");
    if !has_dm || !has_pm {
        return Ok(None);
    }

    // Split mem_text at commas to find the DM and PM parts.
    // When compute_text is empty, the first comma-separated part might be
    // a compute operation (not a memory access), so we need to identify
    // which parts are DM, which are PM, and which is compute.
    let mem_commas = find_all_commas_outside_parens(mem_text);
    if mem_commas.is_empty() {
        return Ok(None);
    }

    // Find the two parts that contain DM and PM references.
    // Split at each comma and identify roles.
    let mut parts: Vec<&str> = Vec::new();
    let mut prev = 0;
    for &c in &mem_commas {
        parts.push(mem_text[prev..c].trim());
        prev = c + 1;
    }
    parts.push(mem_text[prev..].trim());

    // Compute, DM access, PM access, in that order (Type 1a's syntax
    // table: `COMPUTE , DMACCESS , PMACCESS`); the parts used to be taken
    // in any order, a compute after or between the accesses too.
    let is_dm = |p: &str| p.contains("DM(") || p.contains("DM (");
    let is_pm = |p: &str| p.contains("PM(") || p.contains("PM (");
    let (compute_part, mut dm_part, mut pm_part) = match (compute_text.is_empty(), parts.as_slice()) {
        (true, [c, d, p]) => (*c, *d, *p),
        (_, [d, p]) => (compute_text, *d, *p),
        _ => return Ok(None),
    };
    // Two loads may name the PM one first: Tables 14-1 to 14-3 give
    // `Dreg = PM(Ic,Md), Dreg = DM(Ia,Mb)` for Types 1a and 1b beside
    // the DM-first forms.  No table writes a store PM first.
    let load = |p: &str| find_eq_outside_parens(p).is_some_and(|e| !has_mem_prefix_anywhere(&p[..e]));
    if is_pm(dm_part) && !is_dm(dm_part) && is_dm(pm_part) && !is_pm(pm_part) && load(dm_part) && load(pm_part) {
        std::mem::swap(&mut dm_part, &mut pm_part);
    }
    if !is_dm(dm_part) || is_pm(dm_part) || !is_pm(pm_part) || is_dm(pm_part) || is_dm(compute_part) || is_pm(compute_part) {
        return Err(Error::Parse {
            line,
            msg: "a dual move is `[compute,] DM(Ia,Mb) access, PM(Ic,Md) access`, in that order, or two loads PM first (Type 1a)".into(),
        });
    }

    // Parse compute (may be empty)
    let compute = if compute_part.is_empty() {
        None
    } else {
        Some(parse_compute_op(compute_part, line)?)
    };

    // Parse each part as a DAG access
    let dm_access = parse_dag_access(dm_part, false, line)?;
    let pm_access = parse_dag_access(pm_part, true, line)?;

    Ok(Some(Instruction::DualMove {
        compute,
        dm: dm_access,
        pm: pm_access,
    }))
}

/// Parse a single DM/PM DAG access: "DM(Ii, Mm) = Rn" or "Rn = DM(Ii, Mm)".
fn parse_dag_access(text: &str, expect_pm: bool, line: u32) -> Result<DagAccess> {
    let eq = find_eq_outside_parens(text).ok_or_else(|| Error::Parse {
        line,
        msg: format!("expected '=' in DAG access: {text}"),
    })?;
    let lhs = text[..eq].trim();
    let rhs = text[eq + 1..].trim();

    let (write, mem_part, dreg_name) = if has_mem_prefix(lhs) {
        (true, lhs, rhs)
    } else {
        (false, rhs, lhs)
    };

    let (_, inner) = extract_mem_inner(mem_part, line)?;
    let parts: Vec<&str> = inner.split(',').map(str::trim).collect();
    if parts.len() != 2 {
        return Err(Error::Parse {
            line,
            msg: format!("expected two operands in memory expression: {inner}"),
        });
    }

    // Post-modify only (Type 1, Figure 14-1; Type 10a, Figure 15-4):
    // `DM(Mm,Ii)`, the pre-modify spelling, used to be swapped into
    // `DM(Ii,Mm)` and so assembled an access to another address.
    let (i_str, m_str) = if parts[0].starts_with('I') && parts[1].starts_with('M') {
        (parts[0], parts[1])
    } else {
        return Err(Error::Parse {
            line,
            msg: format!("this access is (Ii,Mm), post-modify only: {inner}"),
        });
    };

    let i_full = parse_reg_index(i_str, 'I', line)?;
    let m_full = parse_reg_index(m_str, 'M', line)?;
    let dreg = parse_dreg(dreg_name, line)?;

    let i_reg = dag_field(expect_pm, 'I', i_full, line)?;
    let m_reg = dag_field(expect_pm, 'M', m_full, line)?;

    Ok(DagAccess {
        write,
        i_reg,
        m_reg,
        dreg,
    })
}

fn has_mem_prefix_anywhere(s: &str) -> bool {
    s.contains("DM(") || s.contains("PM(") || s.contains("DM (") || s.contains("PM (")
}

/// Find the position of the first comma outside parentheses.
fn find_comma_outside_parens(text: &str) -> Option<usize> {
    let mut depth = 0;
    for (i, c) in text.char_indices() {
        match c {
            '(' => depth += 1,
            ')' if depth > 0 => {
                depth -= 1;
            }
            ',' if depth == 0 => return Some(i),
            _ => {}
        }
    }
    None
}

/// The last comma outside parentheses: what follows it in `compute ,
/// MODIFY(...)` is the modify, the compute before it maybe a multifunction
/// one of two parts.
fn last_comma_outside_parens(text: &str) -> Option<usize> {
    find_all_commas_outside_parens(text).last().copied()
}

/// Find all comma positions outside parentheses.
fn find_all_commas_outside_parens(text: &str) -> Vec<usize> {
    let mut result = Vec::new();
    let mut depth = 0;
    for (i, c) in text.char_indices() {
        match c {
            '(' => depth += 1,
            ')' if depth > 0 => {
                depth -= 1;
            }
            ',' if depth == 0 => result.push(i),
            _ => {}
        }
    }
    result
}

fn extract_mem_inner(expr: &str, line: u32) -> Result<(bool, &str)> {
    // Handle both "DM(" and "DM (" formats
    let (pm, rest) = if let Some(r) = expr.strip_prefix("DM(") {
        (false, r)
    } else if let Some(r) = expr.strip_prefix("DM (") {
        (false, r)
    } else if let Some(r) = expr.strip_prefix("PM(") {
        (true, r)
    } else if let Some(r) = expr.strip_prefix("PM (") {
        (true, r)
    } else {
        return Err(Error::Parse {
            line,
            msg: format!("expected DM( or PM(: {expr}"),
        });
    };
    // Find the matching close paren, accounting for nested parens.
    let mut depth = 1i32;
    let mut close = None;
    for (i, c) in rest.char_indices() {
        match c {
            '(' => depth += 1,
            ')' => {
                depth -= 1;
                if depth == 0 {
                    close = Some(i);
                    break;
                }
            }
            _ => {}
        }
    }
    let close = close.ok_or_else(|| Error::Parse {
        line,
        msg: format!("missing ')' in memory expression: {expr}"),
    })?;
    // A modifier no form takes, `DM(I0,M0) (FOO)` or `(EX,LW)`, used to
    // be dropped without a word; a `(LW)` after an access of Types 1, 6a
    // or 10a, which have no long-word form, left a 32-bit access.  The
    // forms that take a width peel it off first (extract_width_modifier).
    if !rest[close + 1..].trim().is_empty() {
        return Err(Error::Parse {
            line,
            msg: format!("unexpected text after the memory operand: {expr}"),
        });
    }
    Ok((pm, &rest[..close]))
}

// ---------------------------------------------------------------------------
// Multifunction compute parser
// ---------------------------------------------------------------------------

/// Try to parse a compute with more than one result: a multiply with an
/// ALU operation, a multiply with a dual add/subtract, or a dual
/// add/subtract alone.
///
/// Forms (Programming Reference, Multi-Function Instruction
/// Computations):
///   Rm = Rxm * Rym (SSFR) , Ra = Rxa + Rya     (also -, (+)/2)
///   MRF = MRF + Rxm * Rym (SSF) , Ra = ...     (also MRF - )
///   Rm = MRF + Rxm * Rym (SSFR) , Ra = ...     (also MRF - )
///   Fm = Fxm * Fym , Fa = Fxa + Fya            (also -, FLOAT Rxa BY Rya,
///       Ra = FIX Fxa BY Rya, (+)/2, ABS Fxa, MAX(Fxa, Fya), MIN(...))
///   Rm = Rxm * Rym (SSFR) , Ra = Rxa + Rya , Rs = Rxa - Rya
///   Fm = Fxm * Fym , Fa = Fxa + Fya , Fs = Fxa - Fya
///   Ra = Rx + Ry , Rs = Rx - Ry                (any registers)
///
/// `None` is text of another shape: a single compute, or a compute with
/// a register transfer.  Text of this shape that cannot be encoded is an
/// error; parsing the first part and dropping the rest assembled a
/// different instruction without a word.
fn try_parse_multifunction(text: &str, line: u32) -> Result<Option<ComputeOp>> {
    let commas = find_all_commas_outside_parens(text);
    if commas.is_empty() {
        return Ok(None);
    }
    let mut parts = Vec::new();
    let mut start = 0;
    for &c in &commas {
        parts.push(mf_squash(&text[start..c]));
        start = c + 1;
    }
    parts.push(mf_squash(&text[start..]));
    // Every part must compute something: `X = Y` with a bare register
    // on the right is a transfer beside a compute, not a multifunction.
    if !parts.iter().all(|p| mf_is_operation(p)) {
        return Ok(None);
    }
    if find_pair(text).is_some() {
        return parse_dcompute(text, line).map(Some);
    }
    let err = |msg: String| Error::Parse { line, msg };
    if parts[0].contains('*') {
        let mul = mf_parse_mul(&parts[0]).ok_or_else(|| {
            err(format!("not a multifunction multiply: {}", parts[0]))
        })?;
        match parts.len() {
            2 => {
                let alu = mf_parse_alu(&parts[1], mul.fp).ok_or_else(|| {
                    err(format!("not a multifunction ALU operation: {}", parts[1]))
                })?;
                let op = MultiOp::MulAlu {
                    fp: mul.fp,
                    mul_sel: mul.sel,
                    alu_sel: alu.sel,
                    rm: mul.rm,
                    ra: alu.ra,
                    rxm: mul.rxm,
                    rym: mul.rym,
                    rxa: alu.rxa,
                    rya: alu.rya,
                };
                op.check().map_err(|e| err(format!("{e}: {text}")))?;
                Ok(Some(ComputeOp::Multi(op)))
            }
            3 => {
                if mul.sel != 0 {
                    return Err(err(format!(
                        "the multiply beside a dual add/subtract is Rm = Rxm * Rym (SSFR), with no MRF: {}",
                        parts[0]
                    )));
                }
                let (fp, ra, rs, rx, ry) = mf_parse_dual(&parts[1], &parts[2]).ok_or_else(|| {
                    err(format!("not a dual add/subtract: {}, {}", parts[1], parts[2]))
                })?;
                if fp != mul.fp || !(8..=11).contains(&rx) || !(12..=15).contains(&ry) {
                    return Err(err(format!(
                        "multifunction add/subtract operands must be {0}8-{0}11 and {0}12-{0}15: {text}",
                        if mul.fp { "F" } else { "R" }
                    )));
                }
                let op = MultiOp::MulDualAddSub {
                    fp,
                    rm: mul.rm,
                    ra,
                    rs,
                    rxm: mul.rxm,
                    rym: mul.rym,
                    rxa: rx - 8,
                    rya: ry - 12,
                };
                op.check().map_err(|e| err(format!("{e}: {text}")))?;
                Ok(Some(ComputeOp::Multi(op)))
            }
            _ => Err(err(format!("too many parts for a multifunction: {text}"))),
        }
    } else if parts.len() == 2 {
        let (fp, ra, rs, rx, ry) = mf_parse_dual(&parts[0], &parts[1])
            .ok_or_else(|| err(format!("not an instruction: {text}")))?;
        Ok(Some(ComputeOp::Multi(MultiOp::DualAddSub { fp, ra, rs, rx, ry })))
    } else {
        Err(err(format!("not an instruction: {text}")))
    }
}

// ---------------------------------------------------------------------------
// 64-bit floating point
// ---------------------------------------------------------------------------

/// The first register pair `Fx:y` or `SFx:y` in `text`: its byte range and
/// whether it is a PEy (`SF`) name.
fn find_pair(text: &str) -> Option<(usize, usize, bool)> {
    let b = text.as_bytes();
    let digits = |mut i: usize| {
        let s = i;
        while i < b.len() && b[i].is_ascii_digit() {
            i += 1;
        }
        (i > s).then_some(i)
    };
    for i in 0..b.len() {
        if !b[i].eq_ignore_ascii_case(&b'F') {
            continue;
        }
        let sf = i > 0 && b[i - 1].eq_ignore_ascii_case(&b'S');
        let start = if sf { i - 1 } else { i };
        if start > 0 && (b[start - 1].is_ascii_alphanumeric() || b[start - 1] == b'_') {
            continue;
        }
        let Some(c) = digits(i + 1) else { continue };
        if c >= b.len() || b[c] != b':' {
            continue;
        }
        let Some(end) = digits(c + 1) else { continue };
        if end < b.len() && (b[end].is_ascii_alphanumeric() || b[end] == b'_') {
            continue;
        }
        return Some((start, end, sf));
    }
    None
}

/// A register pair's even register, or why the name is no pair.
fn pair_reg(name: &str, line: u32) -> Result<Ureg> {
    let body = name.trim_start_matches(['S', 's']);
    let bad = || Error::Parse {
        line,
        msg: format!("{name} is not a register pair: a pair is Fn+1:n with n even, F1:0 to F15:14"),
    };
    let (x, y) = body[1..].split_once(':').ok_or_else(bad)?;
    let (x, y) = (reg_num(x).ok_or_else(bad)?, reg_num(y).ok_or_else(bad)?);
    if y > 14 || y & 1 != 0 || x != y + 1 {
        return Err(bad());
    }
    Ok(y)
}

/// A memory transfer names a pair by its even register (Programming
/// Reference, 64-bit Floating-Point Register Aliases in Long Word Memory
/// Addressing): `F1:0 = DM(I0,M0) (LW)` is `R0 = DM(I0,M0) (LW)`, `SF1:0`
/// is S0.  Rewrite the pairs in each part of the instruction that
/// accesses memory; a compute beside it keeps its pairs.
fn alias_pair_transfers(text: &str, line: u32) -> Result<String> {
    if find_pair(text).is_none() {
        return Ok(text.to_string());
    }
    let mut out = String::with_capacity(text.len());
    let mut start = 0;
    let mut cuts = find_all_commas_outside_parens(text);
    cuts.push(text.len());
    for cut in cuts {
        let mut part = &text[start..cut];
        let upper = part.to_uppercase().replace(' ', "");
        if upper.contains("DM(") || upper.contains("PM(") {
            while let Some((a, b, sf)) = find_pair(part) {
                let y = pair_reg(&part[a..b], line)?;
                out.push_str(&part[..a]);
                out.push_str(&format!("{}{y}", if sf { 'S' } else { 'R' }));
                part = &part[b..];
            }
        }
        out.push_str(part);
        if cut < text.len() {
            out.push(',');
        }
        start = cut + 1;
    }
    Ok(out)
}

enum DOpnd {
    Pair(Ureg),
    Reg(char, Ureg),
}

/// A whole squashed operand: a pair, or an R or F register.
fn d_opnd(s: &str, line: u32) -> Result<DOpnd> {
    if s.starts_with("SF") && s.contains(':') {
        return Err(Error::Parse {
            line,
            msg: format!("{s}: a compute names the PEx pair; SIMD mode runs it on PEy's as well"),
        });
    }
    if s.starts_with('F') && s.contains(':') {
        return Ok(DOpnd::Pair(pair_reg(s, line)?));
    }
    let kind = s.chars().next().unwrap_or(' ');
    if kind == 'R' || kind == 'F' {
        return Ok(DOpnd::Reg(kind, parse_dreg(s, line)?));
    }
    Err(Error::UnknownRegister { line, name: s.to_string() })
}

/// A 64-bit floating-point compute: any compute naming a pair.
fn parse_dcompute(text: &str, line: u32) -> Result<ComputeOp> {
    use DOpnd::{Pair, Reg};
    let sq = mf_squash(text);
    let err = || Error::Parse {
        line,
        msg: format!("not a 64-bit floating-point compute: {text}"),
    };
    let parts: Vec<&str> = sq.split(',').collect();
    if parts.len() == 2 && !sq.starts_with("COMP(") {
        let mf = || Error::Parse {
            line,
            msg: format!(
                "a 64-bit multifunction is Fm:n = F1:0/F3:2 * F5:4/F7:6, Fa:b = F9:8/F11:10 +/- F13:12/F15:14: {text}"
            ),
        };
        let (md, mr) = parts[0].split_once('=').ok_or_else(mf)?;
        let (ad, ar) = parts[1].split_once('=').ok_or_else(mf)?;
        let (mx, my) = mr.split_once('*').ok_or_else(mf)?;
        let (sub, (ax, ay)) = match ar.split_once('+') {
            Some(xy) => (false, xy),
            None => (true, ar.split_once('-').ok_or_else(mf)?),
        };
        let mut regs = [0; 6];
        for (k, s) in [md, mx, my, ad, ax, ay].iter().enumerate() {
            regs[k] = match d_opnd(s, line)? {
                Pair(r) => r,
                Reg(..) => return Err(mf()),
            };
        }
        let [rm, x, y, ra, p, r] = regs;
        if x > 2 || !(4..=6).contains(&y) || !(8..=10).contains(&p) || r < 12 {
            return Err(mf());
        }
        return Ok(ComputeOp::Multi(MultiOp::DMulAddSub {
            sub,
            rm,
            ra,
            rxm: x,
            rym: y - 4,
            rxa: p - 8,
            rya: r - 12,
        }));
    }
    if let Some(inner) = sq.strip_prefix("COMP(").and_then(|t| t.strip_suffix(')')) {
        let (x, y) = inner.split_once(',').ok_or_else(err)?;
        return match (d_opnd(x, line)?, d_opnd(y, line)?) {
            (Pair(rx), Pair(ry)) => Ok(ComputeOp::Dfalu(DfaluOp::Comp { rx, ry })),
            _ => Err(err()),
        };
    }
    if parts.len() != 1 {
        return Err(err());
    }
    let (dst, rhs) = sq.split_once('=').ok_or_else(err)?;
    let dst = d_opnd(dst, line)?;
    let by = |t: &str| -> Result<(DOpnd, Option<Ureg>)> {
        match t.split_once("BY") {
            // The scale is an R register (`BY Ry`, 64-bit Floating-Point
            // Computations): an F name was taken.
            Some((x, y)) => match d_opnd(y, line)? {
                Reg('R', r) => Ok((d_opnd(x, line)?, Some(r))),
                _ => Err(err()),
            },
            None => Ok((d_opnd(t, line)?, None)),
        }
    };
    let d = |op: DfaluOp| Ok(ComputeOp::Dfalu(op));
    let m = |op: DmulOp| Ok(ComputeOp::Dmul(op));
    for (kw, kind) in [("ABS", 0), ("PASS", 1), ("FIX", 2), ("TRUNC", 3), ("FLOAT", 4), ("CVT", 5), ("SCALB", 6)] {
        let Some(t) = rhs.strip_prefix(kw) else { continue };
        let (x, s) = by(t)?;
        return match (kind, &dst, x, s) {
            (0, Pair(rn), Pair(rx), None) => d(DfaluOp::Abs { rn: *rn, rx }),
            (1, Pair(rn), Pair(rx), None) => d(DfaluOp::Pass { rn: *rn, rx }),
            (2, Reg('R', rn), Pair(rx), None) => d(DfaluOp::Fix { rn: *rn, rx }),
            (2, Reg('R', rn), Pair(rx), Some(ry)) => d(DfaluOp::FixBy { rn: *rn, rx, ry }),
            (3, Reg('R', rn), Pair(rx), None) => d(DfaluOp::Trunc { rn: *rn, rx }),
            (3, Reg('R', rn), Pair(rx), Some(ry)) => d(DfaluOp::TruncBy { rn: *rn, rx, ry }),
            (4, Pair(rn), Reg('R', rx), None) => d(DfaluOp::Float { rn: *rn, rx }),
            (4, Pair(rn), Reg('R', rx), Some(ry)) => d(DfaluOp::FloatBy { rn: *rn, rx, ry }),
            (5, Pair(rn), Reg('F', rx), None) => d(DfaluOp::CvtFromSingle { rn: *rn, rx }),
            (5, Reg('F', rn), Pair(rx), None) => d(DfaluOp::CvtToSingle { rn: *rn, rx }),
            (6, Pair(rn), Pair(rx), Some(ry)) => d(DfaluOp::Scalb { rn: *rn, rx, ry }),
            _ => Err(err()),
        };
    }
    let Pair(rn) = dst else { return Err(err()) };
    if let Some(x) = rhs.strip_prefix('-') {
        return match d_opnd(x, line)? {
            Pair(rx) => d(DfaluOp::Neg { rn, rx }),
            Reg(..) => Err(err()),
        };
    }
    for op in ['*', '+', '-'] {
        let Some((x, y)) = rhs.split_once(op) else { continue };
        return match (op, d_opnd(x, line)?, d_opnd(y, line)?) {
            ('+', Pair(rx), Pair(ry)) => d(DfaluOp::Add { rn, rx, ry }),
            ('-', Pair(rx), Pair(ry)) => d(DfaluOp::Sub { rn, rx, ry }),
            ('*', Pair(rx), Pair(ry)) => m(DmulOp::Mul { rn, rx, ry }),
            ('*', Pair(rx), Reg('F', ry)) => m(DmulOp::MulSingle { rn, rx, ry }),
            ('*', Reg('F', rx), Reg('F', ry)) => m(DmulOp::MulSingles { rn, rx, ry }),
            _ => Err(err()),
        };
    }
    Err(err())
}

fn mf_squash(s: &str) -> String {
    s.chars().filter(|c| !c.is_whitespace()).collect::<String>().to_uppercase()
}

/// A register at the start of `s`: its file (`'R'` or `'F'`), number
/// and the rest of the text.
fn mf_reg(s: &str) -> Option<(char, u8, &str)> {
    let kind = s.chars().next()?;
    if kind != 'R' && kind != 'F' {
        return None;
    }
    let digits = s[1..].chars().take_while(|c| c.is_ascii_digit()).count();
    if digits == 0 || digits > 2 || (digits == 2 && s.as_bytes()[1] == b'0') {
        return None;
    }
    let n: u8 = s[1..1 + digits].parse().ok()?;
    if n > 15 {
        return None;
    }
    Some((kind, n, &s[1 + digits..]))
}

/// A whole-text register of the given file.
fn mf_only_reg(s: &str, kind: char) -> Option<u8> {
    match mf_reg(s)? {
        (k, n, "") if k == kind => Some(n),
        _ => None,
    }
}

/// Whether a squashed part computes something rather than moves a
/// register.
fn mf_is_operation(part: &str) -> bool {
    let Some(eq) = part.find('=') else {
        return false;
    };
    let rhs = &part[eq + 1..];
    rhs.contains(['+', '-', '*', '/'])
        || ["FLOAT", "FIX", "ABS", "MAX(", "MIN("].iter().any(|k| rhs.starts_with(k))
}

struct MfMul {
    fp: bool,
    sel: u8,
    rm: Ureg,
    rxm: Ureg,
    rym: Ureg,
}

/// The multiply half.  Fixed point takes the fractional forms only,
/// (SSFR) into a register and (SSF) into MRF; every other modifier is
/// refused.
fn mf_parse_mul(p: &str) -> Option<MfMul> {
    let (dst, rhs) = p.split_once('=')?;
    let product = |t: &str, fp: bool| -> Option<(Ureg, Ureg)> {
        let (x, y) = t.split_once('*')?;
        let kind = if fp { 'F' } else { 'R' };
        let x = mf_only_reg(x, kind)?;
        let y = mf_only_reg(y, kind)?;
        if x > 3 || !(4..=7).contains(&y) {
            return None;
        }
        Some((x as Ureg, (y - 4) as Ureg))
    };
    if dst == "MRF" {
        let (sel, body) = if let Some(b) = rhs.strip_prefix("MRF+") {
            (1, b)
        } else {
            (3, rhs.strip_prefix("MRF-")?)
        };
        let (rxm, rym) = product(body.strip_suffix("(SSF)")?, false)?;
        return Some(MfMul { fp: false, sel, rm: 0, rxm, rym });
    }
    let (kind, rm, rest) = mf_reg(dst)?;
    if !rest.is_empty() {
        return None;
    }
    let fp = kind == 'F';
    if fp {
        let (rxm, rym) = product(rhs, true)?;
        return Some(MfMul { fp, sel: 0, rm: rm as Ureg, rxm, rym });
    }
    let body = rhs.strip_suffix("(SSFR)")?;
    let (sel, body) = if let Some(b) = body.strip_prefix("MRF+") {
        (2, b)
    } else if let Some(b) = body.strip_prefix("MRF-") {
        (4, b)
    } else {
        (0, body)
    };
    let (rxm, rym) = product(body, false)?;
    Some(MfMul { fp, sel, rm: rm as Ureg, rxm, rym })
}

struct MfAlu {
    sel: u8,
    ra: Ureg,
    rxa: Ureg,
    rya: Ureg,
}

/// The ALU half of a multiply/ALU multifunction.
fn mf_parse_alu(p: &str, fp: bool) -> Option<MfAlu> {
    let (dst, rhs) = p.split_once('=')?;
    let (dkind, ra, rest) = mf_reg(dst)?;
    if !rest.is_empty() {
        return None;
    }
    let f = if fp { 'F' } else { 'R' };
    let x_of = |t: &str, kind: char| mf_only_reg(t, kind).filter(|n| (8..=11).contains(n));
    let y_of = |t: &str, kind: char| mf_only_reg(t, kind).filter(|n| (12..=15).contains(n));
    let pair = |t: &str, sep: char, kind: char| -> Option<(u8, u8)> {
        let (x, y) = t.split_once(sep)?;
        Some((x_of(x, kind)?, y_of(y, kind)?))
    };
    let (sel, x, y) = if let Some(inner) = rhs.strip_prefix('(').and_then(|t| t.strip_suffix(")/2")) {
        let (x, y) = pair(inner, '+', f)?;
        (if fp { 4 } else { 2 }, x, y)
    } else if fp && rhs.starts_with("FLOAT") {
        let (x, y) = rhs["FLOAT".len()..].split_once("BY")?;
        (2, x_of(x, 'R')?, y_of(y, 'R')?)
    } else if fp && rhs.starts_with("FIX") {
        let (x, y) = rhs["FIX".len()..].split_once("BY")?;
        if dkind != 'R' {
            return None;
        }
        return Some(MfAlu {
            sel: 3,
            ra: ra as Ureg,
            rxa: (x_of(x, 'F')? - 8) as Ureg,
            rya: (y_of(y, 'R')? - 12) as Ureg,
        });
    } else if fp && rhs.starts_with("ABS") {
        (5, x_of(&rhs["ABS".len()..], 'F')?, 12)
    } else if fp && (rhs.starts_with("MAX(") || rhs.starts_with("MIN(")) {
        let inner = rhs[4..].strip_suffix(')')?;
        let (x, y) = pair(inner, ',', 'F')?;
        (if rhs.starts_with("MAX") { 6 } else { 7 }, x, y)
    } else if let Some((x, y)) = pair(rhs, '+', f) {
        (0, x, y)
    } else {
        let (x, y) = pair(rhs, '-', f)?;
        (1, x, y)
    };
    if dkind != f {
        return None;
    }
    Some(MfAlu {
        sel,
        ra: ra as Ureg,
        rxa: (x - 8) as Ureg,
        rya: (y - 12) as Ureg,
    })
}

/// `Ra = Rx + Ry` and `Rs = Rx - Ry` of the same operands: (fp, ra, rs,
/// rx, ry).
fn mf_parse_dual(add: &str, sub: &str) -> Option<(bool, Ureg, Ureg, Ureg, Ureg)> {
    let parse = |p: &str, sep: char| -> Option<(char, u8, u8, u8)> {
        let (dst, rhs) = p.split_once('=')?;
        let (kind, d, rest) = mf_reg(dst)?;
        if !rest.is_empty() {
            return None;
        }
        let (x, y) = rhs.split_once(sep)?;
        Some((kind, d, mf_only_reg(x, kind)?, mf_only_reg(y, kind)?))
    };
    let (ka, ra, xa, ya) = parse(add, '+')?;
    let (ks, rs, xs, ys) = parse(sub, '-')?;
    if ka != ks || xa != xs || ya != ys {
        return None;
    }
    Some((ka == 'F', ra as Ureg, rs as Ureg, xa as Ureg, ya as Ureg))
}

// ---------------------------------------------------------------------------
// Compute or load-immediate
// ---------------------------------------------------------------------------

fn parse_compute_or_load(text: &str, line: u32) -> Result<Instruction> {
    // The bit FIFO's names are no registers: `R1 = BFFWRP` is no load of
    // a symbol's address.
    if let Some(i) = try_parse_bitfifo_imm(text, line)? {
        return Ok(i);
    }
    if let Some(compute) = parse_bitfifo_reg(text, line)? {
        return Ok(Instruction::Compute { cond: 31, compute });
    }
    if find_pair(text).is_some() {
        let compute = parse_dcompute(text, line)?;
        return Ok(Instruction::Compute { cond: 31, compute });
    }
    // Try load immediate: "ureg = 0xNNNNNNNN" or "ureg = -0xNNNN"
    if let Some(eq) = text.find('=') {
        let lhs = text[..eq].trim();
        let rhs = text[eq + 1..].trim();

        // Try constant expression evaluation first: "R0 = 1 + 1" etc.
        // eval_const_expr only succeeds on pure numeric expressions (no
        // register names), so "R0 = R1 + R2" will not match here.
        if let Some(expr_val) = eval_const_expr(rhs) {
            if let Some(ureg) = ureg_code(lhs) {
                // Type 17a's data is 32 bits (imm32, chapter 26).
                let value = word32(expr_val).ok_or_else(|| Error::Parse {
                    line,
                    msg: format!("{rhs} does not fit a 32-bit word"),
                })?;
                return Ok(Instruction::LoadImm { ureg, value });
            }
        }

        // `0.5r`: a fractional literal, which the Programming Reference
        // does not have (its constants are hex and decimal, and floats).
        let frac = rhs.strip_suffix('R').is_some_and(|n| {
            let n = n.trim_start_matches('-');
            !n.is_empty() && n.contains('.') && n.chars().all(|c| c.is_ascii_digit() || c == '.')
        });
        if frac {
            return Err(Error::Parse {
                line,
                msg: format!("{rhs}: fractional literals are not in the Programming Reference; write the word in hex"),
            });
        }

        // Float constant expressions: "F8 = 1.5 * 2", "F2 = 1.647E-1"
        // (Type 17a's imm32f).
        if let Some(ureg) = ureg_code(lhs) {
            if let Some(value) = float_word(rhs, line)? {
                return Ok(Instruction::LoadImm { ureg, value });
            }
        }

        // Check if RHS is a pure number (immediate load), including negative
        let is_numeric_rhs = rhs.starts_with("0X")
            || rhs.starts_with("-0X")
            || rhs.starts_with("-")
            || rhs.chars().next().is_some_and(|c| c.is_ascii_digit());

        if is_numeric_rhs {
            // But first, make sure it's not a compute like "R0 = R1 + R2"
            // Negative numbers that are pure (no further operators) are fine
            let is_pure_number = !rhs.contains(" + ")
                && !rhs.contains(" - ")
                && !rhs.contains('*')
                && !rhs.contains("PASS")
                && !rhs.contains("ABS")
                && !rhs.contains("LSHIFT")
                && !rhs.contains("ASHIFT")
                && !rhs.contains("ROT")
                && !rhs.contains("AND")
                && !rhs.contains("OR")
                && !rhs.contains("XOR")
                && !rhs.contains("NOT")
                && !rhs.contains("MIN")
                && !rhs.contains("MAX")
                && !rhs.contains("CLIP");

            if is_pure_number {
                if let Some(ureg) = ureg_code(lhs) {
                    // One constant expression, its sign included.
                    if let Some(val) = parse_number(rhs) {
                        return Ok(Instruction::LoadImm { ureg, value: val });
                    }
                }
            }
        }

        // Check for universal register transfer: "ureg1 = ureg2"
        if let Some(dst) = ureg_code(lhs) {
            if let Some(src) = ureg_code(rhs) {
                // Both sides are uregs — a register transfer, whichever
                // files they belong to.  `R4 = R0` was treated as
                // shorthand for `R4 = PASS R0`, but those are different
                // instructions: PASS is a compute and writes AZ/AN, a
                // transfer leaves ASTAT alone.  Both `R4 = R0` and `F4 = F0`
                // are the transfer 0x703e02000000, and the compute is
                // spelled out when the flags are what is wanted.
                //
                // libsel's runtime.s carries the scar.  Its divide
                // helpers set their defaults *before* the trial
                // subtract, with a comment saying the moves clear AC and
                // so must not fall between the subtract and the `IF AC`
                // that reads it.  They cleared AC because they were
                // computes.
                return Ok(Instruction::UregTransfer {
                    src_ureg: src,
                    dst_ureg: dst,
                    cond: 31,
                    compute: None,
                });
            }
        }
    }

    // Immediate shift: "Rn = LSHIFT Rx BY <imm>" or "Rn = ASHIFT Rx BY <imm>".
    // Its registers are RFREG, F names too (chapter 23's general forms:
    // `RFREG = lshift RFREG by imm8c12`, `btst RFREG by uimm5c12`, ...),
    // so it comes before the file check of the register forms.
    if let Some(imm_shift) = try_parse_imm_shift(text, line)? {
        return Ok(imm_shift);
    }

    if find_comma_outside_parens(text).is_none() {
        if let Some(msg) = reg_class_error(text) {
            return Err(Error::Parse { line, msg });
        }
    }

    // Compute operation
    let compute = parse_compute_op(text, line)?;
    Ok(Instruction::Compute { cond: 31, compute })
}

/// Try to parse an immediate shift: Rn = LSHIFT/ASHIFT Rx BY <imm>,
/// Rn = BSET/BCLR/BTGL Rx BY <imm>, or BTST Rx BY <imm>.
/// Returns None if the BY operand is a register.
fn try_parse_imm_shift(text: &str, line: u32) -> Result<Option<Instruction>> {
    if let Some(i) = try_parse_bitfifo_imm(text, line)? {
        return Ok(Some(i));
    }
    // Check for FEXT/FDEP with pos:len notation first
    if (text.contains("FEXT") || text.contains("FDEP"))
        && text.contains(':')
        && text.contains(" BY ")
    {
        return try_parse_imm_fext_fdep(text, line);
    }

    // BTST Rx BY <imm> — no destination register
    if text.starts_with("BTST ") && text.contains(" BY ") {
        let rest = text.strip_prefix("BTST ").unwrap().trim();
        let (rx_str, by_str) = match split_at_str(rest, " BY ") {
            Some(pair) => pair,
            None => return Ok(None),
        };
        let rx = match parse_dreg(rx_str.trim(), line) {
            Ok(r) => r,
            Err(_) => return Ok(None),
        };
        if let Some(imm_val) = parse_signed_number(by_str.trim()) {
            check_bit_position(imm_val, line)?;
            return Ok(Some(Instruction::ImmShift {
                shift_type: 3,
                sub_op: 3,
                imm: imm_val as u8,
                rn: 0,
                rx,
                data_hi: 0,
                cond: 31,
            }));
        }
        return Ok(None);
    }

    // Check for LSHIFT, ASHIFT, BSET, BCLR, BTGL with BY
    // Also handle OR LSHIFT / OR ASHIFT immediate forms
    let (shift_type, sub_op, keyword) = if text.contains("OR LSHIFT") && text.contains(" BY ") {
        (0u8, 8u8, "LSHIFT") // the OR prefix is bit 3 of the op field
    } else if text.contains("OR ASHIFT") && text.contains(" BY ") {
        (2u8, 8u8, "ASHIFT") // the OR prefix is bit 3 of the op field
    } else if text.contains("LSHIFT") && text.contains(" BY ") {
        (0u8, 0u8, "LSHIFT")
    } else if text.contains("ASHIFT") && text.contains(" BY ") {
        (2u8, 0u8, "ASHIFT")
    } else if text.contains("ROT") && text.contains(" BY ") {
        (4u8, 0u8, "ROT")
    } else if text.contains("BSET") && text.contains(" BY ") {
        (3u8, 0u8, "BSET")
    } else if text.contains("BCLR") && text.contains(" BY ") {
        (3u8, 1u8, "BCLR")
    } else if text.contains("BTGL") && text.contains(" BY ") {
        (3u8, 2u8, "BTGL")
    } else {
        return Ok(None);
    };

    // Extract destination register
    let eq = match text.find('=') {
        Some(pos) => pos,
        None => return Ok(None),
    };
    let dst = text[..eq].trim();
    let rn = match parse_dreg(dst, line) {
        Ok(r) => r,
        Err(_) => return Ok(None),
    };

    // Extract Rx and BY operand
    let rhs = text[eq + 1..].trim();

    let Some(rest) = shift_operands(rhs, keyword, sub_op == 8, rn, line)? else {
        return Ok(None);
    };
    let (rx_str, by_str) = match split_at_str(rest, " BY ") {
        Some(pair) => pair,
        None => return Ok(None),
    };
    let rx = match parse_dreg(rx_str.trim(), line) {
        Ok(r) => r,
        Err(_) => return Ok(None),
    };
    let by_trimmed = by_str.trim();

    // Try to parse as immediate
    if let Some(imm_val) = parse_signed_number(by_trimmed) {
        // The count is imm8c12 (Programming Reference, Type 6a,
        // Figures 14-17 and 14-18, Shiftimm Figure 18-3, Register
        // Types): -0x80 to 0x7F in the 12 bits dataex[30:27]:data[15:8],
        // so dataex is data's sign and `BY -5` is 0xF:0xFB.  On the board
        // (2026-12-07) these words shift as the Computation Reference says
        // at every count from -128 to 127, conditional or with a memory
        // move, and a dataex that is not the sign traps ILOPI.  A 32-bit
        // word literal spells a negative count (0xFFFFFFFF for -1); a
        // count outside -128..127 is refused, where it used to wrap
        // (`BY 0x80` shifted by -128, `BY 0x100` by 0).  Bit positions
        // are checked on their own.
        let imm_val = if shift_type == 3 {
            check_bit_position(imm_val, line)?;
            imm_val
        } else {
            let signed = u32::try_from(imm_val).map_or(imm_val, |word| i64::from(word as i32));
            i64::from(i8::try_from(signed).map_err(|_| Error::Parse {
                line,
                msg: format!("shift count {by_trimmed} is out of range"),
            })?)
        };
        let data_hi = if imm_val < 0 { 0x0F } else { 0x00 };
        return Ok(Some(Instruction::ImmShift {
            shift_type,
            sub_op,
            imm: imm_val as u8,
            rn,
            rx,
            data_hi,
            cond: 31,
        }));
    }

    Ok(None)
}

/// BSET, BCLR, BTGL and BTST take a bit position of 0 to 31 (uimm5c12,
/// Programming Reference, Register Types).  On the board (2026-12-07) a
/// word with a larger one, or with dataex set, traps ILOPI; `BY 256`
/// used to assemble as `BY 0`.
fn check_bit_position(imm_val: i64, line: u32) -> Result<()> {
    if !(0..=31).contains(&imm_val) {
        return Err(Error::Parse {
            line,
            msg: format!("a bit position is 0 to 31, not {imm_val}"),
        });
    }
    Ok(())
}

/// Try to parse FEXT/FDEP with pos:len notation: Rn = FEXT Rx BY pos:len
/// Parsed fields from an immediate FEXT/FDEP expression.
struct ImmFextFields {
    sub_op: u8,
    rn: Ureg,
    rx: Ureg,
    imm: u8,
    len_hi: u8,
}

/// Parse "Rn = [Rn OR] FEXT/FDEP Rx BY pos:len" into its fields.
/// Returns None if the text is not an immediate FEXT/FDEP.
fn try_parse_imm_fext_fields(text: &str, line: u32) -> Result<Option<ImmFextFields>> {
    let eq = match text.find('=') {
        Some(pos) => pos,
        None => return Ok(None),
    };
    let dst = text[..eq].trim();
    let rhs = text[eq + 1..].trim();

    // Bit 0 picks FDEP over FEXT, bit 1 the (SE) form, bit 3 the `Rn
    // OR` prefix; `Rn = Rn OR FEXT` is refused, as that
    // combination is not an instruction.
    let (keyword, sub_op) = if rhs.contains("OR FEXT") {
        return Err(Error::Parse {
            line,
            msg: "no OR FEXT instruction; `Rn = FEXT Rx BY pos:len (SE)` is opcode 0x12".into(),
        });
    } else if rhs.contains("OR FDEP") {
        ("FDEP", 0x9u8)
    } else if rhs.contains("FEXT") {
        ("FEXT", 0x0u8)
    } else if rhs.contains("FDEP") {
        ("FDEP", 0x1u8)
    } else {
        return Ok(None);
    };

    let rn = match parse_dreg(dst, line) {
        Ok(r) => r,
        Err(_) => return Ok(None),
    };

    let Some(rest) = shift_operands(rhs, keyword, sub_op & 0x8 != 0, rn, line)? else {
        return Ok(None);
    };
    let (rx_str, by_str) = match split_at_str(rest, " BY ") {
        Some(pair) => pair,
        None => return Ok(None),
    };
    let rx = match parse_dreg(rx_str.trim(), line) {
        Ok(r) => r,
        Err(_) => return Ok(None),
    };
    let by_trimmed = by_str.trim();

    let colon = match by_trimmed.find(':') {
        Some(c) => c,
        None => return Ok(None),
    };
    let pos_str = by_trimmed[..colon].trim();
    let mut len_str = by_trimmed[colon + 1..].trim();
    // Handle (SE) suffix: sign-extending FEXT → sub_op=2
    let se_suffix = len_str.ends_with("(SE)");
    if se_suffix {
        len_str = len_str.strip_suffix("(SE)").unwrap().trim();
    }
    let (pos, len) = match (parse_number(pos_str), parse_number(len_str)) {
        (Some(p), Some(l)) => (p, l),
        _ => return Ok(None),
    };
    // uimm6bit and uimm6len: 0 to 63 each (Programming Reference, FEXT
    // and FDEP, Register Types).  A larger one used to spill into the
    // other field or past dataex into bit 31.
    if pos > 63 || len > 63 {
        return Err(Error::Parse {
            line,
            msg: format!("{keyword} position and length are 0 to 63: {by_trimmed}"),
        });
    }
    let (pos, len) = (pos as u8, len as u8);
    // (SE) sets the sign-extending bit; it does not replace the code.
    let sub_op = if se_suffix { sub_op | 0x2 } else { sub_op };

    let imm = (pos & 0x3F) | ((len & 0x3) << 6);
    let len_hi = (len >> 2) & 0xF;

    Ok(Some(ImmFextFields {
        sub_op,
        rn,
        rx,
        imm,
        len_hi,
    }))
}

fn try_parse_imm_fext_fdep(text: &str, line: u32) -> Result<Option<Instruction>> {
    let fields = match try_parse_imm_fext_fields(text, line)? {
        Some(f) => f,
        None => return Ok(None),
    };
    Ok(Some(Instruction::ImmShift {
        shift_type: 1,
        sub_op: fields.sub_op,
        imm: fields.imm,
        rn: fields.rn,
        rx: fields.rx,
        data_hi: fields.len_hi,
        cond: 31,
    }))
}

// ---------------------------------------------------------------------------
// Compute operation parser (ALU / FALU / MUL / SHIFT)
// ---------------------------------------------------------------------------

/// A compute whose registers are of the wrong file for its operation:
/// the Computation chapter gives each operand as RREG (R0-R15, fixed
/// point) or FREG (F0-F15, floating point), and the parser took an F
/// where an R stands and the other way about, so `R0 = R0 + F8` was
/// `R0 = R0 + R8` and `R0 = FIX R1` a FIX of F1.  Mixed operands only
/// where an operation has them: MANT, LOGB, FIX and TRUNC (an R from an
/// F), FLOAT (an F from an R), SCALB's and the BY forms' R count, FPACK
/// and FUNPACK.  `None` when the registers fit.
fn reg_class_error(text: &str) -> Option<String> {
    let mut tmpl = String::new();
    let b = text.as_bytes();
    let mut i = 0;
    while i < b.len() {
        let c = b[i];
        let word_start = i == 0 || !(b[i - 1].is_ascii_alphanumeric() || b[i - 1] == b'_');
        if word_start && (c == b'R' || c == b'F') && i + 1 < b.len() && b[i + 1].is_ascii_digit() {
            let mut j = i + 1;
            while j < b.len() && b[j].is_ascii_digit() {
                j += 1;
            }
            if j == b.len() || !(b[j].is_ascii_alphanumeric() || b[j] == b'_' || b[j] == b':') {
                tmpl.push(c as char);
                i = j;
                continue;
            }
        }
        tmpl.push(c as char);
        i += 1;
    }
    // Modifiers in parentheses at the end do not name registers; a
    // parenthesis with registers in it (`(R11 + F12)/2`, `ABS (F1 +
    // F2)`) is operands, and the check used to stop at it.
    let mut spaced = tmpl.trim_end().to_string();
    while spaced.ends_with(')') {
        let Some(open) = spaced.rfind('(') else { break };
        let inner = &spaced[open + 1..spaced.len() - 1];
        let words = inner.split([',', ' ']).filter(|w| !w.is_empty());
        let modifier = inner.bytes().all(|c| c.is_ascii_uppercase() || c == b',' || c == b' ');
        if !modifier || words.clone().count() == 0 || words.clone().any(|w| w.len() < 2) {
            break;
        }
        spaced = spaced[..open].trim_end().to_string();
    }
    let words: Vec<&str> = spaced.split(|c: char| !c.is_ascii_alphanumeric()).filter(|w| !w.is_empty()).collect();
    let tmpl = spaced.replace(' ', "");
    let has_r = words.contains(&"R");
    let has_f = words.contains(&"F");
    const MIXED: [&str; 11] = [
        "R=MANTF", "R=LOGBF", "R=FIXF", "R=FIXFBYR", "R=TRUNCF", "R=TRUNCFBYR", "F=FLOATR", "F=FLOATRBYR",
        "F=SCALBFBYR", "R=FPACKF", "F=FUNPACKR",
    ];
    let mixed_op = ["MANT", "LOGB", "FIX", "TRUNC", "FLOAT", "SCALB", "FPACK", "FUNPACK"].iter().any(|k| words.contains(k));
    let float_op = ["RND", "RECIPS", "RSQRTS", "COPYSIGN"].iter().any(|k| words.contains(k));
    let fixed_op = [
        "AND", "OR", "XOR", "NOT", "LSHIFT", "ASHIFT", "ROT", "BSET", "BCLR", "BTGL", "BTST", "FEXT", "FDEP", "EXP",
        "LEFTZ", "LEFTO", "BITEXT", "BITDEP", "CI",
    ]
    .iter()
    .any(|k| words.contains(k));
    // The multiplier's MR registers: `Rn = RND MRF`, `SAT MRB` are
    // fixed-point results of the multiplier, not the ALU's RND.
    let mr = words.iter().any(|w| w.starts_with("MR"));
    // A DBLREG pair (`F1:0`) is read by the 64-bit parsers, which know
    // their forms.
    let bad = if tmpl.contains(':') && !words.iter().any(|w| matches!(*w, "FEXT" | "FDEP")) {
        false
    } else if mr {
        has_f
    } else if mixed_op {
        !MIXED.contains(&tmpl.as_str())
    } else if has_r && has_f {
        true
    } else {
        (float_op && has_r) || (fixed_op && has_f)
    };
    bad.then(|| format!("registers of the wrong file for this operation (R fixed point, F floating point): {text}"))
}

/// The compute with each literal of value 0, 1 or 2 in decimal: the
/// forms that fix a constant (`Rn = Rx + 1`, `Rn = Rx - 1`, `+ CI - 1`,
/// `(Rx + Ry)/2`, `MRF = 0`) are matched on its text, and `R0 = R0 +
/// 0x1` was refused where `R0 = R0 + 1` is taken.  A literal is any
/// spelling a constant has (decimal, leading zeros or not, and hex); a
/// value is unchanged by it, so no other form reads differently.
fn canon_small_literals(text: &str) -> std::borrow::Cow<'_, str> {
    let b = text.as_bytes();
    let word = |c: u8| c.is_ascii_alphanumeric() || c == b'_';
    let mut out = String::new();
    let mut last = 0;
    let mut i = 0;
    while i < b.len() {
        let starts = b[i].is_ascii_digit() && (i == 0 || !(word(b[i - 1]) || matches!(b[i - 1], b'.' | b'#' | b'$')));
        if !starts {
            i += 1;
            continue;
        }
        let mut j = i;
        while j < b.len() && word(b[j]) {
            j += 1;
        }
        let tok = &text[i..j];
        let v = if let Some(h) = tok.strip_prefix("0X").or_else(|| tok.strip_prefix("0x")) {
            u64::from_str_radix(h, 16).ok()
        } else if tok.bytes().all(|c| c.is_ascii_digit()) {
            tok.parse::<u64>().ok()
        } else {
            None
        };
        let float = j < b.len() && b[j] == b'.';
        // The low half of a register pair, `F1:0`, is no literal.
        let pair = i > 1 && b[i - 1] == b':' && {
            let head = text[..i - 1].trim_end_matches(|c: char| c.is_ascii_digit());
            head.len() < i - 1 && head.ends_with(|c: char| c.is_ascii_alphabetic())
        };
        if let Some(v) = v.filter(|&v| v <= 2 && !float && !pair) {
            if tok != v.to_string() {
                out.push_str(&text[last..i]);
                out.push_str(&v.to_string());
                last = j;
            }
        }
        i = j;
    }
    if last == 0 {
        return std::borrow::Cow::Borrowed(text);
    }
    out.push_str(&text[last..]);
    std::borrow::Cow::Owned(out)
}

fn parse_compute_op(text: &str, line: u32) -> Result<ComputeOp> {
    let text = canon_small_literals(text.trim());
    let text = text.as_ref();

    if find_pair(text).is_some() {
        return parse_dcompute(text, line);
    }

    if find_comma_outside_parens(text).is_none() {
        if let Some(msg) = reg_class_error(text) {
            return Err(Error::Parse { line, msg });
        }
    }

    // Try multifunction compute (comma-separated mul + alu)
    if let Some(multi) = try_parse_multifunction(text, line)? {
        return Ok(multi);
    }

    // Two computes that are not a multifunction are not an instruction.
    // Assembling the first and dropping the second was a wrong word with
    // no diagnostic.
    if find_comma_outside_parens(text).is_some() {
        return Err(Error::Parse {
            line,
            msg: format!("not a compute: {text}"),
        });
    }

    // COMP(Rx, Ry) / COMPU(Rx, Ry) — handle both "COMP(" and "COMP (" formats
    if text.starts_with("COMP(")
        || text.starts_with("COMPU(")
        || text.starts_with("COMP (")
        || text.starts_with("COMPU (")
    {
        return parse_comp(text, line);
    }

    if let Some(op) = parse_bitfifo_reg(text, line)? {
        return Ok(op);
    }

    // BTST Rx BY Ry
    if text.starts_with("BTST ") {
        return parse_btst(text, line);
    }

    // MR register field transfers: MR0F = Rn, MR1F = Rn, etc.
    if text.starts_with("MR0F")
        || text.starts_with("MR1F")
        || text.starts_with("MR2F")
        || text.starts_with("MR0B")
        || text.starts_with("MR1B")
        || text.starts_with("MR2B")
    {
        return parse_mr_field_write(text, line);
    }

    // MRF = ... / MRB = ... / SAT MRF / TRNC MRF
    if text.starts_with("MRF") || text.starts_with("MRB") {
        return parse_mr_op(text, line);
    }

    // SAT MRF / SAT MRB (handled via Rn = SAT MRF below, but catch standalone)

    // Rn = ... or Fn = ...
    if let Some(eq) = text.find('=') {
        let dst = text[..eq].trim();
        let rhs = text[eq + 1..].trim();
        return parse_assign(dst, rhs, line);
    }

    Err(Error::UnknownMnemonic {
        line,
        text: text.to_string(),
    })
}

/// A bit count of the bit FIFO's immediate forms, uimm12 (Programming
/// Reference, BITDEP and BITEXT), in parentheses or not (`BITEXT (6)`,
/// the Programming Reference's examples).
fn bitfifo_count(text: &str) -> Option<i64> {
    // The whole text is one expression, parentheses and all: stripping
    // a leading `(` and a trailing `)` made `(532) - (-894)` no count.
    parse_signed_number(text.trim())
}

/// `Rn = BITEXT <bitlen12> [(NU)]`, `BITDEP Rx BY <bitlen12>` and
/// `BFFWRP = <data7>`: Type 6 shift immediate codes 0x14, 0x16, 0x1D and
/// 0x1F, which Table 18-9's shiftimm column puts a row off (the board,
/// 2026-12-07).  A register field the form does not use is 0: on the
/// board a word with it set traps.
fn try_parse_bitfifo_imm(text: &str, line: u32) -> Result<Option<Instruction>> {
    let bad = |msg: String| Error::Parse { line, msg };
    let imm = |sub_op: u8, v: i64, rn: Ureg, rx: Ureg| Instruction::ImmShift {
        shift_type: 1,
        sub_op,
        imm: v as u8,
        rn,
        rx,
        data_hi: (v >> 8) as u8 & 0xF,
        cond: 31,
    };
    let count = |v: i64, what: &str| {
        if (0..=0xFFF).contains(&v) {
            Ok(v)
        } else {
            Err(bad(format!("{what} takes a bit count of 0 to 4095 (uimm12), not {v}")))
        }
    };
    if let Some(rest) = text.strip_prefix("BITDEP ") {
        let Some((x, n)) = split_at_str(rest, " BY ") else {
            return Ok(None);
        };
        let Some(v) = bitfifo_count(n) else {
            return Ok(None);
        };
        let v = count(v, "BITDEP")?;
        return Ok(Some(imm(0xD, v, 0, parse_dreg(x, line)?)));
    }
    let Some((lhs, rhs)) = text.split_once('=') else {
        return Ok(None);
    };
    let (lhs, rhs) = (lhs.trim(), rhs.trim());
    if lhs == "BFFWRP" {
        let Some(v) = parse_signed_number(rhs) else {
            return Ok(None);
        };
        if !(0..=0x7F).contains(&v) {
            return Err(bad(format!("BFFWRP takes 0 to 127 (data7), not {v}")));
        }
        return Ok(Some(imm(0xF, v, 0, 0)));
    }
    if let Some((v, nu)) = bitext_count(rhs) {
        let v = count(v, "BITEXT")?;
        return Ok(Some(imm(if nu { 6 } else { 4 }, v, parse_dreg(lhs, line)?, 0)));
    }
    Ok(None)
}

/// `BITEXT <count> [(NU)]`'s count and whether (NU) stands, when the
/// operand is a constant.  A minus sign opens a constant, so `R1 =
/// BITEXT -1` is that form with a count it has no encoding for, never a
/// load of a symbol BITEXT less one; a plus opens none (a count is
/// unsigned), so `R0 = bitext + 8` stays the symbol's address plus 8.
fn bitext_count(rhs: &str) -> Option<(i64, bool)> {
    let arg = rhs.strip_prefix("BITEXT").filter(|a| a.starts_with([' ', '(']))?;
    let (arg, nu) = match arg.trim().strip_suffix("(NU)") {
        Some(a) => (a.trim(), true),
        None => (arg.trim(), false),
    };
    if arg.starts_with('+') {
        return None;
    }
    Some((bitfifo_count(arg)?, nu))
}

/// The text after an operator's word, if it is the operator's operand:
/// spaced or parenthesised, and starting with no operator of its own,
/// so `R0 = bitext + x` loads the address of a symbol bitext plus x.
fn is_operand_text(a: &str) -> bool {
    a.starts_with([' ', '(']) && !a.trim_start().starts_with(['+', '-', '*', '/', '|', '&', '^'])
}

/// The bit FIFO's register forms: `BITDEP Rx BY Ry`, `Rn = BITEXT Rx
/// [(NU)]`, `Rn = BFFWRP` and `BFFWRP = Rx`.
fn parse_bitfifo_reg(text: &str, line: u32) -> Result<Option<ComputeOp>> {
    // The register forms take RREG only (Bit FIFO operations: `RREG =
    // bitext RREG`, `bitdep RREG by RREG`, `bffwrp = RREG`): an F name
    // was taken.
    let parse_dreg = |s: &str, line: u32| -> Result<Ureg> {
        if s.trim().starts_with('F') {
            return Err(Error::Parse {
                line,
                msg: format!("the bit FIFO takes R registers, not F: {text}"),
            });
        }
        parse_dreg(s, line)
    };
    if let Some(rest) = text.strip_prefix("BITDEP ") {
        let (x, y) = split_at_str(rest, " BY ").ok_or_else(|| Error::Parse {
            line,
            msg: "expected 'BY' in BITDEP".into(),
        })?;
        return Ok(Some(ComputeOp::Shift(ShiftOp::Bitdep { rx: parse_dreg(x, line)?, ry: parse_dreg(y, line)? })));
    }
    let Some((lhs, rhs)) = text.split_once('=') else {
        return Ok(None);
    };
    let (lhs, rhs) = (lhs.trim(), rhs.trim());
    if lhs == "BFFWRP" {
        return Ok(Some(ComputeOp::Shift(ShiftOp::BffwrpWrite { rx: parse_dreg(rhs, line)? })));
    }
    if rhs == "BFFWRP" {
        return Ok(Some(ComputeOp::Shift(ShiftOp::BffwrpRead { rn: parse_dreg(lhs, line)? })));
    }
    if let Some(arg) = rhs.strip_prefix("BITEXT").filter(|a| is_operand_text(a)) {
        let (arg, nu) = match arg.trim().strip_suffix("(NU)") {
            Some(a) => (a, true),
            None => (arg, false),
        };
        let arg = arg.trim();
        let arg = arg.strip_prefix('(').and_then(|t| t.strip_suffix(')')).unwrap_or(arg);
        return Ok(Some(ComputeOp::Shift(ShiftOp::Bitext { rn: parse_dreg(lhs, line)?, rx: parse_dreg(arg, line)?, nu })));
    }
    Ok(None)
}

fn parse_comp(text: &str, line: u32) -> Result<ComputeOp> {
    let is_u = text.starts_with("COMPU(") || text.starts_with("COMPU (");
    // Find the opening parenthesis
    let open = text.find('(').ok_or_else(|| Error::Parse {
        line,
        msg: "missing '(' in COMP".into(),
    })?;
    let inner = text[open + 1..]
        .strip_suffix(')')
        .ok_or_else(|| Error::Parse {
            line,
            msg: "missing ')' in COMP".into(),
        })?;
    let parts: Vec<&str> = inner.split(',').map(str::trim).collect();
    if parts.len() != 2 {
        return Err(Error::Parse {
            line,
            msg: "COMP expects two operands".into(),
        });
    }

    let is_float = parts[0].starts_with('F');
    let rx = parse_dreg(parts[0], line)?;
    let ry = parse_dreg(parts[1], line)?;

    if is_u {
        Ok(ComputeOp::Alu(AluOp::CompU { rx, ry }))
    } else if is_float {
        Ok(ComputeOp::Falu(FaluOp::Comp { rx, ry }))
    } else {
        Ok(ComputeOp::Alu(AluOp::Comp { rx, ry }))
    }
}

fn parse_btst(text: &str, line: u32) -> Result<ComputeOp> {
    let rest = text.strip_prefix("BTST ").unwrap().trim();
    let (rx_str, ry_str) = split_at_str(rest, " BY ").ok_or_else(|| Error::Parse {
        line,
        msg: "expected 'BY' in BTST".into(),
    })?;
    let rx = parse_dreg(rx_str.trim(), line)?;
    let ry = parse_dreg(ry_str.trim(), line)?;
    Ok(ComputeOp::Shift(ShiftOp::Btst { rx, ry }))
}

fn parse_mr_field_write(text: &str, line: u32) -> Result<ComputeOp> {
    // "MR0F = Rn", "MR1F = Rn", etc.
    let eq = text.find('=').ok_or_else(|| Error::Parse {
        line,
        msg: format!("expected '=' in MR field write: {text}"),
    })?;
    let lhs = text[..eq].trim();
    let rhs = text[eq + 1..].trim();
    let rn = parse_dreg(rhs, line)?;
    match lhs {
        "MR0F" => Ok(ComputeOp::Mul(MulOp::WriteMr0f { rn })),
        "MR1F" => Ok(ComputeOp::Mul(MulOp::WriteMr1f { rn })),
        "MR2F" => Ok(ComputeOp::Mul(MulOp::WriteMr2f { rn })),
        "MR0B" => Ok(ComputeOp::Mul(MulOp::WriteMr0b { rn })),
        "MR1B" => Ok(ComputeOp::Mul(MulOp::WriteMr1b { rn })),
        "MR2B" => Ok(ComputeOp::Mul(MulOp::WriteMr2b { rn })),
        _ => Err(Error::Parse {
            line,
            msg: format!("unexpected MR field: {lhs}"),
        }),
    }
}

fn parse_mr_op(text: &str, line: u32) -> Result<ComputeOp> {
    // "MRF = 0", "MRF = RND MRF", "MRB = SAT MRB (UI)",
    // "MRF = Rx * Ry (SSF)", "MRB = MRB - Rx * Ry (UUI)"
    if let Some(eq) = text.find('=') {
        let mr = match text[..eq].trim() {
            "MRF" => Some(Mr::F),
            "MRB" => Some(Mr::B),
            _ => None,
        };
        let rhs = text[eq + 1..].trim();
        if let Some(mr) = mr {
            if rhs == "0" {
                return Ok(ComputeOp::Mul(MulOp::Clr(mr)));
            }
            if let Some(op) = parse_sat_rnd(None, rhs, line)? {
                return match op {
                    MulOp::Sat { mr: from, .. } | MulOp::Rnd { mr: from, .. } if from != mr => Err(Error::Parse {
                        line,
                        msg: format!("{} takes its saturated or rounded value from itself only", mr.name()),
                    }),
                    op => Ok(ComputeOp::Mul(op)),
                };
            }
            if rhs.contains('*') {
                return parse_fix_mul(MulDst::Mr(mr), rhs, line);
            }
        }
    }

    Err(Error::UnknownMnemonic {
        line,
        text: text.to_string(),
    })
}

/// `SAT MRx MOD2` or `RND MRx MOD3` into `rn`, or back into the MR
/// register with none; `None` when `rhs` is neither.  Without a modifier
/// each is (SF) (Programming Reference, Table 3-8).
fn parse_sat_rnd(rn: Option<Ureg>, rhs: &str, line: u32) -> Result<Option<MulOp>> {
    let t: String = rhs.chars().filter(|c| !c.is_whitespace()).collect();
    let (sat, rest) = if let Some(r) = t.strip_prefix("SATMR") {
        (true, r)
    } else if let Some(r) = t.strip_prefix("RNDMR") {
        (false, r)
    } else {
        return Ok(None);
    };
    let (mr, modifier) = match (rest.get(..1), rest.get(1..)) {
        (Some("F"), Some(m)) => (Mr::F, m),
        (Some("B"), Some(m)) => (Mr::B, m),
        _ => return Ok(None),
    };
    let op = match (sat, modifier) {
        (true, "" | "(SF)") => MulOp::Sat { rn, mr, signed: true, frac: true },
        (true, "(UF)") => MulOp::Sat { rn, mr, signed: false, frac: true },
        (true, "(SI)") => MulOp::Sat { rn, mr, signed: true, frac: false },
        (true, "(UI)") => MulOp::Sat { rn, mr, signed: false, frac: false },
        (false, "" | "(SF)") => MulOp::Rnd { rn, mr, signed: true },
        (false, "(UF)") => MulOp::Rnd { rn, mr, signed: false },
        _ => {
            return Err(Error::Parse {
                line,
                msg: format!(
                    "{modifier} is not a modifier of {}; it takes {}",
                    if sat { "SAT" } else { "RND" },
                    if sat { "(SF), (UF), (SI) or (UI)" } else { "(SF) or (UF)" }
                ),
            })
        }
    };
    Ok(Some(op))
}

/// `Rx * Ry MOD1`, `MRx + Rx * Ry MOD1` or `MRx - Rx * Ry MOD1` into
/// `dst`.  Without a modifier it is (SSF) (Programming Reference, Table
/// 3-8).
fn parse_fix_mul(dst: MulDst, rhs: &str, line: u32) -> Result<ComputeOp> {
    let bad = |msg: String| Error::Parse { line, msg };
    let t: String = rhs.chars().filter(|c| !c.is_whitespace()).collect();
    let (acc, body) = match (t.get(..4), t.get(4..)) {
        (Some("MRF+"), Some(b)) => (MulAcc::Add(Mr::F), b),
        (Some("MRB+"), Some(b)) => (MulAcc::Add(Mr::B), b),
        (Some("MRF-"), Some(b)) => (MulAcc::Sub(Mr::F), b),
        (Some("MRB-"), Some(b)) => (MulAcc::Sub(Mr::B), b),
        _ => (MulAcc::None, t.as_str()),
    };
    let (body, name) = match body.find('(') {
        Some(open) => {
            let name = body[open + 1..].strip_suffix(')').ok_or_else(|| bad(format!("unclosed modifier in `{rhs}`")))?;
            (&body[..open], name)
        }
        None => (body, "SSF"),
    };
    let m = MulMod::parse(name).ok_or_else(|| {
        bad(format!(
            "({name}) is not a multiplier modifier: S or U for each input, then I, F or FR"
        ))
    })?;
    let (x, y) = body.split_once('*').ok_or_else(|| bad(format!("expected '*' in `{rhs}`")))?;
    let op = MulOp::Fix { dst, acc, m, rx: parse_dreg(x, line)?, ry: parse_dreg(y, line)? };
    if op.opcode().is_none() {
        return Err(bad(format!(
            "`{rhs}` into an MR register must accumulate from the same register"
        )));
    }
    Ok(ComputeOp::Mul(op))
}

// ---------------------------------------------------------------------------
// Assignment-based compute: Rn = ... or Fn = ...
// ---------------------------------------------------------------------------

fn parse_assign(dst: &str, rhs: &str, line: u32) -> Result<ComputeOp> {
    let is_float = dst.starts_with('F') && dst[1..].chars().all(|c| c.is_ascii_digit());
    let rn = parse_dreg(dst, line)?;

    // "Rn = Rn OR LSHIFT ...", "Rn = Rn OR ASHIFT ...", etc.
    // Check OR variants BEFORE plain LSHIFT/ASHIFT to avoid false matches
    if rhs.contains("OR LSHIFT") {
        return parse_shift_op(rn, rhs, "LSHIFT", true, |rn, rx, ry| ShiftOp::OrLshift { rn, rx, ry }, line);
    }
    if rhs.contains("OR ASHIFT") {
        return parse_shift_op(rn, rhs, "ASHIFT", true, |rn, rx, ry| ShiftOp::OrAshift { rn, rx, ry }, line);
    }

    // Shift operations: LSHIFT, ASHIFT, ROT
    if rhs.contains("LSHIFT") {
        return parse_shift_op(rn, rhs, "LSHIFT", false, |rn, rx, ry| ShiftOp::Lshift { rn, rx, ry }, line);
    }
    if rhs.contains("ASHIFT") {
        return parse_shift_op(rn, rhs, "ASHIFT", false, |rn, rx, ry| ShiftOp::Ashift { rn, rx, ry }, line);
    }
    if rhs.starts_with("ROT ") {
        return parse_shift_op(rn, rhs, "ROT", false, |rn, rx, ry| ShiftOp::Rot { rn, rx, ry }, line);
    }
    // OR FDEP — check before plain FDEP.  There is no OR FEXT, with or
    // without (SE), and the opcode this parser used to give it, 0x48,
    // is FEXT with sign-extend.  Accepting the spelling would silently
    // drop the OR.
    if rhs.contains("OR FEXT") {
        return Err(Error::Parse {
            line,
            msg: "no OR FEXT instruction; 0x48 is `Rn = FEXT Rx BY Ry (SE)`".into(),
        });
    }
    if rhs.contains("OR FDEP") {
        return parse_or_fdep(rn, rhs, line);
    }

    // BCLR, BSET, BTGL
    if let Some(rest) = rhs.strip_prefix("BCLR ") {
        return parse_bit_shift(rn, rest, |rn, rx, ry| ShiftOp::Bclr { rn, rx, ry }, line);
    }
    if let Some(rest) = rhs.strip_prefix("BSET ") {
        return parse_bit_shift(rn, rest, |rn, rx, ry| ShiftOp::Bset { rn, rx, ry }, line);
    }
    if let Some(rest) = rhs.strip_prefix("BTGL ") {
        return parse_bit_shift(rn, rest, |rn, rx, ry| ShiftOp::Btgl { rn, rx, ry }, line);
    }

    // FEXT, FDEP — after OR FEXT/FDEP check; each with its (SE) form
    if let Some(rest) = rhs.strip_prefix("FEXT ") {
        return parse_fext_fdep(
            rn,
            rest,
            [|rn, rx, ry| ShiftOp::Fext { rn, rx, ry }, |rn, rx, ry| ShiftOp::FextSe { rn, rx, ry }],
            line,
        );
    }
    if let Some(rest) = rhs.strip_prefix("FDEP ") {
        return parse_fext_fdep(
            rn,
            rest,
            [|rn, rx, ry| ShiftOp::Fdep { rn, rx, ry }, |rn, rx, ry| ShiftOp::FdepSe { rn, rx, ry }],
            line,
        );
    }

    // EXP, EXP (EX), LEFTZ, LEFTO
    if let Some(rest) = rhs.strip_prefix("EXP ") {
        let rx_str = rest.trim();
        if let Some(inner) = rx_str.strip_suffix("(EX)") {
            let rx = parse_dreg(inner.trim(), line)?;
            return Ok(ComputeOp::Shift(ShiftOp::ExpEx { rn, rx }));
        }
        let rx = parse_dreg(rx_str, line)?;
        return Ok(ComputeOp::Shift(ShiftOp::Exp { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("LEFTZ ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Shift(ShiftOp::Leftz { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("LEFTO ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Shift(ShiftOp::Lefto { rn, rx }));
    }

    // FPACK / FUNPACK
    if let Some(rest) = rhs.strip_prefix("FPACK ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Shift(ShiftOp::Fpack { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("FUNPACK ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Shift(ShiftOp::Funpack { rn, rx }));
    }

    // MR register field reads: Rn = MR0F, Rn = MR1F, etc.
    match rhs {
        "MR0F" => return Ok(ComputeOp::Mul(MulOp::ReadMr0f { rn })),
        "MR1F" => return Ok(ComputeOp::Mul(MulOp::ReadMr1f { rn })),
        "MR2F" => return Ok(ComputeOp::Mul(MulOp::ReadMr2f { rn })),
        "MR0B" => return Ok(ComputeOp::Mul(MulOp::ReadMr0b { rn })),
        "MR1B" => return Ok(ComputeOp::Mul(MulOp::ReadMr1b { rn })),
        "MR2B" => return Ok(ComputeOp::Mul(MulOp::ReadMr2b { rn })),
        _ => {}
    }

    // Multiply: Rn = Rx * Ry (SSF), Fn = Fx * Fy
    if rhs.contains('*') {
        return parse_reg_mul(rn, rhs, is_float, line);
    }

    // SAT MRx / RND MRx
    if let Some(op) = parse_sat_rnd(Some(rn), rhs, line)? {
        return Ok(ComputeOp::Mul(op));
    }

    // Int/float conversion: FIX, FLOAT, TRUNC (mixed register types)
    if let Some(rest) = rhs.strip_prefix("FIX ") {
        let rest = rest.trim();
        if let Some((fx_str, ry_str)) = split_at_str(rest, " BY ") {
            let rx = parse_dreg(fx_str.trim(), line)?;
            let ry = parse_dreg(ry_str.trim(), line)?;
            return Ok(ComputeOp::Falu(FaluOp::FixBy { rn, rx, ry }));
        }
        let rx = parse_dreg(rest, line)?;
        return Ok(ComputeOp::Falu(FaluOp::Fix { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("TRUNC ") {
        let rest = rest.trim();
        if let Some((fx_str, ry_str)) = split_at_str(rest, " BY ") {
            let rx = parse_dreg(fx_str.trim(), line)?;
            let ry = parse_dreg(ry_str.trim(), line)?;
            return Ok(ComputeOp::Falu(FaluOp::TruncBy { rn, rx, ry }));
        }
        let rx = parse_dreg(rest, line)?;
        return Ok(ComputeOp::Falu(FaluOp::Trunc { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("FLOAT ") {
        let rest = rest.trim();
        if let Some((rx_str, ry_str)) = split_at_str(rest, " BY ") {
            let rx = parse_dreg(rx_str.trim(), line)?;
            let ry = parse_dreg(ry_str.trim(), line)?;
            return Ok(ComputeOp::Falu(FaluOp::FloatBy { rn, rx, ry }));
        }
        let rx = parse_dreg(rest, line)?;
        return Ok(ComputeOp::Falu(FaluOp::Float { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("RECIPS ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Recips { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("RSQRTS ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Rsqrts { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("LOGB ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Logb { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("MANT ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Mant { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("SCALB ") {
        if let Some((fx_str, ry_str)) = split_at_str(rest.trim(), " BY ") {
            let rx = parse_dreg(fx_str.trim(), line)?;
            let ry = parse_dreg(ry_str.trim(), line)?;
            return Ok(ComputeOp::Falu(FaluOp::Scalb { rn, rx, ry }));
        }
    }
    if rhs.contains("COPYSIGN") {
        let parts: Vec<&str> = rhs.split("COPYSIGN").collect();
        if parts.len() == 2 {
            let rx = parse_dreg(parts[0].trim(), line)?;
            let ry = parse_dreg(parts[1].trim(), line)?;
            return Ok(ComputeOp::Falu(FaluOp::Copysign { rn, rx, ry }));
        }
    }

    // Float-specific unary ops
    if is_float {
        return parse_float_unary(rn, rhs, line);
    }

    // Single operand with CI, +1, -1 (check before general add/sub)
    // Only match when the remaining prefix is a plain register, otherwise
    // fall through to binary operators (e.g. "Rx - Ry + CI - 1" is SubCi).
    if rhs.ends_with("+ CI - 1") {
        let rx_str = rhs.strip_suffix("+ CI - 1").unwrap().trim();
        if let Ok(rx) = parse_dreg(rx_str, line) {
            return Ok(ComputeOp::Alu(AluOp::PassCiMinus1 { rn, rx }));
        }
    }
    if rhs.ends_with("+ CI") {
        let rx_str = rhs.strip_suffix("+ CI").unwrap().trim();
        if let Ok(rx) = parse_dreg(rx_str, line) {
            return Ok(ComputeOp::Alu(AluOp::PassCi { rn, rx }));
        }
    }
    if rhs.ends_with("+ 1") {
        let rx_str = rhs.strip_suffix("+ 1").unwrap().trim();
        if let Ok(rx) = parse_dreg(rx_str, line) {
            return Ok(ComputeOp::Alu(AluOp::Inc { rn, rx }));
        }
    }
    if rhs.ends_with("- 1") {
        let rx_str = rhs.strip_suffix("- 1").unwrap().trim();
        if let Ok(rx) = parse_dreg(rx_str, line) {
            return Ok(ComputeOp::Alu(AluOp::Dec { rn, rx }));
        }
    }

    // Unary ops (ABS, PASS) must be checked before binary subtraction
    // to avoid matching " - " inside "ABS (R1 - R2)".  The fixed-point
    // ABS is `Rn = ABS Rx` alone (ALUOP Encode Table, 00110000): `R0 =
    // ABS (R1 + R2)` used to take R1 and drop the rest.
    if rhs.starts_with("ABS ") || rhs.starts_with("ABS(") {
        let rx = parse_dreg(rhs[3..].trim(), line)?;
        return Ok(ComputeOp::Alu(AluOp::Abs { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("PASS ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Alu(AluOp::Pass { rn, rx }));
    }

    // Subtraction: Rn = Rx - Ry or Rn = -Rx
    // Must come before addition check since "Rx - Ry + CI - 1" contains '+'
    if let Some(rest) = rhs.strip_prefix('-') {
        // Negation: Rn = -Rx
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Alu(AluOp::Neg { rn, rx }));
    }
    if let Some(minus) = rhs.find(" - ") {
        let rx = parse_dreg(rhs[..minus].trim(), line)?;
        let rest_after = rhs[minus + 3..].trim();
        // Check for "Rx - Ry + CI - 1"
        // (the whole tail: `+ CI - 1 junk` used to assemble).
        if let Some(ry_str) = rest_after.strip_suffix("+ CI - 1") {
            let ry = parse_dreg(ry_str.trim(), line)?;
            return Ok(ComputeOp::Alu(AluOp::SubCi { rn, rx, ry }));
        }
        let ry = parse_dreg(rest_after, line)?;
        return Ok(ComputeOp::Alu(AluOp::Sub { rn, rx, ry }));
    }

    // ALU binary: Rn = Rx OP Ry
    if let Some(plus) = rhs.find('+') {
        return parse_alu_binary(rn, rhs, plus, is_float, line);
    }

    // Logical: AND, OR, XOR, NOT
    if rhs.contains(" AND ") {
        let parts = split_at_str(rhs, " AND ").unwrap();
        let rx = parse_dreg(parts.0.trim(), line)?;
        let ry = parse_dreg(parts.1.trim(), line)?;
        return Ok(ComputeOp::Alu(AluOp::And { rn, rx, ry }));
    }
    if rhs.contains(" OR ") {
        let parts = split_at_str(rhs, " OR ").unwrap();
        let rx = parse_dreg(parts.0.trim(), line)?;
        let ry = parse_dreg(parts.1.trim(), line)?;
        return Ok(ComputeOp::Alu(AluOp::Or { rn, rx, ry }));
    }
    if rhs.contains(" XOR ") {
        let parts = split_at_str(rhs, " XOR ").unwrap();
        let rx = parse_dreg(parts.0.trim(), line)?;
        let ry = parse_dreg(parts.1.trim(), line)?;
        return Ok(ComputeOp::Alu(AluOp::Xor { rn, rx, ry }));
    }
    if let Some(rest) = rhs.strip_prefix("NOT ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Alu(AluOp::Not { rn, rx }));
    }

    // Unary: PASS, ABS, MIN, MAX, CLIP
    if let Some(rest) = rhs.strip_prefix("PASS ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Alu(AluOp::Pass { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("ABS ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Alu(AluOp::Abs { rn, rx }));
    }
    if rhs.starts_with("MIN(") || rhs.starts_with("MIN (") {
        return parse_min_max_clip(rn, rhs, true, is_float, line);
    }
    if rhs.starts_with("MAX(") || rhs.starts_with("MAX (") {
        return parse_min_max_clip(rn, rhs, false, is_float, line);
    }
    if rhs.starts_with("CLIP ") {
        return parse_clip(rn, rhs, is_float, line);
    }

    Err(Error::UnknownMnemonic {
        line,
        text: format!("{dst} = {rhs}"),
    })
}

fn parse_float_unary(rn: Ureg, rhs: &str, line: u32) -> Result<ComputeOp> {
    // Float unary operations that use F-register destination

    // PASS, ABS — check BEFORE binary ops so "ABS (F1 - F2)" isn't
    // mistaken for a subtraction.
    if let Some(rest) = rhs.strip_prefix("PASS ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Pass { rn, rx }));
    }
    if rhs.starts_with("ABS ") || rhs.starts_with("ABS(") {
        let rest = rhs[3..].trim();
        // Strip outer parentheses: "ABS (F1 - F2)" → "F1 - F2",
        // "ABS (F4)" → "F4", "ABS F3" → "F3"
        // The parentheses close the operand: text after them is no part
        // of it (`ABS (F1 + F2) NOP` used to assemble).
        let inner = if rest.starts_with('(') {
            match find_matching_close_paren(rest, 0) {
                Some(close) if close + 1 == rest.len() => rest[1..close].trim(),
                _ => return Err(Error::Parse { line, msg: format!("not an ABS operand: {rest}") }),
            }
        } else {
            rest
        };
        // A register, or `Fx + Fy` / `Fx - Fy` (Table 18-5: ABS (Fx +
        // Fy) 0x91, ABS (Fx - Fy) 0x92).  An expression used to be
        // encoded as ABS of its first register, without an error.
        if let Ok(rx) = parse_dreg(inner, line) {
            return Ok(ComputeOp::Falu(FaluOp::Abs { rn, rx }));
        }
        if let Some(op) = inner.find(['+', '-']) {
            let rx = parse_dreg(inner[..op].trim(), line)?;
            let ry = parse_dreg(inner[op + 1..].trim(), line)?;
            return Ok(ComputeOp::Falu(if inner.as_bytes()[op] == b'+' {
                FaluOp::AbsAdd { rn, rx, ry }
            } else {
                FaluOp::AbsSub { rn, rx, ry }
            }));
        }
        return Err(Error::Parse { line, msg: format!("not an ABS operand: {inner}") });
    }

    // Binary: Fn = Fx + Fy, Fn = Fx - Fy
    if let Some(plus) = rhs.find('+') {
        return parse_alu_binary(rn, rhs, plus, true, line);
    }
    if let Some(rest) = rhs.strip_prefix('-') {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Neg { rn, rx }));
    }
    if let Some(minus) = rhs.find(" - ") {
        let rx = parse_dreg(rhs[..minus].trim(), line)?;
        let ry = parse_dreg(rhs[minus + 3..].trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Sub { rn, rx, ry }));
    }

    // RND
    if let Some(rest) = rhs.strip_prefix("RND ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Rnd { rn, rx }));
    }

    // MANT
    if let Some(rest) = rhs.strip_prefix("MANT ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Mant { rn, rx }));
    }

    // SCALB Fx BY Ry is parse_assign's: reg_class_error lets SCALB
    // through only as `F = SCALB F BY R`, spaces around its BY, which
    // parse_assign has read before it comes here.

    // LOGB
    if let Some(rest) = rhs.strip_prefix("LOGB ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Logb { rn, rx }));
    }

    // RECIPS, RSQRTS
    if let Some(rest) = rhs.strip_prefix("RECIPS ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Recips { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("RSQRTS ") {
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Rsqrts { rn, rx }));
    }

    // FIX, FLOAT, TRUNC (with optional BY)
    if let Some(rest) = rhs.strip_prefix("FIX ") {
        if let Some((rx_str, ry_str)) = split_at_str(rest, " BY ") {
            let rx = parse_dreg(rx_str.trim(), line)?;
            let ry = parse_dreg(ry_str.trim(), line)?;
            return Ok(ComputeOp::Falu(FaluOp::FixBy { rn, rx, ry }));
        }
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Fix { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("FLOAT ") {
        if let Some((rx_str, ry_str)) = split_at_str(rest, " BY ") {
            let rx = parse_dreg(rx_str.trim(), line)?;
            let ry = parse_dreg(ry_str.trim(), line)?;
            return Ok(ComputeOp::Falu(FaluOp::FloatBy { rn, rx, ry }));
        }
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Float { rn, rx }));
    }
    if let Some(rest) = rhs.strip_prefix("TRUNC ") {
        if let Some((rx_str, ry_str)) = split_at_str(rest, " BY ") {
            let rx = parse_dreg(rx_str.trim(), line)?;
            let ry = parse_dreg(ry_str.trim(), line)?;
            return Ok(ComputeOp::Falu(FaluOp::TruncBy { rn, rx, ry }));
        }
        let rx = parse_dreg(rest.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Trunc { rn, rx }));
    }

    // MIN/MAX/CLIP, with or without a space before the parenthesis
    for kw in ["MIN", "MAX"] {
        if let Some(rest) = rhs.strip_prefix(kw) {
            if rest.trim_start().starts_with('(') {
                let joined = format!("{kw}{}", rest.trim_start());
                return parse_min_max_clip(rn, &joined, kw == "MIN", true, line);
            }
        }
    }
    if rhs.starts_with("CLIP ") {
        return parse_clip(rn, rhs, true, line);
    }

    // COPYSIGN
    if rhs.contains(" COPYSIGN ") {
        let parts = split_at_str(rhs, " COPYSIGN ").unwrap();
        let rx = parse_dreg(parts.0.trim(), line)?;
        let ry = parse_dreg(parts.1.trim(), line)?;
        return Ok(ComputeOp::Falu(FaluOp::Copysign { rn, rx, ry }));
    }

    // Logical (integer ops with F dst -- treat as ALU since physical regs are same)
    if rhs.contains(" AND ") {
        let parts = split_at_str(rhs, " AND ").unwrap();
        let rx = parse_dreg(parts.0.trim(), line)?;
        let ry = parse_dreg(parts.1.trim(), line)?;
        return Ok(ComputeOp::Alu(AluOp::And { rn, rx, ry }));
    }
    if rhs.contains(" OR ") {
        let parts = split_at_str(rhs, " OR ").unwrap();
        let rx = parse_dreg(parts.0.trim(), line)?;
        let ry = parse_dreg(parts.1.trim(), line)?;
        return Ok(ComputeOp::Alu(AluOp::Or { rn, rx, ry }));
    }

    Err(Error::UnknownMnemonic {
        line,
        text: format!("F{rn} = {rhs}"),
    })
}

fn parse_alu_binary(
    rn: Ureg,
    rhs: &str,
    plus_pos: usize,
    is_float: bool,
    line: u32,
) -> Result<ComputeOp> {
    let lhs_str = rhs[..plus_pos].trim();
    let rhs_str = rhs[plus_pos + 1..].trim();

    // Check for (Rx + Ry)/2 or (Rx + Ry) / 2
    let avg_suffix = if rhs_str.ends_with(")/2") {
        Some(")/2")
    } else if rhs_str.ends_with(") / 2") {
        Some(") / 2")
    } else if rhs_str.ends_with(") /2") {
        Some(") /2")
    } else {
        None
    };
    if let Some(suffix) = avg_suffix {
        if lhs_str.starts_with('(') {
            let inner_lhs = lhs_str.strip_prefix('(').unwrap().trim();
            let inner_rhs = rhs_str.strip_suffix(suffix).unwrap().trim();
            let rx = parse_dreg(inner_lhs, line)?;
            let ry = parse_dreg(inner_rhs, line)?;
            return if is_float {
                Ok(ComputeOp::Falu(FaluOp::Avg { rn, rx, ry }))
            } else {
                Ok(ComputeOp::Alu(AluOp::Avg { rn, rx, ry }))
            };
        }
    }

    // Check for Rx + Ry + CI
    if rhs_str.ends_with("+ CI") {
        let inner = rhs_str.strip_suffix("+ CI").unwrap().trim();
        let rx = parse_dreg(lhs_str, line)?;
        let ry = parse_dreg(inner, line)?;
        return Ok(ComputeOp::Alu(AluOp::AddCi { rn, rx, ry }));
    }

    let rx = parse_dreg(lhs_str, line)?;
    let ry = parse_dreg(rhs_str, line)?;
    if is_float {
        Ok(ComputeOp::Falu(FaluOp::Add { rn, rx, ry }))
    } else {
        Ok(ComputeOp::Alu(AluOp::Add { rn, rx, ry }))
    }
}

/// A shifter operation's constructor from its Rn, Rx and Ry.
type ShiftMake = fn(Ureg, Ureg, Ureg) -> ShiftOp;

/// `Rn = LSHIFT Rx BY Ry` and its kin, or with `or` `Rn = Rn OR LSHIFT
/// Rx BY Ry`: `make` builds the operation the keyword names.
fn parse_shift_op(rn: Ureg, rhs: &str, keyword: &str, or: bool, make: ShiftMake, line: u32) -> Result<ComputeOp> {
    let rest = shift_operands(rhs, keyword, or, rn, line)?.ok_or_else(|| Error::UnknownMnemonic {
        line,
        text: rhs.to_string(),
    })?;
    let (rx_str, ry_str) = split_at_str(rest, " BY ").ok_or_else(|| Error::Parse {
        line,
        msg: format!("expected 'BY' in {}{keyword}", if or { "OR " } else { "" }),
    })?;
    let rx = parse_dreg(rx_str.trim(), line)?;
    let ry = parse_dreg(ry_str.trim(), line)?;
    Ok(ComputeOp::Shift(make(rn, rx, ry)))
}

/// The operands after a shifter keyword (`LSHIFT`, `FDEP`, ...) in `rhs`,
/// the text after `Rn =`: the keyword must open it, or, for an OR form,
/// follow `Rn OR` with the destination's own register (Table 18-9: RREG
/// = RREG or lshift ...).  `R0 = R1 OR LSHIFT R2 BY 3` used to drop the
/// R1 and OR into R0, and any text before the keyword went unread.
/// None: not this operation; an OR form with another register is an
/// error.
fn shift_operands<'a>(rhs: &'a str, keyword: &str, or: bool, rn: Ureg, line: u32) -> Result<Option<&'a str>> {
    let Some(kw) = rhs.find(keyword) else { return Ok(None) };
    let after = &rhs[kw + keyword.len()..];
    if !after.starts_with(' ') {
        return Ok(None);
    }
    let pre = rhs[..kw].trim();
    if !or {
        return Ok(pre.is_empty().then_some(after.trim()));
    }
    let Some(reg) = pre.strip_suffix("OR").map(str::trim) else { return Ok(None) };
    if parse_dreg(reg, line).ok() != Some(rn) {
        return Err(Error::Parse {
            line,
            msg: format!("`Rn = Rn OR {keyword}` names the same register twice: R{rn} = {rhs}"),
        });
    }
    Ok(Some(after.trim()))
}

/// `Rn = Rn OR FDEP Rx BY Ry`, with or without (SE).  There is no OR
/// FEXT (parse_assign refuses it).
fn parse_or_fdep(rn: Ureg, rhs: &str, line: u32) -> Result<ComputeOp> {
    let rest = shift_operands(rhs, "FDEP", true, rn, line)?.ok_or_else(|| Error::UnknownMnemonic {
        line,
        text: rhs.to_string(),
    })?;
    let (rx_str, ry_part) = split_at_str(rest, " BY ").ok_or_else(|| Error::Parse {
        line,
        msg: "expected 'BY' in OR FDEP".into(),
    })?;
    let rx = parse_dreg(rx_str.trim(), line)?;
    let ry_str = ry_part
        .trim()
        .strip_suffix("(SE)")
        .unwrap_or(ry_part.trim())
        .trim();
    let ry = parse_dreg(ry_str, line)?;
    // OR FDEP (SE) is Table 18-9's 0x6C, which the board runs as the
    // sign-extending deposit (2026-12-07); the (SE) used to be dropped,
    // and `Rn = Rn OR FEXT ... (SE)` read as a plain FEXT (SE).
    Ok(ComputeOp::Shift(if ry_part.contains("(SE)") {
        ShiftOp::OrFdepSe { rn, rx, ry }
    } else {
        ShiftOp::OrFdep { rn, rx, ry }
    }))
}

fn parse_bit_shift(rn: Ureg, rest: &str, make: ShiftMake, line: u32) -> Result<ComputeOp> {
    let (rx_str, ry_str) = split_at_str(rest, " BY ").ok_or_else(|| Error::Parse {
        line,
        msg: "expected 'BY' in bit shift".into(),
    })?;
    let rx = parse_dreg(rx_str.trim(), line)?;
    let ry = parse_dreg(ry_str.trim(), line)?;
    Ok(ComputeOp::Shift(make(rn, rx, ry)))
}

/// `Rn = FEXT Rx BY Ry` or FDEP; `[plain, se]` build the operation
/// without and with the `(SE)` suffix.
fn parse_fext_fdep(rn: Ureg, rest: &str, [plain, se]: [ShiftMake; 2], line: u32) -> Result<ComputeOp> {
    let (rx_str, ry_str) = split_at_str(rest, " BY ").ok_or_else(|| Error::Parse {
        line,
        msg: "expected 'BY' in FEXT/FDEP".into(),
    })?;
    let rx = parse_dreg(rx_str.trim(), line)?;
    // `(SE)` sign-extends the extracted field.  That is opcode
    // 0x48 and seldump prints it, so selas has to read it back;
    // it used to reach parse_dreg with the suffix still attached and
    // fail with `unknown register: R5 (SE)`.
    let (ry_str, make) = match ry_str.trim().strip_suffix("(SE)") {
        Some(head) => (head.trim(), se),
        None => (ry_str.trim(), plain),
    };
    let ry = parse_dreg(ry_str, line)?;
    Ok(ComputeOp::Shift(make(rn, rx, ry)))
}

fn parse_reg_mul(rn: Ureg, rhs: &str, is_float: bool, line: u32) -> Result<ComputeOp> {
    if !is_float {
        return parse_fix_mul(MulDst::Reg(rn), rhs, line);
    }
    let (x, y) = rhs.split_once('*').unwrap();
    Ok(ComputeOp::Mul(MulOp::FMul { rn, rx: parse_dreg(x, line)?, ry: parse_dreg(y, line)? }))
}

/// `Rn = MIN(Rx, Ry)` (`min`) or MAX, fixed or floating point.
fn parse_min_max_clip(rn: Ureg, rhs: &str, min: bool, is_float: bool, line: u32) -> Result<ComputeOp> {
    let kind = if min { "MIN" } else { "MAX" };
    let paren_pos = rhs.find('(').unwrap();
    let inner = rhs[paren_pos + 1..]
        .strip_suffix(')')
        .ok_or_else(|| Error::Parse {
            line,
            msg: format!("missing ')' in {kind}"),
        })?;
    let parts: Vec<&str> = inner.split(',').map(str::trim).collect();
    if parts.len() != 2 {
        return Err(Error::Parse {
            line,
            msg: format!("{kind} expects two operands"),
        });
    }
    let rx = parse_dreg(parts[0], line)?;
    let ry = parse_dreg(parts[1], line)?;

    Ok(match (min, is_float) {
        (true, false) => ComputeOp::Alu(AluOp::Min { rn, rx, ry }),
        (false, false) => ComputeOp::Alu(AluOp::Max { rn, rx, ry }),
        (true, true) => ComputeOp::Falu(FaluOp::Min { rn, rx, ry }),
        (false, true) => ComputeOp::Falu(FaluOp::Max { rn, rx, ry }),
    })
}

fn parse_clip(rn: Ureg, rhs: &str, is_float: bool, line: u32) -> Result<ComputeOp> {
    // "CLIP Rx BY Ry"
    let rest = rhs.strip_prefix("CLIP ").unwrap().trim();
    let (rx_str, ry_str) = split_at_str(rest, " BY ").ok_or_else(|| Error::Parse {
        line,
        msg: "expected 'BY' in CLIP".into(),
    })?;
    let rx = parse_dreg(rx_str.trim(), line)?;
    let ry = parse_dreg(ry_str.trim(), line)?;
    if is_float {
        Ok(ComputeOp::Falu(FaluOp::Clip { rn, rx, ry }))
    } else {
        Ok(ComputeOp::Alu(AluOp::Clip { rn, rx, ry }))
    }
}

// ---------------------------------------------------------------------------
// Utility functions
// ---------------------------------------------------------------------------

/// Resolve an absolute address: parse as number, eval as constant expression,
/// or treat as a symbolic reference (placeholder 0 with the symbol name
/// for relocation). Returns (value, optional_symbol_name).
/// A number that does not fit the 32-bit address field is an error: it
/// was cut to its low 32 bits, so `DM(0x100000000)` read address 0.
fn resolve_abs_addr(text: &str, line: u32) -> Result<(u32, Option<String>)> {
    if let Some(v) = parse_signed_number(text).or_else(|| eval_const_expr(text)) {
        if !(-(1i64 << 31)..=i64::from(u32::MAX)).contains(&v) {
            return Err(Error::Parse {
                line,
                msg: format!("absolute address {text} does not fit 32 bits"),
            });
        }
        return Ok((v as u32, None));
    }
    // `label + N` / `label - N`: the offset goes to the relocation's addend.
    if let Some((label, adj)) = split_label_addend(text) {
        if is_label_token(label) {
            return Ok((const32(adj, text, line)?, Some(label.to_string())));
        }
    }
    // Treat as a forward-referenced symbol. Return 0 as placeholder;
    // the caller must emit a relocation so the linker patches the
    // absolute address at link time.  Only a name: anything else used to
    // become a symbol of that spelling (`DM(foo bar)`).
    if !is_symbol_name(text) {
        return Err(Error::Parse {
            line,
            msg: format!("invalid absolute address: {text}"),
        });
    }
    Ok((0, Some(text.to_string())))
}

/// Find the closing ')' that matches the '(' at `open`, respecting nesting.
fn find_matching_close_paren(text: &str, open: usize) -> Option<usize> {
    let mut depth = 0;
    for (i, c) in text[open..].char_indices() {
        match c {
            '(' => depth += 1,
            ')' => {
                depth -= 1;
                if depth == 0 {
                    return Some(open + i);
                }
            }
            _ => {}
        }
    }
    None
}

/// Where the last whole word `w` (upper case) stands in `s` (upper
/// case): not inside a name (`DO zUNTIL UNTIL LCE`).
fn rfind_word(s: &str, w: &str) -> Option<usize> {
    s.rmatch_indices(w).map(|(i, _)| i).find(|&i| {
        !s[..i].ends_with(is_ident_char) && !s[i + w.len()..].starts_with(is_ident_char)
    })
}

/// `s` ends with the whole word `w`, in any case.
fn ends_with_word(s: &str, w: &str) -> bool {
    s.len() >= w.len()
        && s.is_char_boundary(s.len() - w.len())
        && s[s.len() - w.len()..].eq_ignore_ascii_case(w)
        && !s[..s.len() - w.len()].ends_with(is_ident_char)
}

fn normalize_compute_spacing(text: &str) -> String {
    // Insert spaces around +/- operators between operands
    // e.g. "R0-R0" -> "R0 - R0", "R4-1" -> "R4 - 1", "R2 -1" -> "R2 - 1"
    // But don't touch hex numbers: "-0x10", "0X100"
    let mut result = String::with_capacity(text.len() + 10);
    let chars: Vec<char> = text.chars().collect();
    let mut i = 0;
    while i < chars.len() {
        let is_op = chars[i] == '-' || chars[i] == '+';
        if is_op && i > 0 && i + 1 < chars.len() {
            let prev_alnum = chars[i - 1].is_ascii_alphanumeric();
            let next_alnum = chars[i + 1].is_ascii_alphanumeric();
            // Don't split hex prefixes: 0x, 0X
            let is_hex_prefix = chars[i] == '+'
                && i + 2 < chars.len()
                && chars[i + 1] == '0'
                && (chars[i + 2] == 'x' || chars[i + 2] == 'X');
            // Don't split scientific notation: 1.5E-1, 2.0E+3
            let is_sci_notation = prev_alnum && (chars[i - 1] == 'E' || chars[i - 1] == 'e');
            // Case 1: "R0-R1" or "R4-1" — both sides alphanumeric
            // Case 2: "R2 -1" — space before, alphanumeric after; check that
            // two chars back is alphanumeric (to catch "Rx -N" but not "= -0x")
            // Case 3: "R12- F2" — alphanumeric before, space after
            let space_before =
                chars[i - 1] == ' ' && i >= 2 && chars[i - 2].is_ascii_alphanumeric();
            let space_after = !next_alnum
                && chars[i + 1] == ' '
                && i + 2 < chars.len()
                && chars[i + 2].is_ascii_alphanumeric();
            if !is_hex_prefix
                && !is_sci_notation
                && (next_alnum || space_after)
                && (prev_alnum || space_before)
            {
                if !prev_alnum {
                    // Already have space before; just add space after
                    result.push(chars[i]);
                    if next_alnum {
                        result.push(' ');
                    }
                } else {
                    result.push(' ');
                    result.push(chars[i]);
                    if next_alnum {
                        result.push(' ');
                    }
                }
            } else {
                result.push(chars[i]);
            }
        } else {
            result.push(chars[i]);
        }
        i += 1;
    }
    // Collapse runs of whitespace and remove it just inside parentheses.
    // A modifier such as ( BW ) has the same meaning as (BW).
    let mut pending_space = false;
    let mut collapsed = String::with_capacity(result.len());
    for c in result.chars() {
        if c.is_ascii_whitespace() {
            pending_space = true;
        } else {
            if pending_space && c != ')' && !collapsed.ends_with('(') {
                collapsed.push(' ');
            }
            // `BY(3)` is `BY (3)`: every parser splits at " BY ", and
            // `LSHIFT R1 BY(3)` was refused for want of a BY.
            if c == '(' && ends_with_word(&collapsed, "BY") {
                collapsed.push(' ');
            }
            collapsed.push(c);
            pending_space = false;
        }
    }
    let mut result = collapsed;

    // Strip outer parentheses from immediates: "R4 = (0X8)" -> "R4 = 0X8"
    // Only strip ") ," when preceded by "= (" (immediate wrapping), not
    // after modifier suffixes like (SSF).
    if let Some(eq_paren) = result.find("= (") {
        let after = eq_paren + 2; // start of '('
        if let Some(close) = result[after..].find(')') {
            let close_abs = after + close;
            let after_close = &result[close_abs + 1..];
            if after_close.starts_with(" ,")
                || after_close.starts_with(';')
                || after_close.is_empty()
            {
                result.replace_range(close_abs..close_abs + 1, "");
                result.replace_range(eq_paren + 2..eq_paren + 3, "");
            }
        }
    }
    result
}

/// Extract a width modifier suffix, returning (stripped text, modifier).
/// Modifier is None if no width modifier found.
fn extract_width_modifier(s: &str) -> (&str, Option<&str>) {
    let s = s.trim();
    for suffix in &["(LW)", "(BW)", "(BWSE)", "(SW)", "(SWSE)", "(NW)"] {
        if let Some(stripped) = s.strip_suffix(suffix).filter(|t| !is_access_paren(s, t.len())) {
            return (stripped.trim(), Some(suffix));
        }
    }
    if let Some(pos) = s.rfind(" (") {
        let candidate = s[pos..].trim();
        for suffix in &["(LW)", "(BW)", "(BWSE)", "(SW)", "(SWSE)", "(NW)"] {
            if candidate == *suffix && !is_access_paren(s, pos + 1) {
                return (s[..pos].trim(), Some(suffix));
            }
        }
    }
    (s, None)
}

/// Split a (preprocessed, comment-stripped) source line at top-level
/// `;` characters and return the non-empty parts (each without the
/// trailing `;`). `;` inside parentheses, brackets, braces, or string
/// literals is preserved. Used by the line loop to recover all
/// statements from a packed source line such as
///   JUMP foo; NOP; NOP; NOP;
/// The statements of a source text, each with the line it starts on:
/// every statement ends with its `;` (Table 13-1: the instruction
/// terminator) and may span lines, a label (`name:`) is a statement of
/// its own, `//` and `/* */` comments are space, and `#line N` (the
/// preprocessor's) numbers the next line N.  A `;` inside a string or
/// inside the braces of a `.STRUCT` body ends nothing.  Text after the
/// last `;` that is not a label is refused: a statement without its
/// terminator.
fn split_statements(src: &str) -> Result<Vec<(u32, String)>> {
    let mut out = Vec::new();
    let mut cur = String::new();
    let mut start = 0u32;
    let mut line = 1u32;
    let mut braces = 0u32;
    let mut it = src.chars().peekable();
    let mut at_line_start = true;
    // Whitespace before a statement is not kept, so `cur` is blank only
    // when it is empty, and asking that costs nothing: a run of blank
    // lines (each `#define` leaves one) used to grow it a space a line
    // and trim the whole of it at each, quadratic in the run.
    let space = |cur: &mut String| {
        if !cur.is_empty() {
            cur.push(' ');
        }
    };
    while let Some(c) = it.next() {
        if c == '#' && at_line_start && cur.trim().is_empty() {
            // `#line N "file"` from the preprocessor; any other `#` text
            // is the statement's own (and no instruction).
            let mut rest = String::new();
            while let Some(&d) = it.peek() {
                if d == '\n' {
                    break;
                }
                rest.push(d);
                it.next();
            }
            let words: Vec<&str> = rest.split_whitespace().collect();
            if words.first().is_some_and(|w| w.eq_ignore_ascii_case("line")) {
                if let Some(n) = words.get(1).and_then(|w| w.parse::<u32>().ok()) {
                    // The newline that ends this one makes it N.
                    line = n.wrapping_sub(1);
                    continue;
                }
            }
            if cur.trim().is_empty() {
                start = line;
                cur.clear();
            }
            cur.push('#');
            cur.push_str(&rest);
            continue;
        }
        if c == '\n' {
            line = line.wrapping_add(1);
            at_line_start = true;
            space(&mut cur);
            continue;
        }
        if c.is_whitespace() {
            space(&mut cur);
            continue;
        }
        at_line_start = false;
        if c == '/' && it.peek() == Some(&'/') {
            while it.peek().is_some_and(|&d| d != '\n') {
                it.next();
            }
            continue;
        }
        if c == '/' && it.peek() == Some(&'*') {
            it.next();
            let from = line;
            loop {
                match it.next() {
                    Some('*') if it.peek() == Some(&'/') => {
                        it.next();
                        break;
                    }
                    Some('\n') => line = line.wrapping_add(1),
                    Some(_) => {}
                    None => {
                        return Err(Error::Parse { line: from, msg: "unterminated comment: `/*` without `*/`".into() })
                    }
                }
            }
            space(&mut cur);
            continue;
        }
        if cur.trim().is_empty() {
            start = line;
            cur.clear();
        }
        if c == '"' || c == '\'' {
            // A string or character literal, on one line.
            cur.push(c);
            while let Some(&d) = it.peek() {
                if d == '\n' {
                    break;
                }
                cur.push(d);
                it.next();
                if d == '\\' {
                    if let Some(&e) = it.peek() {
                        if e != '\n' {
                            cur.push(e);
                            it.next();
                        }
                    }
                } else if d == c {
                    break;
                }
            }
            continue;
        }
        match c {
            '{' if braces > 0 || cur.trim_start().get(..7).is_some_and(|w| w.eq_ignore_ascii_case(".STRUCT")) => {
                braces += 1
            }
            '}' if braces > 0 => braces -= 1,
            ';' if braces == 0 => {
                out.push((start, cur.trim().to_string()));
                cur.clear();
                continue;
            }
            ':' => {
                // `name:` at the start of a statement is a label; a
                // register pair (`F1:0`) has a digit after its colon.
                let name = cur.trim();
                if is_valid_label(name) && !it.peek().is_some_and(|d| d.is_ascii_digit()) {
                    out.push((start, format!("{name}:")));
                    cur.clear();
                    continue;
                }
            }
            _ => {}
        }
        cur.push(c);
    }
    let tail = cur.trim();
    if !tail.is_empty() {
        return Err(Error::Parse { line: start, msg: format!("missing `;` after `{tail}`") });
    }
    Ok(out)
}

/// A label is a symbol name, the same names a reference may use.
fn is_valid_label(s: &str) -> bool {
    is_definable_name(s)
}

/// A name a label, `.VAR`, `.SET` or a symbol list may define: any
/// symbol name but a register's, which no instruction could name (`R0
/// = PX` reads the register).  Every other word of the syntax may.
pub(crate) fn is_definable_name(s: &str) -> bool {
    is_symbol_name(s) && !is_register_name(s)
}

/// True when `name` is the right-hand side of an assignment in `text`,
/// whatever spacing surrounds the `=`.
///
/// The dispatcher used to look for the literal `"=MODIFY"`, so
/// `I4 = MODIFY (I4,0x10)` -- the same instruction spelled with spaces,
/// which is how hand-written listings write it -- missed
/// this arm and fell through to the label-expression arm below, which
/// emitted a relocation against a symbol named MODIFY.  seld then
/// stopped with `unresolved symbol: MODIFY`, naming the mnemonic as
/// though it were a missing global.
///
/// Only the whole word, called: `name` right after the `=` and an
/// opening parenthesis after it.  A symbol whose name begins with the
/// word (`R0 = W2Bx;`, `R0 = MODIFYx;`) used to be taken for it.
fn assigns_from(text: &str, name: &str) -> bool {
    text.match_indices(name).any(|(i, _)| {
        text[..i].trim_end().ends_with('=') && text[i + name.len()..].trim_start().starts_with('(')
    })
}

/// Peel an `ELSE` keyword off a compute that runs beside a branch.
///
/// With it the compute runs when the branch condition is false; without
/// it the compute runs whatever the condition does.  Bit 25 of the
/// instruction is that difference, so the keyword cannot be treated as
/// noise -- reading `JUMP (PC,2), R0=R1+R2` as though it said ELSE
/// encodes a compute that no longer runs when the branch is taken.
fn split_else(text: &str) -> (bool, &str) {
    let t = text.trim();
    match t.strip_prefix("ELSE ") {
        Some(rest) => (true, rest.trim()),
        None => (false, t),
    }
}

/// Split on the first comma that is not inside parentheses.  A branch
/// target writes its own comma -- `JUMP (PC,2)` -- so the plain
/// `split_first_comma` would cut the instruction in half.
fn split_top_level_comma(text: &str) -> (&str, Option<&str>) {
    let mut depth = 0i32;
    for (i, c) in text.char_indices() {
        match c {
            '(' => depth += 1,
            ')' => depth -= 1,
            ',' if depth == 0 => return (&text[..i], Some(&text[i + 1..])),
            _ => {}
        }
    }
    (text, None)
}

/// The first comma outside parentheses: `RTS (DB, LR), R0 = R1` splits
/// after `(DB, LR)`, where the first comma used to cut the options.
fn split_first_comma(text: &str) -> (&str, Option<&str>) {
    split_top_level_comma(text)
}

fn split_first_space(text: &str) -> (&str, &str) {
    if let Some(pos) = text.find(' ') {
        (&text[..pos], &text[pos + 1..])
    } else {
        (text, "")
    }
}

fn split_at_str<'a>(text: &'a str, sep: &str) -> Option<(&'a str, &'a str)> {
    text.find(sep)
        .map(|pos| (&text[..pos], &text[pos + sep.len()..]))
}

fn find_eq_outside_parens(text: &str) -> Option<usize> {
    let mut depth = 0;
    for (i, c) in text.char_indices() {
        match c {
            '(' => depth += 1,
            ')' if depth > 0 => {
                depth -= 1;
            }
            '=' if depth == 0 => return Some(i),
            _ => {}
        }
    }
    None
}

/// A register's number, 0 to 15, as its name writes it: digits alone,
/// no leading zero (`R01`, `R+5` and `I16` are no registers; every
/// register file has 16).
fn reg_num(rest: &str) -> Option<Ureg> {
    let n: Ureg = rest.parse().ok()?;
    (n <= 15 && rest == n.to_string()).then_some(n)
}

fn parse_dreg(name: &str, line: u32) -> Result<Ureg> {
    let name = name.trim();
    if let Some(n) = name.strip_prefix('R').or_else(|| name.strip_prefix('F')).and_then(reg_num) {
        return Ok(n);
    }
    Err(Error::UnknownRegister {
        line,
        name: name.to_string(),
    })
}

fn parse_reg_index(name: &str, prefix: char, line: u32) -> Result<u8> {
    let rest = name
        .strip_prefix(prefix)
        .ok_or_else(|| Error::UnknownRegister {
            line,
            name: name.to_string(),
        })?;
    // `I16 = MODIFY (I9, M12)` was taken.
    reg_num(rest).map(|n| n as u8).ok_or_else(|| Error::UnknownRegister {
        line,
        name: name.to_string(),
    })
}

// ---------------------------------------------------------------------------
// Constant expression evaluator (recursive descent)
// ---------------------------------------------------------------------------

/// A floating-point constant expression: literals (`1.5`, `.5`, `5.`,
/// `1E-3`; integers too), `+ - * /`, unary `-` and parentheses, with the
/// usual precedence.  The old reader split at the last operator it
/// found, so `1 + 2 * 3.0` was 9 and `1.0 + 1E+3` no value.
fn eval_float_expr(s: &str) -> Option<f64> {
    let b = s.as_bytes();
    let mut pos = 0;
    let v = fexpr_add(b, &mut pos)?;
    skip_ws(b, &mut pos);
    (pos == b.len()).then_some(v)
}

fn fexpr_add(b: &[u8], pos: &mut usize) -> Option<f64> {
    let mut v = fexpr_mul(b, pos)?;
    loop {
        skip_ws(b, pos);
        match b.get(*pos) {
            Some(b'+') => {
                *pos += 1;
                v += fexpr_mul(b, pos)?;
            }
            Some(b'-') => {
                *pos += 1;
                v -= fexpr_mul(b, pos)?;
            }
            _ => return Some(v),
        }
    }
}

fn fexpr_mul(b: &[u8], pos: &mut usize) -> Option<f64> {
    let mut v = fexpr_unary(b, pos)?;
    loop {
        skip_ws(b, pos);
        match b.get(*pos) {
            Some(b'*') => {
                *pos += 1;
                v *= fexpr_unary(b, pos)?;
            }
            Some(b'/') => {
                *pos += 1;
                let d = fexpr_unary(b, pos)?;
                if d == 0.0 {
                    return None;
                }
                v /= d;
            }
            _ => return Some(v),
        }
    }
}

fn fexpr_unary(b: &[u8], pos: &mut usize) -> Option<f64> {
    skip_ws(b, pos);
    match b.get(*pos) {
        Some(b'-') => {
            *pos += 1;
            fexpr_unary(b, pos).map(|v| -v)
        }
        Some(b'+') => {
            *pos += 1;
            fexpr_unary(b, pos)
        }
        Some(b'(') => {
            *pos += 1;
            let v = fexpr_add(b, pos)?;
            skip_ws(b, pos);
            (b.get(*pos) == Some(&b')')).then(|| {
                *pos += 1;
                v
            })
        }
        _ => {
            let n = float_literal_len(&b[*pos..])?;
            let text = std::str::from_utf8(&b[*pos..*pos + n]).ok()?;
            *pos += n;
            if let Some(hex) = text.strip_prefix("0X").or_else(|| text.strip_prefix("0x")) {
                return u64::from_str_radix(hex, 16).ok().map(|v| v as f64);
            }
            text.parse::<f64>().ok()
        }
    }
}

/// The length of the number at the start of `b`: hex, or decimal digits
/// with an optional fraction and exponent, at least one digit; a letter
/// right after it is no number.
fn float_literal_len(b: &[u8]) -> Option<usize> {
    let mut i = 0;
    if b.len() > 2 && b[0] == b'0' && (b[1] == b'x' || b[1] == b'X') {
        i = 2;
        while i < b.len() && b[i].is_ascii_hexdigit() {
            i += 1;
        }
        return (i > 2 && !b.get(i).is_some_and(|c| c.is_ascii_alphanumeric() || *c == b'.')).then_some(i);
    }
    let mut digits = 0;
    while i < b.len() && b[i].is_ascii_digit() {
        i += 1;
        digits += 1;
    }
    if b.get(i) == Some(&b'.') {
        i += 1;
        while i < b.len() && b[i].is_ascii_digit() {
            i += 1;
            digits += 1;
        }
    }
    if digits == 0 {
        return None;
    }
    if matches!(b.get(i), Some(b'e' | b'E')) {
        let mut j = i + 1;
        if matches!(b.get(j), Some(b'+' | b'-')) {
            j += 1;
        }
        let k = j;
        while j < b.len() && b[j].is_ascii_digit() {
            j += 1;
        }
        if j == k {
            return None;
        }
        i = j;
    }
    (!b.get(i).is_some_and(|c| c.is_ascii_alphanumeric() || *c == b'_' || *c == b'.')).then_some(i)
}

/// Whether `s` is written as a floating-point constant: a fraction or an
/// exponent somewhere in it (and no name).
fn is_float_text(s: &str) -> bool {
    let b = s.as_bytes();
    let mut i = 0;
    let mut float = false;
    while i < b.len() {
        if b[i].is_ascii_digit() || (b[i] == b'.' && b.get(i + 1).is_some_and(u8::is_ascii_digit)) {
            match float_literal_len(&b[i..]) {
                Some(n) => {
                    let t = &s[i..i + n];
                    float |= !t.starts_with("0X") && !t.starts_with("0x") && (t.contains('.') || t.contains(['E', 'e']));
                    i += n;
                }
                None => return false,
            }
        } else if b[i].is_ascii_alphabetic() || b[i] == b'_' {
            return false;
        } else {
            i += 1;
        }
    }
    float
}

/// The IEEE single-precision word of a floating-point constant (IEEE
/// Single-Precision Floating-Point Data Format), for an imm32f field
/// (chapter 26) or a data word; None if `s` is no floating-point text.
/// A value past the largest single (it would be infinity) or one that
/// is not zero but below the smallest denormal (it would be 0) is an
/// error, where they used to assemble to infinity and to 0.  A lone
/// literal is rounded once, straight to single precision.
pub(crate) fn float_word(s: &str, line: u32) -> Result<Option<u32>> {
    let s = s.trim();
    if !is_float_text(s) {
        return Ok(None);
    }
    let Some(v) = eval_float_expr(s) else {
        return Ok(None);
    };
    let f = s.parse::<f32>().unwrap_or(v as f32);
    if !f.is_finite() {
        return Err(Error::Parse { line, msg: format!("{s} does not fit a single-precision float (it would be infinity)") });
    }
    if f == 0.0 && v != 0.0 {
        return Err(Error::Parse { line, msg: format!("{s} is below the smallest single-precision float (it would be 0)") });
    }
    Ok(Some(f.to_bits()))
}

/// An imm32f constant (chapter 26): an integer expression as a 32-bit
/// word, or a floating-point one as its single-precision word.
fn imm32f(s: &str, line: u32) -> Result<Option<u32>> {
    if let Some(v) = eval_const_expr(s.trim()) {
        return const32(v, s, line).map(Some);
    }
    float_word(s, line)
}

/// How deeply an operand may nest parentheses and prefix operators, which
/// the expression readers recurse on.
pub const MAX_NESTING: usize = 1024;

/// `text` nests parentheses, and runs prefix operators one into the
/// next, no deeper than `MAX_NESTING`; quoted text does not count.
pub fn check_nesting(text: &str) -> std::result::Result<(), String> {
    let (mut parens, mut run, mut quote) = (0usize, 0usize, None);
    for c in text.bytes() {
        if let Some(q) = quote {
            if c == q {
                quote = None;
            }
            continue;
        }
        match c {
            b'"' | b'\'' => quote = Some(c),
            b'(' => parens += 1,
            b')' => parens = parens.saturating_sub(1),
            _ => {}
        }
        match c {
            b'+' | b'-' | b'~' | b'!' => run += 1,
            b' ' | b'\t' | b'(' => {}
            _ => run = 0,
        }
        if parens > MAX_NESTING || run > MAX_NESTING {
            return Err(format!("more than {MAX_NESTING} levels of nested parentheses or prefix operators"));
        }
    }
    Ok(())
}

/// The constant expression evaluator's value of `s`, for assemble.rs.
pub fn eval_const_expr_pub(s: &str) -> Option<i64> {
    eval_const_expr(s)
}

/// Evaluate a constant arithmetic expression at assembly time.
///
/// Supports: `+`, `-`, `*`, `/`, `%`, `<<`, `>>`, `|`, `&`, `^`, `~`,
/// unary minus, and parentheses. Operands are hex (`0x...`) or decimal
/// integer literals. Returns `None` if the string is not a valid constant
/// expression (e.g. contains register names).
fn eval_const_expr(s: &str) -> Option<i64> {
    let bytes = s.as_bytes();
    let mut pos = 0;
    let result = expr_bitor(bytes, &mut pos)?;
    // Skip trailing whitespace
    skip_ws(bytes, &mut pos);
    if pos == bytes.len() {
        Some(result)
    } else {
        None // trailing garbage
    }
}

fn skip_ws(bytes: &[u8], pos: &mut usize) {
    while *pos < bytes.len() && bytes[*pos] == b' ' {
        *pos += 1;
    }
}

fn expr_bitor(bytes: &[u8], pos: &mut usize) -> Option<i64> {
    let mut val = expr_bitxor(bytes, pos)?;
    loop {
        skip_ws(bytes, pos);
        if *pos < bytes.len() && bytes[*pos] == b'|' {
            *pos += 1;
            let rhs = expr_bitxor(bytes, pos)?;
            val |= rhs;
        } else {
            break;
        }
    }
    Some(val)
}

fn expr_bitxor(bytes: &[u8], pos: &mut usize) -> Option<i64> {
    let mut val = expr_bitand(bytes, pos)?;
    loop {
        skip_ws(bytes, pos);
        if *pos < bytes.len() && bytes[*pos] == b'^' {
            *pos += 1;
            let rhs = expr_bitand(bytes, pos)?;
            val ^= rhs;
        } else {
            break;
        }
    }
    Some(val)
}

fn expr_bitand(bytes: &[u8], pos: &mut usize) -> Option<i64> {
    let mut val = expr_shift(bytes, pos)?;
    loop {
        skip_ws(bytes, pos);
        if *pos < bytes.len() && bytes[*pos] == b'&' {
            *pos += 1;
            let rhs = expr_shift(bytes, pos)?;
            val &= rhs;
        } else {
            break;
        }
    }
    Some(val)
}

fn expr_shift(bytes: &[u8], pos: &mut usize) -> Option<i64> {
    let mut val = expr_additive(bytes, pos)?;
    loop {
        skip_ws(bytes, pos);
        if *pos + 1 < bytes.len() && bytes[*pos] == b'<' && bytes[*pos + 1] == b'<' {
            *pos += 2;
            let rhs = expr_additive(bytes, pos)?;
            if !(0..64).contains(&rhs) {
                return None;
            }
            // An overflow is no value: `1 << 63` wrapped to a negative.
            let r = val << rhs;
            if r >> rhs != val {
                return None;
            }
            val = r;
        } else if *pos + 1 < bytes.len() && bytes[*pos] == b'>' && bytes[*pos + 1] == b'>' {
            *pos += 2;
            let rhs = expr_additive(bytes, pos)?;
            if !(0..64).contains(&rhs) {
                return None;
            }
            val >>= rhs;
        } else {
            break;
        }
    }
    Some(val)
}

fn expr_additive(bytes: &[u8], pos: &mut usize) -> Option<i64> {
    let mut val = expr_multiplicative(bytes, pos)?;
    loop {
        skip_ws(bytes, pos);
        if *pos < bytes.len() && bytes[*pos] == b'+' {
            *pos += 1;
            let rhs = expr_multiplicative(bytes, pos)?;
            val = val.checked_add(rhs)?;
        } else if *pos < bytes.len() && bytes[*pos] == b'-' {
            *pos += 1;
            let rhs = expr_multiplicative(bytes, pos)?;
            val = val.checked_sub(rhs)?;
        } else {
            break;
        }
    }
    Some(val)
}

fn expr_multiplicative(bytes: &[u8], pos: &mut usize) -> Option<i64> {
    let mut val = expr_unary(bytes, pos)?;
    loop {
        skip_ws(bytes, pos);
        if *pos < bytes.len() && bytes[*pos] == b'*' {
            *pos += 1;
            let rhs = expr_unary(bytes, pos)?;
            val = val.checked_mul(rhs)?;
        } else if *pos < bytes.len() && bytes[*pos] == b'/' {
            *pos += 1;
            let rhs = expr_unary(bytes, pos)?;
            if rhs == 0 {
                return None;
            }
            val = val.checked_div(rhs)?;
        } else if *pos < bytes.len() && bytes[*pos] == b'%' {
            *pos += 1;
            let rhs = expr_unary(bytes, pos)?;
            if rhs == 0 {
                return None;
            }
            val = val.checked_rem(rhs)?;
        } else {
            break;
        }
    }
    Some(val)
}

fn expr_unary(bytes: &[u8], pos: &mut usize) -> Option<i64> {
    skip_ws(bytes, pos);
    if *pos < bytes.len() && bytes[*pos] == b'~' {
        *pos += 1;
        let val = expr_unary(bytes, pos)?;
        Some(!val)
    } else if *pos < bytes.len() && bytes[*pos] == b'-' {
        *pos += 1;
        let val = expr_unary(bytes, pos)?;
        val.checked_neg()
    } else if *pos < bytes.len() && bytes[*pos] == b'+' {
        // Explicit positive sign, e.g. "M6 = +1" in SHARC+
        // assembly.  Treated as a no-op unary so "+1" parses the same as
        // "1".
        *pos += 1;
        expr_unary(bytes, pos)
    } else {
        expr_atom(bytes, pos)
    }
}

fn expr_atom(bytes: &[u8], pos: &mut usize) -> Option<i64> {
    skip_ws(bytes, pos);
    if *pos < bytes.len() && bytes[*pos] == b'(' {
        *pos += 1;
        let val = expr_bitor(bytes, pos)?;
        skip_ws(bytes, pos);
        if *pos < bytes.len() && bytes[*pos] == b')' {
            *pos += 1;
            Some(val)
        } else {
            None // unmatched paren
        }
    } else {
        // Number literal: hex (0x...) or decimal
        let start = *pos;
        if *pos + 1 < bytes.len()
            && bytes[*pos] == b'0'
            && (bytes[*pos + 1] == b'x' || bytes[*pos + 1] == b'X')
        {
            *pos += 2;
            let hex_start = *pos;
            while *pos < bytes.len() && bytes[*pos].is_ascii_hexdigit() {
                *pos += 1;
            }
            if *pos == hex_start {
                return None; // "0x" with no digits
            }
            let hex_str = std::str::from_utf8(&bytes[hex_start..*pos]).ok()?;
            // 0x8000000000000000 and up are no i64: they read negative.
            i64::from_str_radix(hex_str, 16).ok()
        } else if *pos < bytes.len() && bytes[*pos].is_ascii_digit() {
            while *pos < bytes.len() && bytes[*pos].is_ascii_digit() {
                *pos += 1;
            }
            // Reject if followed by a letter (e.g. register name like "0R")
            if *pos < bytes.len() && bytes[*pos].is_ascii_alphabetic() {
                return None;
            }
            let num_str = std::str::from_utf8(&bytes[start..*pos]).ok()?;
            num_str.parse::<i64>().ok()
        } else {
            None // not a number, probably a register name or other token
        }
    }
}

pub(crate) fn parse_number(s: &str) -> Option<u32> {
    let s = s.trim();
    if let Some(hex) = s.strip_prefix("0X").or_else(|| s.strip_prefix("0x")) {
        if let Ok(v) = u32::from_str_radix(hex, 16) {
            return Some(v);
        }
    }
    if let Ok(v) = s.parse::<u32>() {
        return Some(v);
    }
    eval_const_expr(s).and_then(word32)
}

/// A constant as a 32-bit word: -2^31 to 2^32 - 1, the field read
/// signed or unsigned.  Anything wider is no word (None), where it used
/// to be cut to its low 32 bits: `R0 = 0x100000000` loaded 0.
fn word32(v: i64) -> Option<u32> {
    (-(1i64 << 31)..=i64::from(u32::MAX)).contains(&v).then_some(v as u32)
}

/// `word32`, or the error for the text that gave `v`.
fn const32(v: i64, text: &str, line: u32) -> Result<u32> {
    word32(v).ok_or_else(|| Error::Parse {
        line,
        msg: format!("{} does not fit 32 bits", text.trim()),
    })
}

fn parse_signed_number(s: &str) -> Option<i64> {
    let s = s.trim();
    // Handle negative hex: "-0xNNNN" or "-0XNNNN"
    if let Some(rest) = s.strip_prefix('-') {
        let rest = rest.trim();
        // `-0x266 + 635` is an expression, which the evaluator below
        // reads: a hex literal alone is read here.
        if let Some(hex) = rest.strip_prefix("0X").or_else(|| rest.strip_prefix("0x")) {
            if let Ok(v) = u32::from_str_radix(hex, 16) {
                return Some(-(v as i64));
            }
        }
        if let Ok(v) = rest.parse::<i64>() {
            return Some(-v);
        }
    }
    if let Some(hex) = s.strip_prefix("0X").or_else(|| s.strip_prefix("0x")) {
        if let Ok(v) = u32::from_str_radix(hex, 16) {
            return Some(v as i64);
        }
    }
    if let Ok(v) = s.parse::<i64>() {
        return Some(v);
    }
    eval_const_expr(s)
}

fn parse_address_or_label(s: &str, line: u32) -> Result<(u32, Option<String>)> {
    let s = s.trim();
    // Strip outer parentheses: "(___LABEL)" → "___LABEL"
    let s = if s.starts_with('(') && s.ends_with(')') {
        s[1..s.len() - 1].trim()
    } else {
        s
    };
    if let Some(val) = parse_number(s) {
        return Ok((val, None));
    }
    // Symbolic label — return 0 placeholder + the label name
    // Labels may start with '_', '.', or an alphabetic character.  A
    // comma or an unbalanced parenthesis is no part of one: `DO (L16, 5)`
    // and `DO (PC, (SW) (5))`, stripped of their outer parentheses, were
    // labels `L16, 5` and `SW) (5`.
    let balanced = s
        .bytes()
        .try_fold(0i32, |d, c| {
            let d = d + (c == b'(') as i32 - (c == b')') as i32;
            (d >= 0).then_some(d)
        })
        == Some(0);
    if !s.is_empty()
        && balanced
        && !s.contains(',')
        && (s.starts_with('_') || s.starts_with('.') || s.starts_with(char::is_alphabetic))
    {
        return Ok((0, Some(s.to_string())));
    }
    Err(Error::Parse {
        line,
        msg: format!("invalid address: {s}"),
    })
}

/// Whether `name` (any case) is a register's: a data word naming one is
/// no symbol (`.VAR x = R0;` used to be a relocation against "R0").
pub(crate) fn is_register_name(name: &str) -> bool {
    let up = name.to_uppercase();
    // The bit FIFO's write pointer is read and written as a register is
    // (`R1 = BFFWRP`, `BFFWRP = 64`).
    ureg_code(&up).is_some() || MRREG_NAMES.contains(&up.as_str()) || register_shaped(&up) || up == "BFFWRP"
}

/// A register file's letter and a number, R16 or R05, which names no
/// register: no symbol either, but a misspelt register, refused where it
/// stands.  `R10 = R16 + 1` used to load the address of a symbol R16
/// plus one.  Pairs too (`F1:00`, `R1:0`).
fn register_shaped(up: &str) -> bool {
    let up = up.split_once(':').map_or(up, |(a, _)| a);
    let digits = up.trim_start_matches(|c: char| c.is_ascii_alphabetic());
    let file = &up[..up.len() - digits.len()];
    !digits.is_empty()
        && digits.bytes().all(|c| c.is_ascii_digit())
        && matches!(file, "R" | "F" | "I" | "M" | "L" | "B" | "S" | "SF")
}

const MRREG_NAMES: [&str; 8] = ["MRF", "MRB", "MR0F", "MR1F", "MR2F", "MR0B", "MR1B", "MR2B"];

/// Map a universal register name string to its 8-bit ureg code.
/// This mirrors the inverse of `disasm::ureg_name`.
fn ureg_code(name: &str) -> Option<Ureg> {
    // Check named special registers first, before prefix-based matching,
    // since names like MODE1 start with M which would otherwise match
    // modify registers.
    let named = match name {
        // Codes 0x60..0x7F.
        // The field is 0x60..0x7F and nothing else: USTAT1-4 used to be
        // 0x80..0x83 and TPERIOD/TCOUNT 0x90/0x91, which do not fit it
        // at all -- they truncated onto R0-R3 and I0-I1, so
        // `DM(I0,M0) = USTAT1` assembled to exactly the word
        // `DM(I0,M0) = R0` does.  The rest of the table was shifted:
        // PC through EMUCLK2 sat one low, PX through PX2 one high, and
        // everything from MODE1 up was displaced by the two timer
        // registers missing from the middle.
        //
        // visa_ureg_name in the disassembler already had most of this
        // right; only the ISA-form tables were wrong.
        "FADDR" => Some(0x60),
        "DADDR" => Some(0x61),
        "PC" => Some(0x63),
        "PCSTK" => Some(0x64),
        "PCSTKP" => Some(0x65),
        "LADDR" => Some(0x66),
        "CURLCNTR" => Some(0x67),
        "LCNTR" => Some(0x68),
        "EMUCLK" => Some(0x69),
        "EMUCLK2" => Some(0x6A),
        "PX" => Some(0x6B),
        "PX1" => Some(0x6C),
        "PX2" => Some(0x6D),
        "TPERIOD" => Some(0x6E),
        "TCOUNT" => Some(0x6F),
        "USTAT1" => Some(0x70),
        "USTAT2" => Some(0x71),
        "MODE1" => Some(0x72),
        "MMASK" => Some(0x73),
        "MODE2" => Some(0x74),
        "FLAGS" => Some(0x75),
        "ASTAT" | "ASTATX" | "ASTATx" => Some(0x76),
        "ASTATY" | "ASTATy" => Some(0x77),
        "STKY" | "STKYX" | "STKYx" => Some(0x78),
        "STKYY" | "STKYy" => Some(0x79),
        "IRPTL" => Some(0x7A),
        "IMASK" => Some(0x7B),
        "IMASKP" => Some(0x7C),
        // The UREG Registers Class table gives 1111101 both to LIRPTL and
        // to MODE1STK (the SYSREG class's 1101); LIRPTL used to be no
        // register, so `R0 = LIRPTL` loaded the address of a symbol.  (The
        // 0x7B it carried once is IMASK's.)
        "MODE1STK" | "LIRPTL" => Some(0x7D),
        "USTAT3" => Some(0x7E),
        "USTAT4" => Some(0x7F),
        _ => None,
    };
    if named.is_some() {
        return named;
    }
    // Data registers: R0-R15
    if let Some(rest) = name.strip_prefix('R') {
        return reg_num(rest);
    }
    // F-alias for data registers: F0-F15
    if let Some(rest) = name.strip_prefix('F') {
        return reg_num(rest);
    }
    // Index registers: I0-I15
    if let Some(rest) = name.strip_prefix('I') {
        return reg_num(rest)
            .map(|n| 0x10 + n);
    }
    // Modify registers: M0-M15
    if let Some(rest) = name.strip_prefix('M') {
        return reg_num(rest)
            .map(|n| 0x20 + n);
    }
    // Length registers: L0-L15
    if let Some(rest) = name.strip_prefix('L') {
        return reg_num(rest)
            .map(|n| 0x30 + n);
    }
    // Base registers: B0-B15
    if let Some(rest) = name.strip_prefix('B') {
        return reg_num(rest)
            .map(|n| 0x40 + n);
    }
    // Shadow/complementary registers: S0-S15 and SF0-SF15 (float alias)
    if let Some(rest) = name.strip_prefix("SF") {
        return reg_num(rest)
            .map(|n| 0x50 + n);
    }
    if let Some(rest) = name.strip_prefix('S') {
        return reg_num(rest)
            .map(|n| 0x50 + n);
    }
    None
}

// ---------------------------------------------------------------------------
// Tests
// ---------------------------------------------------------------------------

#[cfg(test)]
mod tests {
    use super::*;
    use selinstr::disasm;
    use selinstr::encode;

    /// The bit FIFO's spellings (Programming Reference, BITDEP, BITEXT
    /// and BFFWRP, and its examples' `BITEXT (6)`): `R1 = BFFWRP` is the
    /// compute, not a load of a symbol's address; the counts are uimm12,
    /// BFFWRP's immediate data7; the immediate forms go with a DM or PM
    /// move (Type 6a), the register forms are computes anywhere.
    #[test]
    fn bit_fifo_spellings() {
        let word = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        for (text, want) in [
            ("BITDEP R1 BY R2", 0x013E_0027_4012u64),
            ("bitdep r1 by r2", 0x013E_0027_4012),
            ("R1 = BITEXT R2", 0x013E_0025_0102),
            ("R1 = BITEXT R2 (NU)", 0x013E_0025_8102),
            ("R1 = BFFWRP", 0x013E_0027_0100),
            ("BFFWRP = R2", 0x013E_0027_C002),
            ("IF SF R1 = BFFWRP", 0x011C_0027_0100),
            ("bitdep r1 by 6", 0x023E_001D_0601),
            ("BITDEP R5 BY 0x103", 0x023E_081D_0305),
            ("R6 = BITEXT (6)", 0x023E_0014_0660),
            ("R6 = BITEXT 6", 0x023E_0014_0660),
            ("R1 = BITEXT 32 (NU)", 0x023E_0016_2010),
            ("R1 = BITEXT(32) (NU)", 0x023E_0016_2010),
            ("BFFWRP = 3", 0x023E_001F_0300),
            ("IF NOT SF R1 = BITEXT 5", 0x023C_0014_0510),
            ("R1 = BITEXT 5, DM(I0,M1) = R3", 0x807E_8194_0510),
        ] {
            assert_eq!(word(text), want, "{text}");
        }
        for text in ["BFFWRP = 128", "BFFWRP = -1", "BITDEP R1 BY 4096", "BITDEP R1"] {
            assert!(parse_instruction(text).is_err(), "{text}");
        }
        // A count is unsigned (uimm12), and a constant after the word is
        // a count, a negative one too: `R1 = BITEXT -0x1` was a load of
        // a symbol BITEXT's address less one.  A name or a plus after the
        // word is still a symbol's offset, as is any offset where no
        // data register is written, and the word alone is a name.
        for text in ["R1 = BITEXT -1", "r1 = bitext -0x1", "R1 = BITEXT - 1", "R1 = BITEXT -(1)", "R1 = BITEXT -1 (NU)",
                     "R1 = BITEXT +8 (NU)", "R1 = BITEXT 4096", "R1 = BITEXT (4096) (NU)",
                     "R1 = BITEXT -0x1, DM(I0,M1) = R3", "IF SF R1 = BITEXT - 1", "IF SF R1 = BITEXT -1 (NU)",
                     "BITDEP R1 BY -1", "BITDEP R1 BY - 0x1", "BFFWRP = - 1"] {
            assert!(parse_instruction_at_line(text, 0).is_err(), "{text}");
        }
        for (text, label) in [("R1 = BITEXT", "BITEXT"), ("R1 = bitext + x", "bitext"), ("R1 = bitext + 8", "bitext"),
                            ("I4 = bitext - 3", "bitext"), ("R1 = x - 1", "x")] {
            let (instr, got, _) = parse_instruction_at_line(text, 0).unwrap();
            assert!(matches!(instr, Instruction::LoadImm { .. }), "{text}: {instr:?}");
            assert_eq!(got.as_deref(), Some(label), "{text}");
        }
    }

    /// Every immediate of the shifter's and bit FIFO's forms (Type 6a,
    /// Figure 18-3, Register Types: imm8c12 counts, uimm5c12 bit
    /// positions, uimm6 FEXT/FDEP fields, uimm12 bit FIFO counts, data7)
    /// at its limits and one past them, in each spelling of a constant,
    /// alone, conditional and with a move: the limits take a word, one
    /// past them none, and no spelling makes a refused count a name.
    #[test]
    fn shifter_immediates_refused_past_their_fields() {
        let spell = |v: i64| -> Vec<String> {
            let mut s = vec![v.to_string(), format!("({v})")];
            if v < 0 {
                s.extend([format!("-0x{:X}", -v), format!("- {}", -v), format!("-({})", -v)]);
            } else {
                s.extend([format!("0x{v:X}"), format!("{} + 1", v - 1)]);
            }
            s
        };
        let forms: [(&str, i64, i64); 15] = [
            ("R1 = LSHIFT R2 BY {}", -128, 127),
            ("R1 = ASHIFT R2 BY {}", -128, 127),
            ("R1 = ROT R2 BY {}", -128, 127),
            ("R1 = R1 OR LSHIFT R2 BY {}", -128, 127),
            ("R1 = R1 OR ASHIFT R2 BY {}", -128, 127),
            ("R1 = BSET R2 BY {}", 0, 31),
            ("R1 = BCLR R2 BY {}", 0, 31),
            ("R1 = BTGL R2 BY {}", 0, 31),
            ("BTST R2 BY {}", 0, 31),
            ("R1 = FEXT R2 BY 3:{}", 0, 63),
            ("R1 = FDEP R2 BY {}:3", 0, 63),
            ("R1 = BITEXT {}", 0, 4095),
            ("R1 = BITEXT {} (NU)", 0, 4095),
            ("BITDEP R2 BY {}", 0, 4095),
            ("BFFWRP = {}", 0, 127),
        ];
        for (form, lo, hi) in forms {
            for (v, ok) in [(lo, true), (hi, true), (lo - 1, false), (hi + 1, false)] {
                for lit in spell(v) {
                    let body = form.replace("{}", &lit);
                    for text in [body.clone(), format!("IF SF {body}"), format!("{body}, DM(I0,M1) = R3")] {
                        let got = parse_instruction_at_line(&text, 0);
                        match (ok, &got) {
                            (true, Ok((Instruction::ImmShift { .. } | Instruction::ImmShiftMem { .. }, None, _))) => {}
                            (false, Err(_)) => {}
                            _ => panic!("{text}: {got:?}"),
                        }
                    }
                }
            }
        }
    }

    /// A shift count spelled as a 32-bit word is read as signed, and a
    /// count outside imm8c12's -128..127 is refused (PR #7).  The words
    /// are Type 6a's fields (Figure 14-17: i, m, d, dataex the sign,
    /// dreg, the LSHIFT code, data, rn, rx), the form 7459e9885's board
    /// probe ran at every count from -128 to 127.
    #[test]
    fn immediate_shift_counts_accept_signed_word_literals() {
        for text in [
            "R0 = LSHIFT R10 BY 0xFFFFFFFF, DM(I7,M7) = R2",
            "R0 = LSHIFT R10 BY -1, DM(I7,M7) = R2",
        ] {
            let instr = parse_instruction(text).unwrap();
            assert_eq!(encode::encode_word(&instr).unwrap(), 0x8ffe_f900_ff0a, "{text}");
        }
        for (literal, decimal) in [("0xFFFFFF80", "-128"), ("0x7F", "127")] {
            let word = |count| {
                let instr = parse_instruction(&format!("IF EQ R1 = ASHIFT R2 BY {count}")).unwrap();
                encode::encode_word(&instr).unwrap()
            };
            assert_eq!(word(literal), word(decimal));
        }
        for count in ["0x100", "-129", "0xFFFFFF7F", "0x100000000", "0x80", "255"] {
            assert!(parse_instruction(&format!("R0 = LSHIFT R10 BY {count}")).is_err(), "{count}");
            assert!(parse_instruction(&format!("R0 = ROT R10 BY {count}")).is_err(), "ROT {count}");
            assert!(parse_instruction(&format!("R0 = R0 OR ASHIFT R10 BY {count}")).is_err(), "OR {count}");
        }
    }

    /// Round-trip: encode -> disassemble -> parse -> re-encode, assert bytes match.
    fn roundtrip(instr: &Instruction) {
        let bytes = encode::encode(instr).unwrap();
        let lines = disasm::disassemble(&bytes, 0, false);
        assert_eq!(lines.len(), 1);
        let text = &lines[0].text;
        let parsed =
            parse_instruction(text).unwrap_or_else(|e| panic!("failed to parse '{}': {}", text, e));
        let rebytes = encode::encode(&parsed).unwrap();
        assert_eq!(
            bytes, rebytes,
            "round-trip mismatch for '{}': orig={:?} reparsed={:?}",
            text, instr, parsed
        );
    }

    /// Type 6a's memory move is DM through DAG1 (Figure 14-17's i and m
    /// are three bits): `DM(I8,M8)` set bit 44 and made another
    /// instruction, `DM(I0,M8)` read as `DM(I0,M0)`.  The words of the
    /// legal forms are the figure's fields; these forms, at every count
    /// bound and condition, ran right on the board (2026-12-07).
    #[test]
    fn a_shift_with_a_memory_move_takes_dag1() {
        for text in ["R2 = LSHIFT R1 BY 1, DM(I8,M8) = R4", "R2 = LSHIFT R1 BY 1, DM(I0,M8) = R4",
                     "R2 = ASHIFT R1 BY -1, R4 = DM(I9,M0)"] {
            assert!(parse_instruction(text).is_err(), "{text} was accepted");
        }
        for (text, word) in [("R2 = LSHIFT R1 BY -1, DM(I5,M6) = R4", 0x8bbe_fa00_ff21u64),
                             ("R2 = ROT R1 BY -1, R4 = DM(I0,M0)", 0x803e_7a02_ff21),
                             ("IF EQ R2 = LSHIFT R1 BY -128, DM(I5,M6) = R4", 0x8b80_fa00_8021)] {
            let instr = parse_instruction(text).unwrap();
            assert_eq!(selinstr::encode::encode_word(&instr).unwrap(), word, "{text}");
        }
    }

    /// Type 6a's PM form (Figure 14-17's g, bit 32): I8-I15 with M8-M15;
    /// a DAG1 register in it is refused.  These ran right on the board
    /// (2026-12-07, xtest/insn_fuzz.py).
    #[test]
    fn a_shift_with_a_pm_move_takes_dag2() {
        for text in ["R2 = LSHIFT R1 BY 1, PM(I0,M0) = R4", "R2 = LSHIFT R1 BY 1, PM(I8,M0) = R4"] {
            assert!(parse_instruction(text).is_err(), "{text} was accepted");
        }
        for (text, word) in [("R2 = LSHIFT R1 BY -1, PM(I13,M14) = R4", 0x8bbf_fa00_ff21u64),
                             ("R2 = ROT R1 BY -1, R4 = PM(I8,M8)", 0x803f_7a02_ff21)] {
            let instr = parse_instruction(text).unwrap();
            assert_eq!(selinstr::encode::encode_word(&instr).unwrap(), word, "{text}");
        }
    }

    /// `a + b - 8` has no relocation that computes it.  It used to be
    /// taken as `label - 8` for a symbol named `a + b`, which assembled and
    /// left the linker an unresolved symbol.
    /// BSET, BCLR, BTGL and BTST take 0 to 31, FEXT and FDEP a position
    /// and a length of 0 to 63 each (Register Types uimm5c12, uimm6bit,
    /// uimm6len).  `BY 32` assembled to a word that traps ILOPI on the
    /// board, `BY 256` to `BY 0`, `BY 3:64` set bit 31 and `BY 64:3`
    /// read as `BY 0:3`.
    /// Found by xtest/asm_fuzz.py against Table 18-5 and 18-9 (item 40):
    /// `Fn = ABS (Fx + Fy)` and `ABS (Fx - Fy)` were ABS of Fx alone,
    /// `OR FDEP ... (SE)` by a register dropped its (SE) (0x6C; on the
    /// board it sign-extends, 2026-12-07), `OR FEXT ... (SE)` was read as
    /// FEXT (SE), `MIN (` with a space was refused for floats, and BM was
    /// no condition (TERM table 01110).
    /// From xtest/asm_fuzz.py (item 40): `DO (PC, n) UNTIL cond` took
    /// `PC, n` for a label and left reladdr 0, a `NOT` termination was
    /// unknown, `RTS (DB, LR), compute` cut its options at the first comma,
    /// and `LCNTR = n,DO ...` needed a space after the comma.  The words
    /// are Figures 15-9, 15-7 and 15-5's fields.  A bare number as a DO
    /// loop's end, an absolute address in a PC-relative field, is refused.
    #[test]
    fn do_loops_and_returns_take_every_spelling() {
        for (text, want) in [
            ("DO (PC, 781) UNTIL LCE", 0x0e1e0000030du64),
            ("DO (PC,0x46FE) UNTIL NOT SV", 0x0e2e000046fe),
            ("DO(PC , 5)UNTIL NOT AC", 0x0e2600000005),
            ("LCNTR = 55571,DO (PC, 8029) UNTIL LCE", 0x0cd91300_1f5d),
            ("LCNTR =30685 ,DO ( PC ,0x50C6) UNTIL LCE", 0x0c77dd0050c6),
            ("RTS (DB, LR), R9 = R0 + CI", 0x0a3e05025900),
        ] {
            let instr = parse_instruction(text).unwrap_or_else(|e| panic!("{text}: {e}"));
            assert_eq!(encode::encode_word(&instr).unwrap(), want, "{text}");
        }
        for text in ["DO 0x3000 UNTIL LCE", "LCNTR = R5, DO 0x003000 UNTIL LCE"] {
            assert!(parse_instruction(text).is_err(), "{text} was accepted");
        }
    }

    #[test]
    fn float_alu_and_field_forms_keep_their_operands() {
        for (text, want) in [
            ("F13 = ABS (F1 + F3)", 0x013e00091d13u64),
            ("F13 = ABS (F1 - F3)", 0x013e00092d13),
            ("F13 = ABS(F1-F3)", 0x013e00092d13),
            ("F13 = ABS F1", 0x013e000b0d11),
            ("R2 = R2 OR FDEP R1 BY R3 (SE)", 0x013e0026c213),
            ("R2 = R2 OR FDEP R1 BY R3", 0x013e00264213),
            ("F2 = MIN (F3, F4)", 0x013e000e1234),
            // SF is code 01110 of Table 4-20 (the TERM Encode Table's sf);
            // BM is the TERM table's alone (Type 13a).
            ("IF SF R1 = R2 + R3", 0x011c00001123),
        ] {
            let instr = parse_instruction(text).unwrap_or_else(|e| panic!("{text}: {e}"));
            assert_eq!(encode::encode_word(&instr).unwrap(), want, "{text}");
        }
        for text in ["R2 = R2 OR FEXT R1 BY R3 (SE)", "F1 = ABS (F2 * F3)"] {
            assert!(parse_instruction(text).is_err(), "{text} was accepted");
        }
    }

    #[test]
    fn bit_and_field_immediates_stay_in_range() {
        for text in ["R2 = BSET R1 BY 32", "R2 = BCLR R1 BY 256", "R2 = BTGL R1 BY -1", "BTST R1 BY 40",
                     "R2 = FEXT R1 BY 3:64", "R2 = FDEP R1 BY 64:3", "R2 = R2 OR FDEP R1 BY 0:100"] {
            assert!(parse_instruction(text).is_err(), "{text} was accepted");
        }
        for text in ["R2 = BSET R1 BY 31", "BTST R1 BY 0", "R2 = FEXT R1 BY 63:63", "R2 = FDEP R1 BY 40:20 (SE)"] {
            assert!(parse_instruction(text).is_ok(), "{text} was refused");
        }
    }

    #[test]
    fn bit_data_must_be_a_constant() {
        for text in ["BIT SET USTAT1 v.", "BIT CLR MODE1 UNDEFINED_MASK", "BIT TST STKYX v. + 4"] {
            assert!(parse_instruction(text).is_err(), "{text} was accepted");
        }
        assert!(parse_instruction("BIT SET MODE1 (0x10 | 0x4)").is_ok());
    }

    #[test]
    fn a_sum_of_labels_with_an_offset_is_refused() {
        assert!(parse_instruction_at_line("I7 = top + len - 8", 1).is_err());
        let (_, label, _) = parse_instruction_at_line("I7 = top - 8", 1).unwrap();
        assert!(label.is_some_and(|l| l.eq_ignore_ascii_case("top")));
        assert!(parse_instruction_at_line("I7 = top + len", 1).is_ok());
    }

    // The universal-register codes.  USTAT1 used to be
    // 0x80 and TPERIOD 0x90, neither of which fits the 0x60..0x7F field:
    // they truncated onto R0 and I0, so `DM(I0,M0) = USTAT1` assembled
    // to the very word `DM(I0,M0) = R0` does.
    #[test]
    fn ureg_codes_stay_in_their_field() {
        for (name, want) in [
            ("FADDR", 0x60u32),
            ("PC", 0x63),
            ("LCNTR", 0x68),
            ("PX", 0x6B),
            ("TPERIOD", 0x6E),
            ("TCOUNT", 0x6F),
            ("USTAT1", 0x70),
            ("MODE1", 0x72),
            ("MMASK", 0x73),
            ("MODE2", 0x74),
            ("FLAGS", 0x75),
            ("IMASK", 0x7B),
            ("MODE1STK", 0x7D),
            ("USTAT3", 0x7E),
            ("USTAT4", 0x7F),
        ] {
            assert_eq!(ureg_code(name), Some(want), "{name}");
        }
    }

    #[test]
    fn a_ureg_never_shares_a_code_with_a_data_register() {
        let names = [
            "FADDR", "DADDR", "PC", "PCSTK", "PCSTKP", "LADDR", "CURLCNTR",
            "LCNTR", "EMUCLK", "EMUCLK2", "PX", "PX1", "PX2", "TPERIOD",
            "TCOUNT", "USTAT1", "USTAT2", "MODE1", "MMASK", "MODE2", "FLAGS",
            "ASTATx", "ASTATy", "STKYx", "STKYy", "IRPTL", "IMASK", "IMASKP",
            "MODE1STK", "USTAT3", "USTAT4",
        ];
        let mut seen = std::collections::BTreeMap::new();
        for name in names {
            let code = ureg_code(name).unwrap_or_else(|| panic!("{name} has no code"));
            assert!(
                (0x60..=0x7F).contains(&code),
                "{name} is 0x{code:02X}, outside the 0x60..0x7F this field holds"
            );
            if let Some(prev) = seen.insert(code, name) {
                panic!("{name} and {prev} share code 0x{code:02X}");
            }
        }
    }

    // The multiplier words: Type 2 with the compute field of Table 18-1
    // (CU 01), the MULOP opcodes of Table 18-7 (y, x, f, r and the
    // Rn/MRF/MRB selector) and Rn, Rx, Ry of Table 18-11.  Type 2's own
    // opcode bits (47:38, 0x01 then the condition) are the board's, as
    // the Programming Reference's Type 2a figure repeats Type 1's; every
    // word here ran on the board (2026-12-07) and gave its product,
    // accumulation, saturation or rounding.  A modifier or accumulator
    // the parser does not know is refused, not read as another.
    #[test]
    fn multiplier_modifiers_encode_or_are_refused() {
        for (text, want) in [
            ("MRF = R7 * R3 (UUI)", 0x013e00144073u64),
            ("MRF = R0 * R1 (SSI)", 0x013e00174001),
            ("MRF = R0 * R1 (SSF)", 0x013e0017c001),
            ("MRF = R0 * R1 (UUF)", 0x013e0014c001),
            ("R8 = R9 * R10 (SSI)", 0x013e0017089a),
            ("R8 = R1 * R2 (SSF)", 0x013e00178812),
            ("MRB = R1 * R2 (SSF)", 0x013e0017e012),
            ("MRF = MRF + R1 * R2 (SSF)", 0x013e001bc012),
            ("MRB = R2 * R4 (UUI)", 0x013e00146024),
            ("MRF = R1 * R2 (SUI)", 0x013e00154012),
            ("R8 = R1 * R2 (UUI)", 0x013e00140812),
            ("R8 = R1 * R2 (UUF)", 0x013e00148812),
            ("R8 = R1 * R2", 0x013e00178812),
            ("MRF = MRF + R1 * R2 (UUI)", 0x013e00184012),
            ("R8 = MRF + R1 * R2 (SSI)", 0x013e001b0812),
            ("R8 = MRB + R1 * R2 (SSI)", 0x013e001b2812),
            ("R8 = MRB - R1 * R2 (USFR)", 0x013e001eb812),
            ("MRB = MRB - R1 * R2 (SSFR)", 0x013e001ff012),
            ("R8 = SAT MRF (UI)", 0x013e00100800),
            ("MRB = SAT MRB (SF)", 0x013e0010f000),
            ("MRF = RND MRF (UF)", 0x013e0011c000),
        ] {
            let instr = parse_instruction(text)
                .unwrap_or_else(|e| panic!("{text}: {e}"));
            let got = encode::encode_word(&instr).expect("encode");
            assert_eq!(got, want, "{text}");
        }
        // No encoding, so they must be refused rather than turned
        // into a multiply the programmer did not write.
        for text in [
            "R8 = R1 * R2 (SSIR)",
            "R8 = R1 * R2 (SSX)",
            "R8 = R1 * R2 (SF)",
            "MRF = MRB + R1 * R2 (SSF)",
            "MRB = MRF - R1 * R2 (SSF)",
            "MRF = SAT MRB",
            "MRB = RND MRF",
            "R8 = RND MRF (SI)",
            "R8 = SAT MRF (SSF)",
        ] {
            assert!(parse_instruction(text).is_err(), "{text} was accepted");
        }
    }

    // `I4 = MODIFY (I4,0x10)` used to miss the MODIFY arm, which looked
    // for the literal "=MODIFY", and fall through to the label-expression
    // arm -- emitting a relocation against a symbol named MODIFY.  selcc
    // writes the no-space spelling, which is why the corpus never saw it.
    // The words are Type 19a's fields (sc, w and the BH table's (NW)),
    // and ran on the board (2026-12-07): +0x10, -0x10, and +0x40 for (NW)
    // in byte space.
    #[test]
    fn modify_parses_whatever_surrounds_the_equals() {
        let want = 0x160400000010u64; // `I4=MODIFY (I4,0x10)`
        for text in [
            "I4=MODIFY (I4,0x10)",
            "I4 = MODIFY (I4,0x10)",
            "I4=MODIFY(I4,0x10)",
            "I4  =  MODIFY (I4,0x10)",
        ] {
            let instr = parse_instruction(text).unwrap_or_else(|e| panic!("{text}: {e}"));
            assert_eq!(encode::encode_word(&instr).expect("encode"), want, "{text}");
        }
        // The negative offset and the (NW) suffix travel the same path.
        for (text, want) in [
            ("I4 = MODIFY (I4,-0x10)", 0x1604fffffff0u64),
            ("I4 = MODIFY (I4,0x10)(NW)", 0x158400000010),
        ] {
            let instr = parse_instruction(text).unwrap_or_else(|e| panic!("{text}: {e}"));
            assert_eq!(encode::encode_word(&instr).expect("encode"), want, "{text}");
        }
    }

    #[test]
    fn roundtrip_nop() {
        roundtrip(&Instruction::Nop);
    }

    /// Type 10a, Figure 15-4: 11, rel, d, dmi, dmm, cond, pmi (or the
    /// 6-bit offset with rel), pmm, dreg, compute.  The words ran on the
    /// board (2026-12-07), each with the condition true and false.
    #[test]
    fn type_10a_assembles_every_spelling() {
        let w = |rel: u64, d: u64, dmi: u64, dmm: u64, cond: u64, pm: u64, dreg: u64, comp: u64| {
            (0b11 << 46) | (rel << 45) | (d << 44) | (dmi << 41) | (dmm << 38) | (cond << 33) | (pm << 27) | (dreg << 23) | comp
        };
        let add = 0x1012; // R0 = R1 + R2
        for (text, want) in [
            // The Programming Reference's own example (Type 10a, Example).
            ("IF TF JUMP(M8, I8),          ELSE R6=DM(I6, M1)", 0xCC5A_0300_0000u64),
            ("IF TF JUMP (M8,I8), ELSE R6 = DM(I6,M1)", w(0, 0, 6, 1, 13, 0, 6, 0)),
            ("if eq jump (m9 , i10) , else r0 = r1 + r2 , r3 = dm (i2 , m3)", w(0, 0, 2, 3, 0, (2 << 3) | 1, 3, add)),
            ("IF EQ JUMP (M15,I15), ELSE R0=R1+R2, DM(I7,M7)=R15", w(0, 1, 7, 7, 0, 0x3F, 15, add)),
            ("IF NOT AC JUMP (M8,I8), ELSE DM(I0,M0) = F4", w(0, 1, 0, 0, 0x13, 0, 4, 0)),
            ("JUMP (M8,I8), ELSE R1 = DM(I0,M0)", w(0, 0, 0, 0, 31, 0, 1, 0)),
            ("IF NE JUMP (PC,0x1F), ELSE R6 = DM(I5,M0)", w(1, 0, 5, 0, 16, 0x1F, 6, 0)),
            ("IF NE JUMP (PC,-32), ELSE R0 = R1 + R2, DM(I5,M0) = R6", w(1, 1, 5, 0, 16, 0x20, 6, add)),
            ("IF EQ JUMP (PC, 3), ELSE R5 = DM(I1, M1)", w(1, 0, 1, 1, 0, 3, 5, 0)),
        ] {
            let instr = parse_instruction(text).unwrap_or_else(|e| panic!("{text}: {e}"));
            assert_eq!(encode::encode_word(&instr).expect("encode"), want, "{text}");
            roundtrip(&instr);
        }
        // The Programming Reference's second example, `IF NE JUMP(PC,
        // 0x20), ELSE F12=FLOAT R10 BY R3, R6=DM(I5, M0)`, has an offset
        // the 6-bit field cannot hold.
        for text in [
            "IF NE JUMP (PC,0x20), ELSE F12 = FLOAT R10 BY R3, R6 = DM(I5,M0)",
            "IF NE JUMP (PC,-33), ELSE R6 = DM(I5,M0)",
            "IF NE JUMP (PC,40), ELSE R0 = R1 + R2",
            // ELSE is not optional; no CALL, (DB), (LA) or (CI).
            "IF EQ JUMP (M8,I8), R6 = DM(I1,M1)",
            "IF EQ CALL (M8,I8), ELSE R6 = DM(I1,M1)",
            "IF EQ JUMP (M8,I8) (DB), ELSE R6 = DM(I1,M1)",
            "IF EQ JUMP (PC,2) (LA), ELSE R6 = DM(I1,M1)",
            // (Md,Ic) of DAG2, an access of DM through DAG1, post-modify,
            // a data register, no width.
            "IF EQ JUMP (I8,M8), ELSE R6 = DM(I1,M1)",
            "IF EQ JUMP (M0,I8), ELSE R6 = DM(I1,M1)",
            "IF EQ JUMP (M8,I8), ELSE R6 = DM(I9,M1)",
            "IF EQ JUMP (M8,I8), ELSE R6 = PM(I9,M9)",
            "IF EQ JUMP (M8,I8), ELSE R6 = DM(M1,I1)",
            "IF EQ JUMP (M8,I8), ELSE R6 = DM(I1,M1) (LW)",
            "IF EQ JUMP (M8,I8), ELSE I6 = DM(I1,M1)",
            "IF EQ JUMP lbl, ELSE R6 = DM(I1,M1)",
        ] {
            assert!(parse_instruction(text).is_err(), "{text}");
        }
    }

    /// Type 9a's jump is through (Md,Ic) of DAG2 (Figure 15-2's pmi and
    /// pmm are three bits): `(M0,I0)` was masked into `(M8,I8)` and
    /// `(I8,M8)` swapped, both a jump somewhere else.
    #[test]
    fn an_indirect_branch_takes_md_ic_of_dag2() {
        for text in ["IF EQ JUMP (M0,I0)", "JUMP (M8,I0)", "JUMP (M0,I8)", "IF EQ JUMP (I8,M8)", "CALL (I12,M13) (DB)"] {
            assert!(parse_instruction(text).is_err(), "{text}");
        }
        let instr = parse_instruction("JUMP (M14,I12) (DB)").unwrap();
        assert_eq!(encode::encode_word(&instr).unwrap(), 0x083F_3400_0000);
    }

    /// Types 1, 6a and 16 have no long-word form (Figures 14-1, 14-17
    /// and 16-5): a `(LW)` after the access was dropped, a 32-bit access.
    #[test]
    fn post_modify_only_accesses_refuse_lw() {
        for text in [
            "R0 = DM(I1,M0) (LW), R1 = PM(I8,M8)",
            "R0 = DM(I1,M0), R1 = PM(I8,M8) (LW)",
            "R0 = LSHIFT R1 BY 3, R1 = DM(I1,M0) (LW)",
            "R0 = LSHIFT R1 BY 3, DM(I1,M0) = R1 (LW)",
            "DM(I4,M0) = 5 (LW)",
        ] {
            assert!(parse_instruction(text).is_err(), "{text}");
        }
        // Type 3 has the field (Figure 14-6, L).  (R0 is R1's neighbour,
        // which the long-word load writes: the compute writes R4.)
        let instr = parse_instruction("R4 = R1 + R2, R1 = DM(I1,M0) (LW)").unwrap();
        assert_eq!(encode::encode_word(&instr).unwrap(), 0x523E_4080_1412);
    }

    // `DM(Mm,Ii)` is the pre-modify spelling: the address is I + M and
    // I keeps its value.  Types 1 (Figure 14-1), 6a (Figure 14-17) and
    // 16 (Figure 16-5) have no pre-modify field, only post-modify, and
    // selas used to swap the operands into `DM(Ii,Mm)`, an access to
    // another address that also moves I.  Type 3, which has the field
    // (Figure 14-6, U), keeps both spellings.
    #[test]
    fn post_modify_only_accesses_refuse_the_pre_modify_spelling() {
        for text in [
            "R0 = DM(M0,I1), R1 = PM(I8,M8)",
            "R0 = DM(I1,M0), R1 = PM(M8,I8)",
            "R0 = R1 + R2, DM(M0,I1) = R0, PM(I8,M8) = R1",
            "R0 = LSHIFT R1 BY 3, R1 = DM(M0,I1)",
            "R0 = LSHIFT R1 BY 3, DM(M0,I1) = R2",
            "DM(M0,I4) = 19304",
            "PM(M8,I14) = 5",
        ] {
            assert!(parse_instruction(text).is_err(), "{text}");
        }
        for (text, want) in [
            ("R0 = DM(I1,M0), R1 = PM(I8,M8)", 0x220000800000u64),
            ("DM(I4,M0) = 19304", 0x980000004b68),
            ("R1 = DM(M0,I1)", 0x423e00800000),
            ("R1 = DM(I1,M0)", 0x523e00800000),
        ] {
            let instr = parse_instruction(text).unwrap_or_else(|e| panic!("{text}: {e}"));
            assert_eq!(encode::encode_word(&instr).expect("encode"), want, "{text}");
        }
    }

    // `IF cond JUMP (PC,n), ELSE compute` used to parse as a bare jump:
    // the ELSE clause was dropped without a word, so the compute never
    // ran and the object was a valid-looking program that did something
    // else.  Round-tripping the disassembly catches exactly that.
    #[test]
    fn roundtrip_branch_with_else_compute() {
        for (call, cond, offset) in [
            (false, 0u8, 2i8),
            (false, 16, 2),
            (true, 0, 2),
            (false, 31, 2),
            (false, 0, -4),
            (false, 0, 31),
            (false, 0, -32),
        ] {
            roundtrip(&Instruction::BranchCompute {
                call,
                cond,
                offset,
                delayed: false,
                la: false,
                ci: false,
                compute: CondCompute {
                    op: ComputeOp::Alu(AluOp::Add {
                        rn: 5,
                        rx: 6,
                        ry: 7,
                    }),
                    els: true,
                },
            });
        }
    }

    #[test]
    fn branch_with_else_compute_needs_a_pc_relative_target() {
        // A symbolic target has no Type 11 form: its distance is not
        // known until the label is placed, and the field is 6 bits.
        // Refusing it is the point -- the old parser accepted the line
        // and dropped the compute.
        assert!(parse_instruction("IF EQ JUMP lbl , ELSE R0=R1+R2").is_err());
        assert!(parse_instruction("IF EQ JUMP (PC,64) , ELSE R0=R1+R2").is_err());
        assert!(parse_instruction("IF EQ JUMP (PC,-33) , ELSE R0=R1+R2").is_err());
    }

    /// LCNTR takes 16 bits from the instruction; a larger count is refused,
    /// not cut to its low half.
    #[test]
    fn a_loop_count_past_16_bits_is_refused() {
        assert!(parse_instruction_at_line("LCNTR = 0xFFFF , DO (PC,0x10)UNTIL LCE", 1).is_ok());
        assert!(parse_instruction_at_line("LCNTR = 0x10000 , DO (PC,0x10)UNTIL LCE", 1).is_err());
        assert!(parse_instruction_at_line("LCNTR = 74240, DO (PC,0x10)UNTIL LCE", 1).is_err());
    }

    #[test]
    fn roundtrip_idle() {
        roundtrip(&Instruction::Idle);
    }

    #[test]
    fn roundtrip_load_imm() {
        roundtrip(&Instruction::LoadImm {
            ureg: 0x00,
            value: 42,
        });
        roundtrip(&Instruction::LoadImm {
            ureg: 0x10,
            value: 0xABCD0000,
        });
        roundtrip(&Instruction::LoadImm {
            ureg: 0x70,
            value: 0x00001000,
        });
    }

    #[test]
    fn roundtrip_alu_add() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Add {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
    }

    /// `Fn = RND Fx` has to reach the float parser: a line the compute
    /// parsers accept is a compute before it is `ureg = label_expr`, or
    /// it assembles without complaint and the linker then reports the
    /// mnemonic itself as an unresolved symbol.
    #[test]
    fn rnd_is_a_compute_not_a_symbol() {
        let instr = parse_instruction("F1 = RND F1").expect("RND must parse");

        match instr {
            Instruction::Compute {
                compute: ComputeOp::Falu(encode::FaluOp::Rnd { rn, rx }),
                ..
            } => assert_eq!((rn, rx), (1, 1)),
            other => panic!("RND parsed as {other:?}"),
        }
    }

    #[test]
    fn roundtrip_alu_sub() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Sub {
                rn: 3,
                rx: 4,
                ry: 5,
            }),
        });
    }

    #[test]
    fn roundtrip_alu_and() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::And {
                rn: 6,
                rx: 7,
                ry: 8,
            }),
        });
    }

    #[test]
    fn roundtrip_alu_or() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Or {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
    }

    #[test]
    fn roundtrip_alu_xor() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Xor {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
    }

    #[test]
    fn roundtrip_alu_not() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Not { rn: 0, rx: 1 }),
        });
    }

    #[test]
    fn roundtrip_alu_pass() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Pass { rn: 5, rx: 3 }),
        });
    }

    #[test]
    fn roundtrip_alu_abs() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Abs { rn: 2, rx: 7 }),
        });
    }

    #[test]
    fn roundtrip_alu_neg() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Neg { rn: 0, rx: 1 }),
        });
    }

    #[test]
    fn roundtrip_alu_min_max() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Min {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Max {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
    }

    #[test]
    fn roundtrip_alu_clip() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Clip {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
    }

    #[test]
    fn roundtrip_alu_comp() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Comp { rx: 1, ry: 2 }),
        });
    }

    #[test]
    fn roundtrip_alu_inc_dec() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Inc { rn: 0, rx: 1 }),
        });
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Alu(AluOp::Dec { rn: 0, rx: 1 }),
        });
    }

    #[test]
    fn roundtrip_float_add() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Add {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
    }

    #[test]
    fn roundtrip_float_sub() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Sub {
                rn: 3,
                rx: 4,
                ry: 5,
            }),
        });
    }

    #[test]
    fn roundtrip_float_pass() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Pass { rn: 0, rx: 1 }),
        });
    }

    #[test]
    fn roundtrip_float_abs() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Abs { rn: 0, rx: 1 }),
        });
    }

    #[test]
    fn roundtrip_float_neg() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Falu(FaluOp::Neg { rn: 0, rx: 1 }),
        });
    }

    #[test]
    fn roundtrip_float_mul() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::FMul {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
    }

    #[test]
    fn roundtrip_mul_mrf() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::mrf_mul_ssf(2, 3)),
        });
    }

    #[test]
    fn roundtrip_mul_reg() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::mul_ssf(1, 5, 6)),
        });
    }

    #[test]
    fn roundtrip_shift_lshift() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Lshift {
                rn: 4,
                rx: 5,
                ry: 6,
            }),
        });
    }

    #[test]
    fn roundtrip_shift_ashift() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Ashift {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
    }

    #[test]
    fn roundtrip_shift_rot() {
        // Note: ROT (opcode 0x20) is disassembled as "OR LSHIFT" by the
        // disassembler (decode_shift maps 0x20 identically to 0x04). This
        // is a known disassembler issue; the parser correctly handles the
        // disassembler output by parsing it as OrLshift. We test that the
        // OrLshift variant itself roundtrips cleanly.
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::OrLshift {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
    }

    #[test]
    fn roundtrip_shift_btst() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Btst { rx: 1, ry: 2 }),
        });
    }

    #[test]
    fn roundtrip_shift_bset() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Shift(ShiftOp::Bset {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
    }

    #[test]
    fn roundtrip_conditional_compute() {
        roundtrip(&Instruction::Compute {
            cond: 0, // EQ
            compute: ComputeOp::Alu(AluOp::Add {
                rn: 0,
                rx: 1,
                ry: 2,
            }),
        });
        roundtrip(&Instruction::Compute {
            cond: 16, // NE
            compute: ComputeOp::Alu(AluOp::Sub {
                rn: 3,
                rx: 4,
                ry: 5,
            }),
        });
    }

    /// (LA) and (CI) are bits 38 and 24 of Types 8 and 9, and are not
    /// part of a label's name: `JUMP .skip (LA)` used to look for a
    /// label called `.skip (LA)`.  The words are the Type 8a and 9a
    /// figures' fields (a, j, ci, pmi, pmm, the condition of the TERM
    /// table).  On the board (2026-12-07) each jumped, the (DB) forms ran
    /// their delay slots, and (LA) out of a DO loop left the loop stack
    /// empty; (CI) is the Programming Reference's clear interrupt, which
    /// outside an interrupt the board runs as the jump alone.
    #[test]
    fn loop_abort_and_clear_interrupt_encode() {
        let cases: &[(&str, u64)] = &[
            ("IF NE JUMP 0x123456 (LA)", 0x0660_0012_3456),
            ("IF NE JUMP 0x123456 (DB, LA)", 0x0660_0412_3456),
            ("IF NE JUMP 0x123456 (CI)", 0x0620_0112_3456),
            ("IF NE JUMP (M13, I12) (LA)", 0x0861_2800_0000),
            ("IF NE JUMP (M13, I12) (DB, LA)", 0x0861_2c00_0000),
            ("IF NE JUMP (M13, I12) (CI)", 0x0821_2900_0000),
        ];
        for &(text, want) in cases {
            let instr = parse_instruction(text).unwrap_or_else(|e| panic!("{text}: {e}"));
            let got = selinstr::encode::encode_word(&instr).unwrap();
            assert_eq!(got, want, "{text}: 0x{got:012x}, expected 0x{want:012x}");
            let back = selinstr::disasm::decode_instruction(want);
            assert_eq!(parse_instruction(&back).unwrap(), instr, "{text} reads back as `{back}`");
        }
        let (instr, label, _) = parse_instruction_at_line("IF NE JUMP .skip (LA)", 0).unwrap();
        assert_eq!(label.as_deref(), Some(".skip"));
        assert!(matches!(instr, Instruction::Branch { la: true, .. }));
    }

    #[test]
    fn roundtrip_jump_absolute() {
        roundtrip(&Instruction::Branch {
            call: false,
            cond: 31,
            delayed: false,
            la: false,
            ci: false,
            target: BranchTarget::Absolute(0x001234),
        });
    }

    #[test]
    fn roundtrip_call_absolute() {
        roundtrip(&Instruction::Branch {
            call: true,
            cond: 31,
            delayed: false,
            la: false,
            ci: false,
            target: BranchTarget::Absolute(0x005678),
        });
    }

    #[test]
    fn roundtrip_conditional_jump() {
        roundtrip(&Instruction::Branch {
            call: false,
            cond: 16, // NE
            delayed: false,
            la: false,
            ci: false,
            target: BranchTarget::Absolute(0x000100),
        });
    }

    #[test]
    fn roundtrip_jump_pc_relative() {
        roundtrip(&Instruction::Branch {
            call: false,
            cond: 31,
            delayed: false,
            la: false,
            ci: false,
            target: BranchTarget::PcRelative(10),
        });
    }

    #[test]
    fn roundtrip_jump_pc_relative_negative() {
        roundtrip(&Instruction::Branch {
            call: false,
            cond: 31,
            delayed: false,
            la: false,
            ci: false,
            target: BranchTarget::PcRelative(-5),
        });
    }

    #[test]
    fn roundtrip_rts() {
        roundtrip(&Instruction::Return {
            interrupt: false,
            cond: 31,
            delayed: false,
            lr: false,
            els: false,
            compute: None,
        });
    }

    #[test]
    fn roundtrip_rti() {
        roundtrip(&Instruction::Return {
            interrupt: true,
            cond: 31,
            delayed: false,
            lr: false,
            els: false,
            compute: None,
        });
    }

    #[test]
    fn roundtrip_conditional_rts() {
        roundtrip(&Instruction::Return {
            interrupt: false,
            cond: 0, // EQ
            delayed: false,
            lr: false,
            els: false,
            compute: None,
        });
    }

    #[test]
    fn roundtrip_rts_with_compute() {
        roundtrip(&Instruction::Return {
            interrupt: false,
            cond: 31,
            delayed: false,
            lr: false,
            els: false,
            compute: Some(ComputeOp::Alu(AluOp::Add {
                rn: 0,
                rx: 1,
                ry: 2,
            })),
        });
    }

    #[test]
    fn roundtrip_rts_db() {
        roundtrip(&Instruction::Return {
            interrupt: false,
            cond: 31,
            delayed: true,
            lr: false,
            els: false,
            compute: None,
        });
    }

    #[test]
    fn roundtrip_rts_lr() {
        roundtrip(&Instruction::Return {
            interrupt: false,
            cond: 31,
            delayed: false,
            lr: true,
            els: false,
            compute: None,
        });
    }

    #[test]
    fn roundtrip_conditional_rts_db() {
        roundtrip(&Instruction::Return {
            interrupt: false,
            cond: 0,
            delayed: true,
            lr: false,
            els: false,
            compute: None,
        });
    }

    #[test]
    fn roundtrip_do_loop_imm() {
        roundtrip(&Instruction::DoLoop {
            counter: LoopCounter::Immediate(100),
            end_pc: 0x002000,
        });
    }

    #[test]
    fn roundtrip_do_loop_ureg() {
        roundtrip(&Instruction::DoLoop {
            counter: LoopCounter::Ureg(0x05),
            end_pc: 0x003000,
        });
    }

    #[test]
    fn roundtrip_mul_clear_mrf() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::Clr(Mr::F)),
        });
    }

    #[test]
    fn roundtrip_mul_rnd_mrf() {
        roundtrip(&Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::Rnd { rn: None, mr: Mr::F, signed: true }),
        });
    }

    /// Every opcode of the Programming Reference's Table 18-7 disassembles
    /// to text that parses back to the same operation, from the 48-bit
    /// form and from the 32-bit one.
    #[test]
    fn every_mulop_opcode_parses_back() {
        let mut valid = 0;
        for opcode in 0..=255u8 {
            let Some(op) = MulOp::from_opcode(opcode, 3, 5, 9) else {
                continue;
            };
            valid += 1;
            let (_, rn, rx, ry) = op.opcode().unwrap();
            let instr = Instruction::Compute { cond: 31, compute: ComputeOp::Mul(op) };
            let word = encode::encode(&instr).expect("encode");
            let text = disasm::disassemble(&word, 0, false).remove(0).text;
            assert_eq!(parse_instruction(&text).unwrap_or_else(|e| panic!("{text}: {e}")), instr, "{text}");
            let field = 1u32 << 20 | (opcode as u32) << 12 | rn << 8 | rx << 4 | ry;
            let short = (0x0180_0000u32 | field).to_be_bytes().to_vec();
            let chosen = selinstr::visa_encode::visa_encode(&instr, word[..].try_into().unwrap()).to_bytes();
            for parcels in [short, chosen] {
                let text = selinstr::visa::disassemble_visa(&parcels, 0, disasm::decode_instruction).remove(0).text;
                assert_eq!(parse_instruction(&text).unwrap_or_else(|e| panic!("{text}: {e}")), instr, "{text}");
            }
        }
        assert_eq!(valid, 159);
    }

    #[test]
    fn test_parse_label() {
        let mut parser = AsmParser::new("_main:\n    NOP;\n");
        let lines = parser.parse_all().unwrap();
        assert_eq!(lines.len(), 2);
        assert_eq!(lines[0].label, Some("_main".to_string()));
        assert!(lines[1].instruction.is_some());
    }

    #[test]
    fn test_parse_directive() {
        let mut parser = AsmParser::new(".SECTION/pm seg_pmco;\n.GLOBAL _main;\n");
        let lines = parser.parse_all().unwrap();
        assert_eq!(lines.len(), 2);
        assert!(matches!(lines[0].directive, Some(Directive::Section(_))));
        assert!(matches!(lines[1].directive, Some(Directive::Global(_))));
    }

    #[test]
    fn test_parse_comment() {
        // SHARC+ asm comment syntaxes are `//` and `/* */`; the
        // `;` character is a statement terminator, not a comment
        // marker, so an inline comment after an instruction uses
        // `//` rather than `;`.
        let mut parser = AsmParser::new("// comment\nNOP; // inline comment\n");
        let lines = parser.parse_all().unwrap();
        assert_eq!(lines.len(), 1);
        assert!(matches!(lines[0].instruction, Some(Instruction::Nop)));
    }

    #[test]
    fn test_parse_dm_load_imm() {
        // A standalone pre-modify load with an integer offset uses Type 15
        // (UregMemAccess); `DM(I6, 1)` would move I6, which only Type 4 does.
        let instr = parse_instruction("R2 = DM(1, I6)").unwrap();
        match instr {
            Instruction::UregMemAccess {
                pm,
                i_reg,
                write,
                ureg,
                offset,
                ..
            } => {
                assert!(!pm);
                assert!(!write);
                assert_eq!(i_reg, 6);
                assert_eq!(ureg, 2);
                assert_eq!(offset, 1);
            }
            other => panic!("expected UregMemAccess, got {other:?}"),
        }
    }

    #[test]
    fn test_parse_dm_store_imm() {
        // A standalone pre-modify store with an integer offset uses Type 15.
        let instr = parse_instruction("DM(1, I0) = R3").unwrap();
        match instr {
            Instruction::UregMemAccess {
                pm,
                i_reg,
                write,
                ureg,
                offset,
                ..
            } => {
                assert!(!pm);
                assert!(write);
                assert_eq!(i_reg, 0);
                assert_eq!(ureg, 3);
                assert_eq!(offset, 1);
            }
            other => panic!("expected UregMemAccess, got {other:?}"),
        }
    }

    // --- Phase 1: Batch A tests ---

    #[test]
    fn roundtrip_bit_set() {
        roundtrip(&Instruction::BitOp {
            op: 0,
            sreg: 0x02,
            data: 0x00001000,
        });
    }

    #[test]
    fn roundtrip_bit_clr() {
        roundtrip(&Instruction::BitOp {
            op: 1,
            sreg: 0x02,
            data: 0x00001000,
        });
    }

    #[test]
    fn roundtrip_bit_tst() {
        roundtrip(&Instruction::BitOp {
            op: 2,
            sreg: 0x0B,
            data: 0xFF,
        });
    }

    #[test]
    fn roundtrip_bit_xor() {
        roundtrip(&Instruction::BitOp {
            op: 3,
            sreg: 0x05,
            data: 0x0F0F,
        });
    }

    /// Type 18's BOP field (bits 39:37, Programming Reference, Type 18a,
    /// BOP Encode Table): TGL is 010 and XOR 101; on the board each acts
    /// as its own operation.
    #[test]
    fn bit_tgl_and_xor_have_distinct_encodings() {
        for (name, word) in [("TGL", 0x1442_0000_0000), ("XOR", 0x14a2_0000_0000)] {
            let text = format!("BIT {name} MODE1 0x0");
            assert_eq!(encode::encode_word(&parse_instruction(&text).unwrap()).unwrap(), word);
            assert_eq!(disasm::decode_instruction(word), text);
        }
    }

    /// Every BIT operation and every system register of the 0x7 group by
    /// its BOP (bits 39:37) and register (bits 36:32) fields
    /// (Programming Reference, Type 18a's BOP Encode Table and the
    /// universal register codes of group 0x7); the USTAT registers were
    /// refused.
    #[test]
    fn bit_operations_cover_every_system_register() {
        let regs = [
            ("USTAT1", 0x0), ("USTAT2", 0x1), ("MODE1", 0x2), ("MMASK", 0x3), ("MODE2", 0x4), ("FLAGS", 0x5),
            ("ASTATx", 0x6), ("ASTATy", 0x7), ("STKYX", 0x8), ("STKYY", 0x9), ("IRPTL", 0xA), ("IMASK", 0xB),
            ("IMASKP", 0xC), ("MODE1STK", 0xD), ("USTAT3", 0xE), ("USTAT4", 0xF),
        ];
        for (op, bop) in [("SET", 0u64), ("CLR", 1), ("TGL", 2), ("TST", 4), ("XOR", 5)] {
            for (reg, code) in regs {
                let text = format!("BIT {op} {reg} 0x11");
                let word = 0x14 << 40 | bop << 37 | code << 32 | 0x11;
                assert_eq!(encode::encode_word(&parse_instruction(&text).unwrap()).unwrap(), word, "{text}");
                assert_eq!(disasm::decode_instruction(word), text);
            }
        }
    }

    #[test]
    fn roundtrip_push_sts() {
        roundtrip(&Instruction::StackOp { ops: 0x10 });
    }

    #[test]
    fn roundtrip_pop_pcstk() {
        roundtrip(&Instruction::StackOp { ops: 0x02 });
    }

    #[test]
    fn roundtrip_push_loop() {
        roundtrip(&Instruction::StackOp { ops: 0x40 });
    }

    #[test]
    fn roundtrip_pop_loop() {
        roundtrip(&Instruction::StackOp { ops: 0x20 });
    }

    #[test]
    fn roundtrip_cjump() {
        roundtrip(&Instruction::CJumpPc { offset: 0x1234 });
        roundtrip(&Instruction::CJumpPc { offset: -5 });
    }

    /// Type 25a has the delayed form only (Figures 17-9 and 17-10, bit
    /// 34 fixed at 1), and `CJUMP (PC, n) (DB)` is its PC-relative form,
    /// bit 38 (Figure 17-10), not a jump to a label named "PC, n".
    #[test]
    fn cjump_takes_db_only_and_a_pc_relative_target() {
        assert!(parse_instruction("CJUMP 0x1234").is_err());
        assert!(parse_instruction("CJUMP (PC, 5)").is_err());
        let w = |t: &str| encode::encode(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("CJUMP (PC, 5) (DB)"), [0x18, 0x44, 0x00, 0x00, 0x00, 0x05]);
        assert_eq!(w("CJUMP (PC,-0x5)(DB)"), [0x18, 0x44, 0x00, 0xFF, 0xFF, 0xFB]);
        assert_eq!(w("CJUMP 0x1234 (DB)"), [0x18, 0x04, 0x00, 0x00, 0x12, 0x34]);
        assert!(parse_instruction("CJUMP (PC, 0x800000) (DB)").is_err());
        assert!(parse_instruction("CJUMP 0x1000000 (DB)").is_err());
    }

    /// imm24, the absolute address of Type 8a's JUMP and CALL and Type
    /// 25a's CJUMP, is -0x800000 to 0x7fffff (chapter 26); the sequencer's
    /// addresses are 24 bits, so 0x800000 to 0xffffff are the same words,
    /// and they are code: the board's L2 code at 0xb8xxxx is reached by
    /// an absolute JUMP, CALL or CJUMP there, which pushes 0x00b8xxxx on
    /// PCSTK (2026-12-08).  selas refused `JUMP -1`.  `lbl + N` takes N
    /// as imm24 alone, the relocation's addend (0x800000 used to come
    /// out -0x800000).
    #[test]
    fn an_absolute_24_bit_address_is_imm24() {
        let w = |t: &str| encode::encode(&parse_instruction(t).unwrap()).unwrap();
        for (lo, hi) in [("-1", "0xFFFFFF"), ("-0x800000", "0x800000"), ("-0x480000", "0xB80000")] {
            for f in ["JUMP {}", "CALL {} (DB)", "IF EQ JUMP {}", "CJUMP {} (DB)", "JUMP ({})"] {
                assert_eq!(w(&f.replace("{}", lo)), w(&f.replace("{}", hi)), "{f} {lo}");
            }
        }
        assert_eq!(w("JUMP 0xB80000"), [0x06, 0x3E, 0x00, 0xB8, 0x00, 0x00]);
        assert_eq!(w("CJUMP -1 (DB)"), [0x18, 0x04, 0x00, 0xFF, 0xFF, 0xFF]);
        assert_eq!(w("JUMP 0x7FFFFF"), [0x06, 0x3E, 0x00, 0x7F, 0xFF, 0xFF]);
        for t in ["JUMP 0x1000000", "JUMP -0x800001", "CALL 0xFFFFFFFF", "CJUMP -0x800001 (DB)",
                  "CJUMP 0x1000000 (DB)", "JUMP (0x1000000)", "JUMP (-0x800001)"] {
            assert!(parse_instruction(t).is_err(), "{t}");
        }
        for (t, ok) in [("JUMP lbl + 0x7FFFFF", true), ("JUMP lbl - 0x800000", true),
                        ("JUMP lbl + 0x800000", false), ("CALL lbl - 0x800001", false)] {
            assert_eq!(parse_instruction_at_line(t, 1).is_ok(), ok, "{t}");
        }
    }

    /// Type 14's address is 32 bits.  A larger number was cut to its low
    /// 32 bits, so `DM(0x100000000)` read and wrote address 0; it is now
    /// an error, like an out-of-range shift count.  The address is
    /// Figure 16-1's addr32 field, bits 31:0, which takes a word written
    /// signed or unsigned (imm32 is -0x80000000 to 0x7fffffff, chapter
    /// 26; 0xFFFFFFFF is the same word as -1).
    #[test]
    fn an_absolute_address_must_fit_32_bits() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("R2 = DM(0xFFFFFFFF)") & 0xFFFF_FFFF, 0xFFFF_FFFF);
        assert_eq!(w("R2 = DM(-1)") & 0xFFFF_FFFF, 0xFFFF_FFFF);
        assert_eq!(w("R2 = DM(-0x80000000)") & 0xFFFF_FFFF, 0x8000_0000);
        assert_eq!(w("DM(0x7FFFFFFF + 1) = R2") & 0xFFFF_FFFF, 0x8000_0000);
        for t in [
            "R2 = DM(0x100000000) (SW)",
            "DM(0x100000000) = R2",
            "S6 = PM(0x100000000)",
            "R0 = DM(0xFFFFFFFF + 1)",
            "DM(-0x80000001) = R2",
        ] {
            assert!(parse_instruction(t).is_err(), "{t} was accepted");
        }
    }

    /// The sweep of PR #9's class: every field that takes a constant
    /// expression.  A constant wider than its field was cut to the field
    /// (`R0 = 0x100000000` loaded 0, `MODIFY (I0, 0x100000001)` added 1,
    /// `DM(0x100000001, I0)` read offset 1, `BIT SET MODE1 0x100000001`
    /// set bit 0), an expression that overflowed 64 bits wrapped into
    /// range (`0x4000000000000000 * 4 + 5` was 5), and `LCNTR = 4, DO
    /// (PC, -3)` set the mode bit above its 23-bit reladdr.  The ranges
    /// are chapter 26's: imm32 for Types 14, 15, 16, 17 and 19, imm32c for
    /// Type 18, uimm16 for LCNTR, imm23pc for Type 12's reladdr; a 32-bit
    /// field takes its word written signed or unsigned.  The words are
    /// Figure 15-7's (data 39:24, mode 23, reladdr 22:0) and Figure
    /// 16-7's (Type 17a, data 31:0).
    #[test]
    fn a_constant_wider_than_its_field_is_refused() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("LCNTR = 4, DO (PC, -3) UNTIL LCE"), 0x0c_u64 << 40 | 4 << 24 | 0x7F_FFFD);
        assert_eq!(w("LCNTR = 4, DO (PC, 0x3FFFFF) UNTIL LCE"), 0x0c_u64 << 40 | 4 << 24 | 0x3F_FFFF);
        // imm23pc is -0x400000 to 0x3fffff (chapter 26): the unsigned
        // spelling of -3 is past it, as the disassembly now prints -0x3.
        assert!(parse_instruction("LCNTR = 4, DO (PC, 0x7FFFFD) UNTIL LCE").is_err());
        assert!(parse_instruction("DO (PC, 0x400000) UNTIL EQ").is_err());
        for (t, low) in [
            ("R0 = -0x80000000", 0x8000_0000_u64),
            ("R0 = 0xFFFFFFFF", 0xFFFF_FFFF),
            ("R0 = 1 << 31", 0x8000_0000),
            ("I0 = MODIFY (I0, 0xFFFFFFFF)", 0xFFFF_FFFF),
            ("R0 = DM(-0x80000000, I0)", 0x8000_0000),
            ("DM(I0, M0) = -1", 0xFFFF_FFFF),
            ("BIT SET MODE1 -1", 0xFFFF_FFFF),
        ] {
            assert_eq!(w(t) & 0xFFFF_FFFF, low, "{t}");
        }
        for t in [
            "R0 = 0x100000000",
            "R0 = -0x80000001",
            "R0 = 1 << 40",
            "R0 = 1 << 63",
            "R0 = 0x4000000000000000 * 4 + 5",
            "R0 = 0x7FFFFFFFFFFFFFFF + 1",
            "R0 = (0 - 0x7FFFFFFFFFFFFFFF - 1) / -1",
            "R0 = 0x8000000000000000 - 1",
            "I0 = 0x1FFFFFFFF",
            "LCNTR = 0x100000004, DO (PC, 3) UNTIL LCE",
            "LCNTR = 4, DO (PC, 0x800000) UNTIL LCE",
            "LCNTR = 4, DO (PC, -0x400001) UNTIL LCE",
            "LCNTR = 4, DO (PC, 0x100000002) UNTIL LCE",
            "BIT SET MODE1 0x100000001",
            "BIT SET MODE1 -0x80000001",
            "R0 = DM(0x100000001, I0)",
            "R0 = PM(1 << 33, I8)",
            "MODIFY (I0, 0x100000001)",
            "I0 = MODIFY (I0, -0x80000001)",
            "DM(I0, M0) = 0x100000005",
            "DM(I0, M0) = lbl + 0x100000000",
            "R0 = DM(lbl + 0x100000000)",
            "R0 = FEXT R1 BY 0x100000001:4",
            "R0 = DM(lbl junk)",
            "DM(I0, M0) = lbl junk",
        ] {
            assert!(parse_instruction(t).is_err(), "{t} was accepted");
        }
        for t in ["R0 = DM(\u{c1}.)", "DM(\u{c1}. + 4) = R0", "JUMP \u{c1}.", "CALL (\u{c1}.) (DB)"] {
            assert!(parse_instruction(t).is_ok(), "{t} was refused");
        }
    }

    /// Type 11a takes an ELSE compute, e in bit 25 (Figure 15-5); selas
    /// read the ELSE as a register name.
    #[test]
    fn a_return_takes_an_else_compute() {
        let w = |t: &str| encode::encode(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("IF NE RTS, ELSE R7 = R4 * R4 (SSI)"), [0x0A, 0x20, 0x02, 0x17, 0x07, 0x44]);
        assert_eq!(w("IF EQ RTI (DB), ELSE R8 = R8 + R4"), [0x0B, 0x00, 0x06, 0x00, 0x18, 0x84]);
        assert_eq!(w("IF EQ RTS, R8 = R8 + R4"), [0x0A, 0x00, 0x00, 0x00, 0x18, 0x84]);
        for t in ["IF NE RTS (DB, LR), ELSE R7 = R4 * R4 (SSI)", "IF EQ RTI, ELSE R8 = R8 + R4"] {
            let bytes = w(t);
            let text = &disasm::disassemble(&bytes, 0, false)[0].text;
            assert_eq!(w(text), bytes, "{text}");
        }
    }

    /// Type 11a's RTS takes (DB) and (LR), RTI only (DB) (its RETURN
    /// Encode Table).  Any other word in the group was dropped: `RTS
    /// (LA)`, `RTI (LR)` and `RTS (NW)` assembled as plain returns, and
    /// `RTS (CI)`, which no table has, is refused rather than guessed.
    /// The words are Figure 15-5's fields: 000_0101x in bits 47-40 (x,
    /// bit 40, RTI), cond in 37-33, j (DB) bit 26, lr bit 24.
    #[test]
    fn a_return_refuses_modifiers_it_does_not_have() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        let (rts, rti, always, eq, j, lr) = (0x0a_u64 << 40, 0x0b_u64 << 40, 31_u64 << 33, 0, 1 << 26, 1 << 24);
        assert_eq!(w("RTS (DB, LR)"), rts | always | j | lr);
        assert_eq!(w("RTS (LR,DB)"), rts | always | j | lr);
        assert_eq!(w("RTI (DB)"), rti | always | j);
        assert_eq!(w("IF EQ RTS (LR)"), rts | eq | lr);
        assert_eq!(w("RTS (LR, DB)"), rts | always | j | lr);
        assert!(parse_instruction("RTS (LR) (DB)").is_err());
        // The compute: Rn = Rx + Ry is ALUOP 0x01 in bits 19:12 (Table
        // 18-5), Rn 11:8, Rx 7:4, Ry 3:0.
        assert_eq!(w("IF EQ RTI (DB), R0 = R1 + R2"), rti | eq | j | 0x1012);
        for t in [
            "RTS (LA)", "RTS (CI)", "RTS (NW)", "RTS (DB, DB)", "RTS ()", "RTI (LR)", "RTI (CI)", "RTI (LA)",
            "RTI (DB, LR)", "IF EQ RTS (CI)", "IF EQ RTI (LR), R0 = R1 + R2", "IF NE RTS (LA), ELSE R7 = R4 * R4 (SSI)",
        ] {
            assert!(parse_instruction(t).is_err(), "{t} was accepted");
        }
    }

    /// A constant in parentheses right after BY or after a BIT's
    /// register, with no space, means what it means with one: `BY(3)`
    /// was refused for want of a BY (asm_fuzz.py's respelling found it).
    #[test]
    fn a_parenthesised_constant_needs_no_space_before_it() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        for (tight, spaced) in [
            ("BITDEP R14 BY(0x1c)", "BITDEP R14 BY 0x1c"),
            ("R0 = LSHIFT R1 BY(3)", "R0 = LSHIFT R1 BY 3"),
            ("R0 = ROT R1 BY(-3)", "R0 = ROT R1 BY -3"),
            ("R0 = R0 OR ASHIFT R1 BY(3)", "R0 = R0 OR ASHIFT R1 BY 3"),
            ("R0 = FEXT R1 BY(3):4", "R0 = FEXT R1 BY 3:4"),
            ("btst r1 by(3)", "BTST R1 BY 3"),
            ("R0 = BCLR R1 BY(3)", "R0 = BCLR R1 BY 3"),
            ("BIT SET MODE1(0x10)", "BIT SET MODE1 0x10"),
            ("BIT XOR ASTATX(1 << 4)", "BIT XOR ASTATX 0x10"),
        ] {
            assert_eq!(w(tight), w(spaced), "{tight}");
        }
    }

    /// The differences of PR #7's comment.  The Reference's forms selas
    /// refused: DO UNTIL FOREVER (Type 13a's TERM Encode Table, term
    /// 11111 in bits 37:33 of Figure 15-9) and the SF spelling of an
    /// SREG (SREG Syntax).  `(NW)` on a word access is the default width
    /// spelled out (Table 6-12's `dm(i0,m0)=r0(nw)`, Table 13-1).  Forms
    /// it does not have, which used to assemble as something else: a
    /// conditional NOP (Type 21a), writes to PC, FADDR and DADDR
    /// (read-only, the Ureg table), a push with a pop (Type 20a), mixed
    /// register files, TRUE as a DO termination (no TERM row; it took
    /// FOREVER's code), (LW) on a post-modify by an
    /// immediate (Type 4a), and fractional literals.
    #[test]
    fn the_forms_of_the_pr7_comment() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("DO (PC, 2) UNTIL FOREVER"), 0x0e_u64 << 40 | 31 << 33 | 2);
        assert_eq!(w("F0 <-> SF1"), w("R0 <-> S1"));
        assert_eq!(w("R3 <-> SF15"), w("R3 <-> S15"));
        assert_eq!(w("R0 = DM(I0, M0) (NW)"), w("R0 = DM(I0, M0)"));
        assert_eq!(w("R0 = FIX F1 BY R2"), w("R0 = FIX F1 BY R2"));
        for t in ["F0 = FLOAT R1", "R0 = MANT F1", "R0 = LOGB F1", "F0 = SCALB F1 BY R2", "R0 = FPACK F1", "F0 = FUNPACK R1",
            "R0 = TRUNC F1", "F0 = F1 COPYSIGN F2", "R0 = PC", "PUSH STS, PUSH LOOP", "POP PCSTK, FLUSH CACHE"]
        {
            assert!(parse_instruction(t).is_ok(), "{t} was refused");
        }
        for t in [
            "IF EQ NOP",
            "IF NOT AC NOP",
            "PC = R0",
            "FADDR = 5",
            "DADDR = R2",
            "PC = DM(I0, M0)",
            "PUSH STS, POP STS",
            "PUSH LOOP, POP PCSTK",
            "PUSH STS, PUSH STS",
            "R0 = R0 + F8",
            "F0 = F1 + R2",
            "R0 = R1 * F2 (SSI)",
            "COMP(F1, R2)",
            "R0 = FIX R1",
            "F0 = FIX F1",
            "F0 = FLOAT F1",
            "F0 = SCALB F1 BY F2",
            "F0 = F1 AND F2",
            "R0 = RECIPS F1",
            "R2 = R2 COPYSIGN R3",
            "BTST F1 BY R3",
            "F0 = LSHIFT F1 BY R3",
            "DO (PC, 2) UNTIL TRUE",
            "DO (PC, 2) UNTIL NOT FOREVER",
            "LCNTR = 4, DO (PC, 2) UNTIL FOREVER",
            "R0 = DM(I0, 3) (LW)",
            "DM(I0, -3) = R1 (LW)",
            "R0 = 0.5r",
            "F0 = -1.0R",
        ] {
            let refused = parse_instruction(t).map_or(true, |i| encode::encode_word(&i).is_err());
            assert!(refused, "{t} was accepted");
        }
    }

    /// The JUMP Encode Table of Type 8a and the JUMPCLAUSE tables of
    /// Types 9a and 9b: a jump with (DB), (LA), (CI), (DB, LA) or (DB,
    /// CI), a call with (DB) alone.  A word twice, (LA) with (CI), and
    /// (LA) or (CI) on a call used to set their bits; a group of other
    /// words became part of the label, and text after a `(PC, n)` or
    /// `(label)` target went unread.  Sweep of PR #8's class.  The words
    /// are Figure 15-1's fields: 0000011r in bits 47-40 (r, bit 40,
    /// PC-relative), b (CALL) bit 39, a (LA) bit 38, cond 37-33, j (DB)
    /// bit 26, ci bit 24.
    #[test]
    fn a_branch_refuses_modifiers_its_table_lacks() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        let (pc, call, la, always, j, ci) = (0x07_u64 << 40, 1 << 39, 1 << 38, 31_u64 << 33, 1 << 26, 1 << 24);
        assert_eq!(w("JUMP (PC, 2) (DB, LA)"), pc | la | always | j | 2);
        assert_eq!(w("JUMP (PC, 2) (CI, DB)"), pc | always | j | ci | 2);
        assert_eq!(w("CALL (PC, 2) (DB)"), pc | call | always | j | 2);
        for t in [
            "JUMP lbl (DB, DB)",
            "JUMP lbl (DB) (DB)",
            "JUMP lbl (LA, CI)",
            "JUMP (PC, 2) (LA) (CI)",
            // One list: `(DB) (LA)` used to be `(DB, LA)`.
            "JUMP (PC, 2) (DB) (LA)",
            "JUMP (PC, 2) (CI) (DB)",
            "CALL lbl (LA)",
            "CALL lbl (CI)",
            "CALL (PC, 2) (DB, LA)",
            "CALL (M8, I8) (LA)",
            "IF EQ CALL (PC, 3) (CI), R0 = R1 + R2",
            "IF EQ JUMP (M8, I8) (LA, CI), R0 = R1 + R2",
            "JUMP lbl (NW)",
            "JUMP lbl (LR)",
            "JUMP lbl ()",
            "JUMP (PC, 3) (NW)",
            "JUMP (PC, 3) junk",
            "JUMP (lbl) junk",
            "CALL (PC, 3) (DB) x",
        ] {
            assert!(parse_instruction(t).is_err(), "{t} was accepted");
        }
    }

    /// Type 12a ends UNTIL LCE, with (F) for an F1-active loop (its
    /// syntax table, mode bit 23, Figure 15-7); the text after the end
    /// used to go unread, so any termination assembled as LCE.
    #[test]
    fn a_counted_loop_ends_until_lce() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("LCNTR = 4, DO (PC, 3) UNTIL LCE"), 0x0c_u64 << 40 | 4 << 24 | 3);
        assert_eq!(w("LCNTR = 4, DO (PC, 3) UNTIL LCE (F)"), 0x0c_u64 << 40 | 4 << 24 | 1 << 23 | 3);
        for t in [
            "LCNTR = 4, DO (PC, 3) UNTIL FOREVER",
            "LCNTR = 4, DO (PC, 3) UNTIL EQ",
            "LCNTR = R0, DO (PC, 3) UNTIL NOT LCE",
            "LCNTR = 4, DO (PC, 3) UNTIL LCE (FX)",
            "LCNTR = 4, DO (PC, 3) UNTIL LCE (F) (F)",
            "LCNTR = 4, DO lbl UNTIL LCE junk",
        ] {
            assert!(parse_instruction(t).is_err(), "{t} was accepted");
        }
    }

    /// Type 9a's JUMPCLAUSE Encode Table has (LA), (CI), (DB, LA) and
    /// (DB, CI) beside a compute or an ELSE compute: a bit 38, ci bit 24
    /// (Figure 15-2), on the (PC, reladdr6) form as on (Md, Ic).
    #[test]
    fn a_pc_relative_jump_with_a_compute_takes_la_and_ci() {
        let w = |t: &str| encode::encode(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("IF EQ JUMP (PC, 0xC) (LA), R2 = R2 + R4"), [0x09, 0x40, 0x60, 0x00, 0x12, 0x24]);
        assert_eq!(w("IF EQ JUMP (PC, 0xC) (DB, LA), ELSE R5 = R5 + R4"), [0x09, 0x40, 0x66, 0x00, 0x15, 0x54]);
        assert_eq!(w("JUMP (PC, -3) (DB, CI), R1 = R1 + R2"), [0x09, 0x3F, 0xED, 0x00, 0x11, 0x12]);
        for t in ["IF EQ JUMP (PC, 0xC) (LA), R2 = R2 + R4", "JUMP (PC, -3) (DB, CI), ELSE R1 = R1 + R2"] {
            let bytes = w(t);
            let text = &disasm::disassemble(&bytes, 0, false)[0].text;
            assert_eq!(w(text), bytes, "{text}");
        }
    }

    /// The offset of `(PC, n)` (Types 8a and 25a, reladdr24) is a constant
    /// in 24 signed bits: an expression is its value, and one out of range
    /// an error rather than its low 24 bits.
    #[test]
    fn a_pc_relative_offset_is_a_24_bit_constant() {
        let w = |t: &str| encode::encode(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("JUMP (PC, 1+2)"), [0x07, 0x3E, 0x00, 0x00, 0x00, 0x03]);
        assert_eq!(w("JUMP (PC, -0x800000)"), [0x07, 0x3E, 0x00, 0x80, 0x00, 0x00]);
        assert!(parse_instruction("JUMP (PC, 0x800000)").is_err());
        assert!(parse_instruction("JUMP (PC, A B)").is_err());
    }

    #[test]
    fn roundtrip_cjump_db() {
        roundtrip(&Instruction::CJump {
            addr: 0x005678,
            delayed: true,
        });
    }

    #[test]
    fn roundtrip_sync() {
        roundtrip(&Instruction::Sync);
    }

    // --- Phase 2: Batch B tests ---

    /// MODIFY in both its forms, each with its word.
    /// Type 7 had its fields at the wrong bits and dropped the
    /// destination and the scaling; Type 19 had the DAG and BITREV bits
    /// swapped and dropped the destination.  Each word also has to come
    /// back through the disassembler as the same instruction.
    #[test]
    fn modify_encodes_in_both_forms() {
        let cases: &[(&str, u64)] = &[
            ("MODIFY(I3, M3)", 0x043e_d800_0000),
            ("I3 = MODIFY(I3, M3)", 0x043e_d800_0000),
            ("MODIFY(I0, M1)", 0x043e_0800_0000),
            ("MODIFY(I1, M0)", 0x043e_4000_0000),
            ("MODIFY(I7, M7)", 0x043f_f800_0000),
            ("MODIFY(I11, M11)", 0x047e_d800_0000),
            ("MODIFY(I15, M9)", 0x047f_c800_0000),
            ("I2 = MODIFY(I3, M3)", 0x043e_d900_0000),
            ("I7 = MODIFY(I3, M3)", 0x043e_dc00_0000),
            ("I9 = MODIFY(I11, M13)", 0x047e_ea00_0000),
            ("IF EQ MODIFY(I3, M3)", 0x0400_d800_0000),
            ("IF LT MODIFY(I3, M3)", 0x0402_d800_0000),
            ("R0 = R1 + R2, MODIFY(I3, M3)", 0x043e_d800_1012),
            ("IF EQ R0 = R1 + R2, MODIFY(I3, M3)", 0x0400_d800_1012),
            ("I2 = MODIFY(I3, M3) (NW)", 0x04be_d900_0000),
            ("I2 = MODIFY(I3, M3) (SW)", 0x043e_d980_0000),
            ("R0 = R1 + R2, I2 = MODIFY(I3, M3)", 0x043e_d900_1012),
            ("F0 = F1 * F2, MODIFY(I11, M12)", 0x047e_e013_0012),
            ("MODIFY(I3, 0x10)", 0x1603_0000_0010),
            ("I2 = MODIFY(I3, 0x10)", 0x160b_0000_0010),
            ("I2 = MODIFY(I3, -0x10)", 0x160b_ffff_fff0),
            ("MODIFY(I11, 0x12345)", 0x1643_0001_2345),
            ("I9 = MODIFY(I11, 0x12345)", 0x1653_0001_2345),
            ("I2 = MODIFY(I3, 0x10) (NW)", 0x158b_0000_0010),
            ("I2 = MODIFY(I3, 0x10) (SW)", 0x150b_0000_0010),
            ("BITREV(I3, 0x10)", 0x1683_0000_0010),
            ("I2 = BITREV(I3, 0x10)", 0x168b_0000_0010),
            ("I7 = MODIFY(I7, -0x4) (NW)", 0x1587_ffff_fffc),
        ];
        for &(text, want) in cases {
            let instr = parse_instruction(text).unwrap_or_else(|e| panic!("{text}: {e}"));
            let got = selinstr::encode::encode_word(&instr).unwrap();
            assert_eq!(got, want, "{text}: 0x{got:012x}, expected 0x{want:012x}");
            let back = selinstr::disasm::decode_instruction(want);
            let again = parse_instruction(&back).unwrap_or_else(|e| panic!("{back}: {e}"));
            assert_eq!(again, instr, "{text} disassembles as `{back}`");
        }
        for text in ["I9 = MODIFY(I3, M3)", "MODIFY(I3, M11)", "I2 = MODIFY(I3, M3) (LW)"] {
            assert!(parse_instruction(text).is_err(), "`{text}` is not an instruction");
        }
    }

    /// DM addresses through DAG1 (I0-I7, M0-M7) and PM through DAG2 (I8-I15,
    /// M8-M15) (Programming Reference, Ia/Mb and Ic/Md): a register of the
    /// other DAG is an error, never the other bus's encoding.
    #[test]
    fn a_dag_register_belongs_to_its_bus() {
        for text in [
            "DM(I8, M14) = R4",
            "R4 = DM(I8, M14)",
            "PM(I4, M5) = R4",
            "R4 = PM(I4, M5)",
            "DM(I4, M14) = R4",
            "PM(I8, M5) = R4",
            "DM(I8, 3) = R4",
            "R4 = PM(3, I4)",
            "DM(I8, M14) = 5",
            "R0 = R0 + R1, DM(I8, M14) = R4",
            "R0 = R0 + R1, R4 = PM(I4, M5)",
            "R0 = R0 + R1, DM(I8, M5) = R4, R1 = PM(I12, M13)",
        ] {
            assert!(parse_instruction(text).is_err(), "`{text}` was accepted");
        }
        for text in ["DM(I4, M5) = R4", "PM(I8, M14) = R4", "R4 = DM(1, I4)", "R4 = PM(1, I12)", "R4 = PM(I15, M8)"] {
            assert!(parse_instruction(text).is_ok(), "`{text}` was refused");
        }
    }

    #[test]
    fn roundtrip_dag_modify() {
        roundtrip(&Instruction::DagModify {
            pm: false,
            i_reg: 0,
            dst: 0,
            m_reg: 1,
            width: MemWidth::Normal,
            cond: 31,
            compute: None,
        });
    }

    /// A multifunction compute beside a MODIFY (Type 7a, Programming
    /// Reference: multifunction computations take any Group I type): the
    /// modify is what follows the last comma, not the first.
    #[test]
    fn a_multifunction_compute_takes_a_modify() {
        let multi = parse_compute_op("F8 = F1 * F5 , F12 = F8 + F12", 1).unwrap();
        for (text, dst, cond) in [
            ("F8 = F1 * F5 , F12 = F8 + F12 , I1=MODIFY (I1,M6)(NW)", 1, 31),
            ("F8 = F1 * F5 , F12 = F8 + F12 , MODIFY (I1,M6)", 1, 31),
            ("IF EQ F8 = F1 * F5 , F12 = F8 + F12 , I2 = MODIFY (I1,M6)", 2, 0),
        ] {
            match parse_instruction(text).unwrap_or_else(|e| panic!("`{text}`: {e}")) {
                Instruction::DagModify { i_reg: 1, dst: d, m_reg: 6, compute: Some(c), cond: k, .. } => {
                    assert_eq!((c, d, k), (multi, dst, cond), "{text}");
                }
                other => panic!("`{text}`: {other:?}"),
            }
        }
        roundtrip(&parse_instruction("F8 = F1 * F5 , F12 = F8 + F12 , I1=MODIFY (I1,M6)(NW)").unwrap());
    }

    /// A symbol whose name begins with an operator's word is a symbol:
    /// `R0 = W2Bx` loads its address, as `R0 = x` does.  The word was
    /// found inside the name and the instruction refused, or parsed as
    /// the operator.
    #[test]
    fn a_name_beginning_with_an_operator_word_is_a_symbol() {
        for word in ["W2B", "B2W", "MODIFY", "BITREV"] {
            let forms = [
                format!("R0 = {word}x"),
                format!("I0 = {word}_y"),
                format!("R0 = DM({word}z)"),
                format!("DM({word}z) = R1"),
            ];
            for text in forms {
                let (i, label, _) = parse_instruction_at_line(&text, 0)
                    .unwrap_or_else(|e| panic!("`{text}`: {e}"));
                assert!(label.is_some_and(|l| l.starts_with(word)), "`{text}`: {i:?}");
            }
        }
    }

    /// Type 7d: W2B and B2W on I and B registers, with a condition and a
    /// compute or without, as the Programming Reference writes them; the
    /// word is the one set 303 ran on the board.
    #[test]
    fn an_address_switch_assembles() {
        for text in ["I4 = W2B(I4)", "I0 = B2W(I2)", "IF AV B4 = W2B(B1)", "R1=R2-R3, I0 = B2W(I0)",
                     "IF EQ R1=R2-R3, I10 = W2B(I12)", "B9 = B2W(B9)"] {
            let i = parse_instruction(text).unwrap_or_else(|e| panic!("`{text}`: {e}"));
            assert!(matches!(i, Instruction::AddrSwitch { .. }), "`{text}`: {i:?}");
            roundtrip(&i);
        }
        let w = encode::encode(&parse_instruction("I4 = W2B(I4)").unwrap()).unwrap();
        assert_eq!(w, [0x04, 0xbf, 0x08, 0x80, 0x00, 0x00]);
        assert!(parse_instruction("I4 = W2B(I12)").is_err());
    }

    #[test]
    fn roundtrip_dag_modify_dag2() {
        roundtrip(&Instruction::DagModify {
            pm: true,
            i_reg: 0,
            dst: 0,
            m_reg: 0,
            width: MemWidth::Normal,
            cond: 31,
            compute: None,
        });
    }

    #[test]
    fn roundtrip_dag_modify_with_compute() {
        roundtrip(&Instruction::DagModify {
            pm: false,
            i_reg: 0,
            dst: 0,
            m_reg: 1,
            width: MemWidth::Normal,
            cond: 31,
            compute: Some(ComputeOp::Alu(AluOp::Add {
                rn: 0,
                rx: 1,
                ry: 2,
            })),
        });
    }

    #[test]
    fn test_parse_dm_load_with_space() {
        // Disassembler format: "R0=DM (0x1,I0)" — Type 15
        let instr = parse_instruction("R0=DM (0x1,I0)").unwrap();
        match instr {
            Instruction::UregMemAccess {
                pm,
                write,
                ureg,
                offset,
                ..
            } => {
                assert!(!pm);
                assert!(!write);
                assert_eq!(ureg, 0);
                assert_eq!(offset, 1);
            }
            other => panic!("expected UregMemAccess, got {other:?}"),
        }
    }

    #[test]
    fn test_parse_dm_store_with_space() {
        // Disassembler format: "DM (-0x1,I3)=R12" — Type 15
        let instr = parse_instruction("DM (-0x1,I3)=R12").unwrap();
        match instr {
            Instruction::UregMemAccess {
                pm,
                i_reg,
                write,
                ureg,
                offset,
                ..
            } => {
                assert!(!pm);
                assert!(write);
                assert_eq!(i_reg, 3);
                assert_eq!(ureg, 12);
                assert_eq!(offset, -1);
            }
            other => panic!("expected UregMemAccess, got {other:?}"),
        }
    }

    // --- Phase 3: Batch C tests ---

    #[test]
    fn roundtrip_load_imm_neg() {
        // Test that negative immediate values roundtrip (I0 = -0xNNNN)
        roundtrip(&Instruction::LoadImm {
            ureg: 0x10,
            value: (-0x54330000i64) as u32,
        });
    }

    #[test]
    fn roundtrip_ureg_transfer() {
        // I0 = R0 (ureg transfer, not compute)
        roundtrip(&Instruction::UregTransfer {
            src_ureg: 0x00, // R0
            dst_ureg: 0x10, // I0
            cond: 31,
            compute: None,
        });
    }

    // --- Phase 4: Batch D tests (compound instructions) ---

    #[test]
    fn test_parse_compute_with_dm_store() {
        // "R0 = R1 + R2 , DM (I0,M5)=R3"
        let instr = parse_instruction("R0 = R1 + R2 , DM (I0,M5)=R3").unwrap();
        match instr {
            Instruction::UregDagMove {
                pm,
                write,
                ureg,
                i_reg,
                m_reg,
                compute,
                ..
            } => {
                assert!(!pm);
                assert!(write);
                assert_eq!(ureg, 3); // R3
                assert_eq!(i_reg, 0);
                assert_eq!(m_reg, 5);
                assert!(compute.is_some());
            }
            other => panic!("expected UregDagMove, got {other:?}"),
        }
    }

    #[test]
    fn test_parse_compute_with_dm_load() {
        // "R0 = R1 + R2 , R3=DM (I0,M5)"
        let instr = parse_instruction("R0 = R1 + R2 , R3=DM (I0,M5)").unwrap();
        match instr {
            Instruction::UregDagMove {
                pm,
                write,
                ureg,
                i_reg,
                m_reg,
                compute,
                ..
            } => {
                assert!(!pm);
                assert!(!write);
                assert_eq!(ureg, 3);
                assert_eq!(i_reg, 0);
                assert_eq!(m_reg, 5);
                assert!(compute.is_some());
            }
            other => panic!("expected UregDagMove, got {other:?}"),
        }
    }

    // --- Phase 5: Multifunction compute ---

    #[test]
    fn test_parse_multifunction_fixed() {
        let instr = parse_instruction("R0 = R1 * R4 (SSFR) , R8 = R8 + R12").unwrap();
        match instr {
            Instruction::Compute {
                compute:
                    ComputeOp::Multi(MultiOp::MulAlu {
                        fp,
                        mul_sel,
                        alu_sel,
                        rm,
                        ra,
                        rxm,
                        rym,
                        rxa,
                        rya,
                    }),
                ..
            } => {
                assert!(!fp);
                assert_eq!(mul_sel, 0);
                assert_eq!(alu_sel, 0);
                assert_eq!(rm, 0);
                assert_eq!(ra, 8);
                assert_eq!(rxm, 1);
                assert_eq!(rym, 0); // R4 -> 4-4=0
                assert_eq!(rxa, 0); // R8 -> 8-8=0
                assert_eq!(rya, 0); // R12 -> 12-12=0
            }
            other => panic!("expected Multi MulAlu, got {other:?}"),
        }
    }

    #[test]
    fn test_parse_multifunction_sub() {
        let instr = parse_instruction("R3 = R2 * R5 (SSFR) , R9 = R10 - R14").unwrap();
        match instr {
            Instruction::Compute {
                compute:
                    ComputeOp::Multi(MultiOp::MulAlu {
                        fp,
                        mul_sel,
                        alu_sel,
                        rm,
                        ra,
                        rxm,
                        rym,
                        rxa,
                        rya,
                    }),
                ..
            } => {
                assert!(!fp);
                assert_eq!(mul_sel, 0);
                assert_eq!(alu_sel, 1);
                assert_eq!(rm, 3);
                assert_eq!(ra, 9);
                assert_eq!(rxm, 2);
                assert_eq!(rym, 1);
                assert_eq!(rxa, 2);
                assert_eq!(rya, 2);
            }
            other => panic!("expected Multi MulAlu sub, got {other:?}"),
        }
    }

    #[test]
    fn test_parse_multifunction_dual_addsub() {
        let instr =
            parse_instruction("R0 = R1 * R4 (SSFR) , R8 = R8 + R12 , R3 = R8 - R12").unwrap();
        match instr {
            Instruction::Compute {
                compute:
                    ComputeOp::Multi(MultiOp::MulDualAddSub {
                        fp,
                        rm,
                        ra,
                        rs,
                        rxm,
                        rym,
                        rxa,
                        rya,
                    }),
                ..
            } => {
                assert!(!fp);
                assert_eq!(rm, 0);
                assert_eq!(ra, 8);
                assert_eq!(rs, 3);
                assert_eq!(rxm, 1);
                assert_eq!(rym, 0);
                assert_eq!(rxa, 0);
                assert_eq!(rya, 0);
            }
            other => panic!("expected Multi MulDualAddSub, got {other:?}"),
        }
    }

    #[test]
    fn test_parse_multifunction_mrf_acc() {
        let instr = parse_instruction("MRF = MRF + R2 * R6 (SSF) , R11 = R9 + R13").unwrap();
        match instr {
            Instruction::Compute {
                compute:
                    ComputeOp::Multi(MultiOp::MulAlu {
                        fp,
                        mul_sel,
                        alu_sel,
                        ..
                    }),
                ..
            } => {
                assert!(!fp);
                assert_eq!(mul_sel, 1);
                assert_eq!(alu_sel, 0);
            }
            other => panic!("expected Multi MulAlu with MRF acc, got {other:?}"),
        }
    }

    /// A long-word access through a DAG modify, with a compute or not,
    /// sets bit 30: the flag was dropped and the
    /// access assembled as a 32-bit one.  Where no form carries it, it is
    /// refused, not dropped.  Bit 30 is l in Type 3a's ACCESS table; the
    /// words ran on the board (2026-12-07), loading and storing the
    /// register pair.
    #[test]
    fn long_word_dag_moves_set_bit_30() {
        let cases: &[(&str, u64)] = &[
            ("F8 = DM(I0, M0) (LW)", 0x503e_4400_0000),
            ("DM(I1, M0) = F8 (LW)", 0x523e_c400_0000),
            ("F8 = DM(I0, M0)", 0x503e_0400_0000),
            ("F10 = F0 * F4, DM(I1, M0) = F8 (LW)", 0x523e_c413_0a04),
            ("F8 = F8 + F12, F0 = F8 - F12, DM(I3, M0) = F10 (LW)", 0x563e_c50f_088c),
        ];
        for &(text, want) in cases {
            let instr = parse_instruction(text).unwrap_or_else(|e| panic!("{text}: {e}"));
            let got = selinstr::encode::encode_word(&instr).unwrap();
            assert_eq!(got, want, "{text}: 0x{got:012x}, expected 0x{want:012x}");
            let back = selinstr::disasm::decode_instruction(got);
            assert_eq!(back.contains("(LW)"), text.contains("(LW)"), "{text} reads back as {back}");
        }
        assert!(parse_instruction("F0 = DM(I0, M0), F4 = PM(I8, M8) (LW)").is_err(), "a dual move has no (LW)");
    }

    /// The multifunctions and dual add/subtracts, each with its word,
    /// and forms that are refused.  The float ALU
    /// ops past subtract were dropped, leaving a bare multiply, the
    /// average was encoded as FLOAT, and every fixed multiply sat one
    /// variant low.  Register fields from Tables 18-13, 18-15, 18-16,
    /// 18-18 and 18-19, the class bits (22:16) from Tables 18-3, 18-4 and
    /// 18-10; the operation within a class follows the order of the
    /// Programming Reference's chapter 25 list and is the board's: every
    /// word ran there (2026-12-07) and computed both of its results.
    #[test]
    fn multifunctions_encode() {
        let cases: &[(&str, u64)] = &[
            ("R8 = R0 * R4 (SSFR), R12 = R8 + R12", 0x013e_0044_8c00),
            ("R10 = R1 * R5 (SSFR), R2 = R9 - R13", 0x013e_0045_a255),
            ("R1 = R3 * R7 (SSFR), R15 = (R11 + R15)/2", 0x013e_0046_1fff),
            ("MRF = MRF + R0 * R4 (SSF), R12 = R8 + R12", 0x013e_0048_0c00),
            ("MRF = MRF + R1 * R5 (SSF), R2 = R9 - R13", 0x013e_0049_0255),
            ("R8 = MRF + R0 * R4 (SSFR), R12 = (R8 + R12)/2", 0x013e_004e_8c00),
            ("MRF = MRF - R0 * R4 (SSF), R12 = R8 + R12", 0x013e_0050_0c00),
            ("R8 = MRF - R0 * R4 (SSFR), R12 = R8 + R12", 0x013e_0054_8c00),
            ("F8 = F0 * F4, F12 = F8 + F12", 0x013e_0058_8c00),
            ("F10 = F1 * F5, F2 = F9 - F13", 0x013e_0059_a255),
            ("F8 = F0 * F4, F12 = FLOAT R8 BY R12", 0x013e_005a_8c00),
            ("F8 = F0 * F4, R12 = FIX F8 BY R12", 0x013e_005b_8c00),
            ("F1 = F3 * F7, F15 = (F11 + F15)/2", 0x013e_005c_1fff),
            ("F1 = F3 * F7, F15 = ABS F11", 0x013e_005d_1ffc),
            ("F10 = F1 * F5, F2 = MAX(F9, F13)", 0x013e_005e_a255),
            ("F8 = F0 * F4, F12 = MIN(F8, F12)", 0x013e_005f_8c00),
            ("R8 = R0 * R4 (SSFR), R12 = R8 + R12, R13 = R8 - R12", 0x013e_006d_8c00),
            ("F8 = F0 * F4, F12 = F8 + F12, F13 = F8 - F12", 0x013e_007d_8c00),
            ("R10 = R1 + R5, R2 = R1 - R5", 0x013e_0007_2a15),
            ("F8 = F8 + F12, F12 = F8 - F12", 0x013e_000f_c88c),
        ];
        for &(text, want) in cases {
            let instr = parse_instruction(text).unwrap_or_else(|e| panic!("{text}: {e}"));
            let got = selinstr::encode::encode_word(&instr).unwrap();
            assert_eq!(got, want, "{text}: 0x{got:012x}, expected 0x{want:012x}");
        }
        for text in [
            "F8 = F0 * F4, F12 = F12 + F8",
            "F8 = F4 * F0, F12 = F8 + F12",
            "R8 = R0 * R4 (SSFR), R12 = R12 + R8",
            "R8 = R0 * R4 (SSF), R12 = R8 + R12",
            "R8 = R0 * R4, R12 = R8 + R12",
            "MRF = MRF + R0 * R4 (SSFR), R12 = R8 + R12",
            "R0 = R1 + R2, R3 = R4 - R5",
        ] {
            assert!(parse_instruction(text).is_err(), "`{text}` is not an instruction");
        }
    }

    // -- Type 5b: RegisterSwap --

    #[test]
    fn roundtrip_register_swap() {
        roundtrip(&Instruction::RegisterSwap {
            dreg: 14,
            cdreg: 8,
            cond: 31,
            compute: None,
        });
    }

    #[test]
    fn roundtrip_register_swap_with_compute() {
        roundtrip(&Instruction::RegisterSwap {
            dreg: 14,
            cdreg: 8,
            cond: 31,
            compute: Some(ComputeOp::Alu(AluOp::Add {
                rn: 0,
                rx: 1,
                ry: 2,
            })),
        });
    }

    #[test]
    fn roundtrip_register_swap_conditional() {
        roundtrip(&Instruction::RegisterSwap {
            dreg: 5,
            cdreg: 3,
            cond: 0,
            compute: None,
        });
    }

    // -- Type 16: DM|PM(Ii,Mm) = imm32 --

    #[test]
    fn roundtrip_type16_dm_imm_store() {
        roundtrip(&Instruction::ImmStore {
            pm: false,
            i_reg: 7,
            m_reg: 7,
            value: 0xDEAD_BEEF,
        });
    }

    #[test]
    fn roundtrip_type16_pm_imm_store() {
        roundtrip(&Instruction::ImmStore {
            pm: true,
            i_reg: 0,
            m_reg: 1,
            value: 0xCAFE_F00D,
        });
    }

    /// Figure 16-5 has sl (bit 33) and by (bit 32), but on the board
    /// (2026-12-07) every such word traps ILOPI, so Type 16 takes no width.
    #[test]
    fn type16_takes_no_width() {
        for w in ["(SW)", "(BW)", "(SWSE)", "(BWSE)", "(LW)"] {
            for st in ["DM(I1,M2) = 0x12345678", "PM(I9,M10) = 0xAB", "DM(I1,M2) = lab"] {
                assert!(parse_instruction(&format!("{st} {w}")).is_err(), "{st} {w}");
            }
        }
    }

    #[test]
    fn roundtrip_type16_pm_imm_store_high_regs() {
        roundtrip(&Instruction::ImmStore {
            pm: true,
            i_reg: 7,
            m_reg: 7,
            value: 0x1234_5678,
        });
    }

    #[test]
    fn parse_swap_text() {
        let instr = parse_instruction("R14<->S8").unwrap();
        match instr {
            Instruction::RegisterSwap {
                dreg,
                cdreg,
                cond,
                compute,
            } => {
                assert_eq!(dreg, 14);
                assert_eq!(cdreg, 8);
                assert_eq!(cond, 31);
                assert!(compute.is_none());
            }
            other => panic!("expected RegisterSwap, got {other:?}"),
        }
    }

    // -- Constant expression evaluator --

    #[test]
    fn test_eval_const_expr() {
        assert_eq!(eval_const_expr("1 + 1"), Some(2));
        assert_eq!(eval_const_expr("0x100 - 5"), Some(251));
        assert_eq!(eval_const_expr("(1 << 4) | 5"), Some(21));
        assert_eq!(eval_const_expr("10 * 3 + 2"), Some(32));
        assert_eq!(eval_const_expr("~0"), Some(-1));
        assert_eq!(eval_const_expr("0xFF & 0x0F"), Some(15));
        assert_eq!(eval_const_expr("100 / 3"), Some(33));
        assert_eq!(eval_const_expr("42"), Some(42));
        assert_eq!(eval_const_expr("0x1000"), Some(4096));
        assert_eq!(eval_const_expr("-1"), Some(-1));
        assert_eq!(eval_const_expr("0xFFFFFFFF"), Some(4294967295));
        assert_eq!(eval_const_expr("4 * 1024"), Some(4096));
        assert_eq!(eval_const_expr("7 % 3"), Some(1));
        assert_eq!(eval_const_expr("0xFF ^ 0x0F"), Some(240));
        assert_eq!(eval_const_expr("1 << 31"), Some(2147483648));
        assert_eq!(eval_const_expr("(2 + 3) * 4"), Some(20));
        assert_eq!(eval_const_expr("10 / 0"), None);
        assert_eq!(eval_const_expr("10 % 0"), None);
        // Not an expression:
        assert_eq!(eval_const_expr("R0"), None);
        assert_eq!(eval_const_expr("R1 + R2"), None);
        assert_eq!(eval_const_expr(""), None);
        assert_eq!(eval_const_expr("PASS R0"), None);
    }

    #[test]
    fn test_expr_in_load_imm() {
        let instr = parse_instruction("R0 = 1 + 1").unwrap();
        match instr {
            Instruction::LoadImm { ureg, value } => {
                assert_eq!(ureg, 0);
                assert_eq!(value, 2);
            }
            other => panic!("expected LoadImm, got {other:?}"),
        }

        let instr = parse_instruction("R0 = (1 << 4) | 5").unwrap();
        match instr {
            Instruction::LoadImm { ureg, value } => {
                assert_eq!(ureg, 0);
                assert_eq!(value, 21);
            }
            other => panic!("expected LoadImm, got {other:?}"),
        }

        let instr = parse_instruction("R0 = 0x100 - 5").unwrap();
        match instr {
            Instruction::LoadImm { ureg, value } => {
                assert_eq!(ureg, 0);
                assert_eq!(value, 251);
            }
            other => panic!("expected LoadImm, got {other:?}"),
        }
    }

    #[test]
    fn parse_swap_compound() {
        let instr = parse_instruction("R0 = R1 + R2 , R14<->S8").unwrap();
        match instr {
            Instruction::RegisterSwap {
                dreg,
                cdreg,
                cond,
                compute,
            } => {
                assert_eq!(dreg, 14);
                assert_eq!(cdreg, 8);
                assert_eq!(cond, 31);
                assert!(compute.is_some());
            }
            other => panic!("expected RegisterSwap, got {other:?}"),
        }
    }

    #[test]
    fn test_expr_does_not_break_compute() {
        // "R0 = R1 + R2" must still parse as a compute, not a LoadImm
        let instr = parse_instruction("R0 = R1 + R2").unwrap();
        match instr {
            Instruction::Compute { .. } => {}
            other => panic!("expected Compute for R0 = R1 + R2, got {other:?}"),
        }

        // "R0 = PASS R1" must still be a compute
        let instr = parse_instruction("R0 = PASS R1").unwrap();
        match instr {
            Instruction::Compute { .. } => {}
            other => panic!("expected Compute for R0 = PASS R1, got {other:?}"),
        }
    }

    #[test]
    fn test_parse_symbol_list_splits_extern() {
        // `.EXTERN a, b;` must split into two symbols, not one
        // comma-joined name.  libsel's startup.s declares the pair
        // `ldf_stack_space, ldf_stack_length` this way; treating it as
        // a single name leaves the linker with an undefined symbol
        // on every reference and the boot ROM hangs at reset.
        let mut parser = AsmParser::new(".EXTERN ldf_stack_space, ldf_stack_length;\n");
        let lines = parser.parse_all().unwrap();
        assert_eq!(lines.len(), 1);
        match &lines[0].directive {
            Some(Directive::Extern(names)) => {
                assert_eq!(
                    names,
                    &vec![
                        "ldf_stack_space".to_string(),
                        "ldf_stack_length".to_string()
                    ]
                );
            }
            other => panic!("expected Directive::Extern, got {other:?}"),
        }
    }

    #[test]
    fn test_unary_plus_in_const_expr() {
        // `M6 = +1;` must encode the same as `M6 = 1;`: an explicit
        // positive sign on a constant, as libsel/startup.s writes the
        // M-register defaults it sets up before entering main().
        let plus = parse_instruction("M6 = +1").unwrap();
        let bare = parse_instruction("M6 = 1").unwrap();
        assert_eq!(plus, bare);
    }

    /// Each access with its word in a 48-bit section and in a VISA one
    /// (empty where the VISA form is the 48-bit one).  The words are the
    /// fields of the Type 3a, 3b, 3d, 4b, 4d and 14d figures, with l, x
    /// and w from their ACCESS, BH and BHSE tables; every one ran on the
    /// board (2026-12-07), in both widths, the absolute ones at a linked
    /// address, and loaded or stored the bytes, sign and register it
    /// names, updating the I register when it post-modifies.
    const ACCESSES: &[(&str, u64, u32)] = &[
        ("r3=dm(i0,m4)(bw)", 0x513e01b00000, 0x513e01bc),
        ("r3=dm(i0,m4)(bwse)", 0x513e01b10000, 0x513e01bd),
        ("r3=dm(i0,m4)(sw)", 0x513e41b00000, 0x513e41bc),
        ("r3=dm(i0,m4)(swse)", 0x513e41b10000, 0x513e41bd),
        ("dm(i0,m4)=r3 (bw)", 0x513e81b00000, 0x513e81bc),
        ("dm(i0,m4)=r3 (sw)", 0x513ec1b00000, 0x513ec1bc),
        ("r3=dm(m4,i0)(bw)", 0x413e01b00000, 0x413e01bc),
        ("r3=pm(i8,m12)(bw)", 0x513f01b00000, 0x513f01bc),
        ("if eq r3=dm(i0,m4)(sw)", 0x510041b00000, 0x510041bc),
        ("r3=dm(i0,m4)(lw)", 0x513e41800000, 0x513e41bf),
        ("r3=dm(i0,0x4)(bw)", 0x607e21b00000, 0x607e21b8),
        ("r3=dm(i0,0x4)(swse)", 0x607e21b50000, 0x607e21bd),
        ("dm(i0,-0x2)=r3 (sw)", 0x60fff1b40000, 0x60fff1bc),
        ("r2=dm(0x12456)(bw)", 0x1a0200012456, 0),
        ("dm(0x12456)=r2 (sw)", 0x1b4200012456, 0),
        ("r2=dm(0x12456)(swse)", 0x1a5200012456, 0),
        ("r5=dm(0x7,i1)(bwse)", 0x623e3ab10000, 0x623e3ab9),
        ("dm(0x7,i1)=r5 (bw)", 0x62be3ab00000, 0x62be3ab8),
        ("r3=pm(i8,0x3)(bw)", 0x617e19b00000, 0x617e19b8),
        ("r3=dm(i1,0x3)(sw)", 0x627e19b40000, 0x627e19bc),
        ("r3=dm(0x3,i1)(bw)", 0x623e19b00000, 0x623e19b8),
        ("i8=dm(i1,m4)(bw)", 0x533e0c300000, 0x533e0c3c),
        ("m8=dm(i1,m4)(swse)", 0x533e54310000, 0x533e543d),
        ("ustat1=dm(i1,m4)(sw)", 0x533e78300000, 0x533e783c),
        ("s3=dm(i1,m4)(bw)", 0x533e29b00000, 0x533e29bc),
        ("r3=pm(i8,0x3)(bwse)", 0x617e19b10000, 0x617e19b9),
        ("pm(i9,-0x20)=r15 (bw)", 0x63ff07b00000, 0x63ff07b8),
        ("pm(0x1f,i9)=r15 (sw)", 0x63beffb40000, 0x63beffbc),
        ("r3=dm(i1,0x3)", 0x627e19800000, 0x627e19bf),
        ("r3=pm(i8,0x3)", 0x617e19800000, 0x617e19bf),
        ("i8=dm(i1,m4)", 0x533e0c000000, 0x533e0c3f),
        ("ustat1=dm(m5,i1)", 0x437e38000000, 0x437e383f),
        ("ustat1=dm(i1,m5)", 0x537e38000000, 0x537e383f),
        ("dm(i2,-0x3)=r4", 0x64ffea000000, 0x64ffea3f),
        ("r3=pm(i9,0x3)", 0x637e19800000, 0x637e19bf),
    ];

    /// A one-operand compute's Ry field is unused.  selas writes Rx
    /// there, as the core waits for the register Ry names
    /// (xtest/simcal_mb.py sets 82 and 84), and reads a word with 0 there
    /// as the same instruction.  The words are Type 4a's fields and ran
    /// on the board (2026-12-07).
    #[test]
    fn a_one_operand_compute_names_rx_in_ry() {
        for (text, zero_ry, ours) in [
            ("r3=r3+1, dm(0x3,i2)=r4", 0x64be1a029330u64, 0x64be1a029333u64),
            ("r3=r3+1, r5=dm(i2,0x3)", 0x647e1a829330, 0x647e1a829333),
        ] {
            let instr = parse_standalone(text).unwrap();
            assert_eq!(encode::encode(&instr).unwrap(), ours.to_be_bytes()[2..], "{text}");
            assert_eq!(parse_standalone(&disasm::decode_instruction(zero_ry)).unwrap(), instr, "{text}");
        }
    }

    #[test]
    fn spaced_width_modifiers_keep_their_encoding() {
        // Types 14d, 4b, 14a and 19a: the fields of their figures and
        // the l, x, w tables, and on the board (2026-12-07) each access
        // read or wrote the width it names.
        for (text, expected) in [
            ("r0 = dm (0x252718) ( bw )", &[0x1a, 0x00, 0x00, 0x25, 0x27, 0x18][..]),
            ("r0 = dm (0x2d721c) ( bwse )", &[0x1a, 0x10, 0x00, 0x2d, 0x72, 0x1c]),
            ("dm (1) = r4 ( sw )", &[0x1b, 0x44, 0, 0, 0, 1]),
            ("r0 = dm (i4, 2) (\tswse\t)", &[0x68, 0x7e, 0x10, 0x3d]),
            ("r0 = dm (1) ( lw )", &[0x10, 0x80, 0, 0, 0, 1]),
            ("i0 = modify (i0, 7) ( nw )", &[0x15, 0x80, 0, 0, 0, 7]),
        ] {
            let instr = parse_standalone(text).unwrap();
            let word = encode::encode(&instr).unwrap();
            assert_eq!(selinstr::visa_encode::visa_encode(&instr, &word).to_bytes(), expected, "{text}");
        }
    }

    /// `(EX)`, alone or after a width in its group, on Types 3d and 14d
    /// (Programming Reference, Figure 14-9: ex bit 18, w 17, x 16, l 30;
    /// Figure 16-2: ex bit 39, l 38, w 37, x 36); `(NW,EX)` from Table
    /// 6-5.  Each word ran on the board (2026-12-07) as the access it
    /// names.  The words stay 48-bit in VISA code (Type 3b has no ex),
    /// and the disassembly assembles back to the same word.
    #[test]
    fn exclusive_accesses_encode() {
        for (text, word) in [
            ("r0=dm(i0,m0)(ex)", 0x503e_0036_0000u64),
            ("R0 = DM(I0,M0) (NW,EX)", 0x503e_0036_0000),
            ("r0=dm(i0,m0)(lw,ex)", 0x503e_4036_0000),
            ("r0=dm(i0,m0)(bw,ex)", 0x503e_0034_0000),
            ("R3 = DM(M4,I0) ( SWSE , EX )", 0x413e_41b5_0000),
            ("IF EQ DM(I1,M2)=R5 (NW,EX)", 0x5280_82b6_0000),
            ("PM(I8,M8)=I0 (LW, EX)", 0x503f_c836_0000),
            ("DM(I0,M0) (EX) = R1", 0x503e_80b6_0000),
            ("dm(i0,m0)=r1(sw,ex)", 0x503e_c0b4_0000),
            ("dm(0x200)=r0(ex)", 0x1ba0_0000_0200),
            ("r0=dm(0x200)(swse,ex)", 0x1ad0_0000_0200),
            ("DM(0x200) = R0 (SW,EX)", 0x1bc0_0000_0200),
            ("r1 = dm(0x12345678) (LW,EX)", 0x1ae1_1234_5678),
            ("r2 = dm(0x12456) (bwse,ex)", 0x1a92_0001_2456),
        ] {
            let instr = parse_standalone(text).unwrap();
            let isa = encode::encode(&instr).unwrap();
            assert_eq!(isa, word.to_be_bytes()[2..], "{text}");
            assert_eq!(selinstr::visa_encode::visa_encode(&instr, &isa).to_bytes(), &isa[..], "{text}");
            let back = disasm::decode_instruction(word);
            assert_eq!(parse_standalone(&back).unwrap(), instr, "{text}: {back}");
        }
        // A shifter's `EXP ... (EX)` is not an exclusive access.
        assert_eq!(encode::encode(&parse_standalone("R0 = EXP R1 (EX), DM(I0,M0) = R2").unwrap()).unwrap(),
                   0x503e_8128_4010u64.to_be_bytes()[2..]);
        for text in [
            // No compute (Programming Reference, Semaphores).
            "R1 = R1 + 1, R3 = DM(I0,M4) (SWSE,EX)",
            // Type 4d has no ex bit.
            "R0 = DM(I0,3) (EX)",
            // Type 14d: DM, a data register, no condition.
            "R0 = PM(0x200) (EX)",
            "I0 = DM(0x200) (EX)",
            "IF EQ R0 = DM(0x200) (EX)",
            // No sign extension on a store; the width in the EX group.
            "DM(I0,M0) = R0 (SWSE,EX)",
            "R0 = DM(I0,M0) (LW) (EX)",
            "R0 = DM(I0,M0) (EX,LW)",
            // Type 3's DAG rule holds.
            "DM(I0,M0) = I1 (EX)",
            // A modifier no form takes was dropped without a word.
            "R0 = DM(I0,M0) (FOO)",
        ] {
            assert!(parse_standalone(text).and_then(|i| encode::encode(&i).map_err(|e| Error::Assemble(format!("{e:?}")))).is_err(), "{text}");
        }
    }

    #[test]
    fn byte_short_and_post_modify_accesses_encode() {
        // Byte and short-word accesses used to be refused, `DM(Ii,imm)` was
        // assembled as `DM(imm,Ii)`, leaving I where it was, and the 32-bit
        // VISA Type 3b form dropped the post-modify, so `i8=dm(i1,m4)`
        // compressed to `i8=dm(m4,i1)`.
        for &(text, isa, visa) in ACCESSES {
            let instr = parse_standalone(text).unwrap_or_else(|e| panic!("{text}: {e}"));
            let bytes = encode::encode(&instr).unwrap_or_else(|e| panic!("{text}: {e}"));
            assert_eq!(bytes, isa.to_be_bytes()[2..], "{text}: 48-bit 0x{:012x}", u64::from_be_bytes([0, 0, bytes[0], bytes[1], bytes[2], bytes[3], bytes[4], bytes[5]]));
            let compressed = selinstr::visa_encode::visa_encode(&instr, &bytes).to_bytes();
            let want: Vec<u8> = if visa == 0 { bytes.to_vec() } else { visa.to_be_bytes().to_vec() };
            assert_eq!(compressed, want, "{text}: VISA");

            // Both disassemblies read back as the same instruction.
            let isa_text = disasm::decode_instruction(isa);
            let back = parse_standalone(&isa_text).unwrap_or_else(|e| panic!("{text}: `{isa_text}`: {e}"));
            assert_eq!(back, instr, "{text}: 48-bit reads `{isa_text}`");
            let lines = selinstr::visa::disassemble_visa(&want, 0, disasm::decode_instruction);
            assert_eq!(lines.len(), 1, "{text}: VISA is one instruction");
            let back = parse_standalone(&lines[0].text).unwrap_or_else(|e| panic!("{text}: `{}`: {e}", lines[0].text));
            assert_eq!(back, instr, "{text}: VISA reads `{}`", lines[0].text);
        }
    }

    #[test]
    fn unencodable_byte_and_short_word_forms_are_refused() {
        for text in [
            "r3=dm(i0,m4)(bw), r1=r1+1",
            "r1=r1+1, r3=dm(i0,m4)(bw)",
            "dm(i0,m4)=r3 (bwse)",
            "r3=dm(0x1234,i1)(bw)",
            "r2=pm(0x12456)(bw)",
            "i3=dm(0x12456)(bw)",
            "i0=dm(i1,m4)(bw)",
            "if eq r2=dm(0x12456)(bw)",
            "r3=dm(i1,0x40)",
            "ustat1=dm(i1,3)",
        ] {
            assert!(parse_standalone(text).and_then(|i| encode::encode(&i).map_err(|e| Error::Assemble(e.to_string()))).is_err(), "{text}");
        }
    }

    #[test]
    fn a_conditional_short_offset_access_alone_is_type4() {
        // Programming Reference, Type 4: the compute is optional.
        for text in ["IF EQ R3=DM (0x3,I1)", "IF SV DM (-0x2,I6)=R2"] {
            let instr = parse_standalone(text).unwrap();
            assert!(matches!(instr, Instruction::ComputeLoadStore { compute: None, .. }), "{text}");
            let word = encode::encode_word(&instr).unwrap();
            assert_eq!(parse_standalone(&disasm::decode_instruction(word)).unwrap(), instr, "{text}");
        }
    }

    #[test]
    fn lw_on_an_absolute_address_access_sets_its_own_bit() {
        // `r1=dm(0x100)` is 10 01 00 00 01 00 and the `(LW)`
        // form as 10 81 00 00 01 00, so the selector is the top bit of the
        // ureg field.  This used to be dropped, which assembled a long-word
        // access as an ordinary one.
        let plain = parse_instruction("R1=DM (0x100)").unwrap();
        let long = parse_instruction("R1=DM (0x100) (LW)").unwrap();
        assert_ne!(plain, long, "(LW) must reach the encoding");
        assert!(parse_instruction("R1=DM (I4,M5) (LW)").is_ok());
    }

    #[test]
    fn test_multi_symbol_loadimm_expression() {
        // `I7 = ldf_stack_space + ldf_stack_length;` must surface BOTH
        // symbols so the assembler can emit a relocation pair.  The
        // primary lands in `label_ref`; any further symbols land in
        // `extra_label_refs` with the sign of their connector.
        let mut parser = AsmParser::new("I7 = ldf_stack_space + ldf_stack_length;\n");
        let lines = parser.parse_all().unwrap();
        let line = lines.into_iter().find(|l| l.instruction.is_some()).unwrap();
        assert_eq!(line.label_ref.as_deref(), Some("ldf_stack_space"));
        assert_eq!(
            line.extra_label_refs,
            vec![("ldf_stack_length".to_string(), 1)]
        );
    }

    /// A conditional transfer with no compute reads back without the
    /// comma that would stand before one.
    #[test]
    fn a_conditional_transfer_alone_round_trips() {
        for t in ["IF NE R1 = DM(M5, I4)", "IF EQ DM(I4, M5) = R1", "IF NE R1 = R9", "IF LT R1 = DM(M5, I4) (LW)"] {
            let instr = parse_instruction(t).unwrap_or_else(|e| panic!("{t}: {e}"));
            roundtrip(&instr);
        }
    }

    /// Every 64-bit compute over every legal pair: through the 48-bit
    /// word, and through the 32-bit VISA form, back to the same word.
    #[test]
    fn every_64_bit_compute_round_trips() {
        use selinstr::encode::{DfaluOp as A, DmulOp as M};
        use selinstr::visa;
        use selinstr::visa_encode::visa_encode;
        let mut ops = Vec::new();
        for p in (0..16).step_by(2) {
            let (q, r) = ((p + 2) % 16, (p + 6) % 16);
            for op in [
                A::Add { rn: p, rx: q, ry: r },
                A::Sub { rn: p, rx: q, ry: r },
                A::Comp { rx: p, ry: q },
                A::Neg { rn: p, rx: q },
                A::Abs { rn: p, rx: q },
                A::Pass { rn: p, rx: q },
                A::Fix { rn: p + 1, rx: q },
                A::FixBy { rn: p + 1, rx: q, ry: r + 1 },
                A::Trunc { rn: p + 1, rx: q },
                A::TruncBy { rn: p + 1, rx: q, ry: r + 1 },
                A::Float { rn: p, rx: q + 1 },
                A::FloatBy { rn: p, rx: q + 1, ry: r + 1 },
                A::CvtFromSingle { rn: p, rx: q + 1 },
                A::CvtToSingle { rn: p + 1, rx: q },
                A::Scalb { rn: p, rx: q, ry: r + 1 },
            ] {
                ops.push(ComputeOp::Dfalu(op));
            }
            ops.push(ComputeOp::Dmul(M::Mul { rn: p, rx: q, ry: r }));
            ops.push(ComputeOp::Dmul(M::MulSingle { rn: p, rx: q, ry: r + 1 }));
            ops.push(ComputeOp::Dmul(M::MulSingles { rn: p, rx: q + 1, ry: r }));
        }
        for sub in [false, true] {
            for (rm, ra, x, y, a, b) in [(0, 14, 0, 2, 0, 2), (6, 8, 2, 0, 2, 0), (12, 2, 0, 0, 0, 0)] {
                ops.push(ComputeOp::Multi(MultiOp::DMulAddSub { sub, rm, ra, rxm: x, rym: y, rxa: a, rya: b }));
            }
        }
        for compute in ops {
            for cond in [31, 0] {
                let instr = Instruction::Compute { cond, compute };
                roundtrip(&instr);
                let isa = encode::encode(&instr).unwrap();
                let visa_bytes = visa_encode(&instr, &isa).to_bytes();
                let lines = visa::disassemble_visa(&visa_bytes, 0, disasm::decode_instruction);
                assert_eq!(lines.len(), 1);
                let back = parse_instruction(&lines[0].text)
                    .unwrap_or_else(|e| panic!("VISA text '{}' of {compute:?}: {e}", lines[0].text));
                assert_eq!(back, instr, "VISA text '{}'", lines[0].text);
            }
        }
    }

    #[test]
    fn the_64_bit_spellings_assemble_to_their_operations() {
        use selinstr::encode::{DfaluOp as A, DmulOp as M};
        let c = |t: &str| match parse_instruction(t).unwrap_or_else(|e| panic!("{t}: {e}")) {
            Instruction::Compute { cond: 31, compute } => compute,
            other => panic!("{t}: {other:?}"),
        };
        assert_eq!(c("F5:4 = F1:0 + F3:2"), ComputeOp::Dfalu(A::Add { rn: 4, rx: 0, ry: 2 }));
        assert_eq!(c("f5:4=f1:0-f15:14"), ComputeOp::Dfalu(A::Sub { rn: 4, rx: 0, ry: 14 }));
        assert_eq!(c("COMP (F1:0, F3:2)"), ComputeOp::Dfalu(A::Comp { rx: 0, ry: 2 }));
        assert_eq!(c("F5:4 = -F1:0"), ComputeOp::Dfalu(A::Neg { rn: 4, rx: 0 }));
        assert_eq!(c("F5:4 = ABS F1:0"), ComputeOp::Dfalu(A::Abs { rn: 4, rx: 0 }));
        assert_eq!(c("F5:4 = PASS F1:0"), ComputeOp::Dfalu(A::Pass { rn: 4, rx: 0 }));
        assert_eq!(c("R7 = FIX F1:0"), ComputeOp::Dfalu(A::Fix { rn: 7, rx: 0 }));
        assert_eq!(c("R7 = FIX F1:0 BY R9"), ComputeOp::Dfalu(A::FixBy { rn: 7, rx: 0, ry: 9 }));
        assert_eq!(c("R7 = TRUNC F1:0"), ComputeOp::Dfalu(A::Trunc { rn: 7, rx: 0 }));
        assert_eq!(c("R7 = TRUNC F1:0 BY R9"), ComputeOp::Dfalu(A::TruncBy { rn: 7, rx: 0, ry: 9 }));
        assert_eq!(c("F13:12 = FLOAT R7"), ComputeOp::Dfalu(A::Float { rn: 12, rx: 7 }));
        assert_eq!(c("F13:12 = FLOAT R7 BY R9"), ComputeOp::Dfalu(A::FloatBy { rn: 12, rx: 7, ry: 9 }));
        assert_eq!(c("F13:12 = CVT F7"), ComputeOp::Dfalu(A::CvtFromSingle { rn: 12, rx: 7 }));
        assert_eq!(c("F7 = CVT F13:12"), ComputeOp::Dfalu(A::CvtToSingle { rn: 7, rx: 12 }));
        assert_eq!(c("F3:2 = SCALB F1:0 BY R4"), ComputeOp::Dfalu(A::Scalb { rn: 2, rx: 0, ry: 4 }));
        assert_eq!(c("F3:2 = F1:0 * F5:4"), ComputeOp::Dmul(M::Mul { rn: 2, rx: 0, ry: 4 }));
        assert_eq!(c("F3:2 = F1:0 * F5"), ComputeOp::Dmul(M::MulSingle { rn: 2, rx: 0, ry: 5 }));
        assert_eq!(c("F3:2 = F1 * F5"), ComputeOp::Dmul(M::MulSingles { rn: 2, rx: 1, ry: 5 }));
        assert_eq!(
            c("F1:0 = F3:2 * F7:6, F11:10 = F9:8 - F15:14"),
            ComputeOp::Multi(MultiOp::DMulAddSub { sub: true, rm: 0, ra: 10, rxm: 2, rym: 2, rxa: 0, rya: 2 })
        );
    }

    #[test]
    fn a_pair_that_is_no_pair_is_refused() {
        for t in [
            "F4:5 = F1:0 + F3:2",
            "F5:4 = F2:0 + F3:2",
            "F5:4 = F10:7 + F3:2",
            "F5:4 = F7:10 + F3:2",
            "F17:16 = F1:0 + F3:2",
            "F5:4 = F1:0 + F3:2:1",
            "SF5:4 = F1:0 + F3:2",
            "F5:4 = F1 * F3:2",
            "F5:4 = F1:0 + F3",
            "F5:4 = FLOAT F1:0",
            "F5:4 = F5:4 * F1:0, F11:10 = F9:8 + F15:14",
            "F1:0 = F3:2 * F7:6, F11:10 = F13:12 + F15:14",
            "F1:0 = F3:2 * F7:6, F11:10 = F9:8 * F15:14",
            "F4:5 = DM(I0, M0) (LW)",
        ] {
            assert!(parse_instruction(t).is_err(), "{t} was accepted");
        }
        let odd = Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Dfalu(selinstr::encode::DfaluOp::Add { rn: 5, rx: 0, ry: 2 }),
        };
        assert!(encode::encode(&odd).is_err());
        let even = Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Dfalu(selinstr::encode::DfaluOp::Add { rn: 4, rx: 0, ry: 2 }),
        };
        let word = encode::encode_word(&even).unwrap() | 1 << 8;
        assert!(parse_instruction(&disasm::decode_instruction(word)).is_err());
    }

    #[test]
    fn a_pair_in_a_memory_access_names_its_even_register() {
        let p = |t: &str| parse_instruction(t).unwrap_or_else(|e| panic!("{t}: {e}"));
        assert_eq!(p("F1:0 = DM(I0, M0) (LW)"), p("R0 = DM(I0, M0) (LW)"));
        assert_eq!(p("SF1:0 = DM(I1, M1) (LW)"), p("S0 = DM(I1, M1) (LW)"));
        assert_eq!(p("DM(I1, M1) = F5:4 (LW)"), p("DM(I1, M1) = R4 (LW)"));
        assert_eq!(p("F15:14 = PM(I8, M8)"), p("R14 = PM(I8, M8)"));
        assert_eq!(
            p("F3:2 = F1:0 + F5:4, F7:6 = DM(I0, M0)"),
            p("F3:2 = F1:0 + F5:4, R6 = DM(I0, M0)")
        );
    }


    /// Statements end with `;` (Table 13-1) and may span lines, with
    /// comments anywhere in them; a label is a statement of its own; line
    /// numbers count from the file's first line (the preprocessor's
    /// `#line 1` used to be counted as one).
    /// A character of more than one byte between words is a separator
    /// like any other: the words' offsets were counted one byte a
    /// separator and cut inside it (a fuzzer's find).
    #[test]
    fn wide_separators_are_refused_not_cut() {
        let lines = |src: &str| AsmParser::new(src).parse_all();
        for bad in ["R0 = \u{a4}R1;\n", "R3 = a\u{fffd}b;\n", "IF EQ \u{2014}JUMP x;\n"] {
            assert!(lines(bad).is_err(), "{bad:?}");
        }
        // A name after one, where IF and ELSE are names, is still one.
        assert!(lines("JUMP \u{e9}lse;\n").is_ok());
        // A symbol of letters beyond ASCII among a constant's symbols is
        // read whole, not cut through a character.
        let one = lines("R0 = a + \u{405}b;\n").unwrap();
        assert_eq!(one[0].extra_label_refs.iter().map(|(n, k)| (n.as_str(), *k)).collect::<Vec<_>>(), [("\u{405}b", 1)]);
    }

    #[test]
    fn statements_end_with_their_semicolon() {
        let lines = |src: &str| AsmParser::new(src).parse_all();
        let one = lines("R0 =\n R1 + /* a\nb */ R2 // c\n;\n").unwrap();
        assert_eq!(one.len(), 1);
        let a = encode::encode_word(one[0].instruction.as_ref().unwrap()).unwrap();
        assert_eq!(a, encode::encode_word(&parse_instruction("R0 = R1 + R2").unwrap()).unwrap());
        assert_eq!(lines("a.: b.:\nc.: NOP;").unwrap().len(), 4);
        for bad in ["R0 = R1 + R2\nNOP;", "NOP", "R0 = R1 /* x", "R0 = R1 R2 = R3;"] {
            assert!(lines(bad).is_err(), "{bad:?}");
        }
        let e = lines("#line 1 \"a.s\"\nNOP;\nIF EQ NOP;\n").unwrap_err().to_string();
        assert!(e.starts_with("line 2:"), "{e}");
    }

    /// Words no table has are refused: they used to be NOPs (ENTER_SIMD,
    /// CFRAME, FETCH_RETURN, an orphan `| 3`), an `IF PEY` condition was
    /// dropped and a lone `ELSE compute` ran always.
    #[test]
    fn words_no_table_has_are_refused() {
        for t in ["ENTER_SIMD", "EXIT SIMD", "CFRAME", "FETCH_RETURN", "| 3", "- (3)", "((1) | 2)", "IF PEY R0 = R1",
                  "ELSE R0 = R1 + R2", "RETURN", "RETURN (DB)", "R0 = R1 + R2, FETCH_RETURN", "R0 = R1 + R2,",
                  "R0 = = R1", "R0 = R1 + R2, IF EQ R3 = R4", "IF EQ, R0 = R1", "R0 = (R1)", "R0 = DM(I0)",
                  "R0 = ABS (R1 + R2)", "R0 = R1 OR LSHIFT R2 BY 3", "R0 = R1 OR ASHIFT R2 BY R3", "R0 = R1 - R2 + CI - 1 X",
                  "R0 = R1 - R2 + CI - 1 (",
                  "R0 = R5 LSHIFT R1 BY R2", "PM(I8, M10) = R7, R1 = DM(I0, M3)", "JUMP (PC, 3) (DB) (LA)",
                  "RTS (LR) (DB)", "MODIFY (I0, M1) (NW)", "MODIFY (I0, 5) (SW)", "I1 = BITREV (I0, 5) (NW)"] {
            assert!(parse_instruction(t).is_err(), "{t} was accepted");
        }
    }

    /// Two loads of a dual move may name the PM one first: Tables 14-1
    /// to 14-3 give `Dreg = PM(Ic,Md), Dreg = DM(Ia,Mb)` for Types 1a and
    /// 1b.  No table writes a store, or one load and one store, PM first.
    #[test]
    fn a_dual_load_may_name_pm_first() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("R7 = PM(I8, M10), R1 = DM(I0, M3)"), w("R1 = DM(I0, M3), R7 = PM(I8, M10)"));
        assert_eq!(w("F2 = F0 * F4, F7 = PM(I15, M8), F1 = DM(I7, M0)"),
                   w("F2 = F0 * F4, F1 = DM(I7, M0), F7 = PM(I15, M8)"));
        for t in ["PM(I8, M10) = R7, DM(I0, M3) = R1", "PM(I8, M10) = R7, R1 = DM(I0, M3)",
                  "R7 = PM(I8, M10), DM(I0, M3) = R1", "R1 = R2 + R3, PM(I8, M10) = R7, DM(I0, M3) = R1"] {
            assert!(parse_instruction(t).is_err(), "{t} was accepted");
        }
    }

    /// IF conditions are the IF Condition Mnemonics table's (Table 4-20),
    /// PEX and NOT PEX among them (FLAG2_IN and NOT FLAG2_IN); DO's are the
    /// TERM Encode Table's (Type 13a), with (F) the mode (bit 23).  `IF
    /// LCE` used to be NOT LCE, the opposite test, and a negative DO
    /// offset set the mode (Figure 15-9).
    #[test]
    fn conditions_are_their_tables() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("IF PEX R0 = R1"), w("IF FLAG2_IN R0 = R1"));
        assert_eq!(w("IF NOT PEX R0 = R1"), w("IF NOT FLAG2_IN R0 = R1"));
        assert_eq!(w("DO (PC, 3) UNTIL BM"), w("DO (PC, 3) UNTIL SF"));
        // Figure 15-9: 00001110, term 37:33, mode 23, reladdr 22:0.
        assert_eq!(w("DO (PC, -3) UNTIL EQ"), 0x0E_u64 << 40 | 0x7F_FFFD);
        assert_eq!(w("DO (PC, -3) UNTIL EQ (F)"), 0x0E_u64 << 40 | 1 << 23 | 0x7F_FFFD);
        assert_eq!(w("DO (PC, 0x3FFFFF) UNTIL FOREVER (F)"), 0x0E_u64 << 40 | 31 << 33 | 1 << 23 | 0x3F_FFFF);
        for t in ["IF LCE R0 = R1", "IF NOT NE R0 = R1", "IF NAC R0 = R1", "IF TRUE R0 = R1", "IF BM R0 = R1",
                  "IF FOREVER R0 = R1", "DO (PC, 3) UNTIL NOT LCE", "DO (PC, 3) UNTIL PEX", "DO (PC, 0x400000) UNTIL EQ",
                  "DO (PC, -0x400001) UNTIL EQ", "DO (PC, 3) UNTIL EQ (F) (F)"] {
            assert!(parse_instruction(t).is_err(), "{t} was accepted");
        }
    }

    /// Constants are one expression each, their sign included (`-5 - 1`
    /// was -4 in a BIT), with the usual precedence for floats too (`1 + 2
    /// * 3.0` was 9); a float is its IEEE single word (IEEE
    /// Single-Precision Floating-Point Data Format) in any imm32f field,
    /// Type 16a's too, `.5` among them (it was a symbol); one past the
    /// largest single or below the smallest denormal is an error, where
    /// it was infinity or 0.
    #[test]
    fn constants_are_whole_expressions() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("BIT CLR MMASK -5 - 1") & 0xFFFF_FFFF, 0xFFFF_FFFA);
        assert_eq!(w("R0 = 1 + 2 * 3.0") & 0xFFFF_FFFF, 0x40E0_0000);
        assert_eq!(w("FLAGS = .5"), 0x0F75_3F00_0000);
        assert_eq!(w("R0 = -0.0") & 0xFFFF_FFFF, 0x8000_0000);
        assert_eq!(w("R0 = 1.4e-45") & 0xFFFF_FFFF, 1);
        assert_eq!(w("R0 = 3.4028235e38") & 0xFFFF_FFFF, 0x7F7F_FFFF);
        // Figure 16-5: 1001 i m g 000 sl by data32.
        assert_eq!(w("DM(I0, M0) = 1.5"), 0x9000_3FC0_0000);
        assert_eq!(w("JUMP (PC, -(2))"), w("JUMP (PC, -2)"));
        assert_eq!(w("LCNTR = (3), DO (PC, -(3)) UNTIL LCE"), w("LCNTR = 3, DO (PC, -3) UNTIL LCE"));
        assert_eq!(w("BITDEP R14 BY (532) - (-894)"), w("BITDEP R14 BY 1426"));
        assert_eq!(w("JUMP (0x10) << 1"), w("JUMP 0x20"));
        for t in ["R0 = 3.5e39", "R0 = 3.4028236e38", "R0 = 1e-46", "DM(I0, M0) = -1e39", "BIT SET MODE1 -0x7FFFFFFF - 2"] {
            assert!(parse_instruction(t).is_err(), "{t} was accepted");
        }
    }

    /// The shift-immediate forms take RFREG (chapter 23's general forms,
    /// `RFREG = lshift RFREG by imm8c12`): F names are R names there,
    /// and in the register forms (RREG) they are refused.
    #[test]
    fn shift_immediates_take_rfreg_names() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("F0 = LSHIFT F1 BY 3"), w("R0 = LSHIFT R1 BY 3"));
        assert_eq!(w("F2 = R2 OR FDEP F3 BY 4:5"), w("R2 = R2 OR FDEP R3 BY 4:5"));
        assert_eq!(w("BTST F1 BY 3"), w("BTST R1 BY 3"));
        assert!(parse_instruction("F0 = LSHIFT F1 BY R2").is_err());
    }

    /// Type 20a's cache operations (Figure 17-4: l1ii 31, l1dwb 30, l1di
    /// 29, l1pwb 28, l1pi 27), which selas lacked; combined with nothing
    /// but the other cache's operation of the same kind.
    #[test]
    fn cache_operations() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        let t20 = 0x17_u64 << 40;
        assert_eq!(w("INVALIDATE I_CACHE"), t20 | 1 << 31);
        assert_eq!(w("INVALIDATE DM_CACHE"), t20 | 1 << 29);
        assert_eq!(w("WRITEBACK DM_CACHE"), t20 | 1 << 30);
        assert_eq!(w("FLUSH DM_CACHE"), t20 | 3 << 29);
        assert_eq!(w("INVALIDATE PM_CACHE, INVALIDATE DM_CACHE"), t20 | 1 << 29 | 1 << 27);
        assert_eq!(w("WRITEBACK DM_CACHE, WRITEBACK PM_CACHE"), t20 | 1 << 30 | 1 << 28);
        assert_eq!(w("FLUSH PM_CACHE"), t20 | 3 << 27);
        for t in ["INVALIDATE DM_CACHE, WRITEBACK PM_CACHE", "FLUSH DM_CACHE, FLUSH DM_CACHE", "INVALIDATE I_CACHE, FLUSH PM_CACHE",
                  "PUSH STS, FLUSH DM_CACHE", "FLUSH CACHE, INVALIDATE DM_CACHE", "WRITEBACK I_CACHE", "IF EQ FLUSH DM_CACHE"] {
            assert!(parse_instruction(t).is_err(), "{t} was accepted");
        }
        for t in ["INVALIDATE I_CACHE", "FLUSH DM_CACHE, FLUSH PM_CACHE", "WRITEBACK PM_CACHE"] {
            roundtrip(&parse_instruction(t).unwrap());
        }
    }

    /// LIRPTL is the UREG Registers Class table's 1111101, MODE1STK's code.
    #[test]
    fn lirptl_is_a_register() {
        let w = |t: &str| encode::encode_word(&parse_instruction(t).unwrap()).unwrap();
        assert_eq!(w("R0 = LIRPTL"), w("R0 = MODE1STK"));
    }

    /// Whether a statement assembles to a 48-bit word.
    fn takes(t: &str) -> bool {
        parse_instruction(t).ok().and_then(|i| encode::encode_word(&i).ok()).is_some()
    }

    fn word(t: &str) -> u64 {
        encode::encode_word(&parse_instruction(t).unwrap()).unwrap()
    }

    /// PC, FADDR and DADDR are read-only (Table 2-1) in every load, the
    /// sub-word and exclusive ones too: `PC = DM(I0, M1) (SW)` was taken.
    #[test]
    fn read_only_registers_load_nothing() {
        for r in ["PC", "FADDR", "DADDR"] {
            for w in ["", " (SW)", " (BW)", " (SWSE)", " (BWSE)", " (LW)"] {
                for m in ["DM(I0, M1)", "DM(M1, I0)", "PM(I9, M8)", "DM(I0, 3)", "DM(0x100)", "DM(5, I2)"] {
                    assert!(!takes(&format!("{r} = {m}{w}")), "{r} = {m}{w}");
                }
            }
            assert!(!takes(&format!("{r} = R0")));
            assert!(!takes(&format!("{r} = 5")));
        }
        assert!(takes("USTAT1 = DM(M1, I0) (SW)"));
        assert!(takes("DM(I0, M1) = PC (SW)"));
    }

    /// The averaging add's operands are of one file, `(Rx + Ry)/2` or
    /// `(Fx + Fy)/2`: the file check stopped at the parenthesis.
    #[test]
    fn averaging_add_takes_one_file() {
        for t in ["R12 = (R11 + F12)/2", "R12 = (F11 + R12)/2", "F12 = (F11 + R12)/2", "F12 = (R11 + R12)/2",
                  "R12 = (F11 + F12)/2", "F0 = ABS (F1 + R2)", "F0 = ABS (R1 - F2)", "COMP(R1, F2)"] {
            assert!(!takes(t), "{t}");
        }
        assert!(takes("R12 = (R11 + R12)/2"));
        assert!(takes("F12 = (F11 + F12)/2"));
        assert!(takes("F0 = ABS (F1 + F2)"));
    }

    /// One data register written twice in one instruction, by a compute
    /// and a load or move, by two results of a compute or by both loads
    /// of a dual move, is refused (Data and Complementary Data Register
    /// Access Priorities; the assembler refuses two loads of one
    /// register).
    #[test]
    fn a_register_is_written_once() {
        for t in [
            "F0 = F1 * F5, F0 = (F8 + F12)/2",
            "R0 = R1 * R5 (SSFR), R0 = R8 + R12",
            "R9 = SAT MRF, R9 = R3",
            "R9 = (R1 + R2)/2, R9 = DM(I0, M1)",
            "R1 = (R1 + R2)/2, F1 = DM(I0, M1)",
            "R0 = R1 + R2, R1 = DM(I0, M0) (LW)",
            "R1 = R2 + R3, R1 = DM(I0, 2)",
            "R1 = R2 + R3, R1 <-> S2",
            "R0 = DM(I0, M0), R0 = PM(I8, M8)",
            "R0 = DM(I0, M0), F0 = PM(I8, M8)",
            "R0 = PM(I8, M8), R0 = DM(I0, M0)",
            "R1 = R2 + R3, DM(I0, M0) = R4, R1 = PM(I8, M8)",
            "R2 = R8 + R12, R2 = R8 - R12",
            "R0 = R1 * R5 (SSFR), R2 = R8 + R12, R2 = R8 - R12",
            "R2 = R1 * R5 (SSFR), R2 = R8 + R12, R3 = R8 - R12",
            "F1:0 = F1:0 * F5:4, F1:0 = F9:8 + F13:12",
            "F1:0 = F3:2 + F5:4, R1 = DM(I0, M1)",
            "R1 = FEXT R2 BY 3:4, R1 = DM(I0, M1)",
            "IF EQ JUMP (PC, 3), ELSE R1 = R2 + R3, R1 = DM(I0, M1)",
            "R3 = R1 + R2, R3 = USTAT1",
        ] {
            assert!(!takes(t), "{t}");
        }
        for t in [
            "R0 = R1 + R2, R2 = DM(I0, M0) (LW)",
            "R1 = R2 + R3, DM(I0, M1) = R1",
            "R1 = R2 + R3, S1 = DM(I0, M1)",
            "BTST R1 BY 3, R0 = DM(I0, M4)",
            "BFFWRP = 0, R0 = PM(I13, M8)",
            "MRF = MRF + R1 * R5 (SSF), R1 = R8 + R12",
            "COMP(R1, R2), R1 = DM(I0, M1)",
        ] {
            assert!(takes(t), "{t}");
        }
    }

    /// A width goes after the access, or on a store before its `=`; in
    /// the address it is no width.
    #[test]
    fn a_width_is_not_in_the_address() {
        for t in ["R0 = DM(I0 (SW), M1)", "R0 = DM(I0, M1 (SW))", "DM(I0, M1 (BW)) = R0", "R0 = DM((SW) I0, M1)",
                  "R0 (SW) = DM(I0, M1)", "R0 = PM(I8 (SWSE), M9)"] {
            assert!(!takes(t), "{t}");
        }
        assert_eq!(word("DM(I0, M1) (SW) = R0"), word("DM(I0, M1) = R0 (SW)"));
        assert!(takes("R0 = DM(I0, M1) (SW)"));
    }

    /// The constants a compute's form fixes in any spelling of their
    /// value: `R0 = R0 + 0x1` was refused.
    #[test]
    fn fixed_constants_in_any_spelling() {
        for (a, b) in [
            ("R0 = R0 + 0x1", "R0 = R0 + 1"),
            ("R5 = R0 - 0X01", "R5 = R0 - 1"),
            ("R5 = R0 - 01", "R5 = R0 - 1"),
            ("R9 = R14 - R2 + CI - 0x1", "R9 = R14 - R2 + CI - 1"),
            ("R9 = R14 + CI - 0x1", "R9 = R14 + CI - 1"),
            ("R0 = (R1 + R2)/0x2", "R0 = (R1 + R2)/2"),
            ("F0 = (F1 + F2)/0x2", "F0 = (F1 + F2)/2"),
            ("MRF = 0x0", "MRF = 0"),
            ("MRB = 00", "MRB = 0"),
            ("R0 = R0 + 0x1, R1 = DM(I0, M1)", "R0 = R0 + 1, R1 = DM(I0, M1)"),
            ("MRF = MRF - R1 * R6 (SSF), R15 = (R11 + R15)/0x02", "MRF = MRF - R1 * R6 (SSF), R15 = (R11 + R15)/2"),
            ("IF EQ R0 = R0 - 0x1", "IF EQ R0 = R0 - 1"),
            ("R1 = BTGL R11 BY -0x266 + 635", "R1 = BTGL R11 BY 21"),
            ("R1 = FEXT R2 BY 0x2:0x1", "R1 = FEXT R2 BY 2:1"),
        ] {
            assert_eq!(word(a), word(b), "{a}");
        }
        for t in ["R0 = R0 + 0x2", "R0 = R0 + 2", "R0 = R0 - 0", "R0 = (R1 + R2)/4", "MRF = 1", "R0 = R1 + CI - 2"] {
            assert!(!takes(t), "{t}");
        }
    }

    /// The compute comes first (`compute, ACCESS`, `COMPUTE , DREG <->
    /// CDREG`); a register is no symbol; the bit FIFO takes R registers.
    #[test]
    fn order_symbols_and_bit_fifo_files() {
        for t in ["DM(I2, M7) = R1, R5 = SAT MRF (UI)", "R1 = DM(I0, M1), R2 = R3 + R4",
                  "R12 = PM(28, I8), F5:4 = F7:6 * F6", "R10 <-> S8, R1 = R2 + R3", "CALL (PC, I12) (DB)",
                  "JUMP I12", "JUMP (PC, R3)", "R0 = BITEXT F0", "F0 = BITEXT R1", "BITDEP F1 BY R2", "BFFWRP = F3",
                  "F3 = BFFWRP"] {
            assert!(!takes(t), "{t}");
        }
        assert!(takes("R0 = BITEXT R1"));
        // A 64-bit compute's scale is an R register.
        for t in ["F11:10 = SCALB F1:0 BY F11", "F7:6 = FLOAT R4 BY F4", "R1 = FIX F1:0 BY F2", "R1 = TRUNC F3:2 BY F4"] {
            assert!(!takes(t), "{t}");
        }
        assert!(takes("F11:10 = SCALB F1:0 BY R11"));
        // A DO loop's end is (PC, n) or a label, and nothing in its
        // parentheses is a label but a symbol.
        for t in ["DO (L16, 5) UNTIL LCE", "DO (FOO, 5) UNTIL LCE", "DO (PC, (SW) (5)) UNTIL LCE",
                  "LCNTR = 3, DO (USTAT5, 5) UNTIL LCE"] {
            assert!(!takes(t), "{t}");
        }
        assert!(takes("DO (PC, (5)) UNTIL LCE"));
        for t in ["I16 = MODIFY (I9, M12)", "I01 = MODIFY (I1, M2)", "R01 = R1 + R2", "R0 = DM(I0, M01)",
                  "R10 = R16 + 1", "R1 = R31 - 1", "R5 = R05 - 1", "R12 = F16 - 1", "R0 = R16", "R0 = I16",
                  "MODIFY (I1, M08)", "JUMP R16", "DM(I0, M1) = S16", "R0 = DM(R16)", "R0 = ext. + R16",
                  "R0 = DM(I0, M1), R1 = PM(I8, M16)", "LCNTR = R16, DO (PC, 3) UNTIL LCE",
                  "F1:00 = F3:2 + F5:4", "F01:0 = F3:2 + F5:4", "R00 = R1 * R4 (SSFR), R8 = R8 + R12"] {
            assert!(!takes(t), "{t}");
        }
    }

    /// Every 48-bit word the disassembler reads as an instruction comes
    /// back from its text, so the simulator, which runs that text, runs
    /// the word: the text parses, encodes, and the encoded word reads the
    /// same.  Random words of every value of bits 47:40, fixed seed.
    #[test]
    fn every_word_read_runs_as_itself() {
        const REFUSED_BY_CHOICE: &[&str] = &["written twice", "read-only", "cannot be moved through"];
        let mut x = 0x9E37_79B9_7F4A_7C15u64;
        let mut bad = Vec::new();
        for top in 0u64..256 {
            for _ in 0..300 {
                x ^= x << 13;
                x ^= x >> 7;
                x ^= x << 17;
                let w = top << 40 | (x & 0xFF_FFFF_FFFF);
                let text = disasm::decode_instruction(w);
                // Not read as an instruction (disasm's NOT_READ).
                let not_read = ["ILLEGAL", "???", "(?)", "opcode 0x", "SHIFT(0x", "COMPUTE(0x", "STACK OP", "UREG(0x", "TRANSFER(0x"];
                if not_read.iter().any(|r| text.contains(r)) {
                    continue;
                }
                let back = parse_standalone(&text)
                    .map_err(|e| format!("{e}"))
                    .and_then(|i| encode::encode_word(&i).map_err(|e| format!("{e:?}")));
                match back {
                    Ok(v) if disasm::decode_instruction(v) == text => {}
                    // Forms the assembler refuses because the Programming
                    // Reference forbids or warns against them: a register
                    // written twice (one write lost), a read-only register
                    // written, a DAG register moved through its own DAG's
                    // access.  The simulator stops on such a word rather
                    // than run it.
                    Err(e) if REFUSED_BY_CHOICE.iter().any(|r| e.contains(r)) => {}
                    Ok(v) => bad.push(format!("{w:012x} -> {v:012x}: {text} -> {}", disasm::decode_instruction(v))),
                    Err(e) => bad.push(format!("{w:012x}: {text}: {e}")),
                }
            }
        }
        assert!(bad.is_empty(), "{} words, e.g.:\n{}", bad.len(), bad[..bad.len().min(300)].join("\n"));
    }

    /// A VISA instruction's text, from its parcels padded out to 48 bits;
    /// None where it is not read as an instruction (disasm's marks, and
    /// the VISA decoder's own for an opcode it has no form for).
    fn visa_reading(bytes: &[u8]) -> Option<String> {
        let line = selinstr::visa::disassemble_visa(bytes, 0, disasm::decode_instruction).remove(0);
        let up = line.text.to_ascii_uppercase();
        let not_read = [
            "ILLEGAL", "???", "(?)", "OPCODE 0X", "SHIFT(0X", "COMPUTE(0X", "STACK OP", "UREG(0X", "TRANSFER(0X",
            "SHORTCOMPUTE OP", "SHIFT 0X", "ALU 0X", "MUL 0X",
        ];
        (!not_read.iter().any(|r| up.contains(r))).then_some(line.text)
    }

    /// Every 16-bit VISA instruction, all 65536 parcels, and random
    /// 32-bit ones come back from their text: parsed, encoded and
    /// compressed, each reads the same (the spacing aside: a form may
    /// come back in another width, whose text the decoder spaces
    /// otherwise).  selinstr's every_visa_bit_is_read holds the decoder
    /// to reading every bit of them.
    #[test]
    fn every_visa_word_read_runs_as_itself() {
        const REFUSED_BY_CHOICE: &[&str] = &["written twice", "read-only", "cannot be moved through"];
        let mut words: Vec<(usize, u64)> = (0..=0xFFFFu64).map(|p| (2, p << 32)).collect();
        let mut x = 0x2545_F491_4F6C_DD1Du64;
        for _ in 0..200_000 {
            x ^= x << 13;
            x ^= x >> 7;
            x ^= x << 17;
            words.push((4, x & 0xFFFF_FFFF_0000));
        }
        let plain = |t: &str| t.chars().filter(|c| !c.is_whitespace()).collect::<String>().to_ascii_uppercase();
        let mut bad = Vec::new();
        for (len, w) in words {
            let bytes = &w.to_be_bytes()[2..];
            if selinstr::visa::instruction_len(bytes, 0) != len {
                continue;
            }
            let Some(text) = visa_reading(bytes) else { continue };
            // RFRAME has no 48-bit form to encode through.
            if text == "rframe" {
                continue;
            }
            let back = parse_standalone(&text).map_err(|e| format!("{e}")).and_then(|i| {
                let isa = encode::encode(&i).map_err(|e| format!("{e:?}"))?;
                Ok(selinstr::visa_encode::visa_encode(&i, &isa).to_bytes().to_vec())
            });
            let word = w >> (48 - len * 8);
            match back {
                Ok(mut v) => {
                    v.resize(6, 0);
                    let again = visa_reading(&v);
                    if again.as_deref().map(plain) != Some(plain(&text)) {
                        bad.push(format!("{word:x}: {text} -> {again:?}"));
                    }
                }
                Err(e) if REFUSED_BY_CHOICE.iter().any(|r| e.contains(r)) => {}
                Err(e) => bad.push(format!("{word:x}: {text}: {e}")),
            }
        }
        assert!(bad.is_empty(), "{} words, e.g.:\n{}", bad.len(), bad[..bad.len().min(300)].join("\n"));
    }

    /// Every word selas knows (the upper-case words of its string
    /// literals) or the disassembler writes (every word of its).
    fn known_words() -> Vec<String> {
        let mut words = std::collections::BTreeSet::new();
        for (src, upper_only) in [(include_str!("asmparse.rs"), true), (include_str!("assemble.rs"), true),
                                  (include_str!("../../selinstr/src/disasm.rs"), false),
                                  (include_str!("../../selinstr/src/visa.rs"), false)] {
            for (k, lit) in src.split('"').enumerate() {
                if k % 2 == 0 || lit.contains('\n') {
                    continue;
                }
                for w in lit.split(|c: char| !is_ident_char(c) || c == '.') {
                    let word = w.len() >= 2 && w.starts_with(|c: char| c.is_ascii_alphabetic())
                        && w.chars().all(|c| c.is_ascii_alphanumeric() || c == '_')
                        && (!upper_only || !w.contains(|c: char| c.is_ascii_lowercase()));
                    if word {
                        words.insert(w.to_uppercase());
                    }
                }
            }
        }
        words.into_iter().collect()
    }

    /// Where a name goes, every word but a register's is a name: the
    /// line with it parses as the line with a plain name does.
    #[test]
    fn a_keyword_where_a_name_goes_is_a_name() {
        const FORMS: &[&str] = &[
            "R0 = DM(@)", "R0 = DM(@ + 12)", "DM(@ - 4) = R1", "R0 = PM(@)", "PM(@ + 1) = R2",
            "R0 = @", "R0 = @ + 8", "I4 = @ - 3", "R0 = @ - QQB", "R0 = QQB + @", "R0 = @ + QQB - 2",
            "JUMP @", "CALL @ (DB)", "IF EQ JUMP @", "IF NOT AV CALL @ + 2", "JUMP @ (LA)",
            "DM(I4, M5) = @", "DM(I4, M5) = @ + 4", "PM(I8, M9) = @ - 1",
            "LCNTR = 4, DO @ UNTIL LCE", "DO @ UNTIL LCE", "DO @ - 1 UNTIL NOT EQ",
            "R0 = DM(@, I4)", "DM(@ + 2, I1) = R3", "I4 = MODIFY(I4, @)", "MODIFY(I4, @ + 1)",
            "CJUMP @ (DB)", "R0 = DM(@);", "IF EQ R0 = DM(@)",
        ];
        let neutral = "QQA";
        let mut bad = Vec::new();
        // The word alone, and inside a name (`DO zUNTIL UNTIL LCE`).
        let names = known_words().into_iter().filter(|w| !is_register_name(w) && !w.starts_with("QQ"))
            .flat_map(|w| [format!("{w}Z"), format!("Z{w}"), format!("Z{w}Z"), w]);
        for w in names {
            for &form in FORMS {
                let want = parse_instruction_at_line(&form.replace('@', neutral), 0);
                let Ok((wi, wl, we)) = want else { continue };
                let rename = |s: String| if s.eq_ignore_ascii_case(neutral) { w.to_lowercase() } else { s };
                let wl = wl.map(rename);
                let we: Vec<_> = we.into_iter().map(|(s, n)| (rename(s), n)).collect();
                let text = form.replace('@', &w.to_lowercase());
                match parse_instruction_at_line(&text, 0) {
                    Ok((i, l, e)) if i == wi && l == wl && e == we => {}
                    Ok((i, l, e)) => bad.push(format!("`{text}`: {i:?} {l:?} {e:?}")),
                    Err(e) => bad.push(format!("`{text}`: {e}")),
                }
            }
        }
        assert!(bad.is_empty(), "{} lines, e.g.:\n{}", bad.len(), bad[..bad.len().min(400)].join("\n"));
    }

    /// Each refusal of a source line, with its whole message: none is
    /// reached by another test or by the fuzzers.  Each line is valid but
    /// for the one fault.
    #[test]
    fn each_refusal_says_what_is_wrong() {
        let err = |src: &str| AsmParser::new(&format!("{src}\n")).parse_all().map(|_| ()).unwrap_err().to_string();
        for (src, want) in [
            (".TYPE 1x, STT_FUNC;", "invalid .TYPE name `1x`: .TYPE 1x, STT_FUNC"),
            ("R0 = abc + ABC;", "`abc` and `ABC` differ only in case in one instruction: R0 = abc + ABC"),
            ("R0 <-> S1, R2 = R3 + R4;", "the compute goes before the register swap: R0 <-> S1, R2 = R3 + R4"),
            // The name as written, not the S name it is an alias of.
            ("R0 <-> SF16;", "unknown register: SF16"),
            ("R0 <-> S16;", "unknown register: S16"),
            ("JUMP (A B);", "invalid branch target: (A B)"),
            ("LCNTR = 5, DOX UNTIL LCE;", "expected ', DO' in LCNTR instruction"),
            ("LCNTRA = 1, DO X UNTIL LCE;", "expected 'LCNTR = ...'"),
            ("LCNTR = 5, DO X;", "expected 'UNTIL' in DO loop"),
            ("LCNTR = 5, DO (PC, 4);", "LCNTR's DO loop ends UNTIL LCE, optionally (F): LCNTR = 5, DO (PC, 4)"),
            ("DO X UNTILL LCE;", "expected 'UNTIL' in DO instruction"),
            ("DO X UNTIL FOO;", "unknown condition: FOO"),
            (
                "MRF = MRF + R0 * R4 (SSF), R8 = R8 + R12, R9 = R8 - R12;",
                "the multiply beside a dual add/subtract is Rm = Rxm * Rym (SSFR), with no MRF: MRF=MRF+R0*R4(SSF)",
            ),
            (
                "R0 = MRF + R0 * R4 (SSFR), R8 = R8 + R12, R9 = R8 - R12;",
                "the multiply beside a dual add/subtract is Rm = Rxm * Rym (SSFR), with no MRF: R0=MRF+R0*R4(SSFR)",
            ),
            (
                "R0 = R1 * R4 (SSFR), R8 = R0 + R12, R9 = R0 - R12;",
                "multifunction add/subtract operands must be R8-R11 and R12-R15: \
                 R0 = R1 * R4 (SSFR), R8 = R0 + R12, R9 = R0 - R12",
            ),
            (
                "F0 = F1 * F4, R8 = R8 + R12, R9 = R8 - R12;",
                "multifunction add/subtract operands must be F8-F11 and F12-F15: \
                 F0 = F1 * F4, R8 = R8 + R12, R9 = R8 - R12",
            ),
            (
                "R0 = R1*R4 (SSFR), R8 = R8+R12, R9 = R8-R12, R10 = R8+R12;",
                "too many parts for a multifunction: R0 = R1*R4 (SSFR), R8 = R8 + R12, R9 = R8 - R12, R10 = R8 + R12",
            ),
            (
                "R0 = R1 + R2, R3 = R1 - R2, R4 = R5 + R6;",
                "not an instruction: R0 = R1 + R2, R3 = R1 - R2, R4 = R5 + R6",
            ),
            ("R0 = R1 + R2, R3 = R1 + R2;", "not an instruction: R0 = R1 + R2, R3 = R1 + R2"),
            ("COMP(F1:0, F2);", "not a 64-bit floating-point compute: COMP(F1:0, F2)"),
            ("F1:0 = -F2;", "not a 64-bit floating-point compute: F1:0 = -F2"),
            // A compute's refusal, not "cannot be relocated": words side
            // by side, or a second part, are no expression of symbols.
            ("R0 = R1 + R2, R3 = R4 AND R5;", "not a compute: R0 = R1 + R2, R3 = R4 AND R5"),
            ("I0 = X, R0 = R1;", "not a compute: I0 = X, R0 = R1"),
            ("R0 = R0 OR LSHIFT;", "unknown mnemonic: R0 OR LSHIFT"),
            ("R0 = R0 OR LSHIFT R1;", "expected 'BY' in OR LSHIFT"),
            ("R0 = R0 OR ASHIFT R1;", "expected 'BY' in OR ASHIFT"),
            ("R0 = R0 OR FDEP;", "unknown mnemonic: R0 OR FDEP"),
            ("R0 = R0 OR FDEP R1;", "expected 'BY' in OR FDEP"),
            ("R0 = R1 OR LSHIFT R1 BY R2;", "`Rn = Rn OR LSHIFT` names the same register twice: R0 = R1 OR LSHIFT R1 BY R2"),
            ("R0 = LSHIFT R1;", "expected 'BY' in LSHIFT"),
            ("R0 = ROT R1;", "expected 'BY' in ROT"),
            ("R0 = BSET R1;", "expected 'BY' in bit shift"),
            ("R0 = FEXT R1;", "expected 'BY' in FEXT/FDEP"),
            (
                "F0 = SCALB F1;",
                "registers of the wrong file for this operation (R fixed point, F floating point): F0 = SCALB F1",
            ),
            // An expression of symbols keeps its own refusal.
            (
                "R0 = X + R1;",
                "expression `X + R1` cannot be relocated: only `label + N`, `label - N` or labels added and subtracted",
            ),
        ] {
            assert_eq!(err(src), format!("line 1: {want}"), "{src}");
        }
    }

    /// A C `asm` statement names no symbol but, with a label, its own
    /// branch target; an empty one is no instruction.
    #[test]
    fn standalone_statements_refuse_symbols() {
        let err = |r: Result<Instruction>| r.unwrap_err().to_string();
        assert_eq!(err(parse_standalone("")), "empty instruction");
        assert_eq!(err(parse_standalone("JUMP foo")), "refers to symbol 'foo', which cannot be relocated here");
        assert_eq!(err(parse_standalone("R0 = a + b")), "refers to symbol 'a', which cannot be relocated here");
        assert_eq!(
            err(parse_standalone_with_label("R0 = a + b").map(|(i, _)| i)),
            "refers to symbol 'b', which cannot be relocated here"
        );
        assert_eq!(parse_standalone_with_label("JUMP foo").unwrap().1.as_deref(), Some("foo"));
        // Without a line to point at, the register and condition keep
        // their word.
        assert_eq!(err(parse_standalone("R0 <-> S16")), "unknown register: S16");
        assert_eq!(err(parse_standalone("DO x UNTIL FOO")), "unknown condition: FOO");
    }
}
