// SPDX-License-Identifier: GPL-3.0
// ldf_preproc.rs --- Text-level preprocessor for LDF files
// Copyright (c) 2026 Jakob Kastelic

use std::collections::BTreeMap;
use std::path::{Path, PathBuf};

use crate::error::{Error, Result};

/// A macro definition: either object-like (no parameters) or function-like.
#[derive(Debug, Clone)]
pub struct Macro {
    pub params: Option<Vec<String>>,
    pub body: String,
}

/// Shared state across the preprocessing of one LDF translation unit.
pub struct Preproc {
    pub defines: BTreeMap<String, Macro>,
    pub include_paths: Vec<PathBuf>,
    pub max_depth: usize,
}

impl Default for Preproc {
    fn default() -> Self {
        Self {
            defines: BTreeMap::new(),
            include_paths: Vec::new(),
            max_depth: 64,
        }
    }
}

impl Preproc {
    pub fn new() -> Self {
        Self::default()
    }

    pub fn define_simple(&mut self, name: &str, value: &str) {
        self.defines.insert(
            name.to_string(),
            Macro {
                params: None,
                body: value.to_string(),
            },
        );
    }

    /// Preprocess an LDF source string.
    ///
    /// `file_dir` is the directory that contains the source, used for
    /// resolving relative `#include "..."` directives. `display_name` is
    /// used in diagnostics.
    pub fn preprocess(&mut self, src: &str, file_dir: &Path, display_name: &str) -> Result<String> {
        let mut out = String::new();
        self.preprocess_inner(src, file_dir, display_name, &mut out, 0)?;
        Ok(out)
    }

    fn preprocess_inner(
        &mut self,
        src: &str,
        file_dir: &Path,
        display_name: &str,
        out: &mut String,
        depth: usize,
    ) -> Result<()> {
        if depth > self.max_depth {
            return Err(Error::Parse(format!(
                "{display_name}: #include nested more than {} levels deep",
                self.max_depth
            )));
        }

        // Join continuation lines (`\` at end of line joins to next line).
        let joined = join_continuation_lines(src);

        // Cond stack: each entry is (currently_emitting, any_branch_taken, seen_else).
        // When a branch is skipped we still recurse into #if within the skipped
        // region but we do not emit output.
        let mut cond: Vec<(bool, bool, bool)> = Vec::new();

        let mut line_no: usize = 0;
        for raw_line in joined.split_inclusive('\n') {
            line_no += 1;
            let at = |msg: &str| Error::Parse(format!("{display_name}:{line_no}: {msg}"));
            // Preserve line numbering in output (only when emitting).
            let line = strip_trailing_newline(raw_line);
            let trimmed = line.trim_start();
            let emitting = cond.iter().all(|(e, _, _)| *e);

            if let Some(rest) = strip_directive(trimmed) {
                let (directive, arg) = split_directive(rest);
                match directive {
                    "include" => {
                        if !emitting {
                            out.push('\n');
                            continue;
                        }
                        let inc_path = parse_include_arg(arg).ok_or_else(|| {
                            Error::Parse(format!("{display_name}:{line_no}: malformed #include"))
                        })?;
                        let resolved = self.resolve_include(&inc_path, file_dir)?;
                        let inc_src = std::fs::read_to_string(&resolved).map_err(|e| {
                            Error::Parse(format!(
                                "{display_name}:{line_no}: cannot read included file `{}`: {e}",
                                resolved.display()
                            ))
                        })?;
                        let inc_dir = resolved
                            .parent()
                            .map(|p| p.to_path_buf())
                            .unwrap_or_else(|| PathBuf::from("."));
                        let inc_display = resolved.display().to_string();
                        self.preprocess_inner(&inc_src, &inc_dir, &inc_display, out, depth + 1)?;
                        out.push('\n');
                    }
                    "define" => {
                        if emitting {
                            parse_define(arg, &mut self.defines).map_err(|e| at(&e))?;
                        }
                        out.push('\n');
                    }
                    "undef" => {
                        if emitting {
                            let name = directive_name(arg).map_err(|e| at(&e))?;
                            self.defines.remove(&name);
                        }
                        out.push('\n');
                    }
                    "ifdef" => {
                        let name = directive_name(arg).map_err(|e| at(&e))?;
                        let parent = emitting;
                        let cond_val = parent && self.defines.contains_key(&name);
                        cond.push((cond_val, cond_val, false));
                        out.push('\n');
                    }
                    "ifndef" => {
                        let name = directive_name(arg).map_err(|e| at(&e))?;
                        let parent = emitting;
                        let cond_val = parent && !self.defines.contains_key(&name);
                        cond.push((cond_val, cond_val, false));
                        out.push('\n');
                    }
                    "if" => {
                        let parent = emitting;
                        let cond_val = parent && self.eval_if(arg).map_err(|e| at(&e))?;
                        cond.push((cond_val, cond_val, false));
                        out.push('\n');
                    }
                    "elif" => {
                        let top = cond.last_mut().ok_or_else(|| {
                            Error::Parse(format!("{display_name}:{line_no}: #elif without #if"))
                        })?;
                        if top.2 {
                            return Err(Error::Parse(format!(
                                "{display_name}:{line_no}: #elif after #else"
                            )));
                        }
                        let parent_active =
                            cond.len() < 2 || cond[..cond.len() - 1].iter().all(|(e, _, _)| *e);
                        // Re-borrow after parent_active computation.
                        let top = cond.last_mut().unwrap();
                        if top.1 {
                            top.0 = false;
                        } else {
                            let v = parent_active && self.eval_if(arg).map_err(|e| at(&e))?;
                            top.0 = v;
                            top.1 = v;
                        }
                        out.push('\n');
                    }
                    "else" => {
                        let top = cond.last_mut().ok_or_else(|| {
                            Error::Parse(format!("{display_name}:{line_no}: #else without #if"))
                        })?;
                        if top.2 {
                            return Err(Error::Parse(format!(
                                "{display_name}:{line_no}: duplicate #else"
                            )));
                        }
                        let parent_active =
                            cond.len() < 2 || cond[..cond.len() - 1].iter().all(|(e, _, _)| *e);
                        let top = cond.last_mut().unwrap();
                        top.2 = true;
                        if top.1 {
                            top.0 = false;
                        } else {
                            top.0 = parent_active;
                            top.1 = parent_active;
                        }
                        out.push('\n');
                    }
                    "endif" => {
                        if cond.pop().is_none() {
                            return Err(Error::Parse(format!(
                                "{display_name}:{line_no}: #endif without #if"
                            )));
                        }
                        out.push('\n');
                    }
                    "warning" => {
                        if emitting {
                            eprintln!("{display_name}:{line_no}: warning: {arg}");
                        }
                        out.push('\n');
                    }
                    "error" if emitting => {
                        return Err(at(&format!("#error {arg}")));
                    }
                    // In a group not taken only the conditionals count, as
                    // in C; anywhere else a directive this preprocessor does
                    // not implement (#pragma, #line, ...) is an error, never
                    // dropped.
                    "" if arg.is_empty() => {
                        out.push('\n');
                    }
                    _ if !emitting => {
                        out.push('\n');
                    }
                    _ => {
                        return Err(at(&format!("#{directive} is not supported")));
                    }
                }
                continue;
            }

            if !emitting {
                // Still emit a blank line to keep line numbering meaningful.
                out.push('\n');
                continue;
            }

            // Regular line: perform macro expansion and emit.
            let expanded = expand_macros(line, &self.defines).map_err(|e| at(&e))?;
            out.push_str(&expanded);
            out.push('\n');
        }

        if !cond.is_empty() {
            return Err(Error::Parse(format!(
                "{display_name}: unterminated #if at end of file"
            )));
        }

        Ok(())
    }

    fn resolve_include(&self, rel: &str, file_dir: &Path) -> Result<PathBuf> {
        // First try relative to the including file's directory.
        let p = file_dir.join(rel);
        if p.is_file() {
            return Ok(p);
        }
        // Then try each explicit include path.
        for dir in &self.include_paths {
            let p = dir.join(rel);
            if p.is_file() {
                return Ok(p);
            }
        }
        Err(Error::Parse(format!(
            "cannot resolve #include \"{rel}\" from directory {}",
            file_dir.display()
        )))
    }

    fn eval_if(&self, expr: &str) -> std::result::Result<bool, String> {
        Ok(eval_expr(&strip_line_comments(expr), &self.defines, 0, 0)? != 0)
    }
}

fn strip_trailing_newline(s: &str) -> &str {
    if let Some(rest) = s.strip_suffix('\n') {
        if let Some(r2) = rest.strip_suffix('\r') {
            r2
        } else {
            rest
        }
    } else {
        s
    }
}

/// Return the text after the leading `#` if the line is a preprocessor
/// directive, else `None`. The `#` may be followed by whitespace.
fn strip_directive(line: &str) -> Option<&str> {
    let rest = line.strip_prefix('#')?;
    Some(rest.trim_start())
}

/// Split a directive body into (name, argument-tail).
fn split_directive(body: &str) -> (&str, &str) {
    let mut name_end = 0;
    for (i, c) in body.char_indices() {
        if c.is_ascii_alphabetic() || c == '_' {
            name_end = i + c.len_utf8();
        } else {
            break;
        }
    }
    let name = &body[..name_end];
    let rest = body[name_end..].trim_start();
    (name, rest)
}

/// Remove `//` and `/* ... */` comments from a single line.
fn strip_line_comments(s: &str) -> String {
    let bytes = s.as_bytes();
    // Bytes, not chars: a byte of a multibyte character pushed as a char
    // would be a character of its own.
    let mut out = Vec::with_capacity(s.len());
    let mut i = 0;
    while i < bytes.len() {
        if i + 1 < bytes.len() && bytes[i] == b'/' && bytes[i + 1] == b'/' {
            break;
        }
        if i + 1 < bytes.len() && bytes[i] == b'/' && bytes[i + 1] == b'*' {
            // Skip until */
            i += 2;
            while i + 1 < bytes.len() && !(bytes[i] == b'*' && bytes[i + 1] == b'/') {
                i += 1;
            }
            if i + 1 < bytes.len() {
                i += 2;
            }
            out.push(b' ');
            continue;
        }
        out.push(bytes[i]);
        i += 1;
    }
    String::from_utf8_lossy(&out).into_owned()
}

/// Parse `#include "path"` or `#include <path>` argument.
fn parse_include_arg(arg: &str) -> Option<String> {
    let arg = arg.trim();
    let arg = strip_line_comments(arg);
    let arg = arg.trim();
    let b = arg.as_bytes();
    if b.len() >= 2 && b[0] == b'"' {
        let end = arg[1..].find('"')?;
        Some(arg[1..1 + end].to_string())
    } else if b.len() >= 2 && b[0] == b'<' {
        let end = arg[1..].find('>')?;
        Some(arg[1..1 + end].to_string())
    } else {
        None
    }
}

/// Parse a `#define` body into the macro table.
fn parse_define(arg: &str, defines: &mut BTreeMap<String, Macro>) -> std::result::Result<(), String> {
    let arg = strip_line_comments(arg);
    let bytes = arg.as_bytes();
    // Read identifier.
    let mut i = 0;
    while i < bytes.len() && (bytes[i] == b' ' || bytes[i] == b'\t') {
        i += 1;
    }
    let name_start = i;
    while i < bytes.len() && (bytes[i].is_ascii_alphanumeric() || bytes[i] == b'_') {
        i += 1;
    }
    if i == name_start {
        return Err(format!("#define needs a name, got `{}`", arg.trim()));
    }
    let name = arg[name_start..i].to_string();
    // Optional function-like parameter list: `(` immediately follows.
    let params = if i < bytes.len() && bytes[i] == b'(' {
        i += 1;
        let mut params = Vec::new();
        let mut param_start = i;
        let mut depth = 1i32;
        while i < bytes.len() && depth > 0 {
            match bytes[i] {
                b'(' => depth += 1,
                b')' => {
                    depth -= 1;
                    if depth == 0 {
                        let piece = arg[param_start..i].trim();
                        if !piece.is_empty() {
                            params.push(piece.to_string());
                        }
                        i += 1;
                        break;
                    }
                }
                b',' if depth == 1 => {
                    let piece = arg[param_start..i].trim();
                    if !piece.is_empty() {
                        params.push(piece.to_string());
                    }
                    i += 1;
                    param_start = i;
                    continue;
                }
                _ => {}
            }
            i += 1;
        }
        if depth > 0 {
            return Err(format!("#define {name}: unterminated parameter list"));
        }
        Some(params)
    } else {
        None
    };
    let body = arg[i..].trim().to_string();
    defines.insert(name, Macro { params, body });
    Ok(())
}

/// The one name `#ifdef`, `#ifndef` and `#undef` take; anything else on
/// the line but a comment is an error.
fn directive_name(arg: &str) -> std::result::Result<String, String> {
    let arg = strip_line_comments(arg);
    let arg = arg.trim();
    let ok = !arg.is_empty()
        && arg.chars().next().is_some_and(|c| c.is_ascii_alphabetic() || c == '_')
        && arg.chars().all(|c| c.is_ascii_alphanumeric() || c == '_');
    if ok {
        Ok(arg.to_string())
    } else {
        Err(format!("expected one macro name, got `{arg}`"))
    }
}

/// Evaluate an `#if` expression: C's integer operators down to `||`, `defined`,
/// numbers and macro names (0 if not defined). Anything left unread, an
/// operand missing, a `)` missing, or a division by zero is an error.
fn eval_expr(expr: &str, defines: &BTreeMap<String, Macro>, depth: usize, nest: usize) -> std::result::Result<i64, String> {
    if depth > MAX_MACRO_DEPTH {
        return Err(format!("macros nested more than {MAX_MACRO_DEPTH} levels deep in `#if {expr}`"));
    }
    let mut ev = ExprEval { chars: expr.chars().collect(), pos: 0, defines, depth, nest };
    let v = ev.parse_or()?;
    ev.skip_ws();
    if ev.pos < ev.chars.len() {
        let rest: String = ev.chars[ev.pos..].iter().collect();
        return Err(format!("`{rest}` left unread in `#if {}`", expr.trim()));
    }
    Ok(v)
}

type Ev = std::result::Result<i64, String>;

/// Simple expression evaluator for `#if` conditions.
struct ExprEval<'a> {
    chars: Vec<char>,
    pos: usize,
    defines: &'a BTreeMap<String, Macro>,
    depth: usize,
    /// Parentheses and prefix operators open at this point, those of the
    /// expressions whose macros led here included: see `nested`.
    nest: usize,
}

/// How deeply macros may nest, one standing for the next.
const MAX_MACRO_DEPTH: usize = 32;

/// How deeply an `#if` may nest parentheses and prefix operators, which
/// its evaluator recurses on.
const MAX_IF_NESTING: usize = 256;

impl<'a> ExprEval<'a> {
    fn peek(&self) -> Option<char> {
        self.chars.get(self.pos).copied()
    }

    fn skip_ws(&mut self) {
        while let Some(c) = self.peek() {
            if c.is_whitespace() {
                self.pos += 1;
            } else {
                break;
            }
        }
    }

    fn match_str(&mut self, s: &str) -> bool {
        self.skip_ws();
        let chars: Vec<char> = s.chars().collect();
        if self.pos + chars.len() > self.chars.len() {
            return false;
        }
        for (i, c) in chars.iter().enumerate() {
            if self.chars[self.pos + i] != *c {
                return false;
            }
        }
        self.pos += chars.len();
        true
    }

    /// `op` but not the start of `longer` (`<` and `<<`, `&` and `&&`).
    fn match_op(&mut self, op: &str, longer: &[&str]) -> bool {
        self.skip_ws();
        let rest = &self.chars[self.pos..];
        if longer.iter().any(|l| l.chars().count() <= rest.len() && l.chars().zip(rest).all(|(a, b)| a == *b)) {
            return false;
        }
        self.match_str(op)
    }

    fn parse_or(&mut self) -> Ev {
        let mut v = self.parse_and()?;
        while self.match_str("||") {
            let r = self.parse_and()?;
            v = (v != 0 || r != 0) as i64;
        }
        Ok(v)
    }

    fn parse_and(&mut self) -> Ev {
        let mut v = self.parse_eq()?;
        while self.match_str("&&") {
            let r = self.parse_eq()?;
            v = (v != 0 && r != 0) as i64;
        }
        Ok(v)
    }

    fn parse_eq(&mut self) -> Ev {
        let mut v = self.parse_rel()?;
        loop {
            if self.match_str("==") {
                v = (v == self.parse_rel()?) as i64;
            } else if self.match_str("!=") {
                v = (v != self.parse_rel()?) as i64;
            } else {
                return Ok(v);
            }
        }
    }

    fn parse_rel(&mut self) -> Ev {
        let mut v = self.parse_add()?;
        loop {
            if self.match_str("<=") {
                v = (v <= self.parse_add()?) as i64;
            } else if self.match_str(">=") {
                v = (v >= self.parse_add()?) as i64;
            } else if self.match_op("<", &["<<"]) {
                v = (v < self.parse_add()?) as i64;
            } else if self.match_op(">", &[">>"]) {
                v = (v > self.parse_add()?) as i64;
            } else {
                return Ok(v);
            }
        }
    }

    fn parse_add(&mut self) -> Ev {
        let mut v = self.parse_mul()?;
        loop {
            if self.match_str("+") {
                v = v.wrapping_add(self.parse_mul()?);
            } else if self.match_str("-") {
                v = v.wrapping_sub(self.parse_mul()?);
            } else {
                return Ok(v);
            }
        }
    }

    fn parse_mul(&mut self) -> Ev {
        let mut v = self.parse_unary()?;
        loop {
            let op = if self.match_str("*") {
                '*'
            } else if self.match_str("/") {
                '/'
            } else if self.match_str("%") {
                '%'
            } else {
                return Ok(v);
            };
            let r = self.parse_unary()?;
            v = match op {
                '*' => v.wrapping_mul(r),
                _ if r == 0 => return Err("division by zero in #if".into()),
                '/' => v.wrapping_div(r),
                _ => v.wrapping_rem(r),
            };
        }
    }

    /// `parse` one level further in, within `MAX_IF_NESTING`.
    fn nested(&mut self, parse: impl FnOnce(&mut Self) -> Ev) -> Ev {
        if self.nest >= MAX_IF_NESTING {
            return Err(format!("more than {MAX_IF_NESTING} levels of nested parentheses or operators in #if"));
        }
        self.nest += 1;
        let v = parse(self);
        self.nest -= 1;
        v
    }

    fn parse_unary(&mut self) -> Ev {
        if self.match_op("!", &["!="]) {
            Ok((self.nested(Self::parse_unary)? == 0) as i64)
        } else if self.match_str("-") {
            Ok(self.nested(Self::parse_unary)?.wrapping_neg())
        } else if self.match_str("+") {
            self.nested(Self::parse_unary)
        } else {
            self.parse_primary()
        }
    }

    fn parse_primary(&mut self) -> Ev {
        self.skip_ws();
        if self.match_str("(") {
            let v = self.nested(Self::parse_or)?;
            if !self.match_str(")") {
                return Err("`)` missing in #if".into());
            }
            return Ok(v);
        }
        // defined(NAME) or defined NAME
        if self.match_keyword("defined") {
            let had_paren = self.match_str("(");
            self.skip_ws();
            let name = self.read_ident();
            if name.is_empty() {
                return Err("`defined` needs a macro name".into());
            }
            if had_paren && !self.match_str(")") {
                return Err("`)` missing after `defined(`".into());
            }
            return Ok(self.defines.contains_key(&name) as i64);
        }
        match self.peek() {
            Some(c) if c.is_ascii_digit() => self.read_number(),
            Some(c) if c.is_ascii_alphabetic() || c == '_' => {
                let name = self.read_ident();
                match self.defines.get(&name) {
                    Some(m) if m.params.is_some() => Err(format!("function-like macro {name} in #if")),
                    Some(m) => eval_expr(&m.body, self.defines, self.depth + 1, self.nest),
                    // An identifier no macro names is 0, as in C.
                    None => Ok(0),
                }
            }
            _ => Err("expected a value in #if".into()),
        }
    }

    fn match_keyword(&mut self, kw: &str) -> bool {
        self.skip_ws();
        let chars: Vec<char> = kw.chars().collect();
        if self.pos + chars.len() > self.chars.len() {
            return false;
        }
        for (i, c) in chars.iter().enumerate() {
            if self.chars[self.pos + i] != *c {
                return false;
            }
        }
        // Must be followed by a non-ident char.
        if let Some(next) = self.chars.get(self.pos + chars.len()) {
            if next.is_ascii_alphanumeric() || *next == '_' {
                return false;
            }
        }
        self.pos += chars.len();
        true
    }

    fn read_ident(&mut self) -> String {
        let mut s = String::new();
        while let Some(c) = self.peek() {
            if c.is_ascii_alphanumeric() || c == '_' {
                s.push(c);
                self.pos += 1;
            } else {
                break;
            }
        }
        s
    }

    /// A decimal or hex literal with an optional U/L suffix; letters or
    /// digits after it that do not make a number are an error.
    fn read_number(&mut self) -> Ev {
        let word = self.read_ident();
        let body = word.trim_end_matches(['u', 'U', 'l', 'L']);
        let v = if let Some(hex) = body.strip_prefix("0x").or_else(|| body.strip_prefix("0X")) {
            i64::from_str_radix(hex, 16).ok()
        } else {
            body.parse::<i64>().ok()
        };
        v.ok_or_else(|| format!("bad number `{word}` in #if"))
    }
}

/// Join physical lines that end with a backslash into a single logical line,
/// however many in a row.  Each `\\` and newline becomes a space, and the
/// newlines taken out come back after the logical line ends, so that a
/// line's number stays what it is in the file.
fn join_continuation_lines(src: &str) -> String {
    let mut out = String::with_capacity(src.len());
    let mut owed = 0;
    let mut rest = src;
    while let Some(k) = rest.find('\n') {
        let line = &rest[..k];
        rest = &rest[k + 1..];
        match line.strip_suffix('\\').or_else(|| line.strip_suffix("\\\r")) {
            Some(head) => {
                out.push_str(head);
                out.push(' ');
                owed += 1;
            }
            None => {
                out.push_str(line);
                out.push('\n');
                for _ in 0..std::mem::take(&mut owed) {
                    out.push('\n');
                }
            }
        }
    }
    out.push_str(rest);
    for _ in 0..owed {
        out.push('\n');
    }
    out
}

/// Expand macros on a single input line. This performs simple one-pass
/// identifier-level substitution: it walks tokens, and when it finds an
/// identifier that is a defined macro, replaces it with its body. For
/// function-like macros, the argument list is parsed and parameters are
/// substituted, then the result is re-expanded.
fn expand_macros(line: &str, defines: &BTreeMap<String, Macro>) -> std::result::Result<String, String> {
    expand_str(line, defines, 0)
}

/// `line` with its macros expanded. A call of a function-like macro with
/// the wrong number of arguments or no `)`, and nesting past 32 levels,
/// are errors.
fn expand_str(line: &str, defines: &BTreeMap<String, Macro>, depth: usize) -> std::result::Result<String, String> {
    if depth > MAX_MACRO_DEPTH {
        return Err(format!("macros nested more than {MAX_MACRO_DEPTH} levels deep expanding `{}`", line.trim()));
    }
    let chars: Vec<char> = line.chars().collect();
    let mut out = String::with_capacity(line.len());
    let mut i = 0;
    while i < chars.len() {
        let c = chars[i];
        // Skip contents of string literals so macros inside "..." are left alone.
        if c == '"' {
            out.push(c);
            i += 1;
            while i < chars.len() && chars[i] != '"' {
                if chars[i] == '\\' && i + 1 < chars.len() {
                    out.push(chars[i]);
                    out.push(chars[i + 1]);
                    i += 2;
                    continue;
                }
                out.push(chars[i]);
                i += 1;
            }
            if i < chars.len() {
                out.push('"');
                i += 1;
            }
            continue;
        }
        // Skip line comments entirely.
        if c == '/' && i + 1 < chars.len() && chars[i + 1] == '/' {
            out.push_str(&chars[i..].iter().collect::<String>());
            break;
        }
        // Recognize identifiers.
        if c.is_ascii_alphabetic() || c == '_' {
            let start = i;
            while i < chars.len() && (chars[i].is_ascii_alphanumeric() || chars[i] == '_') {
                i += 1;
            }
            let name: String = chars[start..i].iter().collect();
            if let Some(m) = defines.get(&name) {
                if let Some(params) = &m.params {
                    // Function-like macro. Skip whitespace then expect '('.
                    let mut j = i;
                    while j < chars.len() && chars[j].is_whitespace() {
                        j += 1;
                    }
                    if j < chars.len() && chars[j] == '(' {
                        j += 1;
                        let mut args: Vec<String> = Vec::new();
                        let mut depth_paren = 1i32;
                        let mut arg_start = j;
                        while j < chars.len() && depth_paren > 0 {
                            match chars[j] {
                                '(' => {
                                    depth_paren += 1;
                                    j += 1;
                                }
                                ')' => {
                                    depth_paren -= 1;
                                    if depth_paren == 0 {
                                        let a: String = chars[arg_start..j].iter().collect();
                                        args.push(a.trim().to_string());
                                        j += 1;
                                        break;
                                    }
                                    j += 1;
                                }
                                ',' if depth_paren == 1 => {
                                    let a: String = chars[arg_start..j].iter().collect();
                                    args.push(a.trim().to_string());
                                    j += 1;
                                    arg_start = j;
                                }
                                _ => j += 1,
                            }
                        }
                        if depth_paren > 0 {
                            return Err(format!("`)` missing in the call of macro {name}"));
                        }
                        // `M()` is no argument for a macro of none.
                        if params.is_empty() && args.len() == 1 && args[0].is_empty() {
                            args.clear();
                        }
                        if args.len() != params.len() {
                            return Err(format!(
                                "macro {name} takes {} arguments, given {}",
                                params.len(),
                                args.len()
                            ));
                        }
                        // Substitute.
                        let substituted = substitute_params(&m.body, params, &args);
                        // Recursively expand the substituted text.
                        let expanded = expand_str(&substituted, defines, depth + 1)?;
                        out.push_str(&expanded);
                        i = j;
                        continue;
                    }
                    // No paren -- leave as-is.
                    out.push_str(&name);
                    continue;
                } else {
                    // Object-like macro.
                    let expanded = expand_str(&m.body, defines, depth + 1)?;
                    out.push_str(&expanded);
                    continue;
                }
            }
            out.push_str(&name);
            continue;
        }
        out.push(c);
        i += 1;
    }
    Ok(out)
}

/// Substitute parameter names in a macro body with the corresponding
/// argument text, honoring the `##` token-paste operator.
fn substitute_params(body: &str, params: &[String], args: &[String]) -> String {
    // Tokenize the body by identifiers so we can replace parameter names.
    let chars: Vec<char> = body.chars().collect();
    let mut out = String::with_capacity(body.len());
    let mut i = 0;
    while i < chars.len() {
        let c = chars[i];
        if c.is_ascii_alphabetic() || c == '_' {
            let start = i;
            while i < chars.len() && (chars[i].is_ascii_alphanumeric() || chars[i] == '_') {
                i += 1;
            }
            let name: String = chars[start..i].iter().collect();
            if let Some(idx) = params.iter().position(|p| p == &name) {
                if let Some(a) = args.get(idx) {
                    out.push_str(a);
                    continue;
                }
            }
            out.push_str(&name);
            continue;
        }
        // Token-paste: `a ## b` -> `ab`. Consume surrounding whitespace.
        if c == '#' && i + 1 < chars.len() && chars[i + 1] == '#' {
            // Strip trailing whitespace from out.
            while out.ends_with(' ') || out.ends_with('\t') {
                out.pop();
            }
            i += 2;
            while i < chars.len() && (chars[i] == ' ' || chars[i] == '\t') {
                i += 1;
            }
            continue;
        }
        out.push(c);
        i += 1;
    }
    out
}

#[cfg(test)]
mod tests {
    use super::*;

    fn pp(src: &str) -> String {
        let mut p = Preproc::new();
        p.preprocess(src, Path::new("."), "<test>").unwrap()
    }

    /// A comment-stripped line keeps its characters beyond ASCII: each
    /// of their bytes was pushed as a char of its own.
    #[test]
    fn multibyte_text_survives_comment_stripping() {
        assert_eq!(strip_line_comments("\"d\u{e9}j\u{e0}.doj\" /* x */ // y"), "\"d\u{e9}j\u{e0}.doj\"   ");
    }

    fn pp_with(src: &str, defs: &[(&str, &str)]) -> String {
        let mut p = Preproc::new();
        for (k, v) in defs {
            p.define_simple(k, v);
        }
        p.preprocess(src, Path::new("."), "<test>").unwrap()
    }

    /// A `#define` continued over several lines is one line, and the
    /// lines after it keep their numbers.
    #[test]
    fn continuation_over_several_lines() {
        let out = pp("#define L a \\\n  b \\\n  c\nx(L)\ny\n");
        let lines: Vec<&str> = out.lines().collect();
        assert_eq!(lines[3].split_whitespace().collect::<Vec<_>>(), ["x(a", "b", "c)"]);
        assert_eq!(lines[4], "y");
    }

    #[test]
    fn passthrough() {
        let out = pp("ARCHITECTURE(ADSP-21569)\n");
        assert!(out.contains("ARCHITECTURE"));
    }

    #[test]
    fn ifdef_true() {
        let out = pp_with("#ifdef FOO\nhello\n#endif\n", &[("FOO", "1")]);
        assert!(out.contains("hello"));
    }

    #[test]
    fn ifdef_false() {
        let out = pp("#ifdef FOO\nhello\n#endif\n");
        assert!(!out.contains("hello"));
    }

    #[test]
    fn if_elif_else() {
        let out = pp_with(
            "#if defined(A)\nAA\n#elif defined(B)\nBB\n#else\nCC\n#endif\n",
            &[("B", "1")],
        );
        assert!(out.contains("BB"));
        assert!(!out.contains("AA"));
        assert!(!out.contains("CC"));
    }

    #[test]
    fn define_object() {
        let out = pp("#define X foo\nX bar\n");
        assert!(out.contains("foo bar"));
    }

    #[test]
    fn define_function_with_paste() {
        let out = pp("#define RT(n) lib ## n ## .dlb\nRT(a)\n");
        // The expansion should contain liba.dlb
        assert!(out.contains("liba.dlb"), "got: {out}");
    }

    #[test]
    fn eval_defined_and() {
        let out = pp_with(
            "#if defined(A) && defined(B)\nYES\n#else\nNO\n#endif\n",
            &[("A", ""), ("B", "")],
        );
        assert!(out.contains("YES"));
    }

    #[test]
    fn eval_not_defined() {
        let out = pp("#if !defined(FOO)\nNO_FOO\n#endif\n");
        assert!(out.contains("NO_FOO"));
    }

    #[test]
    fn nested_if() {
        let out = pp_with(
            "#if defined(A)\n#if defined(B)\nAB\n#else\nA_NOT_B\n#endif\n#endif\n",
            &[("A", "")],
        );
        assert!(out.contains("A_NOT_B"));
        assert!(!out.contains("AB"));
    }

    /// What the preprocessor cannot carry out is an error with its line,
    /// never dropped: each source is valid but for its line 2.
    #[test]
    fn what_it_cannot_do_is_an_error() {
        let cases = [
            "A\n#pragma once\n",
            "A\n#line 7\n",
            "A\n#frobnicate\n",
            "A\n#error stop here\n",
            "#if 1\n#if 1 +\n#endif\n#endif\n",
            "A\n#if (1\n#endif\n",
            "A\n#if 1 2\n#endif\n",
            "A\n#if 1 | 2\n#endif\n",
            "A\n#if 1 / 0\n#endif\n",
            "A\n#if 08x\n#endif\n",
            "A\n#if defined()\n#endif\n",
            "#define F(a, b) a b\nF(1)\n",
            "#define F(a) a\nF(1, 2)\n",
            "#define F(a) a\nF(1\n",
            "A\n#ifdef\n#endif\n",
            "A\n#ifdef X Y\n#endif\n",
            "A\n#undef\n",
            "A\n#define\n",
            "A\n#define F(a\n",
            "#define A A\nA\n",
        ];
        for src in cases {
            let e = Preproc::new().preprocess(src, Path::new("."), "t").unwrap_err().to_string();
            assert!(e.contains("t:2:"), "{src:?}: {e}");
        }
    }

    /// In a group not taken, only the conditionals count, as in C.
    #[test]
    fn a_group_not_taken_holds_any_directive() {
        let out = pp("#if 0\n#pragma once\n#error no\n#frob\n#endif\nALIVE\n#\n");
        assert!(out.contains("ALIVE"));
        let out = pp_with("#if X + 1 == 3 && (X * 2) == 4\nYES\n#endif\n#warning fine\n", &[("X", "2")]);
        assert!(out.contains("YES"));
        assert!(pp("#define F() f\nF()\n").contains('f'));
    }

    /// An `#if` nests parentheses and prefix operators down to
    /// `MAX_IF_NESTING` and no further, a clean error past it, and a
    /// macro standing for another down to `MAX_MACRO_DEPTH`.
    #[test]
    fn if_nesting_has_a_limit() {
        // On a stack of the 8 MiB a program's main thread has, as seld's.
        std::thread::Builder::new().stack_size(8 << 20).spawn(if_nesting_limit).unwrap().join().unwrap();
    }

    fn if_nesting_limit() {
        let run = |src: String| Preproc::new().preprocess(&src, Path::new("."), "<test>");
        let parens = |n: usize| format!("#if {}1{}\nYES\n#endif\n", "(".repeat(n), ")".repeat(n));
        assert!(run(parens(MAX_IF_NESTING)).unwrap().contains("YES"));
        let e = run(parens(MAX_IF_NESTING + 1)).unwrap_err().to_string();
        assert!(e.contains(&format!("more than {MAX_IF_NESTING} levels")), "{e}");
        let nots = |n: usize| format!("#if {}1\nYES\n#endif\n", "!".repeat(n));
        assert!(run(nots(MAX_IF_NESTING)).unwrap().contains("YES"));
        let e = run(nots(MAX_IF_NESTING + 2)).unwrap_err().to_string();
        assert!(e.contains(&format!("more than {MAX_IF_NESTING} levels")), "{e}");
        let chain = |n: usize| {
            let mut s = "#define M0 1\n".to_string();
            for i in 1..=n {
                s += &format!("#define M{i} M{}\n", i - 1);
            }
            s + &format!("#if M{n}\nYES\n#endif\n")
        };
        assert!(run(chain(MAX_MACRO_DEPTH - 1)).unwrap().contains("YES"));
        let e = run(chain(MAX_MACRO_DEPTH)).unwrap_err().to_string();
        assert!(e.contains(&format!("more than {MAX_MACRO_DEPTH} levels")), "{e}");
    }
}
