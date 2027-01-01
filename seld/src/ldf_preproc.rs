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

        // Join continuation lines (`\` at end of line joins to next line),
        // then take out the comments (C99 5.1.1.2's phases 2 and 3): a
        // directive inside a comment is none.
        let joined = strip_comments(&join_continuation_lines(src))
            .map_err(|(line, msg)| Error::Parse(format!("{display_name}:{line}: {msg}")))?;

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
                        let inc_path = parse_include_arg(arg, &self.defines).map_err(|e| at(&e))?;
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
                    // In a group not taken only the directive's name counts
                    // (C99 6.10p1): its condition is not read.
                    "ifdef" | "ifndef" => {
                        let cond_val = emitting
                            && self.defines.contains_key(&directive_name(arg).map_err(|e| at(&e))?)
                                == (directive == "ifdef");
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
                        if parent_active {
                            nothing_after(directive, arg).map_err(|e| at(&e))?;
                        }
                        out.push('\n');
                    }
                    "endif" => {
                        if cond.pop().is_none() {
                            return Err(Error::Parse(format!(
                                "{display_name}:{line_no}: #endif without #if"
                            )));
                        }
                        if cond.iter().all(|(e, _, _)| *e) {
                            nothing_after(directive, arg).map_err(|e| at(&e))?;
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

    /// The value of an `#if` or `#elif` expression, C99 6.10.1's way:
    /// `defined` first, then the macros, then the integer constant
    /// expression, every name left 0.  What has no value (an overflow, a
    /// division by zero, no expression) is an error, never read as 0.
    fn eval_if(&self, expr: &str) -> std::result::Result<bool, String> {
        let replaced = selelf::ppexpr::replace_defined(expr, false, |n| self.defines.contains_key(n))?;
        let expanded = expand_str(&replaced, &self.defines, 0)?;
        selelf::ppexpr::eval(&expanded).map_err(|why| format!("#if {}: {why}", expr.trim()))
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

/// `src` without its comments, each `//` to the end of its line and
/// each `/* ... */` one space (C99 5.1.1.2's phase 3), not inside a
/// string; the newlines of a comment over several lines come back after
/// the line it ends on, so that a line keeps its number and a directive
/// goes on past the comment.  A `/*` never closed is an error: (its
/// line, the message).
fn strip_comments(src: &str) -> std::result::Result<String, (usize, String)> {
    let b = src.as_bytes();
    let mut out = Vec::with_capacity(b.len());
    let (mut i, mut line, mut owed) = (0, 1, 0);
    while i < b.len() {
        match b[i] {
            b'\n' => {
                out.push(b'\n');
                out.extend(std::iter::repeat_n(b'\n', std::mem::take(&mut owed)));
                line += 1;
                i += 1;
            }
            b'"' => {
                let start = i;
                i += 1;
                while i < b.len() && b[i] != b'"' && b[i] != b'\n' {
                    i += if b[i] == b'\\' && b.get(i + 1).is_some_and(|&c| c != b'\n') { 2 } else { 1 };
                }
                if b.get(i) == Some(&b'"') {
                    i += 1;
                }
                out.extend_from_slice(&b[start..i]);
            }
            b'/' if b.get(i + 1) == Some(&b'/') => {
                while i < b.len() && b[i] != b'\n' {
                    i += 1;
                }
            }
            b'/' if b.get(i + 1) == Some(&b'*') => {
                let start = line;
                i += 2;
                loop {
                    match b.get(i) {
                        None => return Err((start, "unterminated comment: `/*` without `*/`".into())),
                        Some(b'*') if b.get(i + 1) == Some(&b'/') => break,
                        Some(b'\n') => {
                            owed += 1;
                            line += 1;
                        }
                        _ => {}
                    }
                    i += 1;
                }
                i += 2;
                out.push(b' ');
            }
            c => {
                out.push(c);
                i += 1;
            }
        }
    }
    out.extend(std::iter::repeat_n(b'\n', owed));
    // Only ASCII bytes were taken out or put in: the rest is as valid
    // UTF-8 as the source.
    Ok(String::from_utf8(out).unwrap_or_default())
}

/// Anything but white space after `#else` or `#endif` is an error.
fn nothing_after(directive: &str, arg: &str) -> std::result::Result<(), String> {
    match arg.trim() {
        "" => Ok(()),
        more => Err(format!("`{more}` after #{directive}")),
    }
}

/// The file of `#include "path"` or `#include <path>`, the name also
/// from macros; anything after it is an error.
fn parse_include_arg(arg: &str, defines: &BTreeMap<String, Macro>) -> std::result::Result<String, String> {
    let mut arg = arg.trim().to_string();
    if !arg.starts_with(['"', '<']) {
        arg = expand_str(&arg, defines, 0)?.trim().to_string();
    }
    let close = match arg.chars().next() {
        Some('"') => '"',
        Some('<') => '>',
        _ => return Err(format!("#include takes \"file\" or <file>, got `{arg}`")),
    };
    let end = arg[1..].find(close).map(|e| e + 1).ok_or_else(|| format!("#include {arg}: `{close}` missing"))?;
    if end == 1 {
        return Err("#include of an empty name".into());
    }
    if !arg[end + 1..].trim().is_empty() {
        return Err(format!("`{}` after #include {}", arg[end + 1..].trim(), &arg[..=end]));
    }
    Ok(arg[1..end].to_string())
}

/// Parse a `#define` body into the macro table.  A name that is no
/// identifier, a parameter list not closed, a parameter that is no
/// identifier or given twice, `##` at either end of the body, and a
/// macro defined again differently are errors (C99 6.10.3); so are what
/// this preprocessor does not carry out: `...` and `#` (to make a
/// string) in a function-like macro.
fn parse_define(arg: &str, defines: &mut BTreeMap<String, Macro>) -> std::result::Result<(), String> {
    let arg = arg.trim();
    let name_end = arg.find(|c: char| !c.is_ascii_alphanumeric() && c != '_').unwrap_or(arg.len());
    let name = &arg[..name_end];
    if name.is_empty() || name.starts_with(|c: char| c.is_ascii_digit()) {
        return Err(format!("#define needs a name, got `{arg}`"));
    }
    if name == "defined" {
        return Err("`defined` cannot be a macro's name".into());
    }
    let after = &arg[name_end..];
    let (params, body) = if let Some(list) = after.strip_prefix('(') {
        let close = list.find(')').ok_or_else(|| format!("#define {name}: unterminated parameter list"))?;
        let mut params: Vec<String> = Vec::new();
        if !list[..close].trim().is_empty() {
            for p in list[..close].split(',') {
                let p = p.trim();
                if p.ends_with("...") {
                    return Err(format!("#define {name}: variadic macros are not supported"));
                }
                let ok = p.starts_with(|c: char| c.is_ascii_alphabetic() || c == '_')
                    && p.chars().all(|c| c.is_ascii_alphanumeric() || c == '_');
                if !ok {
                    return Err(format!("#define {name}: `{p}` is no parameter name"));
                }
                if params.iter().any(|q| q == p) {
                    return Err(format!("#define {name}: parameter `{p}` given twice"));
                }
                params.push(p.to_string());
            }
        }
        let body = list[close + 1..].trim();
        if body.replace("##", "").contains('#') {
            return Err(format!("#define {name}: `#` (to make a string) is not supported"));
        }
        (Some(params), body)
    } else {
        if !after.is_empty() && !after.starts_with([' ', '\t']) {
            return Err(format!("#define {name}: white space needed after the name"));
        }
        (None, after.trim())
    };
    if body.starts_with("##") || body.ends_with("##") {
        return Err(format!("#define {name}: `##` at the edge of the body"));
    }
    if let Some(old) = defines.get(name) {
        let spaced = |b: &str| b.split_whitespace().collect::<Vec<_>>().join(" ");
        if old.params != params || spaced(&old.body) != spaced(body) {
            return Err(format!("macro {name} defined again differently"));
        }
    }
    defines.insert(name.to_string(), Macro { params, body: body.to_string() });
    Ok(())
}

/// The one name `#ifdef`, `#ifndef` and `#undef` take; anything else on
/// the line but a comment is an error.
fn directive_name(arg: &str) -> std::result::Result<String, String> {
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

/// How deeply macros may nest, one standing for the next.
const MAX_MACRO_DEPTH: usize = 32;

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
        assert_eq!(strip_comments("\"d\u{e9}j\u{e0}.doj\" /* x */ // y").unwrap(), "\"d\u{e9}j\u{e0}.doj\"   ");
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

    /// What C99 6.10 refuses, and what this preprocessor does not carry
    /// out, is an error with its line: each source is valid but for its
    /// line 2.  A `#define` of no identifier, with a bad parameter list,
    /// `#` or `...`, or defined again differently; more after `#else`,
    /// `#endif` or `#include`; an include name malformed; a comment
    /// never closed.
    #[test]
    fn misuse_is_an_error() {
        let cases = [
            "A\n#define 1X 2\n",
            "A\n#define defined 1\n",
            "A\n#define F(a, a) a\n",
            "A\n#define F(1) 1\n",
            "A\n#define F(...) 1\n",
            "A\n#define F(a) #a\n",
            "A\n#define X+1\n",
            "A\n#define X ## 1\n",
            "#define X 1\n#define X 2\n",
            "#define F(a) a\n#define F 1\n",
            "#if 1\n#endif x\n",
            "#if 1\n#else x\n#endif\n",
            "A\n#include \"\"\n",
            "A\n#include <a.h\n",
            "A\n#include \"a.h\" x\n",
            "A\n#include nothing\n",
            "A\n/* never closed\n",
            "A\n#if 1 ? 2\n#endif\n",
            "#if 0\n#elif 1 +\n#endif\n",
        ];
        for src in cases {
            let e = Preproc::new().preprocess(src, Path::new("."), "t").unwrap_err().to_string();
            assert!(e.contains("t:2:"), "{src:?}: {e}");
        }
    }

    /// A directive inside a comment is none; a comment over several lines
    /// is one space, and the lines after it keep their numbers.  `#if`
    /// has all of C's operators and expands its macros as text: `N * 2`
    /// is `2 + 3 * 2`, where the macro's value was taken whole.
    #[test]
    fn comments_and_if_as_c_has_them() {
        let out = pp("/*\n#define X 1\n*/\n#ifdef X\nNO\n#endif\nA /* x\ny */ B\nC\n");
        assert!(!out.contains("NO"), "{out}");
        let lines: Vec<&str> = out.lines().collect();
        assert_eq!(lines[6].split_whitespace().collect::<Vec<_>>(), ["A", "B"]);
        assert_eq!(lines[8], "C");
        let yes = |src: &str| pp(&format!("{src}\nYES\n#endif\n")).contains("YES");
        assert!(yes("#define N 2 + 3\n#if N * 2 == 8"));
        assert!(yes("#if (3 > 2) + (1 << 4) == 17 && (0 ? 1 / 0 : 1) && -1 < 0 && ~0u > 0 && (6 & 3 | 8 ^ 1) == 11"));
        assert!(yes("#define F(a, b) ((a) - (b))\n#if F(5, 2) == 3 && defined F"));
        assert!(yes("#if 0 /* a\n b */ + 1"));
        assert!(yes("#if 0\n#ifdef\n#else x\n#endif\n#else"));
        assert!(pp("#define X 1\n#define X  1 /* same */\nX\n").contains('1'));
    }

    /// `#include` takes its name from a macro too, and looks beside the
    /// including file first.
    #[test]
    fn include_by_macro() {
        let d = selelf::testutil::TempDir::new("seld_pp_inc");
        std::fs::write(d.join("a.ldf"), "#define FROM_A 5\nA_LINE\n").unwrap();
        let out = Preproc::new().preprocess("#define INC \"a.ldf\"\n#include INC\nFROM_A\n", &d, "m").unwrap();
        assert!(out.contains("A_LINE") && out.contains('5'), "{out}");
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
    /// `MAX_NESTING` and no further, a clean error past it, and a
    /// macro standing for another down to `MAX_MACRO_DEPTH`.
    #[test]
    fn if_nesting_has_a_limit() {
        // On a stack of the 8 MiB a program's main thread has, as seld's.
        std::thread::Builder::new().stack_size(8 << 20).spawn(if_nesting_limit).unwrap().join().unwrap();
    }

    fn if_nesting_limit() {
        use selelf::ppexpr::MAX_NESTING;
        let run = |src: String| Preproc::new().preprocess(&src, Path::new("."), "<test>");
        let parens = |n: usize| format!("#if {}1{}\nYES\n#endif\n", "(".repeat(n), ")".repeat(n));
        assert!(run(parens(MAX_NESTING)).unwrap().contains("YES"));
        let e = run(parens(MAX_NESTING + 1)).unwrap_err().to_string();
        assert!(e.contains(&format!("more than {MAX_NESTING} levels")), "{e}");
        let nots = |n: usize| format!("#if {}1\nYES\n#endif\n", "!".repeat(n));
        assert!(run(nots(MAX_NESTING)).unwrap().contains("YES"));
        let e = run(nots(MAX_NESTING + 2)).unwrap_err().to_string();
        assert!(e.contains(&format!("more than {MAX_NESTING} levels")), "{e}");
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
