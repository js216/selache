// SPDX-License-Identifier: GPL-3.0
// ldf_parse.rs --- Recursive descent parser for the LDF language
// Copyright (c) 2026 Jakob Kastelic

use std::collections::BTreeMap;

use crate::error::{Error, Result};
use crate::ldf_ast::*;
use crate::ldf_lex::{self, Spanned, Token};

/// Parse an LDF source string into an AST.
pub fn parse(src: &str, defines: &BTreeMap<String, String>) -> Result<Ldf> {
    let tokens = ldf_lex::tokenize(src, defines).map_err(Error::Parse)?;
    let mut p = Parser { tokens, pos: 0, expr_level: 0, expr_size: 0 };
    let ldf = p.parse_ldf()?;
    check(&ldf)?;
    Ok(ldf)
}

/// What parses but seld would not carry out is an error too: a second
/// PROCESSOR (seld links one), an OUTPUT other than the command line's
/// (seld writes `-o`), and a `$VARIABLE` used but never given a value,
/// or defined through itself.
fn check(ldf: &Ldf) -> Result<()> {
    if ldf.processors.len() > 1 {
        return Err(Error::Parse(format!("PROCESSOR {}: seld links one processor", ldf.processors[1].name)));
    }
    for p in &ldf.processors {
        if let Some(out) = p.output.as_deref().filter(|o| *o != "$COMMAND_LINE_OUTPUT_FILE") {
            return Err(Error::Parse(format!("OUTPUT({out}): seld writes the file -o names, give OUTPUT($COMMAND_LINE_OUTPUT_FILE)")));
        }
    }
    let vars: BTreeMap<&str, &Vec<String>> = ldf.variables.iter().map(|v| (v.name.as_str(), &v.values)).collect();
    if let Some(v) = ldf.variables.iter().find(|v| ldf.variables.iter().filter(|w| w.name == v.name).count() > 1) {
        return Err(Error::Parse(format!("{} is given a value twice", v.name)));
    }
    // How many variables deep `name` goes, itself one, each kept in
    // `heights` once known: a variable named many times is walked once.
    fn walk(name: &str, vars: &BTreeMap<&str, &Vec<String>>, path: &mut Vec<String>, heights: &mut BTreeMap<String, usize>) -> Result<usize> {
        if name == "$COMMAND_LINE_OBJECTS" || name == "$COMMAND_LINE_OUTPUT_FILE" {
            return Ok(0);
        }
        if let Some(&h) = heights.get(name) {
            return Ok(h);
        }
        if path.iter().any(|p| p == name) {
            return Err(Error::Parse(format!("{name} is defined through itself")));
        }
        let Some(values) = vars.get(name) else {
            return Err(Error::Parse(format!("{name} is used but never given a value")));
        };
        path.push(name.to_string());
        let mut below = 0;
        for v in values.iter().filter(|v| v.starts_with('$')) {
            below = below.max(walk(v, vars, path, heights)?);
            if below >= MAX_VARIABLE_DEPTH {
                return Err(Error::Parse(format!(
                    "{name}: a chain of more than {MAX_VARIABLE_DEPTH} variables, each defined through the next"
                )));
            }
        }
        path.pop();
        heights.insert(name.to_string(), below + 1);
        Ok(below + 1)
    }
    let mut heights = BTreeMap::new();
    let used = ldf.variables.iter().map(|v| v.name.as_str()).chain(
        ldf.processors
            .iter()
            .flat_map(|p| &p.sections)
            .flat_map(|s| &s.input_sections)
            .map(|i| i.objects.as_str())
            .filter(|o| o.starts_with('$')),
    );
    for name in used {
        walk(name, &vars, &mut Vec::new(), &mut heights)?;
    }
    Ok(())
}

/// How long a chain of variables, each defined through the next, may be:
/// the linker follows `$OBJECTS` and the like down that many.
pub const MAX_VARIABLE_DEPTH: usize = 33;

/// How large one expression may be, its operators, calls and
/// parentheses counted: evaluating it recurses on them.
pub const MAX_EXPR_SIZE: usize = 256;

struct Parser {
    tokens: Vec<Spanned>,
    pos: usize,
    /// `parse_expr`s open at this point, and how large the outermost
    /// one's expression is so far: see `grow`.
    expr_level: usize,
    expr_size: usize,
}

impl Parser {
    /// True when the token at `at` follows the `.` before it with no
    /// space between: the next piece of a dotted name such as
    /// `seg_auto_data.f.x.`, not a name of its own after one that ends in
    /// a dot.
    fn glued_to_dot(&self, at: usize) -> bool {
        match (at.checked_sub(1).and_then(|d| self.tokens.get(d)), self.tokens.get(at)) {
            (Some(d), Some(t)) => d.tok == Token::Dot && t.loc.line == d.loc.line && t.loc.col == d.loc.col + 1,
            _ => false,
        }
    }

    fn peek(&self) -> &Token {
        self.tokens
            .get(self.pos)
            .map(|s| &s.tok)
            .unwrap_or(&Token::Eof)
    }

    /// The token `n` places ahead.
    fn peek_at(&self, n: usize) -> &Token {
        self.tokens.get(self.pos + n).map(|s| &s.tok).unwrap_or(&Token::Eof)
    }

    fn at_eof(&self) -> bool {
        matches!(self.peek(), Token::Eof)
    }

    fn advance(&mut self) -> &Token {
        let tok = self
            .tokens
            .get(self.pos)
            .map(|s| &s.tok)
            .unwrap_or(&Token::Eof);
        if self.pos < self.tokens.len() {
            self.pos += 1;
        }
        tok
    }

    fn expect_ident(&mut self) -> Result<String> {
        match self.peek().clone() {
            Token::Ident(s) => {
                self.advance();
                Ok(s)
            }
            other => Err(self.err(format!("expected identifier, got {}", tok_name(&other)))),
        }
    }

    fn expect(&mut self, expected: &Token) -> Result<()> {
        let got = self.peek().clone();
        if &got == expected {
            self.advance();
            Ok(())
        } else {
            Err(self.err(format!(
                "expected {}, got {}",
                tok_name(expected),
                tok_name(&got)
            )))
        }
    }

    fn err(&self, msg: String) -> Error {
        let loc = self.tokens.get(self.pos).map(|s| s.loc);
        if let Some(loc) = loc {
            Error::Parse(format!("line {}:{}: {}", loc.line, loc.col, msg))
        } else {
            Error::Parse(msg)
        }
    }

    /// The error for a token no rule at `level` takes. Every statement
    /// loop ends in this: the parser has no way to skip input it does not
    /// understand, so nothing in a script can be silently left out.
    fn unexpected(&self, level: &str) -> Error {
        self.err(format!("{} is not something seld understands {level}", tok_name(self.peek())))
    }

    /// `KEYWORD (` with the keyword under the cursor.
    fn open_call(&mut self) -> Result<()> {
        self.advance();
        self.expect(&Token::LParen)
    }

    /// `KEYWORD ( number )`.
    fn number_call(&mut self) -> Result<u32> {
        self.open_call()?;
        let n = match self.peek().clone() {
            Token::Number(n) => n,
            other => return Err(self.err(format!("expected a number, got {}", tok_name(&other)))),
        };
        self.advance();
        self.expect(&Token::RParen)?;
        Ok(n)
    }

    fn parse_ldf(&mut self) -> Result<Ldf> {
        let mut ldf = Ldf {
            architecture: None,
            variables: Vec::new(),
            memory: Vec::new(),
            processors: Vec::new(),
            script_assignments: Vec::new(),
        };

        while !self.at_eof() {
            match self.peek().clone() {
                Token::Ident(ref s) if s == "ARCHITECTURE" => {
                    if ldf.architecture.is_some() {
                        return Err(self.err("a second ARCHITECTURE".into()));
                    }
                    ldf.architecture = Some(self.parse_architecture()?);
                }
                Token::Ident(ref s) if s == "MEMORY" => {
                    ldf.memory.extend(self.parse_memory()?);
                }
                Token::Ident(ref s) if s == "PROCESSOR" => {
                    let (proc, mut assigns) = self.parse_processor()?;
                    ldf.processors.push(proc);
                    ldf.script_assignments.append(&mut assigns);
                }
                Token::Variable(_) => {
                    ldf.variables.push(self.parse_var_decl()?);
                }
                Token::Semi => {
                    self.advance();
                }
                Token::Ident(_) if self.looks_like_assignment() => {
                    let a = self.parse_assignment()?;
                    ldf.script_assignments.push(a);
                }
                _ => return Err(self.unexpected("at the top level")),
            }
        }

        Ok(ldf)
    }

    fn parse_architecture(&mut self) -> Result<String> {
        self.open_call()?;
        let name = self.expect_ident()?;
        self.expect(&Token::RParen)?;
        Ok(name)
    }

    /// Read a processor name that may start with a number (e.g.,
    /// `21569_p0`). The lexer splits such names
    /// into a numeric prefix and one or more identifier pieces, so we glue
    /// everything together until we hit a token that cannot be part of the
    /// name (typically `{`).
    fn read_processor_name(&mut self) -> Result<String> {
        let mut name = match self.peek().clone() {
            Token::Ident(s) => {
                self.advance();
                s
            }
            Token::Number(n) => {
                self.advance();
                n.to_string()
            }
            other => {
                return Err(self.err(format!("expected processor name, got {}", tok_name(&other))));
            }
        };
        loop {
            match self.peek().clone() {
                Token::Ident(s) => {
                    self.advance();
                    name.push_str(&s);
                }
                Token::Number(n) => {
                    self.advance();
                    name.push_str(&n.to_string());
                }
                _ => break,
            }
        }
        Ok(name)
    }

    /// Read a dotted name: `ident(.ident)*` -- handles filenames like
    /// `liba.dlb`. If the first token is a Number, also glues trailing
    /// underscore-prefixed idents so names like `21569_crt0.doj` parse as a
    /// single token (the lexer splits them because the first char is a
    /// digit).
    fn read_dotted_name(&mut self) -> Result<String> {
        let (mut result, started_with_number) = match self.peek().clone() {
            Token::Ident(s) => {
                self.advance();
                (s, false)
            }
            Token::StringLit(s) => {
                self.advance();
                return Ok(s);
            }
            Token::Variable(s) => {
                self.advance();
                return Ok(s);
            }
            Token::Number(n) => {
                self.advance();
                (n.to_string(), true)
            }
            other => return Err(self.err(format!("expected name, got {}", tok_name(&other)))),
        };
        if started_with_number {
            // Glue subsequent ident pieces that follow a numeric prefix.
            while let Token::Ident(s) = self.peek().clone() {
                if s.starts_with('_') {
                    self.advance();
                    result.push_str(&s);
                } else {
                    break;
                }
            }
        }
        // Consume .ident sequences (e.g., liba.dlb)
        while matches!(self.peek(), Token::Dot) {
            self.advance();
            match self.peek().clone() {
                Token::Ident(ext) if self.glued_to_dot(self.pos) => {
                    self.advance();
                    result.push('.');
                    result.push_str(&ext);
                }
                other => return Err(self.err(format!("expected a name after `.`, got {}", tok_name(&other)))),
            }
        }
        Ok(result)
    }

    /// `$NAME = item, item, ... ;`, the list possibly empty.
    fn parse_var_decl(&mut self) -> Result<VarDecl> {
        let name = match self.peek().clone() {
            Token::Variable(s) => {
                self.advance();
                s
            }
            other => return Err(self.err(format!("expected variable, got {}", tok_name(&other)))),
        };
        if matches!(self.peek(), Token::LBrace) {
            return Err(self.err(format!("a predicate on {name} is not supported")));
        }
        self.expect(&Token::Equals)?;

        let mut values = Vec::new();
        if matches!(self.peek(), Token::Semi) {
            self.advance();
            return Ok(VarDecl { name, values });
        }
        loop {
            match self.peek().clone() {
                Token::Ident(_) | Token::Number(_) | Token::StringLit(_) => {
                    values.push(self.read_dotted_name()?);
                }
                Token::Variable(s) => {
                    self.advance();
                    if matches!(self.peek(), Token::LBrace) {
                        return Err(self.err(format!("a predicate on {s} is not supported")));
                    }
                    values.push(s);
                }
                _ => return Err(self.unexpected(&format!("in the list of {name}"))),
            }
            match self.peek() {
                Token::Comma => {
                    self.advance();
                }
                Token::Semi => {
                    self.advance();
                    break;
                }
                _ => return Err(self.unexpected(&format!("after an item of {name}: expected `,` or `;`"))),
            }
        }

        Ok(VarDecl { name, values })
    }

    fn parse_memory(&mut self) -> Result<Vec<MemorySegment>> {
        self.expect_ident()?; // MEMORY
        self.expect(&Token::LBrace)?;

        let mut segments = Vec::new();
        loop {
            match self.peek() {
                Token::RBrace => break,
                Token::Ident(_) if matches!(self.peek_at(1), Token::LBrace) => {
                    segments.push(self.parse_mem_segment()?)
                }
                _ => return Err(self.unexpected("in MEMORY")),
            }
        }
        self.expect(&Token::RBrace)?;
        Ok(segments)
    }

    /// `name { TYPE(type kind) START(n) END(n) WIDTH(n) }`, each property
    /// once and all four of them.
    fn parse_mem_segment(&mut self) -> Result<MemorySegment> {
        let name = self.expect_ident()?;
        self.expect(&Token::LBrace)?;

        let mut kind_of = None;
        let mut start = None;
        let mut end = None;
        let mut width = None;

        loop {
            let kw = match self.peek().clone() {
                Token::RBrace => break,
                Token::Ident(s) => s,
                _ => return Err(self.unexpected(&format!("in memory segment {name}"))),
            };
            let twice = |p: &Self| p.err(format!("{kw} given twice in memory segment {name}"));
            match kw.as_str() {
                "TYPE" => {
                    if kind_of.is_some() {
                        return Err(twice(self));
                    }
                    self.open_call()?;
                    let t = self.expect_ident()?;
                    let t = parse_seg_type(&t).map_err(|e| self.err(e.to_string()))?;
                    let k = self.expect_ident()?;
                    let k = parse_mem_kind(&k).map_err(|e| self.err(e.to_string()))?;
                    self.expect(&Token::RParen)?;
                    kind_of = Some((t, k));
                }
                "START" | "END" | "WIDTH" => {
                    let slot = match kw.as_str() {
                        "START" => &mut start,
                        "END" => &mut end,
                        _ => &mut width,
                    };
                    if slot.is_some() {
                        return Err(twice(self));
                    }
                    *slot = Some(self.number_call()?);
                }
                _ => return Err(self.unexpected(&format!("in memory segment {name}"))),
            }
        }
        let missing = |what: &str| self.err(format!("memory segment {name} has no {what}"));
        let (seg_type, mem_kind) = kind_of.ok_or_else(|| missing("TYPE"))?;
        let seg = MemorySegment {
            seg_type,
            mem_kind,
            start: start.ok_or_else(|| missing("START"))?,
            end: end.ok_or_else(|| missing("END"))?,
            width: width.ok_or_else(|| missing("WIDTH"))?,
            name,
        };
        self.expect(&Token::RBrace)?;
        Ok(seg)
    }

    fn parse_processor(&mut self) -> Result<(Processor, Vec<ScriptAssignment>)> {
        self.expect_ident()?; // PROCESSOR
        // Processor names can start with digits (e.g., 21569_p0) so we
        // need to concatenate number and ident tokens.
        let name = self.read_processor_name()?;
        self.expect(&Token::LBrace)?;

        let mut proc = Processor {
            name,
            output: None,
            entry: None,
            keeps: Vec::new(),
            sections: Vec::new(),
        };
        let mut assigns: Vec<ScriptAssignment> = Vec::new();
        let mut saw_sections = false;

        loop {
            match self.peek().clone() {
                Token::RBrace => break,
                Token::Ident(ref s) if s == "OUTPUT" || s == "ENTRY" => {
                    let output = s == "OUTPUT";
                    if (if output { &proc.output } else { &proc.entry }).is_some() {
                        return Err(self.err(format!("{s} given twice in PROCESSOR {}", proc.name)));
                    }
                    self.open_call()?;
                    let v = if output {
                        self.read_dotted_name()?
                    } else {
                        self.parse_script_ident()?
                    };
                    self.expect(&Token::RParen)?;
                    *(if output { &mut proc.output } else { &mut proc.entry }) = Some(v);
                }
                Token::Ident(ref s) if s == "KEEP" => {
                    self.open_call()?;
                    loop {
                        proc.keeps.push(self.parse_script_ident()?);
                        if matches!(self.peek(), Token::Comma) {
                            self.advance();
                        } else {
                            break;
                        }
                    }
                    self.expect(&Token::RParen)?;
                }
                Token::Ident(ref s) if s == "SECTIONS" => {
                    if saw_sections {
                        return Err(self.err(format!("a second SECTIONS in PROCESSOR {}", proc.name)));
                    }
                    saw_sections = true;
                    let (secs, mut inner) = self.parse_sections()?;
                    proc.sections = secs;
                    assigns.append(&mut inner);
                }
                Token::Semi => {
                    self.advance();
                }
                Token::Ident(_) if self.looks_like_assignment() => {
                    assigns.push(self.parse_assignment()?);
                }
                _ => return Err(self.unexpected(&format!("in PROCESSOR {}", proc.name))),
            }
        }
        self.expect(&Token::RBrace)?;
        Ok((proc, assigns))
    }

    fn parse_sections(&mut self) -> Result<(Vec<OutputSection>, Vec<ScriptAssignment>)> {
        self.expect_ident()?; // SECTIONS
        self.expect(&Token::LBrace)?;

        let mut sections = Vec::new();
        let mut assigns: Vec<ScriptAssignment> = Vec::new();
        loop {
            match self.peek() {
                Token::RBrace => break,
                Token::Semi => {
                    self.advance();
                }
                // An `ident = expr ;` at SECTIONS level is a script
                // assignment (e.g. `ldf_x = 0;`), checked before an output
                // section, which also starts with an identifier.
                Token::Ident(_) if self.looks_like_assignment() => {
                    assigns.push(self.parse_assignment()?);
                }
                // An output section: its name, then a qualifier or `{`.
                Token::Ident(_)
                    if match self.peek_at(1) {
                        Token::LBrace => true,
                        Token::Ident(q) => parse_section_qualifier(q).is_ok(),
                        _ => false,
                    } =>
                {
                    let (sec, mut inner) = self.parse_output_section()?;
                    sections.push(sec);
                    assigns.append(&mut inner);
                }
                _ => return Err(self.unexpected("in SECTIONS")),
            }
        }
        self.expect(&Token::RBrace)?;
        Ok((sections, assigns))
    }

    /// `name [NO_INIT|ZERO_INIT] [PM|DM|SW|BW|DATA64] { body } > memory`.
    /// Also returns the script-constant assignments of the section's body
    /// (e.g. `ldf_stack_space = ...;`).
    fn parse_output_section(&mut self) -> Result<(OutputSection, Vec<ScriptAssignment>)> {
        let name = self.expect_ident()?;

        // At most one initialisation qualifier and one kind, in either
        // order. The AST holds one qualifier: the kind, or the
        // initialisation for a data section. A code section that is not
        // loaded would lose its being code, so it is refused.
        let mut init: Option<SectionQualifier> = None;
        let mut kind: Option<SectionQualifier> = None;
        while let Token::Ident(s) = self.peek().clone() {
            let Ok(q) = parse_section_qualifier(&s) else { break };
            let slot = if matches!(q, SectionQualifier::NoInit | SectionQualifier::ZeroInit) {
                &mut init
            } else {
                &mut kind
            };
            if slot.is_some() {
                return Err(self.err(format!("output section {name} has two {} qualifiers",
                    if matches!(q, SectionQualifier::NoInit | SectionQualifier::ZeroInit) { "initialisation" } else { "kind" })));
            }
            *slot = Some(q);
            self.advance();
        }
        let qualifier = match (init, kind) {
            (Some(_), Some(SectionQualifier::Pm | SectionQualifier::Sw)) => {
                return Err(self.err(format!("output section {name}: a code section cannot be NO_INIT or ZERO_INIT")));
            }
            (Some(i), _) => i,
            (None, Some(k)) => k,
            (None, None) => SectionQualifier::None,
        };

        if !matches!(self.peek(), Token::LBrace) {
            return Err(self.unexpected(&format!("after output section {name}: expected a qualifier or `{{`")));
        }
        self.advance();

        let mut out = OutputSection {
            name,
            qualifier,
            input_sections: Vec::new(),
            alignment: None,
            fill: None,
            reserve: None,
            target_memory: String::new(),
        };
        let mut assigns: Vec<ScriptAssignment> = Vec::new();
        // Each `.` assignment's input-section count before it, and line.
        let mut dots: Vec<(usize, usize)> = Vec::new();

        loop {
            match self.peek().clone() {
                Token::RBrace => break,
                Token::Semi => {
                    self.advance();
                }
                Token::Ident(ref s) if s == "INPUT_SECTIONS" => {
                    let spec = self.parse_input_sections()?;
                    out.input_sections.push(spec);
                }
                Token::Ident(ref s) if s == "INPUT_SECTION_ALIGN" || s == "FILL" => {
                    let slot = if s == "FILL" { &out.fill } else { &out.alignment };
                    if slot.is_some() {
                        return Err(self.err(format!("{s} given twice in output section {}", out.name)));
                    }
                    let n = self.number_call()?;
                    *(if s == "FILL" { &mut out.fill } else { &mut out.alignment }) = Some(n);
                }
                Token::Ident(ref s) if s == "RESERVE" || s == "RESERVE_EXPAND" => {
                    if out.reserve.is_some() {
                        return Err(self.err(format!("a second reserve in output section {}", out.name)));
                    }
                    let r = self.parse_reserve_directive(s)?;
                    // Synthetic script assignments for the reserve's base
                    // symbol and its length, through `__RESERVE_*` calls
                    // that the evaluator resolves from the layout's
                    // reserve map. The length may be non-zero even for
                    // RESERVE_EXPAND, which takes it as a minimum.
                    assigns.push(ScriptAssignment {
                        name: r.name.clone(),
                        expr: Expr::Call("__RESERVE_START".to_string(), vec![Expr::Ident(r.name.clone())]),
                        line: 0,
                    });
                    assigns.push(ScriptAssignment {
                        name: r.length_name.clone(),
                        expr: Expr::Call("__RESERVE_LENGTH".to_string(), vec![Expr::Ident(r.name.clone())]),
                        line: 0,
                    });
                    out.reserve = Some(r);
                }
                // A script-constant assignment like
                // `ldf_heap_space = ldf_stack_end + 4;`.
                Token::Ident(_) if self.looks_like_assignment() => {
                    let mut a = self.parse_assignment()?;
                    let before = out.input_sections.len();
                    if mentions_dot(&a.expr) {
                        dots.push((before, a.line));
                    }
                    a.expr = dot_at(a.expr, &out.name, before > 0);
                    assigns.push(a);
                }
                _ => return Err(self.unexpected(&format!("in output section {}", out.name))),
            }
        }

        // `.` is the section's start before its input sections and its end
        // after them: in between it would be a place in the middle, which
        // nothing records.
        let total = out.input_sections.len();
        if let Some(&(_, line)) = dots.iter().find(|&&(before, _)| before > 0 && before < total) {
            return Err(self.err(format!("line {line}: `.` between the input sections of {} is not supported", out.name)));
        }
        if !matches!(self.peek_at(1), Token::Gt) {
            return Err(self.err(format!("output section {} has no `> memory` after its `}}`", out.name)));
        }
        self.expect(&Token::RBrace)?;
        self.advance(); // >
        out.target_memory = self.expect_ident()?;

        Ok((out, assigns))
    }

    /// `INPUT_SECTIONS( objects(name name ...) )`: one object list and its
    /// section names, which may contain dots, end in `*`, or start with
    /// `.` or a digit; commas between names are allowed.
    fn parse_input_sections(&mut self) -> Result<InputSectionSpec> {
        self.open_call()?;

        let objects = match self.peek().clone() {
            Token::Variable(s) => {
                self.advance();
                if matches!(self.peek(), Token::LBrace) {
                    return Err(self.err(format!("a predicate on {s} is not supported")));
                }
                s
            }
            Token::Ident(_) | Token::Number(_) | Token::StringLit(_) => self.read_dotted_name()?,
            _ => return Err(self.unexpected("in INPUT_SECTIONS: expected an object list")),
        };
        if !matches!(self.peek(), Token::LParen) {
            return Err(self.unexpected(&format!("in INPUT_SECTIONS after {objects}: expected `(`")));
        }
        self.advance();
        let mut sections = Vec::new();
        loop {
            match self.peek().clone() {
                Token::RParen => break,
                Token::Ident(s) => {
                    self.advance();
                    // `seg_auto_swco.*`: a name continues through
                    // dots and a closing `*`, which lex apart.
                    let mut name = s;
                    loop {
                        match self.peek().clone() {
                            Token::Dot => {
                                self.advance();
                                name.push('.');
                                match self.peek().clone() {
                                    Token::Ident(more) if self.glued_to_dot(self.pos) => {
                                        self.advance();
                                        name.push_str(&more);
                                    }
                                    Token::Star | Token::Dot if self.glued_to_dot(self.pos) => {}
                                    _ => break,
                                }
                            }
                            Token::Star => {
                                self.advance();
                                name.push('*');
                                break;
                            }
                            _ => break,
                        }
                    }
                    sections.push(name);
                }
                Token::Number(n) => {
                    self.advance();
                    // Glue trailing _ident pieces.
                    let mut name = n.to_string();
                    while let Token::Ident(s) = self.peek().clone() {
                        if s.starts_with('_') {
                            self.advance();
                            name.push_str(&s);
                        } else {
                            break;
                        }
                    }
                    sections.push(name);
                }
                Token::Dot => {
                    self.advance();
                    let name = self.expect_ident()?;
                    sections.push(format!(".{name}"));
                }
                Token::Comma => {
                    self.advance();
                }
                _ => return Err(self.unexpected(&format!("in the section list of {objects}"))),
            }
        }
        self.expect(&Token::RParen)?;
        if !matches!(self.peek(), Token::RParen) {
            return Err(self.unexpected("in INPUT_SECTIONS: one object list each, expected `)`"));
        }
        self.advance();

        Ok(InputSectionSpec { objects, sections })
    }

    /// `RESERVE(name, length_name [= length] [, length] [, align])` and
    /// the same for RESERVE_EXPAND, which asks the allocator to grow the
    /// reserve until its segment is full (handled at evaluation time).
    /// The numbers are the length, then the alignment: at most two.
    fn parse_reserve_directive(&mut self, keyword: &str) -> Result<Reserve> {
        let expand = keyword == "RESERVE_EXPAND";
        self.open_call()?;
        let name = self.expect_ident()?;
        self.expect(&Token::Comma)?;
        let length_name = self.expect_ident()?;
        let mut numbers = Vec::new();
        if matches!(self.peek(), Token::Equals) {
            self.advance();
            numbers.push(self.reserve_number(keyword)?);
        }
        while matches!(self.peek(), Token::Comma) {
            self.advance();
            numbers.push(self.reserve_number(keyword)?);
        }
        if numbers.len() > 2 {
            return Err(self.err(format!("{keyword} takes a length and an alignment, got {} numbers", numbers.len())));
        }
        self.expect(&Token::RParen)?;
        Ok(Reserve {
            name,
            length_name,
            length: numbers.first().copied().unwrap_or(0),
            align: numbers.get(1).copied().unwrap_or(1),
            expand,
        })
    }

    fn reserve_number(&mut self, keyword: &str) -> Result<u32> {
        match self.peek().clone() {
            Token::Number(n) => {
                self.advance();
                Ok(n)
            }
            _ => Err(self.unexpected(&format!("in {keyword}: expected a number"))),
        }
    }

    // ---- expression / assignment parsing -------------------------

    /// Peek ahead to decide whether the next statement is an
    /// `ident = expr ;` assignment, including dotted names and the
    /// trailing dot of a compiler ABI symbol. Parenthesised calls and
    /// bare output-section heads are filtered out.
    fn looks_like_assignment(&self) -> bool {
        if !matches!(self.peek(), Token::Ident(_)) {
            return false;
        }
        let mut end = self.pos + 1;
        while matches!(self.tokens.get(end).map(|s| &s.tok), Some(Token::Dot)) {
            end += 1;
            match self.tokens.get(end).map(|s| &s.tok) {
                Some(Token::Ident(_)) if self.glued_to_dot(end) => end += 1,
                Some(Token::Dot) if self.glued_to_dot(end) => {}
                _ => break,
            }
        }
        matches!(self.tokens.get(end).map(|s| &s.tok), Some(Token::Equals))
    }

    /// A script symbol may contain dots and end in one. A lone `.` is
    /// still the location counter, handled separately by parse_primary.
    fn parse_script_ident(&mut self) -> Result<String> {
        let mut name = self.expect_ident()?;
        while matches!(self.peek(), Token::Dot) {
            self.advance();
            name.push('.');
            match self.peek().clone() {
                Token::Ident(part) if self.glued_to_dot(self.pos) => {
                    self.advance();
                    name.push_str(&part);
                }
                Token::Dot if self.glued_to_dot(self.pos) => {}
                _ => break,
            }
        }
        Ok(name)
    }

    /// Parse `name = expr ;` into a ScriptAssignment; the `;` is
    /// required, so nothing after the expression goes unread.
    fn parse_assignment(&mut self) -> Result<ScriptAssignment> {
        let line = self.tokens.get(self.pos).map(|s| s.loc.line).unwrap_or(0);
        let name = self.parse_script_ident()?;
        self.expect(&Token::Equals)?;
        let expr = self.parse_expr()?;
        if !matches!(self.peek(), Token::Semi) {
            return Err(self.unexpected(&format!("after the expression assigned to {name}: expected `;`")));
        }
        self.advance();
        Ok(ScriptAssignment { name, expr, line })
    }

    /// Top-level expression parser. Implements C-style precedence down to
    /// the tokens actually emitted by the LDF lexer. Ternary and logical
    /// operators are not supported: no constant assignment in any LDF
    /// this project needs to parse uses them, and adding them would
    /// expand the surface area with no corresponding benefit.
    fn parse_expr(&mut self) -> Result<Expr> {
        if self.expr_level == 0 {
            self.expr_size = 0;
        }
        self.expr_level += 1;
        let e = self.parse_bitor();
        self.expr_level -= 1;
        e
    }

    /// One operator, call or pair of parentheses more in the expression at
    /// hand, which is to stay within `MAX_EXPR_SIZE`.
    fn grow(&mut self) -> Result<()> {
        self.expr_size += 1;
        if self.expr_size > MAX_EXPR_SIZE {
            return Err(self.err(format!("an expression of more than {MAX_EXPR_SIZE} operators, calls and parentheses")));
        }
        Ok(())
    }

    fn parse_bitor(&mut self) -> Result<Expr> {
        let mut lhs = self.parse_bitxor()?;
        while matches!(self.peek(), Token::Pipe) {
            self.advance();
            let rhs = self.parse_bitxor()?;
            self.grow()?;
            lhs = Expr::Binary(BinOp::Or, Box::new(lhs), Box::new(rhs));
        }
        Ok(lhs)
    }

    fn parse_bitxor(&mut self) -> Result<Expr> {
        let mut lhs = self.parse_bitand()?;
        while matches!(self.peek(), Token::Caret) {
            self.advance();
            let rhs = self.parse_bitand()?;
            self.grow()?;
            lhs = Expr::Binary(BinOp::Xor, Box::new(lhs), Box::new(rhs));
        }
        Ok(lhs)
    }

    fn parse_bitand(&mut self) -> Result<Expr> {
        let mut lhs = self.parse_shift()?;
        while matches!(self.peek(), Token::Amp) {
            self.advance();
            let rhs = self.parse_shift()?;
            self.grow()?;
            lhs = Expr::Binary(BinOp::And, Box::new(lhs), Box::new(rhs));
        }
        Ok(lhs)
    }

    fn parse_shift(&mut self) -> Result<Expr> {
        let mut lhs = self.parse_addsub()?;
        loop {
            let op = match self.peek() {
                Token::Shl => BinOp::Shl,
                Token::Shr => BinOp::Shr,
                _ => break,
            };
            self.advance();
            let rhs = self.parse_addsub()?;
            self.grow()?;
            lhs = Expr::Binary(op, Box::new(lhs), Box::new(rhs));
        }
        Ok(lhs)
    }

    fn parse_addsub(&mut self) -> Result<Expr> {
        let mut lhs = self.parse_muldiv()?;
        loop {
            let op = match self.peek() {
                Token::Plus => BinOp::Add,
                Token::Minus => BinOp::Sub,
                _ => break,
            };
            self.advance();
            let rhs = self.parse_muldiv()?;
            self.grow()?;
            lhs = Expr::Binary(op, Box::new(lhs), Box::new(rhs));
        }
        Ok(lhs)
    }

    fn parse_muldiv(&mut self) -> Result<Expr> {
        let mut lhs = self.parse_unary()?;
        loop {
            let op = match self.peek() {
                Token::Star => BinOp::Mul,
                Token::Slash => BinOp::Div,
                Token::Percent => BinOp::Mod,
                _ => break,
            };
            self.advance();
            let rhs = self.parse_unary()?;
            self.grow()?;
            lhs = Expr::Binary(op, Box::new(lhs), Box::new(rhs));
        }
        Ok(lhs)
    }

    fn parse_unary(&mut self) -> Result<Expr> {
        match self.peek() {
            Token::Minus => {
                self.advance();
                self.grow()?;
                let inner = self.parse_unary()?;
                Ok(Expr::Unary(UnOp::Neg, Box::new(inner)))
            }
            Token::Tilde => {
                self.advance();
                self.grow()?;
                let inner = self.parse_unary()?;
                Ok(Expr::Unary(UnOp::Not, Box::new(inner)))
            }
            Token::Plus => {
                self.advance();
                self.grow()?;
                self.parse_unary()
            }
            _ => self.parse_primary(),
        }
    }

    fn parse_primary(&mut self) -> Result<Expr> {
        match self.peek().clone() {
            Token::Number(n) => {
                self.advance();
                Ok(Expr::Number(n))
            }
            // The location counter, in an output section's body: where
            // the section stands at that point (`dot_at` gives it).
            Token::Dot => {
                self.advance();
                Ok(Expr::Ident(".".into()))
            }
            Token::LParen => {
                self.advance();
                self.grow()?;
                let inner = self.parse_expr()?;
                self.expect(&Token::RParen)?;
                Ok(inner)
            }
            Token::Ident(_) => {
                let name = self.parse_script_ident()?;
                if matches!(self.peek(), Token::LParen) {
                    self.advance();
                    self.grow()?;
                    let mut args = Vec::new();
                    if !matches!(self.peek(), Token::RParen) {
                        loop {
                            args.push(self.parse_expr()?);
                            if !matches!(self.peek(), Token::Comma) {
                                break;
                            }
                            self.advance();
                        }
                    }
                    self.expect(&Token::RParen)?;
                    Ok(Expr::Call(name, args))
                } else {
                    Ok(Expr::Ident(name))
                }
            }
            other => Err(self.err(format!("expected expression, got {}", tok_name(&other)))),
        }
    }
}

fn parse_seg_type(s: &str) -> Result<SegType> {
    match s {
        "PM" => Ok(SegType::Pm),
        "DM" => Ok(SegType::Dm),
        "BW" => Ok(SegType::Bw),
        "SW" => Ok(SegType::Sw),
        "DATA64" => Ok(SegType::Data64),
        _ => Err(Error::Parse(format!("unknown segment type: {s}"))),
    }
}

fn parse_mem_kind(s: &str) -> Result<MemKind> {
    match s {
        "RAM" => Ok(MemKind::Ram),
        "ROM" => Ok(MemKind::Rom),
        _ => Err(Error::Parse(format!("unknown memory kind: {s}"))),
    }
}

fn parse_section_qualifier(s: &str) -> Result<SectionQualifier> {
    match s {
        "PM" => Ok(SectionQualifier::Pm),
        "DM" => Ok(SectionQualifier::Dm),
        "SW" => Ok(SectionQualifier::Sw),
        "BW" => Ok(SectionQualifier::Bw),
        "NO_INIT" => Ok(SectionQualifier::NoInit),
        "ZERO_INIT" => Ok(SectionQualifier::ZeroInit),
        "DATA64" => Ok(SectionQualifier::Data64),
        _ => Err(Error::Parse(format!("unknown section qualifier: {s}"))),
    }
}

fn tok_name(tok: &Token) -> String {
    match tok {
        Token::Ident(s) => format!("identifier `{s}`"),
        Token::Variable(s) => format!("variable `{s}`"),
        Token::Number(n) => format!("number {n}"),
        Token::StringLit(s) => format!("string \"{s}\""),
        Token::LBrace => "`{`".into(),
        Token::RBrace => "`}`".into(),
        Token::LParen => "`(`".into(),
        Token::RParen => "`)`".into(),
        Token::LBracket => "`[`".into(),
        Token::RBracket => "`]`".into(),
        Token::Semi => "`;`".into(),
        Token::Comma => "`,`".into(),
        Token::Equals => "`=`".into(),
        Token::EqEq => "`==`".into(),
        Token::NotEq => "`!=`".into(),
        Token::Gt => "`>`".into(),
        Token::Ge => "`>=`".into(),
        Token::Lt => "`<`".into(),
        Token::Le => "`<=`".into(),
        Token::Shl => "`<<`".into(),
        Token::Shr => "`>>`".into(),
        Token::Bang => "`!`".into(),
        Token::Dot => "`.`".into(),
        Token::Slash => "`/`".into(),
        Token::Plus => "`+`".into(),
        Token::Minus => "`-`".into(),
        Token::Star => "`*`".into(),
        Token::Percent => "`%`".into(),
        Token::Amp => "`&`".into(),
        Token::AmpAmp => "`&&`".into(),
        Token::Pipe => "`|`".into(),
        Token::PipePipe => "`||`".into(),
        Token::Caret => "`^`".into(),
        Token::Tilde => "`~`".into(),
        Token::Question => "`?`".into(),
        Token::Colon => "`:`".into(),
        Token::Eof => "end of file".into(),
    }
}

/// Whether `e` reads the location counter.
fn mentions_dot(e: &Expr) -> bool {
    match e {
        Expr::Ident(n) => n == ".",
        Expr::Unary(_, x) => mentions_dot(x),
        Expr::Binary(_, l, r) => mentions_dot(l) || mentions_dot(r),
        Expr::Call(_, args) => args.iter().any(mentions_dot),
        Expr::Number(_) => false,
    }
}

/// `e` with the location counter of output section `section` made
/// explicit: its start, or its end when the input sections are behind it.
fn dot_at(e: Expr, section: &str, at_end: bool) -> Expr {
    match e {
        Expr::Ident(n) if n == "." => {
            let start = Expr::Call("SECTION_START".into(), vec![Expr::Ident(section.into())]);
            if at_end {
                let len = Expr::Call("SECTION_LENGTH".into(), vec![Expr::Ident(section.into())]);
                Expr::Binary(BinOp::Add, Box::new(start), Box::new(len))
            } else {
                start
            }
        }
        Expr::Unary(op, x) => Expr::Unary(op, Box::new(dot_at(*x, section, at_end))),
        Expr::Binary(op, l, r) => Expr::Binary(op, Box::new(dot_at(*l, section, at_end)), Box::new(dot_at(*r, section, at_end))),
        Expr::Call(f, args) => Expr::Call(f, args.into_iter().map(|a| dot_at(a, section, at_end)).collect()),
        other => other,
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    /// `src` parsed, with the object-list variables it uses but does not
    /// define given the command line's objects.
    fn parse_str(src: &str) -> Ldf {
        let mut full = String::new();
        for v in ["$OBJECTS", "$OBJS", "$LIBS", "$OBJS_LIBS"] {
            if src.contains(&format!("{v}(")) && !src.contains(&format!("{v} =")) {
                full += &format!("{v} = $COMMAND_LINE_OBJECTS;\n");
            }
        }
        full += src;
        parse(&full, &BTreeMap::new()).unwrap()
    }

    /// A section name with dots and a closing `*` is one name, as the
    /// auto-placement rules write them.
    #[test]
    fn dotted_and_wildcard_section_names() {
        let ldf = parse_str(
            "PROCESSOR p0 { SECTIONS { a SW { INPUT_SECTIONS( $OBJECTS(seg_auto_swco.* seg.x plain) ) } > m } }",
        );
        let sec = &ldf.processors[0].sections[0].input_sections[0].sections;
        assert_eq!(sec, &["seg_auto_swco.*", "seg.x", "plain"]);
    }

    /// A piece of a dotted name may start with a digit or be empty: selcc
    /// names a block-scope static's section `seg_auto_data.f.x.0.`, by its
    /// scope's counter, and a string literal's `seg_auto_data..str0.`, and
    /// a placement that names one must get that name, not a number or a
    /// stray dot after it.  The same for a script symbol.
    #[test]
    fn dotted_names_with_numbered_pieces() {
        let ldf = parse_str(
            "PROCESSOR p0 { SECTIONS { a BW { INPUT_SECTIONS( $OBJECTS(seg_auto_data._f.x.0. s.12k.0x1 a..b.. 7_x) ) \
             x.0. = 1; y..s0. = 2; } > m } }",
        );
        let out = &ldf.processors[0].sections[0];
        assert_eq!(out.input_sections[0].sections, &["seg_auto_data._f.x.0.", "s.12k.0x1", "a..b..", "7_x"]);
        assert!(parse("$O = a.o, lib.0.a ;", &BTreeMap::new()).is_ok());
        assert!(parse("$O = a. o ;", &BTreeMap::new()).is_err());
        let tokens = crate::ldf_lex::tokenize("x. = 0x10 + 4K; .0", &BTreeMap::new()).unwrap();
        assert!(tokens.iter().any(|t| t.tok == crate::ldf_lex::Token::Number(16)));
        assert!(tokens.iter().any(|t| t.tok == crate::ldf_lex::Token::Number(4096)));
        assert!(tokens.iter().any(|t| t.tok == crate::ldf_lex::Token::Number(0)));
    }

    #[test]
    fn parse_architecture() {
        let ldf = parse_str("ARCHITECTURE(ADSP-21569)");
        assert_eq!(ldf.architecture.as_deref(), Some("ADSP-21569"));
    }

    #[test]
    fn parse_variable() {
        let ldf = parse_str("$LIBRARIES = liba.dlb, libc.dlb ;");
        assert_eq!(ldf.variables.len(), 1);
        assert_eq!(ldf.variables[0].name, "$LIBRARIES");
        assert_eq!(ldf.variables[0].values, vec!["liba.dlb", "libc.dlb"]);
    }

    #[test]
    fn parse_memory_block() {
        let src = r#"
            MEMORY {
                mem_code { TYPE(PM RAM) START(0x00090000) END(0x000900a7) WIDTH(48) }
            }
        "#;
        let ldf = parse_str(src);
        assert_eq!(ldf.memory.len(), 1);
        let seg = &ldf.memory[0];
        assert_eq!(seg.name, "mem_code");
        assert_eq!(seg.seg_type, SegType::Pm);
        assert_eq!(seg.mem_kind, MemKind::Ram);
        assert_eq!(seg.start, 0x00090000);
        assert_eq!(seg.end, 0x000900a7);
        assert_eq!(seg.width, 48);
    }

    #[test]
    fn parse_multiple_memory_segments() {
        let src = r#"
            MEMORY {
                seg_a { TYPE(PM RAM) START(0x1000) END(0x1FFF) WIDTH(48) }
                seg_b { TYPE(DM RAM) START(0x2000) END(0x2FFF) WIDTH(32) }
                seg_c { TYPE(BW ROM) START(0x3000) END(0x3FFF) WIDTH(8) }
            }
        "#;
        let ldf = parse_str(src);
        assert_eq!(ldf.memory.len(), 3);
        assert_eq!(ldf.memory[0].seg_type, SegType::Pm);
        assert_eq!(ldf.memory[1].seg_type, SegType::Dm);
        assert_eq!(ldf.memory[2].seg_type, SegType::Bw);
        assert_eq!(ldf.memory[2].mem_kind, MemKind::Rom);
    }

    #[test]
    fn parse_processor_with_sections() {
        let src = r#"
            PROCESSOR my_core {
                OUTPUT($COMMAND_LINE_OUTPUT_FILE)
                ENTRY(start)
                KEEP(keep_marker)

                SECTIONS {
                    dxe_code PM {
                        INPUT_SECTIONS( $OBJECTS(seg_pmco) )
                    } > mem_code

                    dxe_data BW {
                        INPUT_SECTION_ALIGN(4)
                        INPUT_SECTIONS( $OBJS_LIBS(seg_data) )
                    } > mem_data
                }
            }
        "#;
        let ldf = parse_str(src);
        assert_eq!(ldf.processors.len(), 1);
        let proc = &ldf.processors[0];
        assert_eq!(proc.name, "my_core");
        assert_eq!(proc.output.as_deref(), Some("$COMMAND_LINE_OUTPUT_FILE"));
        assert_eq!(proc.entry.as_deref(), Some("start"));
        assert_eq!(proc.keeps, vec!["keep_marker"]);
        assert_eq!(proc.sections.len(), 2);

        let s0 = &proc.sections[0];
        assert_eq!(s0.name, "dxe_code");
        assert_eq!(s0.qualifier, SectionQualifier::Pm);
        assert_eq!(s0.target_memory, "mem_code");
        assert_eq!(s0.input_sections.len(), 1);
        assert_eq!(s0.input_sections[0].objects, "$OBJECTS");
        assert_eq!(s0.input_sections[0].sections, vec!["seg_pmco"]);

        let s1 = &proc.sections[1];
        assert_eq!(s1.alignment, Some(4));
        assert_eq!(s1.target_memory, "mem_data");
    }

    #[test]
    fn parse_zero_init_section() {
        let src = r#"
            PROCESSOR p {
                SECTIONS {
                    bss_sec ZERO_INIT DM {
                        INPUT_SECTIONS( $OBJS(.bss) )
                    } > mem_data
                }
            }
        "#;
        let ldf = parse_str(src);
        let sec = &ldf.processors[0].sections[0];
        assert_eq!(sec.qualifier, SectionQualifier::ZeroInit);
        assert_eq!(sec.input_sections[0].sections, vec![".bss"]);
    }

    #[test]
    fn parse_fill() {
        let src = r#"
            PROCESSOR p {
                SECTIONS {
                    sec PM {
                        FILL(0xDEAD)
                        INPUT_SECTIONS( $OBJS(code) )
                    } > mem
                }
            }
        "#;
        let ldf = parse_str(src);
        assert_eq!(ldf.processors[0].sections[0].fill, Some(0xDEAD));
    }

    #[test]
    fn parse_full_example() {
        let src = r#"
            ARCHITECTURE(ADSP-21569)

            $LIBRARIES = liba.dlb, libc.dlb, libb.dlb ;
            $OBJECTS = "startup.doj", $COMMAND_LINE_OBJECTS ;
            $OBJS_LIBS = $OBJECTS, $LIBRARIES ;

            MEMORY {
                mem_iv_code    { TYPE(PM RAM) START(0x00090000) END(0x000900a7) WIDTH(48) }
                mem_data_bw    { TYPE(BW RAM) START(0x002403f0) END(0x0026ffff) WIDTH(8) }
            }

            PROCESSOR 21569_p0 {
                OUTPUT($COMMAND_LINE_OUTPUT_FILE)
                KEEP(keep_marker)
                ENTRY(start)

                SECTIONS {
                    iv_code_out PM {
                        INPUT_SECTIONS( $OBJECTS(iv_code) )
                    } > mem_iv_code

                    block0_data BW {
                        INPUT_SECTION_ALIGN(4)
                        INPUT_SECTIONS( $OBJS_LIBS(seg_l1_block0 seg_dmda) )
                    } > mem_data_bw

                    block0_bsz ZERO_INIT DM {
                        INPUT_SECTIONS( $OBJS_LIBS(.bss) )
                    } > mem_data_bw
                }
            }
        "#;
        let ldf = parse_str(src);
        assert_eq!(ldf.architecture.as_deref(), Some("ADSP-21569"));
        assert_eq!(ldf.variables.len(), 3);
        assert_eq!(ldf.memory.len(), 2);
        assert_eq!(ldf.processors.len(), 1);
        assert_eq!(ldf.processors[0].sections.len(), 3);
    }

    #[test]
    fn parse_error_missing_brace() {
        let result = parse("MEMORY {", &BTreeMap::new());
        assert!(result.is_err());
    }

    #[test]
    fn parse_empty() {
        let ldf = parse_str("");
        assert!(ldf.architecture.is_none());
        assert!(ldf.memory.is_empty());
    }

    #[test]
    fn parse_multiple_input_sections() {
        let src = r#"
            PROCESSOR p {
                SECTIONS {
                    sec PM {
                        INPUT_SECTIONS( $OBJS(seg_pmco) )
                        INPUT_SECTIONS( $LIBS(seg_pmco) )
                    } > mem
                }
            }
        "#;
        let ldf = parse_str(src);
        assert_eq!(ldf.processors[0].sections[0].input_sections.len(), 2);
    }

    /// The line of a parse error, from its `line L:C:` prefix.
    fn error_line(src: &str) -> Option<usize> {
        let e = parse(src, &BTreeMap::new()).err()?.to_string();
        let at = e.find("line ")?;
        e[at + 5..].split(':').next()?.parse().ok()
    }

    /// A statement or token the parser has no rule for is an error with
    /// its line at every level, never skipped: each script below is valid
    /// but for its line 3.
    #[test]
    fn junk_is_an_error_at_every_level() {
        let cases = [
            "ARCHITECTURE(a)\n\nword",
            "ARCHITECTURE(a)\n\nPLIT { x }",
            "ARCHITECTURE(a)\n\nSEARCH_DIR(lib)",
            "MEMORY {\n m { TYPE(PM RAM) START(0) END(1) WIDTH(48) }\n junk\n}",
            "MEMORY {\n m { TYPE(PM RAM) START(0) END(1)\n LENGTH(4) WIDTH(48) }\n}",
            "MEMORY {\n m { TYPE(PM RAM) START(0) END(1)\n }\n}",
            "MEMORY {\n m { TYPE(PM RAM) START(0) END(1) WIDTH(48)\n WIDTH(8) }\n}",
            "MEMORY {\n m { TYPE(PM RAM) START(0) END(1)\n WIDTH(48 8) }\n}",
            "MEMORY {\n m { TYPE(PM RAM) START(0) END(1) WIDTH(48) }\n 7\n}",
            "$A = a.o,\nb.o,\nc.o d.o;",
            "$A = a.o;\n$B = $A;\n$C{x} = $A;",
            "$A = a.o;\n$B = $A\n$C = $A;",
            "PROCESSOR p {\n OUTPUT(x)\n MAP(m)\n}",
            "PROCESSOR p {\n OUTPUT(x)\n LINK_AGAINST(other.dxe)\n}",
            "PROCESSOR p {\n OUTPUT(x)\n ENTRY(a b)\n}",
            "PROCESSOR p {\n OUTPUT(x)\n ENTRY(a) ENTRY(b)\n}",
            "PROCESSOR p {\n OUTPUT(x)\n KEEP(a b)\n}",
            "PROCESSOR p {\n SECTIONS {\n s PM { } > m junk\n } }",
            "PROCESSOR p {\n SECTIONS {\n PLIT { x }\n } }",
            "PROCESSOR p {\n SECTIONS {\n s PM 32 { } > m\n } }",
            "PROCESSOR p {\n SECTIONS {\n s NO_INIT SW { } > m\n } }",
            "PROCESSOR p {\n SECTIONS {\n s PM DM { } > m\n } }",
            "PROCESSOR p {\n SECTIONS {\n s PM { }\n } }",
            "PROCESSOR p { SECTIONS {\n s PM { } > m } }\nx",
            "PROCESSOR p { SECTIONS { s PM {\n INPUT_SECTIONS( $O(a) )\n FORCE_CONTIGUITY\n } > m } }",
            "PROCESSOR p { SECTIONS { s PM {\n INPUT_SECTIONS( $O(a) )\n INPUT_SECTIONS( $O(a) $L(b) )\n } > m } }",
            "PROCESSOR p { SECTIONS { s PM {\n INPUT_SECTIONS( $O(a) )\n INPUT_SECTIONS( $O )\n } > m } }",
            "PROCESSOR p { SECTIONS { s PM {\n INPUT_SECTIONS( $O(a) )\n INPUT_SECTIONS( $O{x}(a) )\n } > m } }",
            "PROCESSOR p { SECTIONS { s PM {\n INPUT_SECTIONS( $O(a\n b ; c) )\n } > m } }",
            "PROCESSOR p { SECTIONS { s PM {\n FILL(1)\n FILL(2)\n } > m } }",
            "PROCESSOR p { SECTIONS { s PM {\n FILL(1)\n INPUT_SECTION_ALIGN(x)\n } > m } }",
            "PROCESSOR p { SECTIONS { s BW {\n RESERVE(a, b = 4, 8)\n RESERVE(c, d = 4, 8)\n } > m } }",
            "PROCESSOR p { SECTIONS { s BW {\n FILL(1)\n RESERVE(a, b = 4, 8, 2)\n } > m } }",
            "PROCESSOR p { SECTIONS { s BW {\n FILL(1)\n RESERVE(a, b = c)\n } > m } }",
            "PROCESSOR p { SECTIONS { s BW {\n FILL(1)\n x = 1 junk;\n } > m } }",
            "PROCESSOR p { SECTIONS { s BW {\n FILL(1)\n x = (1 + 2;\n } > m } }",
            "PROCESSOR p { SECTIONS { s BW {\n FILL(1)\n x = F(1 2);\n } > m } }",
            "x = 1;\ny = 2\nz = 3;",
            "x = 1;\ny = 2;\nz = 3 ? 4 : 5;",
            "x = 1;\ny = 2;\nz == 3;",
        ];
        for src in cases {
            assert_eq!(error_line(src), Some(3), "{src}");
        }
    }

    /// What parses but seld would not carry out is refused.
    #[test]
    fn what_seld_would_not_carry_out_is_an_error() {
        for src in [
            "PROCESSOR a { }\nPROCESSOR b { }",
            "PROCESSOR a { OUTPUT(out.dxe) }",
            "$A = $B;",
            "$A = $A;",
            "$A = $B;\n$B = $A;",
            "$A = x.o;\n$A = y.o;",
            "PROCESSOR p { SECTIONS { s PM { INPUT_SECTIONS( $NONE(a) ) } > m } }",
        ] {
            assert!(parse(src, &BTreeMap::new()).is_err(), "{src}");
        }
        parse("$A = $COMMAND_LINE_OBJECTS;\nPROCESSOR p { OUTPUT($COMMAND_LINE_OUTPUT_FILE) SECTIONS { s PM { INPUT_SECTIONS( $A(a) ) } > m } }", &BTreeMap::new()).unwrap();
    }

    /// Every construct the parser takes, for the insertion test below.
    const EVERY_CONSTRUCT: &str = r#"ARCHITECTURE(ADSP-21569)
$OBJECTS = "startup.o", $COMMAND_LINE_OBJECTS, liba.a, 2_crt0.o;
$NONE = ;
top. = 4;
MEMORY {
    m_pm { TYPE(PM RAM) START(0x00090000) END(0x000900a7) WIDTH(48) }
    m_bw { WIDTH(8) END(0x0026ffff) START(0x002403f0) TYPE(BW ROM) }
}
PROCESSOR 21569_p0 {
    OUTPUT($COMMAND_LINE_OUTPUT_FILE)
    ENTRY(start.)
    KEEP(a, b.c.)
    proc_level = top. + 1;
    SECTIONS {
        level. = -(1 << 2) | ~3 ^ 4 & 5 >> 1;
        code SW {
            INPUT_SECTION_ALIGN(2)
            FILL(0x1)
            begin = .;
            INPUT_SECTIONS( $OBJECTS(seg_a seg_auto_swco.* .bss, 7_x) )
            INPUT_SECTIONS( lib.a(seg_b) )
            len = . - begin + SECTION_START(code) * 2 / 2 % 3;
        } > m_pm
        stack NO_INIT BW {
            RESERVE(ldf_stack_space, ldf_stack_length = 8K, 8)
        } > m_bw
        heap BW ZERO_INIT {
            RESERVE_EXPAND(heap_base, heap_length, 0, 8)
            ;
        } > m_bw
        ;
    }
    ;
}
;
"#;

    /// `junk` put before each token of `src` in turn (and at its end):
    /// the parse fails, on that token's line. `src` itself parses.
    fn junk_everywhere_fails(src: &str, junk: &str) {
        parse(src, &BTreeMap::new()).unwrap();
        let toks = ldf_lex::tokenize(src, &BTreeMap::new()).unwrap();
        let starts: Vec<usize> = std::iter::once(0)
            .chain(src.match_indices('\n').map(|(i, _)| i + 1))
            .collect();
        for t in &toks {
            let at = starts[t.loc.line - 1] + t.loc.col - 1;
            let mutated = format!("{}{junk}{}", &src[..at], &src[at..]);
            assert_eq!(error_line(&mutated), Some(t.loc.line), "`{junk}` before {:?} at line {}:{}:\n{mutated}", t.tok, t.loc.line, t.loc.col);
        }
    }

    /// No place in a script takes a stray statement: for every token of
    /// libsel's link.ldf (preprocessed as seld does) and of a script with
    /// every construct, junk put just before it is an error on its line.
    #[test]
    fn junk_anywhere_is_an_error() {
        let path = std::path::Path::new(env!("CARGO_MANIFEST_DIR")).join("../libsel/link.ldf");
        let text = std::fs::read_to_string(&path).unwrap();
        let mut pp = crate::ldf_preproc::Preproc::new();
        let link = pp.preprocess(&text, path.parent().unwrap(), "link.ldf").unwrap();
        for src in [link.as_str(), EVERY_CONSTRUCT] {
            for junk in [" zzjunk zzjunk ; ", " 7 7 ; ", " ) "] {
                junk_everywhere_fails(src, junk);
            }
        }
    }

    /// `.` in an output section's body is the section's start before its
    /// input sections and its end after them, as an LDF writes
    /// a region's bounds; between two input sections it is refused.
    #[test]
    fn the_location_counter_is_a_sections_start_or_end() {
        let src = r#"
            PROCESSOR p {
                SECTIONS {
                    s ZERO_INIT BW {
                        a_space = .;
                        INPUT_SECTIONS( $OBJECTS(x) )
                        a_length = . - a_space;
                    } > m
                }
            }
        "#;
        let ldf = parse_str(src);
        let start = Expr::Call("SECTION_START".into(), vec![Expr::Ident("s".into())]);
        let end = Expr::Binary(
            BinOp::Add,
            Box::new(start.clone()),
            Box::new(Expr::Call("SECTION_LENGTH".into(), vec![Expr::Ident("s".into())])),
        );
        assert_eq!(ldf.script_assignments[0].expr, start);
        assert_eq!(
            ldf.script_assignments[1].expr,
            Expr::Binary(BinOp::Sub, Box::new(end), Box::new(Expr::Ident("a_space".into())))
        );
        let between = r#"
            PROCESSOR p { SECTIONS { s BW {
                INPUT_SECTIONS( $OBJECTS(x) )
                mid = .;
                INPUT_SECTIONS( $OBJECTS(y) )
            } > m } }
        "#;
        assert!(parse(between, &BTreeMap::new()).is_err());
    }

    #[test]
    fn parse_top_level_script_assignment() {
        let src = r#"
            PROCESSOR p {
                SECTIONS {
                    ___ldf_const_a = 0;
                    ___ldf_const_b = 0xffffffff;
                }
            }
        "#;
        let ldf = parse_str(src);
        assert_eq!(ldf.script_assignments.len(), 2);
        assert_eq!(ldf.script_assignments[0].name, "___ldf_const_a");
        match &ldf.script_assignments[0].expr {
            Expr::Number(0) => {}
            other => panic!("expected Number(0), got {other:?}"),
        }
        assert_eq!(ldf.script_assignments[1].name, "___ldf_const_b");
        match &ldf.script_assignments[1].expr {
            Expr::Number(0xffffffff) => {}
            other => panic!("expected Number(0xffffffff), got {other:?}"),
        }
    }

    #[test]
    fn parse_output_section_script_assignment() {
        let src = r#"
            PROCESSOR p {
                SECTIONS {
                    dxe_stack_expand NO_INIT BW {
                        RESERVE_EXPAND(stack_heap, stack_heap_length, 0, 8)
                        ldf_stack_space = stack_heap;
                        ldf_stack_end = ldf_stack_space + stack_heap_length - 4;
                        ldf_heap_space = ldf_stack_end + 4;
                        ldf_heap_length = stack_heap_length - (ldf_heap_space - ldf_stack_space);
                    } > mem_bw
                }
            }
        "#;
        let ldf = parse_str(src);
        let names: Vec<&str> = ldf
            .script_assignments
            .iter()
            .map(|a| a.name.as_str())
            .collect();
        // Reserve expands inject `stack_heap` and `stack_heap_length`
        // as synthetic assignments first; user-written assignments
        // follow in source order.
        assert!(names.contains(&"stack_heap"));
        assert!(names.contains(&"stack_heap_length"));
        assert!(names.contains(&"ldf_stack_space"));
        assert!(names.contains(&"ldf_stack_end"));
        assert!(names.contains(&"ldf_heap_space"));
        assert!(names.contains(&"ldf_heap_length"));
    }

    #[test]
    fn parse_expression_operators() {
        let src = r#"
            PROCESSOR p {
                SECTIONS {
                    x = (1 + 2) * 3 - 4;
                    y = (x << 2) | 1;
                    z = MEMORY_START(mem_code) + 0x10;
                }
            }
        "#;
        let ldf = parse_str(src);
        assert_eq!(ldf.script_assignments.len(), 3);
        match &ldf.script_assignments[0].expr {
            Expr::Binary(BinOp::Sub, _, _) => {}
            other => panic!("expected Sub at top, got {other:?}"),
        }
        match &ldf.script_assignments[2].expr {
            Expr::Binary(BinOp::Add, lhs, _) => match &**lhs {
                Expr::Call(name, _) => assert_eq!(name, "MEMORY_START"),
                other => panic!("expected Call lhs, got {other:?}"),
            },
            other => panic!("expected Add at top, got {other:?}"),
        }
    }

    /// A script expression up to `MAX_EXPR_SIZE` operators and
    /// parentheses parses; one more is a clean error.
    #[test]
    fn expression_size_has_a_limit() {
        // On a stack of the 8 MiB a program's main thread has, as seld's.
        std::thread::Builder::new().stack_size(8 << 20).spawn(expression_size_limit).unwrap().join().unwrap();
    }

    fn expression_size_limit() {
        let ldf = |e: String| parse(&format!("PROCESSOR p {{ SECTIONS {{ a = {e}; }} }}"), &BTreeMap::new());
        let sum = |n: usize| vec!["1"; n + 1].join(" + ");
        let parens = |n: usize| format!("{}1{}", "(".repeat(n), ")".repeat(n));
        let negs = |n: usize| format!("{}1", "- ".repeat(n));
        for shape in [sum, parens, negs] {
            assert!(ldf(shape(MAX_EXPR_SIZE)).is_ok());
            let e = ldf(shape(MAX_EXPR_SIZE + 1)).unwrap_err().to_string();
            assert!(e.contains(&format!("more than {MAX_EXPR_SIZE} operators")), "{e}");
        }
    }

    /// A chain of variables, each defined through the next, is good down
    /// to `MAX_VARIABLE_DEPTH` (as far as the linker follows them) and
    /// an error past it; a variable named many times over is walked once.
    #[test]
    fn variable_chains_have_a_limit() {
        let chain = |n: usize| {
            let mut s = String::new();
            for i in 0..n - 1 {
                s += &format!("$V{i} = $V{};\n", i + 1);
            }
            s + &format!("$V{} = a.doj;\nPROCESSOR p {{ SECTIONS {{ s PM {{ INPUT_SECTIONS( $V0(x) ) }} > m }} }}", n - 1)
        };
        assert!(parse(&chain(MAX_VARIABLE_DEPTH), &BTreeMap::new()).is_ok());
        let e = parse(&chain(MAX_VARIABLE_DEPTH + 1), &BTreeMap::new()).unwrap_err().to_string();
        assert!(e.contains(&format!("more than {MAX_VARIABLE_DEPTH} variables")), "{e}");
        let mut diamond = String::new();
        for i in 0..MAX_VARIABLE_DEPTH - 1 {
            diamond += &format!("$V{i} = $V{0}, $V{0};\n", i + 1);
        }
        diamond += &format!("$V{} = a.doj;\nPROCESSOR p {{ SECTIONS {{ s PM {{ INPUT_SECTIONS( $V0(x) ) }} > m }} }}", MAX_VARIABLE_DEPTH - 1);
        assert!(parse(&diamond, &BTreeMap::new()).is_ok());
    }
}
