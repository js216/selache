// SPDX-License-Identifier: GPL-3.0
// preproc.rs --- C preprocessor
// Copyright (c) 2026 Jakob Kastelic

use crate::det_hash::{HashMap, HashSet};
use std::path::Path;

use crate::error::{Error, Result};

const MAX_INCLUDE_DEPTH: u32 = 200;
const MAX_EXPANSION_DEPTH: u32 = 256;

const BUILTIN_STDARG: &str = include_str!("../../libsel/include/stdarg.h");
const BUILTIN_STDDEF: &str = include_str!("../../libsel/include/stddef.h");
const BUILTIN_STDINT: &str = include_str!("../../libsel/include/stdint.h");
const BUILTIN_STDBOOL: &str = include_str!("../../libsel/include/stdbool.h");
const BUILTIN_COMPLEX: &str = include_str!("../../libsel/include/complex.h");
const BUILTIN_INTTYPES: &str = include_str!("../../libsel/include/inttypes.h");
const BUILTIN_ISO646: &str = include_str!("../../libsel/include/iso646.h");
const BUILTIN_ERRNO: &str = include_str!("../../libsel/include/errno.h");
const BUILTIN_ASSERT: &str = include_str!("../../libsel/include/assert.h");
const BUILTIN_LIMITS: &str = include_str!("../../libsel/include/limits.h");
const BUILTIN_FLOAT: &str = include_str!("../../libsel/include/float.h");
const BUILTIN_MATH: &str = include_str!("../../libsel/include/math.h");
const BUILTIN_STRING: &str = include_str!("../../libsel/include/string.h");
const BUILTIN_CTYPE: &str = include_str!("../../libsel/include/ctype.h");

#[derive(Debug, Clone)]
enum MacroDef {
    Object(String),
    /// Function(params, body, is_variadic).
    Function(Vec<String>, String, bool),
}

/// The macros by name, a UCN and the character it names one name.
#[derive(Default)]
struct Macros(HashMap<String, MacroDef>);

impl Macros {
    fn key(name: &str) -> std::borrow::Cow<'_, str> {
        if name.contains(UCN) {
            name.replace(UCN, "").into()
        } else {
            name.into()
        }
    }

    fn get(&self, name: &str) -> Option<&MacroDef> {
        self.0.get(Self::key(name).as_ref())
    }

    fn contains_key(&self, name: &str) -> bool {
        self.0.contains_key(Self::key(name).as_ref())
    }

    fn insert(&mut self, name: String, def: MacroDef) -> Option<MacroDef> {
        self.0.insert(Self::key(&name).into_owned(), def)
    }

    fn remove(&mut self, name: &str) -> Option<MacroDef> {
        self.0.remove(Self::key(name).as_ref())
    }
}

pub struct Preprocessor {
    defines: Macros,
    include_dirs: Vec<String>,
    date: String,
    time: String,
    /// SOURCE_DATE_EPOCH's value when it is no number of seconds: an
    /// error where __DATE__ or __TIME__ is used.
    bad_epoch: Option<String>,
    no_std_inc: bool,
    /// Every header actually opened from disk, in the order first seen.  The
    /// built-in headers are not files, so they never appear here, which is
    /// what -MMD asks for.
    deps: Vec<String>,
    /// Objects named by `#pragma section`, and the section each asked for.
    sections: HashMap<String, String>,
}

impl Default for Preprocessor {
    fn default() -> Self {
        Self::new()
    }
}

/// True when the parenthesis at `open` is closed within `b`.
fn parens_close(b: &[u8], open: usize) -> bool {
    paren_end(b, open).is_some()
}

/// Where in `b` the parenthesis at `open` is closed.
fn paren_end(b: &[u8], open: usize) -> Option<usize> {
    let mut depth = 0i32;
    let mut k = open;
    while k < b.len() {
        match b[k] {
            b'(' => depth += 1,
            b')' => {
                depth -= 1;
                if depth == 0 {
                    return Some(k);
                }
            }
            q @ (b'"' | b'\'') => {
                k += 1;
                while k < b.len() && b[k] != q {
                    k += if b[k] == b'\\' { 2 } else { 1 };
                }
            }
            _ => {}
        }
        k += 1;
    }
    None
}

impl Preprocessor {
    pub fn new() -> Self {
        // A build that fixes its time (SOURCE_DATE_EPOCH, as reproducible
        // builds do) gets that time for __DATE__ and __TIME__, so the same
        // source compiles to the same bytes whenever it is compiled.
        let (fixed, bad_epoch) = match source_date_epoch(std::env::var_os("SOURCE_DATE_EPOCH").as_deref()) {
            Ok(t) => (t, None),
            Err(v) => (None, Some(v)),
        };
        let secs = fixed.unwrap_or_else(|| {
            std::time::SystemTime::now()
                .duration_since(std::time::UNIX_EPOCH)
                .unwrap_or_default()
                .as_secs()
        });
        let (date, time) = format_date_time(secs);

        let mut pp = Preprocessor {
            defines: Macros::default(),
            include_dirs: Vec::new(),
            deps: Vec::new(),
            sections: HashMap::default(),
            date,
            time,
            bad_epoch,
            no_std_inc: false,
        };
        // Selache compiler identity.
        pp.defines
            .insert("__SELACHE__".to_string(), MacroDef::Object("1".to_string()));
        // C99 standard conformance macros.
        pp.defines
            .insert("__STDC__".to_string(), MacroDef::Object("1".to_string()));
        pp.defines.insert(
            "__STDC_VERSION__".to_string(),
            MacroDef::Object("199901L".to_string()),
        );
        // A freestanding implementation (C99 6.10.8p1, 4p6).
        pp.defines.insert(
            "__STDC_HOSTED__".to_string(),
            MacroDef::Object("0".to_string()),
        );
        pp
    }

    /// Add a predefined macro (-D flag).
    pub fn define(&mut self, name: &str, value: &str) {
        self.defines
            .insert(name.to_string(), MacroDef::Object(value.to_string()));
    }

    /// Remove a macro (-U flag).
    pub fn undefine(&mut self, name: &str) {
        self.defines.remove(name);
    }

    /// Add an include search path (-I flag).
    /// The section each `#pragma section` asked for, by object name.
    #[must_use]
    pub fn sections(&self) -> &HashMap<String, String> {
        &self.sections
    }

    /// The headers opened while preprocessing, for a make dependency file.
    #[must_use]
    pub fn deps(&self) -> &[String] {
        &self.deps
    }

    pub fn add_include_dir(&mut self, dir: &str) {
        self.include_dirs.push(dir.to_string());
    }

    /// Disable selcc's built-in standard headers (-no-std-inc flag).
    /// User `-I` paths become the only source
    /// of `<string.h>`, `<math.h>`, etc. Required when the project
    /// ships its own freestanding replacements (e.g. static inline
    /// implementations of `strcmp`), since otherwise selcc's prototype-
    /// only builtins shadow them and leave unresolved externals at
    /// link time.
    pub fn set_no_std_inc(&mut self, v: bool) {
        self.no_std_inc = v;
    }

    /// Process source text, resolving all preprocessor directives.
    /// Returns the processed source text.
    pub fn process(&mut self, source: &str, filename: &str) -> Result<String> {
        self.process_with_includes(source, filename, &[])
    }

    pub(crate) fn process_with_includes(
        &mut self,
        source: &str,
        filename: &str,
        headers: &[String],
    ) -> Result<String> {
        if headers.is_empty() {
            return Ok(self.process_inner(source, filename, 0)?.replace(UCN, ""));
        }
        // A command-line header starts its quoted search in the working
        // directory (gcc's -include): `<command-line>` has no directory
        // of its own, so the search starts in "".  Its own includes then
        // start beside that header.
        let mut text = String::new();
        for name in headers {
            let header = self.read_include(name, true, "<command-line>", 0, 0)?;
            text.push_str(&header);
            if !header.ends_with('\n') {
                text.push('\n');
            }
        }
        text.push_str(&line_marker(1, filename));
        text.push_str(&self.process_inner(source, filename, 0)?);
        Ok(text.replace(UCN, ""))
    }

    fn process_inner(&mut self, source: &str, filename: &str, depth: u32) -> Result<String> {
        if depth > MAX_INCLUDE_DEPTH {
            return Err(Error::Preprocess {
                file: filename.to_string(),
                line: 0,
                msg: format!("include depth exceeds maximum of {MAX_INCLUDE_DEPTH}"),
            });
        }

        // The characters that are the preprocessor's own marks, written in
        // the source, are taken as no marks (a fuzzer's find: a U+E000 or
        // a \x01 the source wrote was read as one and cut, or dropped).
        let source = escape_marks(source);

        // Translation phase 1: replace trigraph sequences (C99 5.2.1.1).
        let source = replace_trigraphs(&source);

        // Normalize line endings and join line continuations.
        let source = source.replace("\r\n", "\n").replace('\r', "\n");
        if source.ends_with("\\\n") || source.ends_with('\\') {
            // On the file's last line, the backslash's.
            return Err(Error::Preprocess {
                file: filename.to_string(),
                line: u32::try_from(source.trim_end_matches('\n').matches('\n').count() + 1).unwrap_or(u32::MAX),
                msg: "a backslash before the file's last new-line (C99 5.1.1.2p1)".to_string(),
            });
        }
        let source = ucns_in_identifiers(&join_line_continuations(&source));

        let mut output = String::new();
        // A line marker, `# LINE "FILE"` as gcc writes them, tells the lexer
        // where the text that follows came from, so an error in or after an
        // included header names its own file and line.
        if depth > 0 {
            output.push_str(&line_marker(1, filename));
        }
        let mut cond_stack: Vec<CondState> = Vec::new();
        let mut line_num: u32 = 1;
        let mut in_block_comment = false;
        // The line the comment open at the end of the file began on.
        let mut comment_from = 0u32;
        let mut current_filename = filename.to_string();
        // Set by `#pragma section`, consumed by the next object definition.
        let mut pending_section: Option<String> = None;

        let raw_lines: Vec<&str> = source.split('\n').collect();
        let mut idx = 0usize;

        while idx < raw_lines.len() {
            let raw_line = raw_lines[idx];
            let current_line = line_num;
            idx += 1;
            line_num += 1;

            // Strip comments from the line for directive processing.
            let mut line = strip_comments(raw_line, &mut in_block_comment);
            if in_block_comment {
                comment_from = current_line;
            }

            // C99 6.10.3: a function-like macro's arguments may span lines.
            // The expander works a line at a time, so the continuation lines
            // are pulled in here.  Each one swallowed is given back as a line
            // break: after the call, before what follows it on its line
            // (`split_joined`), or else at the end, which keeps every later
            // line at the number it has in the source.  `segs` has where
            // each swallowed line starts in `line`.
            let mut joined = 0usize;
            let mut segs: Vec<usize> = Vec::new();

            // A comment is one space (translation phase 3, before the
            // directives of phase 4): one spanning lines leaves the line it
            // began on going, `#define X 1 /* a<newline> b */ + 2` too.
            while in_block_comment && idx < raw_lines.len() {
                let more = strip_comments(raw_lines[idx], &mut in_block_comment);
                line.push(' ');
                segs.push(line.len());
                line.push_str(&more);
                idx += 1;
                line_num += 1;
                joined += 1;
            }
            // A directive's branches below go straight to the next line,
            // and what one leaves in the output is blank: its padding goes
            // out now, keeping later lines at their numbers.
            if line.trim_start().starts_with('#') {
                for _ in 0..joined {
                    output.push('\n');
                }
                joined = 0;
                segs.clear();
            }

            if !line.trim_start().starts_with('#') {
                while self.call_left_open(&line)
                    && idx < raw_lines.len()
                    // A directive is never part of an argument list, and
                    // `call_left_open` now says "open" for a line ending
                    // in a macro name, which an ordinary line often does.
                    && !raw_lines[idx].trim_start().starts_with('#')
                {
                    let more = strip_comments(raw_lines[idx], &mut in_block_comment);

                    line.push(' ');
                    segs.push(line.len());
                    line.push_str(&more);
                    idx += 1;
                    line_num += 1;
                    joined += 1;
                }
            }
            let trimmed = line.trim();

            // Check if we are in an active section.
            let active = cond_stack.iter().all(|c| c.active);

            // C99 6.4.6: %: is a digraph for #
            if let Some(directive) = trimmed
                .strip_prefix('#')
                .or_else(|| trimmed.strip_prefix("%:"))
            {
                // Between its tokens a directive has spaces and tabs only
                // (C99 6.10p5).
                if line.trim_start_matches([' ', '\t', '\x0b', '\x0c']).contains(['\x0b', '\x0c']) {
                    return Err(Error::Preprocess {
                        file: current_filename.clone(),
                        line: current_line,
                        msg: "a vertical tab or form feed inside a directive (C99 6.10p5)".to_string(),
                    });
                }
                let directive = directive.trim();
                // Conditional directives must always be processed (even in inactive sections).
                if let Some(rest) = strip_directive(directive, "ifdef") {
                    let name = rest.trim();
                    if active && !is_identifier(name) {
                        return Err(directive_needs_name("#ifdef", &current_filename, current_line));
                    }
                    if active {
                        let defined = self.defines.contains_key(name);
                        cond_stack.push(CondState {
                            line: current_line,
                            active: defined,
                            seen_true: defined,
                            parent_active: true,
                            seen_else: false,
                        });
                    } else {
                        cond_stack.push(CondState {
                            line: current_line,
                            active: false,
                            seen_true: true,
                            parent_active: false,
                            seen_else: false,
                        });
                    }
                    output.push('\n');
                    continue;
                }
                if let Some(rest) = strip_directive(directive, "ifndef") {
                    let name = rest.trim();
                    if active && !is_identifier(name) {
                        return Err(directive_needs_name("#ifndef", &current_filename, current_line));
                    }
                    if active {
                        let not_defined = !self.defines.contains_key(name);
                        cond_stack.push(CondState {
                            line: current_line,
                            active: not_defined,
                            seen_true: not_defined,
                            parent_active: true,
                            seen_else: false,
                        });
                    } else {
                        cond_stack.push(CondState {
                            line: current_line,
                            active: false,
                            seen_true: true,
                            parent_active: false,
                            seen_else: false,
                        });
                    }
                    output.push('\n');
                    continue;
                }
                if let Some(rest) = strip_directive(directive, "if") {
                    if active {
                        let val = self.eval_expr(rest.trim(), &current_filename, current_line)?;
                        let is_true = val != 0;
                        cond_stack.push(CondState {
                            line: current_line,
                            active: is_true,
                            seen_true: is_true,
                            parent_active: true,
                            seen_else: false,
                        });
                    } else {
                        cond_stack.push(CondState {
                            line: current_line,
                            active: false,
                            seen_true: true,
                            parent_active: false,
                            seen_else: false,
                        });
                    }
                    output.push('\n');
                    continue;
                }
                if let Some(rest) = strip_directive(directive, "elif") {
                    if let Some(state) = cond_stack.last_mut() {
                        if state.seen_else && state.parent_active {
                            return Err(Error::Preprocess {
                                file: current_filename.clone(),
                                line: current_line,
                                msg: "#elif after #else (C99 6.10p1)".to_string(),
                            });
                        }
                        if state.parent_active {
                            if state.seen_true {
                                state.active = false;
                            } else {
                                let val =
                                    self.eval_expr(rest.trim(), &current_filename, current_line)?;
                                let is_true = val != 0;
                                state.active = is_true;
                                if is_true {
                                    state.seen_true = true;
                                }
                            }
                        }
                    } else {
                        return Err(Error::Preprocess {
                            file: current_filename.clone(),
                            line: current_line,
                            msg: "#elif without #if".to_string(),
                        });
                    }
                    output.push('\n');
                    continue;
                }
                if let Some(extra) = strip_directive(directive, "else") {
                    if let Some(state) = cond_stack.last_mut() {
                        if state.parent_active {
                            if state.seen_else {
                                return Err(Error::Preprocess {
                                    file: current_filename.clone(),
                                    line: current_line,
                                    msg: "#else after #else (C99 6.10p1)".to_string(),
                                });
                            }
                            if !extra.is_empty() {
                                return Err(Error::Preprocess {
                                    file: current_filename.clone(),
                                    line: current_line,
                                    msg: format!("tokens after #else: {directive} (C99 6.10p1)"),
                                });
                            }
                            state.active = !state.seen_true;
                            state.seen_true = true;
                        }
                        state.seen_else = true;
                    } else {
                        return Err(Error::Preprocess {
                            file: current_filename.clone(),
                            line: current_line,
                            msg: "#else without #if".to_string(),
                        });
                    }
                    output.push('\n');
                    continue;
                }
                if let Some(extra) = strip_directive(directive, "endif") {
                    let Some(state) = cond_stack.pop() else {
                        return Err(Error::Preprocess {
                            file: current_filename.clone(),
                            line: current_line,
                            msg: "#endif without #if".to_string(),
                        });
                    };
                    if state.parent_active && !extra.is_empty() {
                        return Err(Error::Preprocess {
                            file: current_filename.clone(),
                            line: current_line,
                            msg: format!("tokens after #endif: {directive} (C99 6.10p1)"),
                        });
                    }
                    output.push('\n');
                    continue;
                }

                if !active {
                    output.push('\n');
                    continue;
                }

                // Active-only directives.
                if let Some(rest) = strip_directive(directive, "define") {
                    self.handle_define(rest.trim(), &current_filename, current_line)?;
                    output.push('\n');
                    continue;
                }
                if let Some(rest) = strip_directive(directive, "undef") {
                    let name = rest.trim();
                    if !is_identifier(name) {
                        return Err(directive_needs_name("#undef", &current_filename, current_line));
                    }
                    if is_reserved_macro_name(name) {
                        return Err(Error::Preprocess {
                            file: current_filename.clone(),
                            line: current_line,
                            msg: format!("#undef {name} (C99 6.10.8p4)"),
                        });
                    }
                    if name == "__VA_ARGS__" {
                        return Err(Error::Preprocess { file: current_filename.clone(), line: current_line, msg: VA_ARGS_OUTSIDE.to_string() });
                    }
                    self.defines.remove(name);
                    output.push('\n');
                    continue;
                }
                if let Some(rest) = strip_directive(directive, "include") {
                    let included =
                        self.handle_include(rest.trim(), &current_filename, current_line, depth)?;
                    output.push_str(&included);
                    if !included.ends_with('\n') {
                        output.push('\n');
                    }
                    output.push_str(&line_marker(line_num, &current_filename));
                    continue;
                }
                if let Some(rest) = strip_directive(directive, "error") {
                    let msg = rest.trim().trim_matches('"');
                    return Err(Error::Preprocess {
                        file: current_filename.clone(),
                        line: current_line,
                        msg: format!("#error {msg}"),
                    });
                }
                if let Some(rest) = strip_directive(directive, "pragma") {
                    output.push_str(&self.pragma(rest, &mut pending_section, &current_filename, current_line)?);
                    output.push('\n');
                    continue;
                }
                if let Some(rest) = strip_directive(directive, "line") {
                    // Parse #line NUMBER ["FILENAME"], after macro
                    // replacement when it is not in that form (C99 6.10.4p5).
                    let expanded;
                    let rest = if rest.trim_start().starts_with(|c: char| c.is_ascii_digit()) {
                        rest.trim()
                    } else {
                        expanded = self.expand_macros(rest, &current_filename, current_line)?;
                        expanded.trim()
                    };
                    if !rest.starts_with(|c: char| c.is_ascii_digit()) {
                        return Err(Error::Preprocess {
                            file: current_filename.clone(),
                            line: current_line,
                            msg: format!("#line {rest}: no digit sequence (C99 6.10.4p3)"),
                        });
                    }
                    let (num_str, after_num) = match rest.find(|c: char| !c.is_ascii_digit()) {
                        Some(pos) => (&rest[..pos], rest[pos..].trim()),
                        None => (rest, ""),
                    };
                    if let Ok(n) = num_str.parse::<u32>() {
                        if n == 0 || n > 2_147_483_647 {
                            return Err(Error::Preprocess {
                                file: current_filename.clone(),
                                line: current_line,
                                msg: format!("#line {n}: zero or past 2147483647 (C99 6.10.4p3)"),
                            });
                        }
                        // Set line_num so the NEXT line has this number.
                        line_num = n;
                    } else if !num_str.is_empty() {
                        return Err(Error::Preprocess {
                            file: current_filename.clone(),
                            line: current_line,
                            msg: format!("#line {num_str}: past 2147483647 (C99 6.10.4p3)"),
                        });
                    }
                    if !after_num.is_empty() {
                        // A string literal, and the line ends (C99 6.10.4p4).
                        let name = after_num.strip_prefix('"').and_then(|r| r.find('"').map(|end| (&r[..end], &r[end + 1..])));
                        match name {
                            Some((name, after)) if after.trim().is_empty() => current_filename = name.to_string(),
                            _ if after_num.starts_with("L\"") => {
                                return Err(Error::Preprocess {
                                    file: current_filename.clone(),
                                    line: current_line,
                                    msg: format!("#line {num_str} {after_num}: a wide string literal, where #line takes a character string literal (C99 6.10.4p1)"),
                                });
                            }
                            _ => {
                                return Err(Error::Preprocess {
                                    file: current_filename.clone(),
                                    line: current_line,
                                    msg: format!("#line {num_str} {after_num}: no string literal alone after the number (C99 6.10.4p4)"),
                                });
                            }
                        }
                    }
                    output.push_str(&line_marker(line_num, &current_filename));
                    continue;
                }
                // The null directive does nothing (C99 6.10.7); a
                // non-directive is given no meaning (C99 6.10p1, 4p2).
                if !directive.is_empty() {
                    return Err(Error::Preprocess {
                        file: current_filename.clone(),
                        line: current_line,
                        msg: format!("#{directive}: no such directive (C99 6.10)"),
                    });
                }
                output.push('\n');
                continue;
            }

            // Skipped, a line and those joined to it are blank ones.
            if !active {
                output.extend(std::iter::repeat_n('\n', 1 + joined));
                continue;
            }

            // A function takes the section too: its body goes there, which
            // is how cold code is kept out of L1.
            if pending_section.is_some() && !line.trim().is_empty() {
                let bare = without_attributes(&line);

                let Some(name) = scan_object_decl_ident(&bare).or_else(|| scan_function_decl_ident(&bare)) else {
                    return Err(Error::Preprocess {
                        file: current_filename.clone(),
                        line: current_line,
                        msg: "#pragma section: this line declares no object or function for it".to_string(),
                    });
                };
                let section = pending_section.take().unwrap();
                self.sections.insert(name.replace(UCN, ""), section);
            }

            // Regular line: expand macros and emit (use comment-stripped version).
            if names_va_args(&line) {
                return Err(Error::Preprocess { file: current_filename.clone(), line: current_line, msg: VA_ARGS_OUTSIDE.to_string() });
            }
            // Each piece of the joined line on the line it came from.
            let pieces = self.split_joined(&line, &segs);
            let mut at_seg = 0;
            for (k, &(start, seg)) in pieces.iter().enumerate() {
                let end = pieces.get(k + 1).map_or(line.len(), |p| p.0);
                if seg > at_seg {
                    for _ in at_seg..seg {
                        output.push('\n');
                    }
                    // At its column, as near as the comments taken out let.
                    output.extend(std::iter::repeat_n(' ', start - segs[seg - 1]));
                    at_seg = seg;
                }
                let piece_line = current_line + seg as u32;
                let expanded = self.expand_macros(&line[start..end], &current_filename, piece_line)?;
                if expanded.contains(PRAGMA_OPEN) {
                    for (k, part) in expanded.split(PRAGMA_OPEN).enumerate() {
                        let (pragma, text) = match part.split_once(PRAGMA_CLOSE) {
                            Some((hex, text)) if k > 0 => (Some(hex), text),
                            _ => (None, part),
                        };
                        if let Some(hex) = pragma {
                            let rest: Vec<u8> = (0..hex.len() / 2)
                                .filter_map(|n| u8::from_str_radix(&hex[2 * n..2 * n + 2], 16).ok())
                                .collect();
                            let rest = String::from_utf8_lossy(&rest);
                            output.push_str(&self.pragma(&rest, &mut pending_section, &current_filename, piece_line)?);
                            output.push(' ');
                        }
                        output.push_str(&self.apply_pending(text, &mut pending_section));
                    }
                } else {
                    output.push_str(&expanded);
                }
            }
            output.push('\n');

            for _ in at_seg..joined {
                output.push('\n');
            }
        }

        if pending_section.is_some() {
            return Err(Error::Preprocess {
                file: current_filename.clone(),
                line: line_num.saturating_sub(1),
                msg: "#pragma section with no declaration after it".to_string(),
            });
        }
        if in_block_comment {
            return Err(Error::Preprocess {
                file: current_filename.clone(),
                line: comment_from,
                msg: "a comment not closed by the end of the file (C99 5.1.1.2p1, 6.4.9p1)".to_string(),
            });
        }
        // At the innermost `#if` the file does not close.
        if let Some(open) = cond_stack.last() {
            return Err(Error::Preprocess {
                file: current_filename.clone(),
                line: open.line,
                msg: format!(
                    "an #if with no #endif before the end of the file, {} level(s) open (C99 6.10p1)",
                    cond_stack.len()
                ),
            });
        }

        // Remove trailing newline if the original didn't end with one.
        if !source.ends_with('\n') && output.ends_with('\n') {
            output.pop();
        }

        Ok(output)
    }

    /// The effect of `#pragma REST` (or `_Pragma("REST")`, C99 6.10.9): the
    /// text it leaves in the output, if any.
    ///
    /// `section("name" [, NO_INIT])` puts the next object or function
    /// definition in that section (NO_INIT changes nothing: whether an
    /// object needs initialising is known from whether it has an
    /// initialiser).  `pack()`, `pack(N)`, `pack(push)`, `pack(push, N)`
    /// and `pack(pop)` leave a marker statement that the parser's
    /// translation-unit loop consumes.  Any other form of these two is an
    /// error, not dropped, and so is a `STDC` pragma in none of the forms
    /// C99 6.10.6p2 lists.  A pragma selcc does not know is ignored, as
    /// C99 6.10.6p1 has it, with a warning.
    fn pragma(
        &self,
        rest: &str,
        pending_section: &mut Option<String>,
        file: &str,
        line: u32,
    ) -> Result<String> {
        let rest = rest.trim();
        let bad = |what: &str| Error::Preprocess {
            file: file.to_string(),
            line,
            msg: format!("#pragma {rest}: {what}"),
        };
        let word_end = rest.find(|c: char| !ident_char(c)).unwrap_or(rest.len());
        let (word, after) = (&rest[..word_end], rest[word_end..].trim());
        match word {
            "section" => {
                let args = after
                    .strip_prefix('(')
                    .and_then(|a| a.strip_suffix(')'))
                    .ok_or_else(|| bad("expected section(\"name\" [, NO_INIT])"))?;
                let mut parts = args.split(',').map(str::trim);
                let name = parts
                    .next()
                    .and_then(|n| n.strip_prefix('"'))
                    .and_then(|n| n.strip_suffix('"'))
                    .filter(|n| !n.is_empty() && !n.contains('"'))
                    .ok_or_else(|| bad("the section's name is a non-empty string"))?;
                if let Some(w) = parts.find(|w| *w != "NO_INIT") {
                    return Err(bad(&format!("`{w}` is not supported")));
                }
                if pending_section.is_some() {
                    return Err(bad("a second #pragma section before the declaration of the first"));
                }
                *pending_section = Some(name.to_string());
                Ok(String::new())
            }
            "pack" => {
                let inner = after
                    .strip_prefix('(')
                    .and_then(|a| a.strip_suffix(')'))
                    .ok_or_else(|| bad("expected pack(...)"))?
                    .trim();
                let n = |t: &str| t.trim().parse::<u8>().ok().filter(|n| n.is_power_of_two() && *n <= 16);
                if inner.is_empty() {
                    // `pack()` resets to natural alignment.
                    Ok("__selcc_pragma_pack_set_0;".to_string())
                } else if inner == "push" {
                    Ok("__selcc_pragma_pack_push;".to_string())
                } else if inner == "pop" {
                    Ok("__selcc_pragma_pack_pop;".to_string())
                } else if let Some(k) = inner.strip_prefix("push").and_then(|a| a.trim_start().strip_prefix(',')).and_then(n) {
                    Ok(format!("__selcc_pragma_pack_push;__selcc_pragma_pack_set_{k};"))
                } else if let Some(k) = n(inner) {
                    Ok(format!("__selcc_pragma_pack_set_{k};"))
                } else {
                    Err(bad("expected pack(), pack(N), pack(push), pack(push, N) or pack(pop), N 1, 2, 4, 8 or 16"))
                }
            }
            // The standard pragmas whose every state selcc's code keeps:
            // it never contracts (README), and the others only permit
            // (C99 6.10.6p2, 7.3.4, 7.12.2); FENV_ACCESS ON alone asks
            // for what selcc does not do.
            "STDC" if matches!(
                after.split_whitespace().collect::<Vec<_>>()[..],
                ["FP_CONTRACT" | "CX_LIMITED_RANGE", "ON" | "OFF" | "DEFAULT"] | ["FENV_ACCESS", "OFF" | "DEFAULT"]
            ) =>
            {
                Ok(String::new())
            }
            // Any other STDC pragma but FENV_ACCESS ON, a form C99 has and
            // selcc ignores, is in none of the forms 6.10.6p2 allows.
            "STDC" if !matches!(after.split_whitespace().collect::<Vec<_>>()[..], ["FENV_ACCESS", "ON"]) => Err(bad(
                "a standard pragma is FP_CONTRACT, FENV_ACCESS or CX_LIMITED_RANGE and ON, OFF or DEFAULT (C99 6.10.6p2)",
            )),
            _ => {
                eprintln!("selcc: {file}:{line}: warning: #pragma {rest} ignored");
                Ok(String::new())
            }
        }
    }

    /// Text that follows a `_Pragma` on its own line, with the pragma's
    /// section applied to a declaration in it.  (A `#pragma`
    /// applies to the lines after it, before they are expanded.)
    fn apply_pending(
        &mut self,
        text: &str,
        pending_section: &mut Option<String>,
    ) -> String {
        if text.trim().is_empty() {
            return text.to_string();
        }
        let bare = without_attributes(text);
        if pending_section.is_some() {
            if let Some(name) =
                scan_object_decl_ident(&bare).or_else(|| scan_function_decl_ident(&bare))
            {
                self.sections.insert(name.replace(UCN, ""), pending_section.take().unwrap());
            }
        }
        text.to_string()
    }

    fn handle_define(&mut self, rest: &str, filename: &str, line: u32) -> Result<()> {
        if rest.is_empty() {
            return Err(Error::Preprocess {
                file: filename.to_string(),
                line,
                msg: "#define with no name".to_string(),
            });
        }

        // Extract the macro name.
        let name_end = rest
            .find(|c: char| !ident_char(c))
            .unwrap_or(rest.len());
        let name = &rest[..name_end];
        let after_name = &rest[name_end..];
        if !is_identifier(name) {
            return Err(directive_needs_name("#define", filename, line));
        }
        if is_reserved_macro_name(name) {
            return Err(Error::Preprocess { file: filename.to_string(), line, msg: format!("#define {name} (C99 6.10.8p4)") });
        }
        if name == "__VA_ARGS__" {
            return Err(Error::Preprocess { file: filename.to_string(), line, msg: VA_ARGS_OUTSIDE.to_string() });
        }

        // Function-like macro: name immediately followed by '('.
        if after_name.starts_with('(') {
            let close = after_name.find(')');
            if let Some(close_idx) = close {
                let params_str = &after_name[1..close_idx];
                let mut params: Vec<String> = if params_str.trim().is_empty() {
                    Vec::new()
                } else {
                    params_str.split(',').map(|s| s.trim().to_string()).collect()
                };
                // An identifier list, `...` only last (C99 6.10.3p1, the
                // syntax), and `__VA_ARGS__` no parameter (6.10.3p5).
                let bad = |msg: String| Error::Preprocess { file: filename.to_string(), line, msg };
                let n = params.len();
                for (k, p) in params.iter().enumerate() {
                    if p == "..." && k + 1 == n {
                        continue;
                    }
                    if p == "..." {
                        return Err(bad(format!("`...` not last among the parameters of macro {name} (C99 6.10p1)")));
                    }
                    if p == "__VA_ARGS__" {
                        return Err(bad(format!("__VA_ARGS__ as a parameter of macro {name} (C99 6.10.3p5)")));
                    }
                    if !is_identifier(p) {
                        return Err(bad(format!("`{p}` among the parameters of macro {name}, which is no identifier (C99 6.10p1)")));
                    }
                }
                let variadic = params.last().is_some_and(|p| p == "...");
                if variadic {
                    params.pop();
                }
                let body = after_name[close_idx + 1..].trim().to_string();
                let def = MacroDef::Function(params, body, variadic);
                check_macro(name, &def).map_err(|msg| Error::Preprocess { file: filename.to_string(), line, msg })?;
                self.define_checked(name, def, filename, line)?;
            } else {
                return Err(Error::Preprocess {
                    file: filename.to_string(),
                    line,
                    msg: "unterminated parameter list in #define".to_string(),
                });
            }
        } else {
            // Object-like macro: white space between its name and its
            // replacement list (C99 6.10.3p3).
            if after_name.chars().next().is_some_and(|c| !c.is_whitespace()) {
                return Err(Error::Preprocess {
                    file: filename.to_string(),
                    line,
                    msg: format!("no white space after the name of object-like macro {name} (C99 6.10.3p3)"),
                });
            }
            let def = MacroDef::Object(after_name.trim().to_string());
            check_macro(name, &def).map_err(|msg| Error::Preprocess { file: filename.to_string(), line, msg })?;
            self.define_checked(name, def, filename, line)?;
        }
        Ok(())
    }

    /// Define `name`; a definition already there must be the same, white
    /// space amounts aside (C99 6.10.3p2).
    fn define_checked(&mut self, name: &str, def: MacroDef, filename: &str, line: u32) -> Result<()> {
        if let Some(old) = self.defines.get(name) {
            let same = match (old, &def) {
                (MacroDef::Object(a), MacroDef::Object(b)) => squeeze(a) == squeeze(b),
                (MacroDef::Function(pa, a, va), MacroDef::Function(pb, b, vb)) => {
                    pa == pb && va == vb && squeeze(a) == squeeze(b)
                }
                _ => false,
            };
            if !same {
                return Err(Error::Preprocess {
                    file: filename.to_string(),
                    line,
                    msg: format!("macro {name} redefined differently (C99 6.10.3p2)"),
                });
            }
        }
        self.defines.insert(name.to_string(), def);
        Ok(())
    }

    fn builtin_header(name: &str) -> Option<&'static str> {
        match name {
            "stdarg.h" => Some(BUILTIN_STDARG),
            "stddef.h" => Some(BUILTIN_STDDEF),
            "stdint.h" => Some(BUILTIN_STDINT),
            "stdbool.h" => Some(BUILTIN_STDBOOL),
            "limits.h" => Some(BUILTIN_LIMITS),
            "float.h" => Some(BUILTIN_FLOAT),
            "math.h" => Some(BUILTIN_MATH),
            "complex.h" => Some(BUILTIN_COMPLEX),
            "inttypes.h" => Some(BUILTIN_INTTYPES),
            "iso646.h" => Some(BUILTIN_ISO646),
            "errno.h" => Some(BUILTIN_ERRNO),
            "assert.h" => Some(BUILTIN_ASSERT),
            "string.h" => Some(BUILTIN_STRING),
            "ctype.h" => Some(BUILTIN_CTYPE),
            _ => None,
        }
    }

    fn handle_include(
        &mut self,
        rest: &str,
        filename: &str,
        line: u32,
        depth: u32,
    ) -> Result<String> {
        let (inc_file, search_local) = if let Some(after_quote) = rest.strip_prefix('"') {
            if let Some(end_idx) = after_quote.find('"') {
                only_header_name(&after_quote[end_idx + 1..], filename, line)?;
                (after_quote[..end_idx].to_string(), true)
            } else {
                return Err(Error::Preprocess {
                    file: filename.to_string(),
                    line,
                    msg: "unterminated #include filename".to_string(),
                });
            }
        } else if rest.starts_with('<') {
            if let Some(end_idx) = rest.find('>') {
                only_header_name(&rest[end_idx + 1..], filename, line)?;
                (rest[1..end_idx].to_string(), false)
            } else {
                return Err(Error::Preprocess {
                    file: filename.to_string(),
                    line,
                    msg: "unterminated #include filename".to_string(),
                });
            }
        } else {
            // C99 6.10.2: macro-expand the argument and retry.
            let expanded_owned = self.expand_macros(rest, filename, line)?;
            let expanded = expanded_owned.trim();
            if let Some(after_quote) = expanded.strip_prefix('"') {
                if let Some(end_idx) = after_quote.find('"') {
                    only_header_name(&after_quote[end_idx + 1..], filename, line)?;
                    (after_quote[..end_idx].to_string(), true)
                } else {
                    return Err(Error::Preprocess {
                        file: filename.to_string(),
                        line,
                        msg: "unterminated #include filename after macro expansion".to_string(),
                    });
                }
            } else if expanded.starts_with('<') {
                if let Some(end_idx) = expanded.find('>') {
                    only_header_name(&expanded[end_idx + 1..], filename, line)?;
                    (expanded[1..end_idx].to_string(), false)
                } else {
                    return Err(Error::Preprocess {
                        file: filename.to_string(),
                        line,
                        msg: "unterminated #include filename after macro expansion".to_string(),
                    });
                }
            } else {
                return Err(Error::Preprocess {
                    file: filename.to_string(),
                    line,
                    msg: format!("invalid #include syntax: {rest}"),
                });
            }
        };

        self.read_include(&inc_file, search_local, filename, line, depth)
    }

    fn read_include(
        &mut self,
        inc_file: &str,
        search_local: bool,
        filename: &str,
        line: u32,
        depth: u32,
    ) -> Result<String> {
        // Normalize backslash paths (Windows-style) to forward slashes.
        let inc_file = inc_file.replace('\\', "/");

        // For system includes (<...>), the selache builtin C standard
        // headers take priority over any filesystem path. External
        // system headers often inline helper functions that name
        // intrinsics this compiler does not model, so using them would
        // pull in unresolvable symbols whenever any transitive
        // `#include <math.h>`, `#include <stdint.h>`, etc. appears in
        // the source.
        if !search_local && !self.no_std_inc {
            if let Some(content) = Self::builtin_header(&inc_file) {
                return self.process_inner(content, &inc_file, depth + 1);
            }
        }

        // Search for the file on the configured include path.
        let mut search_dirs: Vec<String> = Vec::new();
        if search_local {
            // For "file" includes, search relative to the including file first.
            if let Some(parent) = Path::new(filename).parent() {
                search_dirs.push(parent.to_string_lossy().into_owned());
            }
        }
        search_dirs.extend(self.include_dirs.clone());

        for dir in &search_dirs {
            let path = Path::new(dir).join(&inc_file);
            // A directory of the header's name is not the header: the
            // search goes on, as gcc's does.
            if path.exists() && !path.is_dir() {
                let raw = std::fs::read(&path).map_err(|e| Error::Preprocess {
                    file: filename.to_string(),
                    line,
                    msg: format!("cannot read {}: {e}", path.display()),
                })?;
                let content = crate::source_text(&raw);
                let path_str = path.to_string_lossy().into_owned();

                if !self.deps.iter().any(|d| *d == path_str) {
                    self.deps.push(path_str.clone());
                }

                return self.process_inner(&content, &path_str, depth + 1);
            }
        }

        // Quoted ("...") include fallback: try builtin headers last.
        if !self.no_std_inc {
            if let Some(content) = Self::builtin_header(&inc_file) {
                return self.process_inner(content, &inc_file, depth + 1);
            }
        }

        Err(Error::Preprocess {
            file: filename.to_string(),
            line,
            msg: if inc_file.is_empty() {
                "an #include of an empty header name, which names no header (C99 6.4.7p1, 6.10.2p4)".to_string()
            } else {
                format!("cannot find include file: {inc_file} (C99 6.10.2p2)")
            },
        })
    }

    /// True when the line opens a function-like macro's argument list and
    /// does not close it.  Only a macro this preprocessor knows counts, so an
    /// ordinary call written across lines is left alone.

    /// C99 6.10.3.4p1: an expansion is rescanned together with the
    /// source tokens that follow it, so when the expansion ends with a
    /// function-like macro name, or with one and an argument list it
    /// does not close, the arguments come from the source.
    /// Without this `#define ID(x) x` with `ID(ADD)(1,2)` left
    /// `ADD(1,2)` standing, which reads as a call to a function of that
    /// name -- a different program from the one gcc compiles, and a
    /// silent one wherever such a function exists.
    #[allow(clippy::too_many_arguments)]
    fn take_args_from_source(
        &self,
        expanded: String,
        text: &str,
        i: &mut usize,
        filename: &str,
        line_num: u32,
        expanding: &HashSet<String>,
        depth: u32,
    ) -> Result<String> {
        let Some(start) = self.open_call(&expanded, expanding) else {
            return Ok(expanded);
        };
        let call = format!("{}{}", &expanded[start..], &text[*i..]);
        let b = call.as_bytes();
        let mut j = b.iter().position(|&c| !ident_byte(c)).unwrap_or(b.len());
        while j < b.len() && (b[j] == b' ' || b[j] == b'\t') {
            j += 1;
        }
        if j >= b.len() || b[j] != b'(' {
            return Ok(expanded);
        }
        let end = paren_end(b, j).map_or(b.len(), |k| k + 1);
        *i += end.saturating_sub(expanded.len() - start);
        let call = self.expand_macros_inner(&call[..end], filename, line_num, expanding, depth + 1)?;
        Ok(format!("{}{call}", &expanded[..start]))
    }

    /// Where `text` ends in a call it leaves open: the name of a
    /// function-like macro not being expanded, then only white space or an
    /// argument list that does not close.
    fn open_call(&self, text: &str, expanding: &HashSet<String>) -> Option<usize> {
        let b = text.as_bytes();
        let mut i = 0;
        while i < b.len() {
            let c = b[i];
            if c == b'"' || c == b'\'' {
                i = literal_end(b, i);
            } else if let Some(len) = pp_number_len(b, i) {
                i += len;
            } else if ident_start(c) {
                let start = i;
                while i < b.len() && ident_byte(b[i]) {
                    i += 1;
                }
                let name = &text[start..i];
                if expanding.contains(Macros::key(name).as_ref()) || !matches!(self.defines.get(name), Some(MacroDef::Function(..))) {
                    continue;
                }
                let mut j = i;
                while j < b.len() && b[j].is_ascii_whitespace() {
                    j += 1;
                }
                if j >= b.len() || (b[j] == b'(' && paren_end(b, j).is_none()) {
                    return Some(start);
                }
            } else {
                i += 1;
            }
        }
        None
    }

    /// Whether the macro `name` is object-like and its expansion, rescanned,
    /// ends in the name of a function-like macro.
    fn expands_to_function_name(&self, name: &str, depth: u32) -> bool {
        let Some(MacroDef::Object(body)) = self.defines.get(name) else {
            return false;
        };
        let body = body.trim_end();
        let start = body
            .rfind(|c: char| !ident_char(c))
            .map_or(0, |k| k + 1);
        let last = &body[start..];
        if last.is_empty() || last == name || depth > 16 {
            return false;
        }
        matches!(self.defines.get(last), Some(MacroDef::Function(..))) || self.expands_to_function_name(last, depth + 1)
    }

    /// Where `line`, joined from a line and the ones after it that start
    /// at `segs`, breaks into pieces each of which can be expanded alone
    /// and so go on the line its first token came from: each piece as
    /// where it starts in `line` and the line it is on, 0 for the first.
    /// A piece starts at the first token of a later line that no macro
    /// call is open across, that no `(` follows (which a call just ended
    /// may take as an argument list, C99 6.10.3.4p1) and that has tokens
    /// after it: the `, bar;` after `FOO(` and `)` on the next line.
    fn split_joined(&self, line: &str, segs: &[usize]) -> Vec<(usize, usize)> {
        let mut pieces = vec![(0, 0)];
        for (k, &seg) in segs.iter().enumerate() {
            let end = segs.get(k + 1).copied().unwrap_or(line.len());
            let from = pieces.last().map_or(0, |p| p.0);
            for at in token_starts(line, seg, end) {
                let rest = line[at..].trim_start();
                if rest.is_empty() {
                    return pieces;
                }
                // The `;` after the piece keeps a trailing function-like
                // macro name from counting as a call yet to open.
                if !rest.starts_with('(') && !self.call_left_open(&format!("{} ;", &line[from..at])) {
                    pieces.push((at, k + 1));
                    break;
                }
            }
        }
        pieces
    }

    fn call_left_open(&self, line: &str) -> bool {
        let b = line.as_bytes();
        let mut i = 0usize;

        while i < b.len() {
            let c = b[i] as char;

            if c == '"' || c == '\'' {
                let quote = b[i];

                i += 1;

                while i < b.len() && b[i] != quote {
                    i += if b[i] == b'\\' { 2 } else { 1 };
                }

                i += 1;
                continue;
            }

            if !ident_start(b[i]) {
                i += 1;
                continue;
            }

            let start = i;

            while i < b.len() && ident_byte(b[i]) {
                i += 1;
            }

            let name = &line[start..i];
            let mut j = i;

            while j < b.len() && (b[j] as char).is_whitespace() {
                j += 1;
            }

            // A line ending in an object-like macro whose expansion ends
            // in a function-like one's name (`#define G F`, `x = G` then
            // `(3);`) is open too: the call forms after the rescan (C99
            // 6.10.3.4p1).
            if j >= b.len() && self.expands_to_function_name(name, 0) {
                return true;
            }

            // So is one whose expansion opens an argument list that the
            // rest of the line does not close (`#define h f(~`, `h 5` then
            // `)`).
            if let Some(MacroDef::Object(body)) = self.defines.get(name) {
                let own = HashSet::from_iter([name.to_string()]);
                if let Some(p) = self.open_call(body, &own) {
                    if let Some(k) = body[p..].find('(') {
                        if !parens_close(format!("{}{}", &body[p..], &line[i..]).as_bytes(), k) {
                            return true;
                        }
                    }
                }
            }

            // An object-like macro whose expansion ends in a function-like
            // one's name takes the `(` that follows as that call's argument
            // list, so it runs on just as a direct call does.
            if !matches!(self.defines.get(name), Some(MacroDef::Function(..))) && !self.expands_to_function_name(name, 0) {
                continue;
            }

            // C99 6.10.3p10 lets any white space, a newline included,
            // separate the name from its `(`.  The caller only joins
            // when the next line actually opens with one.
            if j >= b.len() {
                return true;
            }

            if b[j] != b'(' {
                continue;
            }

            // Count from the opening parenthesis; if it never closes on this
            // line the argument list runs on.
            let mut depth = 0i32;
            let mut k = j;

            while k < b.len() {
                match b[k] {
                    b'(' => depth += 1,
                    b')' => {
                        depth -= 1;

                        if depth == 0 {
                            break;
                        }
                    }
                    q @ (b'"' | b'\'') => {
                        k += 1;

                        while k < b.len() && b[k] != q {
                            k += if b[k] == b'\\' { 2 } else { 1 };
                        }
                    }
                    _ => {}
                }

                k += 1;
            }

            if depth > 0 {
                return true;
            }

            // The expansion of this call may itself end with a
            // function-like macro name, which then takes the next `(`
            // as its argument list -- see `take_args_from_source`.  So
            // an argument list opening right after this call and not
            // closing on this line leaves the line open too.
            let mut n = k + 1;
            while n < b.len() && (b[n] as char).is_whitespace() {
                n += 1;
            }
            if n < b.len() && b[n] == b'(' && !parens_close(b, n) {
                return true;
            }

            i = k;
        }

        false
    }

    fn expand_macros(&self, line: &str, filename: &str, line_num: u32) -> Result<String> {
        let expanding: HashSet<String> = HashSet::default();
        let out = self.expand_macros_inner(line, filename, line_num, &expanding, 0)?;
        self.no_call_left_open(&out, &expanding, filename, line_num)?;
        Ok(unpaint(&out).replace(APART, " "))
    }

    /// An error when `text` leaves an argument list open and nothing comes
    /// after it: the end of a line no later one continues, or of an
    /// argument, replaced as if it were the rest of the file (C99 6.10.3.1p1).
    fn no_call_left_open(&self, text: &str, expanding: &HashSet<String>, filename: &str, line_num: u32) -> Result<()> {
        match self.open_call(text, expanding) {
            Some(start) if text[start..].contains('(') => {
                let name = text[start..].split(|c: char| !ident_char(c)).next().unwrap_or("");
                Err(Error::Preprocess {
                    file: filename.to_string(),
                    line: line_num,
                    msg: format!("unterminated argument list invoking macro \"{name}\""),
                })
            }
            _ => Ok(()),
        }
    }

    fn expand_macros_inner(
        &self,
        text: &str,
        filename: &str,
        line_num: u32,
        expanding: &HashSet<String>,
        depth: u32,
    ) -> Result<String> {
        if depth > MAX_EXPANSION_DEPTH {
            return Err(Error::Preprocess {
                file: filename.to_string(),
                line: line_num,
                msg: format!("macros expanded more than {MAX_EXPANSION_DEPTH} levels deep"),
            });
        }

        let mut result = String::new();
        let bytes = text.as_bytes();
        let mut i = 0;

        while i < bytes.len() {
            // Skip string literals.
            if bytes[i] == b'"' {
                result.push('"');
                i += 1;
                while i < bytes.len() && bytes[i] != b'"' {
                    if bytes[i] == b'\\' && i + 1 < bytes.len() {
                        push_char_at(&mut result, bytes, &mut i);
                        push_char_at(&mut result, bytes, &mut i);
                    } else {
                        push_char_at(&mut result, bytes, &mut i);
                    }
                }
                if i < bytes.len() {
                    result.push('"');
                    i += 1;
                }
                continue;
            }

            // Skip character literals.
            if bytes[i] == b'\'' {
                result.push('\'');
                i += 1;
                while i < bytes.len() && bytes[i] != b'\'' {
                    if bytes[i] == b'\\' && i + 1 < bytes.len() {
                        push_char_at(&mut result, bytes, &mut i);
                        push_char_at(&mut result, bytes, &mut i);
                    } else {
                        push_char_at(&mut result, bytes, &mut i);
                    }
                }
                if i < bytes.len() {
                    result.push('\'');
                    i += 1;
                }
                continue;
            }

            // A preprocessing number is one token: the `f` of `0.5f` is
            // part of the number, not an identifier a macro named `f`
            // may replace.
            if let Some(len) = pp_number_len(bytes, i) {
                result.push_str(&text[i..i + len]);
                i += len;
                continue;
            }

            if bytes[i] == PAINT as u8 {
                let start = i;
                i += 1;
                while i < bytes.len() && ident_byte(bytes[i]) {
                    i += 1;
                }
                result.push_str(&text[start..i]);
                continue;
            }

            // Identifier?
            if ident_start(bytes[i]) {
                let start = i;
                while i < bytes.len() && ident_byte(bytes[i]) {
                    i += 1;
                }
                let ident = &text[start..i];
                // `L'X'` and `L"s"` are one token each, a wide literal: its
                // `L` is no identifier a macro named L may replace.
                if ident == "L" && matches!(bytes.get(i), Some(b'\'' | b'"')) {
                    result.push('L');
                    continue;
                }

                // `_Pragma("...")` (C99 6.10.9) is the directive its
                // destringized operand spells; it is left as a marker the line
                // loop applies, encoded so no macro is expanded inside it.
                if ident == "_Pragma" {
                    let mut j = i;
                    while j < bytes.len() && (bytes[j] == b' ' || bytes[j] == b'\t') {
                        j += 1;
                    }
                    let operand = if j < bytes.len() && bytes[j] == b'(' {
                        let (args, end) = collect_macro_args(text, j)?;
                        i = end;
                        match args.as_slice() {
                            [one] => destringize(one),
                            _ => None,
                        }
                    } else {
                        None
                    };
                    let Some(rest) = operand else {
                        return Err(Error::Preprocess {
                            file: filename.to_string(),
                            line: line_num,
                            msg: "_Pragma takes one string literal in parentheses (C99 6.10.9p1)".to_string(),
                        });
                    };
                    result.push(PRAGMA_OPEN);
                    for b in rest.bytes() {
                        result.push_str(&format!("{b:02x}"));
                    }
                    result.push(PRAGMA_CLOSE);
                    continue;
                }

                // Handle built-in macros.
                match ident {
                    "__LINE__" => {
                        result.push_str(&line_num.to_string());
                        continue;
                    }
                    "__FILE__" => {
                        result.push('"');
                        result.push_str(filename);
                        result.push('"');
                        continue;
                    }
                    "__DATE__" | "__TIME__" if self.bad_epoch.is_some() => {
                        return Err(Error::Preprocess {
                            file: filename.to_string(),
                            line: line_num,
                            msg: format!(
                                "SOURCE_DATE_EPOCH must be whole seconds since 1970 for {ident}, not {:?}",
                                self.bad_epoch.as_deref().unwrap_or("")
                            ),
                        });
                    }
                    "__DATE__" => {
                        result.push('"');
                        result.push_str(&self.date);
                        result.push('"');
                        continue;
                    }
                    "__TIME__" => {
                        result.push('"');
                        result.push_str(&self.time);
                        result.push('"');
                        continue;
                    }
                    _ => {}
                }

                if expanding.contains(Macros::key(ident).as_ref()) {
                    // Already expanding this macro: the name is never
                    // replaced again, wherever the text goes (C99
                    // 6.10.3.4p2), so it goes out painted.
                    result.push(PAINT);
                    result.push_str(ident);
                    continue;
                }

                if let Some(def) = self.defines.get(ident) {
                    match def.clone() {
                        MacroDef::Object(value) => {
                            let value = paste_object_body(&value)
                                .map_err(|msg| Error::Preprocess { file: filename.to_string(), line: line_num, msg })?;
                            let mut new_expanding = expanding.clone();
                            new_expanding.insert(Macros::key(ident).into_owned());
                            let expanded = self.expand_macros_inner(
                                &value,
                                filename,
                                line_num,
                                &new_expanding,
                                depth + 1,
                            )?;
                            let expanded = self.take_args_from_source(
                                expanded,
                                text,
                                &mut i,
                                filename,
                                line_num,
                                &new_expanding,
                                depth,
                            )?;
                            splice(&mut result, &expanded, text[i..].chars().next());
                        }
                        MacroDef::Function(params, body, variadic) => {
                            // Look for '(' after optional whitespace.
                            let mut j = i;
                            while j < bytes.len() && (bytes[j] == b' ' || bytes[j] == b'\t') {
                                j += 1;
                            }
                            if j < bytes.len() && bytes[j] == b'(' && !parens_close(bytes, j) {
                                // The arguments run on past this text, into
                                // the source after the expansion that holds
                                // it: `take_args_from_source` takes them.
                                result.push_str(&text[start..]);
                                i = bytes.len();
                            } else if j < bytes.len() && bytes[j] == b'(' {
                                // Collect arguments.
                                let (args, end) = collect_macro_args(text, j)?;
                                i = end;
                                // C99 6.10.3p4: the argument count has
                                // to match, and for a variadic macro
                                // exceed the named parameters.
                                // `collect_macro_args` reports `F()` as
                                // no arguments; unless the macro has no
                                // parameters at all, that is the one
                                // empty argument C99 says it is.
                                let given = if args.is_empty() && (variadic || !params.is_empty()) {
                                    1
                                } else {
                                    args.len()
                                };
                                let want = params.len();
                                let arity_ok = if variadic { given > want } else { given == want };
                                if !arity_ok {
                                    let takes = if variadic {
                                        format!("takes at least {} arguments, {want} named and one or more for \"...\"", want + 1)
                                    } else {
                                        format!("takes {want} argument{}", if want == 1 { "" } else { "s" })
                                    };
                                    return Err(Error::Preprocess {
                                        file: filename.to_string(),
                                        line: line_num,
                                        msg: format!("macro \"{ident}\" {takes}, but {given} given (C99 6.10.3p4)"),
                                    });
                                }
                                // Pre-expand arguments for use in
                                // parameter positions that are not
                                // adjacent to # or ## (C99 6.10.3.1:
                                // arguments get rescanned before
                                // substitution unless they feed
                                // stringification or token-paste).
                                // An argument only `#` or `##` uses is
                                // never expanded: `k(k(1,2))` with `#a`
                                // spells "k(1,2)", whatever k would make
                                // of two arguments.
                                let mut expanded_args = Vec::with_capacity(args.len());
                                for (k, arg) in args.iter().enumerate() {
                                    let name = params.get(k).map_or("__VA_ARGS__", |p| p.as_str());
                                    let ea = if param_used_plain(&body, name) {
                                        let ea = self.expand_macros_inner(
                                            arg,
                                            filename,
                                            line_num,
                                            expanding,
                                            depth + 1,
                                        )?;
                                        self.no_call_left_open(&ea, expanding, filename, line_num)?;
                                        // Rescanned in the replacement list, the
                                        // names it passed over are read anew.
                                        ea.replace(PASSED, "")
                                    } else {
                                        arg.clone()
                                    };
                                    expanded_args.push(ea);
                                }
                                let expanded_body = substitute_params(
                                    &body,
                                    &params,
                                    &args,
                                    &expanded_args,
                                    variadic,
                                )
                                .map_err(|msg| Error::Preprocess { file: filename.to_string(), line: line_num, msg })?;
                                let mut new_expanding = expanding.clone();
                                new_expanding.insert(Macros::key(ident).into_owned());
                                let expanded = self.expand_macros_inner(
                                    &expanded_body,
                                    filename,
                                    line_num,
                                    &new_expanding,
                                    depth + 1,
                                )?;
                                let expanded = self.take_args_from_source(
                                    expanded,
                                    text,
                                    &mut i,
                                    filename,
                                    line_num,
                                    &new_expanding,
                                    depth,
                                )?;
                                splice(&mut result, &expanded, text[i..].chars().next());
                            } else {
                                // No args, emit the name literally.  A `(`
                                // that the rest of this text makes later
                                // does not open a call of it (C99
                                // 6.10.3.4p1); at the end of the text the
                                // source after it still may.
                                result.push_str(ident);
                                if j < bytes.len() {
                                    result.push(PASSED);
                                }
                            }
                        }
                    }
                    continue;
                }

                result.push_str(ident);
                continue;
            }

            push_char_at(&mut result, bytes, &mut i);
        }

        Ok(result)
    }

    fn eval_expr(&self, expr: &str, filename: &str, line: u32) -> Result<i64> {
        // Handle defined(NAME) BEFORE macro expansion (so the name isn't replaced).
        let with_defined = self.replace_defined_operator(expr).map_err(|msg| Error::Preprocess {
            file: filename.to_string(),
            line,
            msg: msg.to_string(),
        })?;

        // Now expand macros in the expression.
        let empty_set = HashSet::default();
        let expanded = unpaint(&self.expand_macros_inner(&with_defined, filename, line, &empty_set, 0)?).replace(APART, " ");

        // Replace any remaining identifiers with 0 (per C spec).
        let final_expr = replace_remaining_idents(&expanded);

        eval_const_expr(&final_expr, filename, line)
    }

    /// Each `defined NAME` or `defined ( NAME )` replaced by 1 or 0; an
    /// operator with no identifier is an error (C99 6.10.1p1).
    fn replace_defined_operator(&self, expr: &str) -> std::result::Result<String, &'static str> {
        let mut result = String::new();
        let bytes = expr.as_bytes();
        let mut i = 0;

        while i < bytes.len() {
            if bytes[i..].starts_with(b"defined") {
                // Check that it's a word boundary.
                let before_ok =
                    i == 0 || !ident_byte(bytes[i - 1]);
                let after_pos = i + 7;
                let after_ok = after_pos >= bytes.len()
                    || !ident_byte(bytes[after_pos]);

                if before_ok && after_ok {
                    let mut j = after_pos;
                    // Skip whitespace.
                    while j < bytes.len() && (bytes[j] == b' ' || bytes[j] == b'\t') {
                        j += 1;
                    }
                    if j < bytes.len() && bytes[j] == b'(' {
                        j += 1;
                        while j < bytes.len() && (bytes[j] == b' ' || bytes[j] == b'\t') {
                            j += 1;
                        }
                        let name_start = j;
                        while j < bytes.len()
                            && ident_byte(bytes[j])
                        {
                            j += 1;
                        }
                        let name = &expr[name_start..j];
                        while j < bytes.len() && (bytes[j] == b' ' || bytes[j] == b'\t') {
                            j += 1;
                        }
                        if name.is_empty() || name.as_bytes()[0].is_ascii_digit() || j >= bytes.len() || bytes[j] != b')' {
                            return Err("`defined (` takes an identifier and a `)` (C99 6.10.1p1)");
                        }
                        j += 1;
                        let val = if self.defines.contains_key(name) {
                            "1"
                        } else {
                            "0"
                        };
                        result.push_str(val);
                        i = j;
                        continue;
                    } else if j < bytes.len()
                        && ident_start(bytes[j])
                    {
                        // defined NAME (without parens).
                        let name_start = j;
                        while j < bytes.len()
                            && ident_byte(bytes[j])
                        {
                            j += 1;
                        }
                        let name = &expr[name_start..j];
                        let val = if self.defines.contains_key(name) {
                            "1"
                        } else {
                            "0"
                        };
                        result.push_str(val);
                        i = j;
                        continue;
                    } else {
                        return Err("`defined` takes an identifier (C99 6.10.1p1)");
                    }
                }
            }

            if let Some(len) = pp_number_len(bytes, i) {
                result.push_str(&expr[i..i + len]);
                i += len;
                continue;
            }

            if ident_start(bytes[i]) {
                let start = i;
                while i < bytes.len() && ident_byte(bytes[i]) {
                    i += 1;
                }
                result.push_str(&expr[start..i]);
                continue;
            }

            push_char_at(&mut result, bytes, &mut i);
        }

        Ok(result)
    }
}

struct CondState {
    active: bool,
    seen_true: bool,
    parent_active: bool,
    /// An `#else` closed the group's alternatives (C99 6.10.1p1).
    seen_else: bool,
    /// The line of its `#if`, `#ifdef` or `#ifndef`.
    line: u32,
}

/// Replace trigraph sequences with their single-character equivalents (C99 5.2.1.1).
/// This is translation phase 1, before any other processing.
fn replace_trigraphs(source: &str) -> String {
    let bytes = source.as_bytes();
    let mut result = String::with_capacity(source.len());
    let mut i = 0;
    while i < bytes.len() {
        if i + 2 < bytes.len() && bytes[i] == b'?' && bytes[i + 1] == b'?' {
            let replacement = match bytes[i + 2] {
                b'=' => Some(b'#'),
                b'/' => Some(b'\\'),
                b'\'' => Some(b'^'),
                b'(' => Some(b'['),
                b')' => Some(b']'),
                b'!' => Some(b'|'),
                b'<' => Some(b'{'),
                b'>' => Some(b'}'),
                b'-' => Some(b'~'),
                _ => None,
            };
            if let Some(ch) = replacement {
                result.push(ch as char);
                i += 3;
                continue;
            }
        }
        push_char_at(&mut result, bytes, &mut i);
    }
    result
}

/// Join backslash-newline continuations.
/// Each line spliced onto the one before it comes back as an empty line
/// after the line it joined, so every later line keeps its number.
fn join_line_continuations(source: &str) -> String {
    let mut result = String::with_capacity(source.len());
    let bytes = source.as_bytes();
    let mut i = 0;
    let mut spliced = 0;
    while i < bytes.len() {
        if bytes[i] == b'\\' && i + 1 < bytes.len() && bytes[i + 1] == b'\n' {
            // Skip backslash and newline.
            i += 2;
            spliced += 1;
        } else if bytes[i] == b'\\'
            && i + 2 < bytes.len()
            && bytes[i + 1] == b'\r'
            && bytes[i + 2] == b'\n'
        {
            i += 3;
            spliced += 1;
        } else if bytes[i] == b'\n' {
            result.extend(std::iter::repeat_n('\n', spliced + 1));
            spliced = 0;
            i += 1;
        } else {
            push_char_at(&mut result, bytes, &mut i);
        }
    }
    result
}

/// The places in `line[from..to]` a token may start at that breaking the
/// line there cannot change: `from` itself, the end of white space, of a
/// literal or an identifier or number (unless a literal it prefixes
/// follows), and of a punctuator no longer one begins with (`)`, `,`, `;`
/// and the like), in order.
fn token_starts(line: &str, from: usize, to: usize) -> Vec<usize> {
    let b = line.as_bytes();
    let mut out = vec![from];
    let mut i = from;
    let word = |b: &[u8], i: usize| ident_byte(b[i]) || b[i] == b'.' || (b[i] == b'\\' && matches!(b.get(i + 1), Some(b'u' | b'U')));
    while i < to {
        let c = b[i];
        if c == b'"' || c == b'\'' {
            i += 1;
            while i < to && b[i] != c {
                i += if b[i] == b'\\' { 2 } else { 1 };
            }
            i = (i + 1).min(to);
        } else if word(b, i) {
            let start = i;
            while i < to && (word(b, i) || (matches!(b[i], b'+' | b'-') && matches!(b[i - 1], b'e' | b'E' | b'p' | b'P') && b[start].is_ascii_digit())) {
                i += if b[i] == b'\\' { 2 } else { 1 };
            }
            i = i.min(to);
            if i < to && matches!(b[i], b'"' | b'\'') {
                continue;
            }
        } else {
            i += 1;
            if !c.is_ascii_whitespace() && !b")]},;([{?~".contains(&c) {
                continue;
            }
        }
        out.push(i);
    }
    out
}

/// A byte of an identifier: a character in UTF-8 is one of its bytes
/// all through, and the lexer checks the character against annex D.
fn ident_byte(c: u8) -> bool {
    c.is_ascii_alphanumeric() || c == b'_' || c >= 0x80
}

fn ident_start(c: u8) -> bool {
    c.is_ascii_alphabetic() || c == b'_' || c >= 0x80
}

fn ident_char(c: char) -> bool {
    c.is_ascii_alphanumeric() || c == '_' || !c.is_ascii()
}

/// Whether `s` is one identifier and nothing else.
fn is_identifier(s: &str) -> bool {
    let b = s.as_bytes();
    !b.is_empty()
        && ident_start(b[0])
        && s.chars().all(|c| c.is_ascii_alphanumeric() || c == '_' || c == UCN || crate::lex::identifier_ucn(u32::from(c)))
}

/// A directive whose identifier is missing (C99 6.10p1, 6.10.1, 6.10.3.5).
/// Nothing follows an `#include`'s header name but white space (C99
/// 6.10.2p2-p4).
fn only_header_name(after: &str, file: &str, line: u32) -> Result<()> {
    if after.trim().is_empty() {
        Ok(())
    } else {
        Err(Error::Preprocess { file: file.to_string(), line, msg: format!("`{}` after an #include's header name (C99 6.10.2)", after.trim()) })
    }
}

fn directive_needs_name(which: &str, file: &str, line: u32) -> Error {
    Error::Preprocess { file: file.to_string(), line, msg: format!("{which} takes one identifier (C99 6.10p1)") }
}

/// Strip C and C++ comments from a line, preserving string literals.
fn strip_comments(line: &str, in_block_comment: &mut bool) -> String {
    let mut result = String::new();
    let bytes = line.as_bytes();
    let mut i = 0;

    while i < bytes.len() {
        if *in_block_comment {
            // Inside a multi-line block comment — scan for */
            if bytes[i] == b'*' && i + 1 < bytes.len() && bytes[i + 1] == b'/' {
                *in_block_comment = false;
                i += 2;
                result.push(' ');
            } else {
                i += 1;
            }
        } else if bytes[i] == b'"' {
            result.push('"');
            i += 1;
            while i < bytes.len() && bytes[i] != b'"' {
                if bytes[i] == b'\\' && i + 1 < bytes.len() {
                    push_char_at(&mut result, bytes, &mut i);
                    push_char_at(&mut result, bytes, &mut i);
                } else {
                    push_char_at(&mut result, bytes, &mut i);
                }
            }
            if i < bytes.len() {
                result.push('"');
                i += 1;
            }
        } else if bytes[i] == b'\'' {
            result.push('\'');
            i += 1;
            while i < bytes.len() && bytes[i] != b'\'' {
                if bytes[i] == b'\\' && i + 1 < bytes.len() {
                    push_char_at(&mut result, bytes, &mut i);
                    push_char_at(&mut result, bytes, &mut i);
                } else {
                    push_char_at(&mut result, bytes, &mut i);
                }
            }
            if i < bytes.len() {
                result.push('\'');
                i += 1;
            }
        } else if bytes[i] == b'/' && i + 1 < bytes.len() && bytes[i + 1] == b'/' {
            break; // line comment
        } else if bytes[i] == b'/' && i + 1 < bytes.len() && bytes[i + 1] == b'*' {
            i += 2;
            // Scan for */ on same line
            let mut found = false;
            while i + 1 < bytes.len() {
                if bytes[i] == b'*' && bytes[i + 1] == b'/' {
                    i += 2;
                    found = true;
                    break;
                }
                i += 1;
            }
            if !found {
                *in_block_comment = true;
                i = bytes.len();
            }
            result.push(' ');
        } else {
            push_char_at(&mut result, bytes, &mut i);
        }
    }

    result
}

/// Strip a directive keyword from the start of a directive line.
/// Returns the remainder after the keyword if it matches.
/// Scan `line` for the identifier a function declaration declares,
/// which `#pragma section` places. Returns the declarator
/// identifier (e.g. `"printf"` for `int printf(const char*, ...)`) or
/// `None` when the line holds no candidate.
///
/// The target identifier is the leftmost non-keyword identifier that
/// is immediately (optionally across whitespace) followed by `(` --
/// the classic C declaration form `TYPE ident(params)`. Keywords,
/// primitive types, and the well-known typedef `FILE` are skipped so
/// declarators like `int fprintf(FILE*, ...)` resolve to `fprintf`
/// rather than `int` or `FILE`. Lines whose first `(` belongs to an
/// expression, cast, or macro invocation return `None` so the caller
/// can leave the pragma pending for the next candidate line.
/// `line` with its GNU attributes (`__attribute__((...))`) taken out: they
/// stand before or after a declarator and name nothing, and the scanners
/// below took `__attribute__`, or an attribute taking arguments, for the
/// name being declared.
fn without_attributes(line: &str) -> String {
    let b = line.as_bytes();
    let ident = ident_byte;
    let mut out = String::with_capacity(line.len());
    let mut i = 0usize;

    while i < b.len() {
        if !ident_start(b[i]) || (i > 0 && ident(b[i - 1])) {
            push_char_at(&mut out, b, &mut i);
            continue;
        }
        let start = i;
        while i < b.len() && ident(b[i]) {
            i += 1;
        }
        let word = &line[start..i];
        if word != "__attribute__" {
            out.push_str(word);
            continue;
        }
        let mut j = i;
        while j < b.len() && b[j].is_ascii_whitespace() {
            j += 1;
        }
        if j < b.len() && b[j] == b'(' {
            let mut depth = 0usize;
            while j < b.len() {
                if b[j] == b'(' {
                    depth += 1;
                } else if b[j] == b')' {
                    depth -= 1;
                    if depth == 0 {
                        j += 1;
                        break;
                    }
                }
                j += 1;
            }
        }
        out.push(' ');
        i = j;
    }

    out
}

/// The object being defined on this line: the last identifier before the
/// `[`, `=` or `;` that ends the declarator.  A line that declares a
/// function yields nothing here; scan_function_decl_ident takes it.
fn scan_object_decl_ident(line: &str) -> Option<String> {
    let text = line.trim();

    if text.is_empty() || text.starts_with('#') {
        return None;
    }

    let head = text
        .find(['[', '=', ';'])
        .map_or(text, |i| &text[..i])
        .trim_end();

    if head.ends_with(')') || head.contains('(') {
        return None;
    }

    let mut ident: Option<String> = None;
    let b = head.as_bytes();
    let mut i = 0usize;

    while i < b.len() {
        if ident_start(b[i]) {
            let start = i;

            while i < b.len() && ident_byte(b[i]) {
                i += 1;
            }

            ident = Some(head[start..i].to_string());
        } else {
            i += 1;
        }
    }

    ident
}

fn scan_function_decl_ident(line: &str) -> Option<String> {
    let bytes = line.as_bytes();
    let mut i = 0;
    while i < bytes.len() {
        let b = bytes[i];
        if ident_start(b) {
            // Start of an identifier.
            let start = i;
            i += 1;
            while i < bytes.len() {
                let c = bytes[i];
                if ident_byte(c) {
                    i += 1;
                } else {
                    break;
                }
            }
            let end = i;
            // Skip whitespace to look for `(`.
            let mut j = end;
            while j < bytes.len() && (bytes[j] == b' ' || bytes[j] == b'\t') {
                j += 1;
            }
            if j < bytes.len() && bytes[j] == b'(' {
                let ident = &line[start..end];
                if !is_c_keyword_or_type(ident) {
                    return Some(ident.to_string());
                }
            }
            continue;
        }
        i += 1;
    }
    None
}

/// Identifiers that are never a declarator:
/// C reserved words, primitive types, and common type qualifiers.
/// Any token in this set that appears before `(` on the scanned line
/// is a type or keyword (e.g. `int printf(...)`, `void f(void)`), not
/// a declarator; the scanner must skip past it.
fn is_c_keyword_or_type(ident: &str) -> bool {
    matches!(
        ident,
        "void"
            | "char"
            | "short"
            | "int"
            | "long"
            | "float"
            | "double"
            | "signed"
            | "unsigned"
            | "_Bool"
            | "bool"
            | "size_t"
            | "ssize_t"
            | "ptrdiff_t"
            | "wchar_t"
            | "const"
            | "volatile"
            | "restrict"
            | "static"
            | "extern"
            | "auto"
            | "register"
            | "inline"
            | "_Noreturn"
            | "_Complex"
            | "_Imaginary"
            | "struct"
            | "union"
            | "enum"
            | "typedef"
            | "if"
            | "else"
            | "while"
            | "for"
            | "do"
            | "switch"
            | "case"
            | "default"
            | "break"
            | "continue"
            | "goto"
            | "return"
            | "sizeof"
            | "FILE"
    )
}

const VA_ARGS_OUTSIDE: &str = "__VA_ARGS__ outside the replacement list of a variadic macro (C99 6.10.3p5)";

/// Whether `line` names `__VA_ARGS__` outside its literals.
fn names_va_args(line: &str) -> bool {
    let b = line.as_bytes();
    let mut i = 0;
    while i < b.len() {
        if matches!(b[i], b'"' | b'\'') {
            i = literal_end(b, i);
        } else if ident_start(b[i]) {
            let n = b[i..].iter().take_while(|&&c| ident_byte(c)).count();
            if &line[i..i + n] == "__VA_ARGS__" {
                return true;
            }
            i += n;
        } else {
            i += 1;
        }
    }
    false
}

/// C99 6.10.8p4: `defined` and the predefined macro names of 6.10.8.
fn is_reserved_macro_name(name: &str) -> bool {
    matches!(
        name,
        "defined"
            | "__DATE__"
            | "__FILE__"
            | "__LINE__"
            | "__STDC__"
            | "__STDC_HOSTED__"
            | "__STDC_VERSION__"
            | "__TIME__"
            | "__STDC_IEC_559__"
            | "__STDC_IEC_559_COMPLEX__"
            | "__STDC_ISO_10646__"
    )
}

fn strip_directive<'a>(directive: &'a str, keyword: &str) -> Option<&'a str> {
    // The directive's name is a whole identifier: `#if(1)` is `#if`,
    // `#ifdef` is not `#if`.
    let rest = directive.strip_prefix(keyword)?;
    match rest.bytes().next() {
        Some(c) if ident_byte(c) => None,
        _ => Some(rest.trim_start()),
    }
}

/// Collect function-like macro arguments from text starting at the open paren.
/// Marks a `_Pragma` between expansion and the line loop; neither byte occurs
/// in C source text.
const PRAGMA_OPEN: char = '\u{1}';
const PRAGMA_CLOSE: char = '\u{2}';

/// A string literal's contents, as C99 6.10.9 destringizes `_Pragma`'s
/// operand: the `L` prefix and the quotes dropped, `\"` and `\\` undone.
fn destringize(lit: &str) -> Option<String> {
    let lit = lit.trim();
    let lit = lit.strip_prefix('L').unwrap_or(lit);
    let inner = lit.strip_prefix('"')?.strip_suffix('"')?;
    let mut out = String::new();
    let mut chars = inner.chars();
    while let Some(c) = chars.next() {
        if c == '\\' {
            match chars.next() {
                Some(n @ ('"' | '\\')) => out.push(n),
                Some(n) => {
                    out.push('\\');
                    out.push(n);
                }
                None => out.push('\\'),
            }
        } else {
            out.push(c);
        }
    }
    Some(out)
}


fn collect_macro_args(text: &str, open: usize) -> Result<(Vec<String>, usize)> {
    let bytes = text.as_bytes();
    let mut args = Vec::new();
    let mut depth = 0;
    let mut current = String::new();
    let mut i = open + 1; // skip '('
    depth += 1;

    while i < bytes.len() && depth > 0 {
        match bytes[i] {
            b'(' => {
                depth += 1;
                current.push('(');
                i += 1;
            }
            b')' => {
                depth -= 1;
                if depth == 0 {
                    args.push(current.trim().to_string());
                    i += 1;
                    break;
                }
                current.push(')');
                i += 1;
            }
            b',' if depth == 1 => {
                args.push(current.trim().to_string());
                current = String::new();
                i += 1;
            }
            q @ (b'"' | b'\'') => {
                current.push(q as char);
                i += 1;
                while i < bytes.len() && bytes[i] != q {
                    if bytes[i] == b'\\' && i + 1 < bytes.len() {
                        push_char_at(&mut current, bytes, &mut i);
                        push_char_at(&mut current, bytes, &mut i);
                    } else {
                        push_char_at(&mut current, bytes, &mut i);
                    }
                }
                if i < bytes.len() {
                    current.push(q as char);
                    i += 1;
                }
            }
            _ => {
                push_char_at(&mut current, bytes, &mut i);
            }
        }
    }

    // Handle empty args: MAX() should yield no args, not one empty arg.
    if args.len() == 1 && args[0].is_empty() {
        args.clear();
    }

    Ok((args, i))
}

/// Is `c` one of the characters the preprocessor marks its text with?
fn is_mark(c: char) -> bool {
    // PRAGMA_OPEN is PLACEMARKER.
    matches!(c, PLACEMARKER | PRAGMA_CLOSE | PAINT | APART | PASTE | PASSED | UCN)
}

/// Each mark character of the source written as an escape of it: an
/// octal escape for a control character, a UCN for U+E000.  In a literal
/// the escape names the same character; elsewhere neither is a token,
/// so the lexer refuses the escape as it would have the character.
fn escape_marks(source: &str) -> std::borrow::Cow<'_, str> {
    if !source.chars().any(is_mark) {
        return std::borrow::Cow::Borrowed(source);
    }
    let mut out = String::with_capacity(source.len() + 8);
    for c in source.chars() {
        match c {
            UCN => out.push_str("\\uE000"),
            c if is_mark(c) => out.push_str(&format!("\\{:03o}", c as u32)),
            c => out.push(c),
        }
    }
    std::borrow::Cow::Owned(out)
}

/// Wrap argument text in double quotes, escaping each double quote and each
/// backslash of a string or character literal (C99 6.10.3.2p2).
/// Marks a character written as a UCN, before it: the character makes the
/// identifier, and `#` spells it back as the UCN.  U+E000 is outside annex D,
/// so it is in no identifier of its own.
const UCN: char = '\u{E000}';

/// Every UCN of an identifier as `UCN` and the character it names, in all
/// but comments and literals: one spelling of a name for the macros, and
/// one identifier byte run for the scans.  A UCN annex D lacks stays as
/// written, for the lexer to refuse.
fn ucns_in_identifiers(source: &str) -> String {
    if !source.contains("\\u") && !source.contains("\\U") {
        return source.to_string();
    }
    let b = source.as_bytes();
    let mut out = String::with_capacity(source.len());
    let mut i = 0usize;
    let mut from = 0usize;
    while i < b.len() {
        match b[i] {
            b'/' if b.get(i + 1) == Some(&b'/') => {
                while i < b.len() && b[i] != b'\n' {
                    i += 1;
                }
            }
            b'/' if b.get(i + 1) == Some(&b'*') => {
                i = source[i + 2..].find("*/").map_or(b.len(), |k| i + 2 + k + 2);
            }
            b'"' | b'\'' => {
                let quote = b[i];
                i += 1;
                while i < b.len() && b[i] != quote && b[i] != b'\n' {
                    i += if b[i] == b'\\' { 2 } else { 1 };
                }
                i += 1;
            }
            b'\\' if matches!(b.get(i + 1), Some(b'u' | b'U')) => {
                let n = if b[i + 1] == b'u' { 4 } else { 8 };
                let digits = source.get(i + 2..i + 2 + n).filter(|d| d.bytes().all(|c| c.is_ascii_hexdigit()));
                let ch = digits
                    .and_then(|d| u32::from_str_radix(d, 16).ok())
                    .filter(|&v| crate::lex::identifier_ucn(v))
                    .and_then(char::from_u32);
                match ch {
                    Some(ch) => {
                        out.push_str(&source[from..i]);
                        out.push(UCN);
                        out.push(ch);
                        i += 2 + n;
                        from = i;
                    }
                    None => i += 2,
                }
            }
            _ => i += 1,
        }
    }
    out.push_str(&source[from.min(b.len())..]);
    out
}

fn stringify_arg(arg: &str) -> String {
    let arg = &unpaint(arg).replace(APART, "");
    let mut s = String::with_capacity(arg.len() + 2);
    s.push('"');
    // C99 6.10.3.2p2: white space between the argument's tokens becomes
    // one space, and white space at either end is dropped.  Keeping the
    // run verbatim turned `S(a  +  b)` into "a  +  b" where gcc gives
    // "a + b".  Inside a string or character literal the spacing is
    // part of the token and stays as written.
    let mut in_string = false;
    let mut in_char = false;
    let mut escaped = false;
    let mut pending_space = false;
    let mut ucn = false;
    for ch in arg.trim().chars() {
        if ch == UCN {
            ucn = true;
            continue;
        }
        if std::mem::take(&mut ucn) {
            match u32::from(ch) {
                v if v <= 0xFFFF => s.push_str(&format!("\\u{v:04X}")),
                v => s.push_str(&format!("\\U{v:08X}")),
            }
            continue;
        }
        if !in_string && !in_char && ch.is_whitespace() {
            pending_space = true;
            continue;
        }
        if pending_space {
            s.push(' ');
            pending_space = false;
        }
        if ch == '"' || (ch == '\\' && (in_string || in_char)) {
            s.push('\\');
        }
        s.push(ch);
        if escaped {
            escaped = false;
        } else if ch == '\\' && (in_string || in_char) {
            escaped = true;
        } else if ch == '"' && !in_char {
            in_string = !in_string;
        } else if ch == '\'' && !in_string {
            in_char = !in_char;
        }
    }
    s.push('"');
    s
}

/// Substitute parameters in a function-like macro body.
// Return true if the identifier spanning bytes[start..end] in the
// macro body is immediately adjacent (after skipping whitespace
// only) to a ## token paste operator -- either the `##` digraph or
// `%:%:`. Parameters in such positions must be substituted with
// raw (unexpanded) argument text per C99 6.10.3.1.
fn is_adjacent_to_paste(bytes: &[u8], start: usize, end: usize) -> bool {
    // Look backwards from `start` past whitespace.
    let mut b = start;
    while b > 0 && (bytes[b - 1] == b' ' || bytes[b - 1] == b'\t') {
        b -= 1;
    }
    if b >= 2 && bytes[b - 1] == b'#' && bytes[b - 2] == b'#' {
        return true;
    }
    if b >= 4
        && bytes[b - 1] == b':'
        && bytes[b - 2] == b'%'
        && bytes[b - 3] == b':'
        && bytes[b - 4] == b'%'
    {
        return true;
    }
    // Look forwards from `end` past whitespace.
    let mut f = end;
    while f < bytes.len() && (bytes[f] == b' ' || bytes[f] == b'\t') {
        f += 1;
    }
    if f + 1 < bytes.len() && bytes[f] == b'#' && bytes[f + 1] == b'#' {
        return true;
    }
    if f + 3 < bytes.len()
        && bytes[f] == b'%'
        && bytes[f + 1] == b':'
        && bytes[f + 2] == b'%'
        && bytes[f + 3] == b':'
    {
        return true;
    }
    false
}

/// Length of the preprocessing number starting at `i`, or `None` when one
/// does not start there.  C99 6.4.8: a pp-number begins with a digit or a
/// `.` followed by a digit, and then takes digits, identifier characters,
/// `.`, and a sign after `e`, `E`, `p` or `P`.  The letters inside it
/// belong to the number -- the `f` of `0.5f`, the `u` of `1u` -- so no
/// scanner may treat them as an identifier to replace.
/// A replacement list with each run of white space one space, trimmed.
fn squeeze(body: &str) -> String {
    body.split_whitespace().collect::<Vec<_>>().join(" ")
}

/// The tokens of a replacement list in order: identifiers as themselves,
/// `#` and `##`, and "" for each other token (literal, number, punctuator).
fn macro_body_tokens(body: &str) -> Vec<&str> {
    let b = body.as_bytes();
    let mut out = Vec::new();
    let mut i = 0;
    while i < b.len() {
        let c = b[i];
        if c == b'"' || c == b'\'' {
            i += 1;
            while i < b.len() && b[i] != c {
                i += if b[i] == b'\\' { 2 } else { 1 };
            }
            i += 1;
            out.push("");
        } else if c == b'#' && b.get(i + 1) == Some(&b'#') {
            out.push("##");
            i += 2;
        } else if c == b'#' {
            out.push("#");
            i += 1;
        } else if ident_start(c) {
            let s = i;
            while i < b.len() && ident_byte(b[i]) {
                i += 1;
            }
            out.push(&body[s..i]);
        } else if c.is_ascii_digit() {
            while i < b.len() && (b[i].is_ascii_alphanumeric() || b[i] == b'_' || b[i] == b'.') {
                i += 1;
            }
            out.push("");
        } else if c.is_ascii_whitespace() {
            i += 1;
        } else {
            out.push("");
            i += 1;
        }
    }
    out
}

/// The constraints of C99 6.10.3 on a definition: parameters named once,
/// `__VA_ARGS__` only in a variadic macro, `#` before a parameter, `##`
/// not at either end.
fn check_macro(name: &str, def: &MacroDef) -> std::result::Result<(), String> {
    let (params, body, variadic, function) = match def {
        MacroDef::Object(body) => (&[][..], body.as_str(), false, false),
        MacroDef::Function(params, body, variadic) => (params.as_slice(), body.as_str(), *variadic, true),
    };
    for (k, p) in params.iter().enumerate() {
        if params[..k].contains(p) {
            return Err(format!("macro {name} names parameter {p} twice (C99 6.10.3p6)"));
        }
    }
    let toks = macro_body_tokens(body);
    if !variadic && toks.contains(&"__VA_ARGS__") {
        return Err(format!("__VA_ARGS__ in macro {name}, which is not variadic (C99 6.10.3p5)"));
    }
    if function {
        for (k, t) in toks.iter().enumerate() {
            let next = toks.get(k + 1).copied().unwrap_or("");
            let is_param = params.iter().any(|p| p == next) || (variadic && next == "__VA_ARGS__");
            if *t == "#" && !is_param {
                return Err(format!("# not followed by a parameter in macro {name} (C99 6.10.3.2p1)"));
            }
        }
    }
    if toks.first() == Some(&"##") || toks.last() == Some(&"##") {
        return Err(format!("## at an end of macro {name}'s replacement list (C99 6.10.3.3p1)"));
    }
    Ok(())
}

fn pp_number_len(bytes: &[u8], i: usize) -> Option<usize> {
    if i >= bytes.len() {
        return None;
    }
    let starts = bytes[i].is_ascii_digit()
        || (bytes[i] == b'.' && i + 1 < bytes.len() && bytes[i + 1].is_ascii_digit());
    if !starts {
        return None;
    }
    let mut j = i + 1;
    while j < bytes.len() {
        let c = bytes[j];
        if c.is_ascii_alphanumeric() || c == b'_' || c == b'.' {
            j += 1;
        } else if (c == b'+' || c == b'-') && matches!(bytes[j - 1], b'e' | b'E' | b'p' | b'P') {
            j += 1;
        } else {
            break;
        }
    }
    Some(j - i)
}

/// Whether parameter `name` appears in a macro body anywhere neither `#`
/// nor `##` takes it, the uses that see the argument macro-expanded.
fn param_used_plain(body: &str, name: &str) -> bool {
    let b = body.as_bytes();
    let mut i = 0;
    while i < b.len() {
        match b[i] {
            q @ (b'"' | b'\'') => {
                i += 1;
                while i < b.len() && b[i] != q {
                    i += if b[i] == b'\\' { 2 } else { 1 };
                }
                i += 1;
            }
            c if ident_start(c) => {
                let start = i;
                while i < b.len() && ident_byte(b[i]) {
                    i += 1;
                }
                if &body[start..i] == name {
                    let before = body[..start].trim_end();
                    let after = body[i..].trim_start();
                    if !before.ends_with('#') && !after.starts_with("##") {
                        return true;
                    }
                }
            }
            _ => i += 1,
        }
    }
    false
}

fn substitute_params(
    body: &str,
    params: &[String],
    args: &[String],
    expanded_args: &[String],
    variadic: bool,
) -> std::result::Result<String, String> {
    // Build the variadic argument text (trailing args beyond named params).
    let va_args_text = if variadic && args.len() > params.len() {
        args[params.len()..].join(", ")
    } else {
        String::new()
    };
    let va_args_expanded = if variadic && expanded_args.len() > params.len() {
        expanded_args[params.len()..].join(", ")
    } else {
        String::new()
    };
    let has_va_args = variadic;

    // Pass 1: substitute parameter names, __VA_ARGS__, and # (stringify).
    let mut result = String::new();
    let bytes = body.as_bytes();
    let mut i = 0;

    while i < bytes.len() {
        // C99 6.10.3.1: only identifiers are parameters, so a literal's
        // spelling, and any `#` in it, is copied as it stands.
        if matches!(bytes[i], b'"' | b'\'') {
            let start = i;
            i = literal_end(bytes, i);
            result.push_str(&body[start..i]);
            continue;
        }
        if body[i..].starts_with("##") || body[i..].starts_with("%:%:") {
            result.push(PASTE);
            i += if bytes[i] == b'#' { 2 } else { 4 };
            continue;
        }
        // Handle # stringify operator (but not ## or digraph %:%:).
        // Also recognize digraph %: as # (but not %:%: which is ##).
        let is_stringify_hash = bytes[i] == b'#'
            && (i + 1 >= bytes.len() || bytes[i + 1] != b'#')
            && (i == 0 || bytes[i - 1] != b'#');
        let is_stringify_digraph = bytes[i] == b'%'
            && i + 1 < bytes.len()
            && bytes[i + 1] == b':'
            && !(i + 3 < bytes.len() && bytes[i + 2] == b'%' && bytes[i + 3] == b':');
        if is_stringify_hash || is_stringify_digraph {
            let hash_pos = i;
            let hash_len: usize = if is_stringify_digraph { 2 } else { 1 };
            i += hash_len;
            // Skip whitespace after # (or %:).
            while i < bytes.len() && (bytes[i] == b' ' || bytes[i] == b'\t') {
                i += 1;
            }
            // Check if followed by an identifier.
            if i < bytes.len() && ident_start(bytes[i]) {
                let id_start = i;
                while i < bytes.len() && ident_byte(bytes[i]) {
                    i += 1;
                }
                let ident = &body[id_start..i];
                if has_va_args && ident == "__VA_ARGS__" {
                    result.push_str(&stringify_arg(&va_args_text));
                    continue;
                }
                if let Some(pos) = params.iter().position(|p| p == ident) {
                    let arg_text = if pos < args.len() { &args[pos] } else { "" };
                    result.push_str(&stringify_arg(arg_text));
                    continue;
                }
                // Not a param, emit # (or %:) and the identifier literally.
                result.push_str(&body[hash_pos..hash_pos + hash_len]);
                result.push_str(ident);
                continue;
            }
            // Not followed by an identifier; emit # (or %:) literally.
            i = hash_pos + hash_len;
            result.push_str(&body[hash_pos..hash_pos + hash_len]);
            continue;
        }

        // A parameter named `f` must not be substituted into `0.5f`.
        if let Some(len) = pp_number_len(bytes, i) {
            result.push_str(&body[i..i + len]);
            i += len;
            continue;
        }

        if ident_start(bytes[i]) {
            let start = i;
            while i < bytes.len() && ident_byte(bytes[i]) {
                i += 1;
            }
            let ident = &body[start..i];
            if ident == "L" && matches!(bytes.get(i), Some(b'"' | b'\'')) {
                result.push('L');
                continue;
            }
            // Look at the non-whitespace token before `start` and
            // after `i` in the body to decide whether this parameter
            // occurrence is adjacent to ## (or the %:%: digraph). If
            // it is, the raw argument text must be substituted; if
            // not, the pre-expanded argument text must be used so
            // that later rescans see macro expansion of nested names.
            let adjacent_to_paste = is_adjacent_to_paste(bytes, start, i);
            // An empty argument beside ## is a placemarker (C99
            // 6.10.3.3p2): an operand the paste below joins as nothing.
            let paste_operand = |result: &mut String, text: &str| {
                if text.trim().is_empty() {
                    result.push(PLACEMARKER);
                } else {
                    result.push_str(text);
                }
            };
            if has_va_args && ident == "__VA_ARGS__" {
                if adjacent_to_paste {
                    paste_operand(&mut result, &va_args_text);
                } else {
                    splice(&mut result, &va_args_expanded, body[i..].chars().next());
                }
            } else if let Some(pos) = params.iter().position(|p| p == ident) {
                if adjacent_to_paste {
                    paste_operand(&mut result, args.get(pos).map_or("", |a| a.as_str()));
                } else if pos < expanded_args.len() {
                    splice(&mut result, &expanded_args[pos], body[i..].chars().next());
                }
            } else {
                result.push_str(ident);
            }
        } else {
            push_char_at(&mut result, bytes, &mut i);
        }
    }

    paste(&result)
}

/// Just past the string or character literal that opens at `b[i]`.
fn literal_end(b: &[u8], i: usize) -> usize {
    let mut j = i + 1;
    while j < b.len() && b[j] != b[i] {
        j += if b[j] == b'\\' { 2 } else { 1 };
    }
    (j + 1).min(b.len())
}

/// An object-like macro's replacement list with each of its `##` (or
/// `%:%:`) operators applied (C99 6.10.3.3p3).
fn paste_object_body(body: &str) -> std::result::Result<String, String> {
    let b = body.as_bytes();
    let mut marked = String::with_capacity(body.len());
    let mut i = 0;
    while i < b.len() {
        if matches!(b[i], b'"' | b'\'') {
            let start = i;
            i = literal_end(b, i);
            marked.push_str(&body[start..i]);
        } else if body[i..].starts_with("##") || body[i..].starts_with("%:%:") {
            marked.push(PASTE);
            i += if b[i] == b'#' { 2 } else { 4 };
        } else {
            push_char_at(&mut marked, b, &mut i);
        }
    }
    paste(&marked)
}

/// `subst` joined across each PASTE, its placemarkers then dropped; an
/// error when a paste makes no single preprocessing token (C99
/// 6.10.3.3p3: `"a" ## "b"` and `+ ## -` are undefined, and gcc and
/// clang refuse them).
fn paste(subst: &str) -> std::result::Result<String, String> {
    if !subst.contains(PASTE) {
        return Ok(drop_placemarkers(subst));
    }
    let mut result = String::new();
    let sb = subst.as_bytes();
    let mut i = 0;
    while i < sb.len() {
        if sb[i] == PASTE as u8 {
            // Trim trailing whitespace from result (left operand); an
            // empty one leaves the right operand alone.
            while result.ends_with(' ') || result.ends_with('\t') {
                result.pop();
            }
            if result.ends_with(PLACEMARKER) {
                result.pop();
            }
            if let Some(at) = result.rfind(PAINT).filter(|&at| result[at + 1..].bytes().all(ident_byte)) {
                result.remove(at);
            }
            // Skip the ## (or %:%:) and any following whitespace; an
            // empty right operand ends there, the space after it kept.
            i += 1;
            while i < sb.len() && (sb[i] == b' ' || sb[i] == b'\t') {
                i += 1;
            }
            if sb.get(i) == Some(&(PAINT as u8)) {
                i += 1;
            }
            let empty_right = sb.get(i) == Some(&(PLACEMARKER as u8));
            if empty_right {
                i += 1;
                if subst[i..].chars().next().is_some_and(|c| c != PLACEMARKER && joins(&result, c)) {
                    result.push(APART);
                }
            } else if let Some(n) = first_token_len(sb, i) {
                // The pasted token is the left's last and the right's
                // first; the right's next token stays its own (C99
                // 6.10.3.3p3): `1.0e ## +1` is `1.0e+` and `1`.
                if let Some(at) = last_token_start(&result) {
                    let joined = format!("{}{}", &result[at..], &subst[i..i + n]);
                    // GNU's `, ## __VA_ARGS__` keeps the comma before
                    // the arguments as its own token.
                    if &result[at..] != "," && !pastes_into_one(&joined, result.len() - at) {
                        return Err(format!(
                            "`{}` ## `{}` makes `{joined}`, which is no single preprocessing token (C99 6.10.3.3p3)",
                            &result[at..],
                            &subst[i..i + n]
                        ));
                    }
                }
                result.push_str(&subst[i..i + n]);
                i += n;
                if subst[i..].chars().next().is_some_and(|c| joins(&result, c)) {
                    result.push(APART);
                }
            }
        } else {
            push_char_at(&mut result, sb, &mut i);
        }
    }

    Ok(drop_placemarkers(&result))
}

/// Where the last pp-token of `text` starts, white space and the
/// preprocessor's own markers passed over.
fn last_token_start(text: &str) -> Option<usize> {
    let b = text.as_bytes();
    let (mut i, mut last) = (0, None);
    while i < b.len() {
        if b[i].is_ascii_whitespace() || (1..=6).contains(&b[i]) {
            i += 1;
            continue;
        }
        last = Some(i);
        i += match first_token_len(b, i) {
            Some(n) if n > 0 => n,
            _ => text[i..].chars().next().map_or(1, char::len_utf8),
        };
    }
    last
}

/// Whether the paste `text`, its left operand the first `left` bytes,
/// begins with one preprocessing token that takes in more than the left
/// operand: `+` and `=` make `+=`, `+` and `-` stay two.  The right
/// operand is known here only as the text it starts, so `l ## 1` before
/// `.a` is `l1` and `.a`, as it is.  A wide literal's `L` and its quotes
/// are one.
fn pastes_into_one(text: &str, left: usize) -> bool {
    let b = text.as_bytes();
    if b.len() > 1 && b[0] == b'L' && matches!(b[1], b'"' | b'\'') {
        return left == 1 && literal_end(b, 1) == b.len();
    }
    first_token_len(b, 0).is_some_and(|n| n > left)
}

/// The length of the pp-token at `b[i]`, when it is one of an identifier,
/// a pp-number, a literal or a punctuator.
fn first_token_len(b: &[u8], i: usize) -> Option<usize> {
    const PUNCTUATORS: [&str; 46] = [
        "%:%:", "...", "<<=", ">>=", "->", "++", "--", "<<", ">>", "<=", ">=", "==", "!=", "&&", "||", "*=", "/=", "%=",
        "+=", "-=", "&=", "^=", "|=", "##", "<:", ":>", "<%", "%>", "%:", "[", "]", "(", ")", "{", "}", ".", "&", "*",
        "+", "-", "~", "!", "/", "%", "<", ">",
    ];
    let c = *b.get(i)?;
    if let Some(n) = pp_number_len(b, i) {
        return Some(n);
    }
    if c == b'"' || c == b'\'' {
        return Some(literal_end(b, i) - i);
    }
    if ident_start(c) {
        return Some(b[i..].iter().take_while(|&&c| ident_byte(c)).count());
    }
    let rest = &b[i..];
    PUNCTUATORS.iter().map(|p| p.as_bytes()).find(|p| rest.starts_with(p)).map(<[u8]>::len).or_else(|| {
        matches!(c, b'^' | b'|' | b'?' | b':' | b';' | b'=' | b',' | b'#').then_some(1)
    })
}

/// Replace remaining identifiers with 0 (C preprocessor spec for #if expressions).
fn replace_remaining_idents(expr: &str) -> String {
    let mut result = String::new();
    let bytes = expr.as_bytes();
    let mut i = 0;

    while i < bytes.len() {
        // Preserve character literals (e.g. 'A', '\n').
        if bytes[i] == b'\'' {
            result.push('\'');
            i += 1;
            while i < bytes.len() && bytes[i] != b'\'' {
                if bytes[i] == b'\\' && i + 1 < bytes.len() {
                    push_char_at(&mut result, bytes, &mut i);
                    push_char_at(&mut result, bytes, &mut i);
                } else {
                    push_char_at(&mut result, bytes, &mut i);
                }
            }
            if i < bytes.len() {
                result.push('\'');
                i += 1;
            }
        } else if let Some(len) = pp_number_len(bytes, i) {
            result.push_str(&expr[i..i + len]);
            i += len;
        } else if ident_start(bytes[i]) {
            let start = i;
            while i < bytes.len() && ident_byte(bytes[i]) {
                i += 1;
            }
            // `L` before a quote is a wide character constant's prefix,
            // kept for the evaluator; any other identifier left is 0.
            if &expr[start..i] == "L" && bytes.get(i) == Some(&b'\'') {
                result.push('L');
            } else {
                result.push('0');
            }
        } else {
            push_char_at(&mut result, bytes, &mut i);
        }
    }

    result
}

/// Evaluate a constant expression (integers, operators, parentheses).
/// One `#if` operand.  C99 6.10.1p4 evaluates these in `intmax_t`, or
/// `uintmax_t` as soon as either side is unsigned, so the signedness
/// travels with the value: without it `#if -1 < 0u` compared signed and
/// took the wrong branch.
#[derive(Clone, Copy)]
struct PpVal {
    v: i64,
    uns: bool,
}

impl PpVal {
    fn sint(v: i64) -> Self {
        PpVal { v, uns: false }
    }

    fn flag(b: bool) -> Self {
        PpVal::sint(i64::from(b))
    }

    fn truthy(self) -> bool {
        self.v != 0
    }
}

/// Apply an arithmetic operator in the type C gives the pair.
/// `pp_arith` with a signed overflow an error where the operand is
/// evaluated: a constant expression's value must be one its type
/// represents (C99 6.6p4, a constraint; 6.10.1p4 makes it intmax_t), and
/// `#if 0x7FFFFFFFFFFFFFFF + 1 < 0` used to wrap without a word.
/// Unsigned arithmetic wraps, as C defines it.
fn pp_arith_checked(
    l: PpVal,
    r: PpVal,
    si: fn(i64, i64) -> Option<i64>,
    un: fn(u64, u64) -> u64,
    filename: &str,
    line: u32,
) -> Result<PpVal> {
    if l.uns || r.uns {
        return Ok(pp_arith(l, r, |_, _| 0, un));
    }
    match si(l.v, r.v) {
        Some(v) => Ok(PpVal { v, uns: false }),
        None if pp_evaluated() => Err(pp_overflow(filename, line)),
        None => Ok(PpVal { v: 0, uns: false }),
    }
}

fn pp_overflow(filename: &str, line: u32) -> Error {
    pp_err(
        filename,
        line,
        "integer overflow in preprocessor expression (C99 6.6p4, 6.10.1p4)".to_string(),
    )
}

fn pp_arith(l: PpVal, r: PpVal, si: fn(i64, i64) -> i64, un: fn(u64, u64) -> u64) -> PpVal {
    if l.uns || r.uns {
        PpVal {
            v: un(l.v as u64, r.v as u64) as i64,
            uns: true,
        }
    } else {
        PpVal {
            v: si(l.v, r.v),
            uns: false,
        }
    }
}

/// Compare in the type C gives the pair; the answer is a signed 0 or 1.
fn pp_cmp(l: PpVal, r: PpVal, si: fn(i64, i64) -> bool, un: fn(u64, u64) -> bool) -> PpVal {
    PpVal::flag(if l.uns || r.uns {
        un(l.v as u64, r.v as u64)
    } else {
        si(l.v, r.v)
    })
}

fn pp_err(filename: &str, line: u32, msg: String) -> Error {
    Error::Preprocess {
        file: filename.to_string(),
        line,
        msg,
    }
}

fn eval_const_expr(expr: &str, filename: &str, line: u32) -> Result<i64> {
    let tokens = tokenize_expr(expr);
    let mut pos = 0;
    let result = parse_comma(&tokens, &mut pos, filename, line)?;
    if pos != tokens.len() {
        // The first token past a whole expression: refused as an operand
        // in its place would be.
        return Err(match parse_primary(&tokens[pos..], &mut 0, filename, line) {
            Err(e) => e,
            Ok(_) => pp_err(filename, line, format!("an operand where an operator is due in a preprocessor expression: {expr} (C99 6.10.1p1)")),
        });
    }
    Ok(result.v)
}

#[derive(Debug, Clone)]
enum ExprToken {
    Num(i64, bool),
    /// A preprocessing number that is no integer constant.
    Bad(String),
    Op(String),
    /// A string literal.
    Str(String),
    /// A token the lexer refuses, with its reason.
    Invalid(String),
    LParen,
    RParen,
}

/// The value and signedness of a preprocessor integer literal, or
/// nothing for a preprocessing number that is no integer constant.  A
/// `u` suffix makes it unsigned, and so does a value too large for
/// `intmax_t` (C99 6.4.4.1p5).  A leading `0` means octal: parsing
/// `0755` as decimal made it 755 where C says 493.
fn pp_number(text: &str) -> Option<(i64, bool)> {
    let (body, radix) = match text.strip_prefix("0x").or_else(|| text.strip_prefix("0X")) {
        Some(hex) => (hex, 16),
        None if text.len() > 1 && text.starts_with('0') => (&text[1..], 8),
        None => (text, 10),
    };
    let ndigits = body.chars().take_while(|c| c.is_digit(radix)).count();
    let (digits, suffix) = body.split_at(ndigits);
    if digits.is_empty() && radix != 8 {
        return None;
    }
    let unsigned = matches!(suffix, "u" | "U" | "ul" | "uL" | "Ul" | "UL" | "lu" | "lU" | "Lu" | "LU" | "ull" | "uLL" | "Ull" | "ULL" | "llu" | "llU" | "LLu" | "LLU");
    if !(unsigned || matches!(suffix, "" | "l" | "L" | "ll" | "LL")) {
        return None;
    }
    let value = if digits.is_empty() { 0 } else { u64::from_str_radix(digits, radix).ok()? };
    Some((value as i64, unsigned || value > i64::MAX as u64))
}

/// One character of a character constant at `bytes[*i]`, an escape
/// sequence or the character itself, and what it stands for.
fn pp_char_unit(bytes: &[u8], i: &mut usize) -> u32 {
    let c = bytes[*i];
    *i += 1;
    if c != b'\\' || *i >= bytes.len() {
        return u32::from(c);
    }
    let e = bytes[*i];
    *i += 1;
    match e {
        b'n' => 10,
        b't' => 9,
        b'r' => 13,
        b'a' => 7,
        b'b' => 8,
        b'f' => 12,
        b'v' => 11,
        // Up to three octal digits (C99 6.4.4.4).
        b'0'..=b'7' => {
            let mut v = u32::from(e - b'0');
            for _ in 0..2 {
                match bytes.get(*i) {
                    Some(&d @ b'0'..=b'7') => {
                        v = v * 8 + u32::from(d - b'0');
                        *i += 1;
                    }
                    _ => break,
                }
            }
            v
        }
        b'x' => {
            let mut v: u32 = 0;
            while *i < bytes.len() && bytes[*i].is_ascii_hexdigit() {
                v = v.wrapping_mul(16) + (bytes[*i] as char).to_digit(16).unwrap_or(0);
                *i += 1;
            }
            v
        }
        b'u' | b'U' => {
            let n = if e == b'u' { 4 } else { 8 };
            let end = (*i + n).min(bytes.len());
            let v = std::str::from_utf8(&bytes[*i..end]).ok().and_then(|h| u32::from_str_radix(h, 16).ok()).unwrap_or(0);
            *i = end;
            v
        }
        other => u32::from(other),
    }
}

/// The bytes of a narrow character constant whose opening quote is just
/// before `bytes[*i]`, in one int as the lexer gathers them, and how many
/// there were; `*i` moves past the closing quote.
/// None for one with no closing quote or no character (C99 6.4.4.4p1).
fn pp_char_constant(bytes: &[u8], i: &mut usize) -> Option<(u32, usize)> {
    let (mut v, mut n) = (0u32, 0usize);
    while *i < bytes.len() && bytes[*i] != b'\'' {
        v = (v << 8) | (pp_char_unit(bytes, i) & 0xFF);
        n += 1;
    }
    let closed = *i < bytes.len();
    *i = (*i + 1).min(bytes.len());
    (closed && n > 0).then_some((v, n))
}

/// A wide character constant's value: the code point of its last
/// character, raw UTF-8 decoded; `*i` moves past the closing quote.
fn pp_wide_char_constant(bytes: &[u8], i: &mut usize) -> i64 {
    let mut last = 0u32;
    while *i < bytes.len() && bytes[*i] != b'\'' {
        let c = bytes[*i];
        last = if c >= 0x80 {
            let len = match c {
                0xC0..=0xDF => 2,
                0xE0..=0xEF => 3,
                _ => 4,
            };
            let end = (*i + len).min(bytes.len());
            let ch = std::str::from_utf8(&bytes[*i..end]).ok().and_then(|s| s.chars().next()).map_or(u32::from(c), u32::from);
            *i = end;
            ch
        } else {
            pp_char_unit(bytes, i)
        };
    }
    *i = (*i + 1).min(bytes.len());
    i64::from(last as i32)
}

fn tokenize_expr(expr: &str) -> Vec<ExprToken> {
    let mut tokens = Vec::new();
    let bytes = expr.as_bytes();
    let mut i = 0;

    while i < bytes.len() {
        match bytes[i] {
            b' ' | b'\t' => i += 1,
            // The whole preprocessing number, which has to be an integer
            // constant (C99 6.10.1p2, 6.4.4.1).
            b'0'..=b'9' => {
                let start = i;
                i += pp_number_len(bytes, i).expect("a digit starts one");
                let text = &expr[start..i];
                tokens.push(match pp_number(text) {
                    Some((val, uns)) => ExprToken::Num(val, uns),
                    None => ExprToken::Bad(text.to_string()),
                });
            }
            // An identifier that survived `replace_remaining_idents` is
            // an undefined macro, which C99 6.10.1p4 makes 0.
            // `L'a'`, a wide character constant: its last character's code
            // point, a wchar_t's value (README: `L'ab'` is `L'b'`).
            b'L' if bytes.get(i + 1) == Some(&b'\'') => {
                i += 2;
                let val = pp_wide_char_constant(bytes, &mut i);
                tokens.push(ExprToken::Num(val, false));
            }
            b'A'..=b'Z' | b'a'..=b'z' | b'_' => {
                while i < bytes.len() && ident_byte(bytes[i]) {
                    i += 1;
                }
                tokens.push(ExprToken::Num(0, false));
            }
            b'(' => {
                tokens.push(ExprToken::LParen);
                i += 1;
            }
            b')' => {
                tokens.push(ExprToken::RParen);
                i += 1;
            }
            b'&' if i + 1 < bytes.len() && bytes[i + 1] == b'&' => {
                tokens.push(ExprToken::Op("&&".to_string()));
                i += 2;
            }
            b'|' if i + 1 < bytes.len() && bytes[i + 1] == b'|' => {
                tokens.push(ExprToken::Op("||".to_string()));
                i += 2;
            }
            b'=' if i + 1 < bytes.len() && bytes[i + 1] == b'=' => {
                tokens.push(ExprToken::Op("==".to_string()));
                i += 2;
            }
            b'!' if i + 1 < bytes.len() && bytes[i + 1] == b'=' => {
                tokens.push(ExprToken::Op("!=".to_string()));
                i += 2;
            }
            b'<' if i + 1 < bytes.len() && bytes[i + 1] == b'=' => {
                tokens.push(ExprToken::Op("<=".to_string()));
                i += 2;
            }
            b'>' if i + 1 < bytes.len() && bytes[i + 1] == b'=' => {
                tokens.push(ExprToken::Op(">=".to_string()));
                i += 2;
            }
            b'<' if i + 1 < bytes.len() && bytes[i + 1] == b'<' => {
                tokens.push(ExprToken::Op("<<".to_string()));
                i += 2;
            }
            b'>' if i + 1 < bytes.len() && bytes[i + 1] == b'>' => {
                tokens.push(ExprToken::Op(">>".to_string()));
                i += 2;
            }
            // An assignment, increment or decrement operator is one token
            // (C99 6.4.6), which no constant expression holds (6.6p3).
            b'+' | b'-' | b'*' | b'/' | b'%' | b'&' | b'|' | b'^' if bytes.get(i + 1) == Some(&b'=') => {
                tokens.push(ExprToken::Op(expr[i..i + 2].to_string()));
                i += 2;
            }
            b'+' | b'-' if bytes.get(i + 1) == Some(&bytes[i]) => {
                tokens.push(ExprToken::Op(expr[i..i + 2].to_string()));
                i += 2;
            }
            b'+' | b'-' | b'*' | b'/' | b'%' | b'<' | b'>' | b'!' | b'~' | b'&' | b'|' | b'^'
            | b'?' | b':' | b',' => {
                tokens.push(ExprToken::Op((bytes[i] as char).to_string()));
                i += 1;
            }
            // A string literal is one token, no operand of #if's.
            b'"' => {
                let start = i;
                i += 1;
                while i < bytes.len() && bytes[i] != b'"' {
                    i += if bytes[i] == b'\\' { 2 } else { 1 };
                }
                i = (i + 1).min(bytes.len());
                tokens.push(ExprToken::Str(expr[start..i].to_string()));
            }
            // A character constant, its value the one it has outside `#if`
            // (C99 6.10.1p3, 6.4.4.4p10): one char a signed plain char's,
            // several their bytes in an int, `'ab'` 0x6162.
            b'\'' => {
                let start = i;
                i += 1;
                let Some((chars, n)) = pp_char_constant(bytes, &mut i) else {
                    tokens.push(ExprToken::Bad(String::from_utf8_lossy(&bytes[start..i]).into_owned()));
                    continue;
                };
                // Its escapes as valid as outside `#if` (C99 6.4.4.4).
                if let Err(Error::Lex { msg, .. }) = crate::lex::Lexer::new(&expr[start..i]).next_token() {
                    tokens.push(ExprToken::Invalid(msg));
                    continue;
                }
                let val = match n {
                    1 => i64::from(chars as u8 as i8),
                    _ => i64::from(chars as u32 as i32),
                };
                tokens.push(ExprToken::Num(val, false));
            }
            b'\r' | b'\x0b' | b'\x0c' => i += 1,
            // Anything else, a string literal among them, is no token of
            // an integer constant expression (C99 6.10.1p1): the parser
            // refuses it.
            _ => {
                // The whole character, a multibyte one too.
                let c = expr[i..].chars().next().expect("i is at a character");
                tokens.push(ExprToken::Op(c.to_string()));
                i += c.len_utf8();
            }
        }
    }

    tokens
}

thread_local! {
    /// Above zero while an `#if` operand is parsed that is not evaluated:
    /// the far side of `||` or `&&` the left decides, the branch of `?:`
    /// not taken (C99 6.5.13-15).  A division by zero there is no error.
    static PP_UNEVALUATED: std::cell::Cell<u32> = const { std::cell::Cell::new(0) };
    /// How deep the `#if` expression at hand nests: see `pp_nested`.
    static PP_NESTING: std::cell::Cell<u32> = const { std::cell::Cell::new(0) };
}

/// How deeply an `#if` expression may nest parentheses, prefix operators
/// and conditionals, far past the 63 levels of parentheses C99 5.2.4.1
/// asks for: the evaluator recurses on them.
pub const MAX_IF_NESTING: u32 = 4096;

/// `parse` one level further into an `#if` expression.
fn pp_nested(filename: &str, line: u32, parse: impl FnOnce() -> Result<PpVal>) -> Result<PpVal> {
    if PP_NESTING.with(|d| d.get()) >= MAX_IF_NESTING {
        return Err(pp_err(
            filename,
            line,
            format!("more than {MAX_IF_NESTING} levels of nested parentheses, operators or conditionals in #if"),
        ));
    }
    PP_NESTING.with(|d| d.set(d.get() + 1));
    let out = parse();
    PP_NESTING.with(|d| d.set(d.get() - 1));
    out
}

/// `parse` run on an operand that is not evaluated if `skip`.
fn pp_maybe_unevaluated<T>(skip: bool, parse: impl FnOnce() -> T) -> T {
    if skip {
        PP_UNEVALUATED.with(|d| d.set(d.get() + 1));
    }
    let out = parse();
    if skip {
        PP_UNEVALUATED.with(|d| d.set(d.get() - 1));
    }
    out
}

fn pp_evaluated() -> bool {
    PP_UNEVALUATED.with(|d| d.get() == 0)
}

fn peek_op(tokens: &[ExprToken], pos: usize, want: &str) -> bool {
    matches!(tokens.get(pos), Some(ExprToken::Op(op)) if op == want)
}

/// A comma expression, whose commas may stand only where they are not
/// evaluated (C99 6.6p3).
fn parse_comma(tokens: &[ExprToken], pos: &mut usize, filename: &str, line: u32) -> Result<PpVal> {
    let mut val = parse_conditional(tokens, pos, filename, line)?;
    while peek_op(tokens, *pos, ",") {
        if pp_evaluated() {
            return Err(pp_err(filename, line, "a comma operator evaluated in #if (C99 6.6p3, 6.10.1p1)".to_string()));
        }
        *pos += 1;
        val = parse_conditional(tokens, pos, filename, line)?;
    }
    Ok(val)
}

fn parse_conditional(
    tokens: &[ExprToken],
    pos: &mut usize,
    filename: &str,
    line: u32,
) -> Result<PpVal> {
    let cond = parse_lor(tokens, pos, filename, line)?;
    if !peek_op(tokens, *pos, "?") {
        return Ok(cond);
    }
    *pos += 1;
    let then_val = pp_maybe_unevaluated(!cond.truthy(), || pp_nested(filename, line, || parse_conditional(tokens, pos, filename, line)))?;
    if !peek_op(tokens, *pos, ":") {
        return Err(pp_err(
            filename,
            line,
            "expected `:` in preprocessor conditional".to_string(),
        ));
    }
    *pos += 1;
    let else_val = pp_maybe_unevaluated(cond.truthy(), || pp_nested(filename, line, || parse_conditional(tokens, pos, filename, line)))?;
    // The result has the type both operands convert to (C99 6.5.15p5):
    // `1 ? -1 : 0u` is unsigned, so not below 0.
    let uns = then_val.uns || else_val.uns;
    Ok(PpVal { uns, ..if cond.truthy() { then_val } else { else_val } })
}

fn parse_lor(tokens: &[ExprToken], pos: &mut usize, filename: &str, line: u32) -> Result<PpVal> {
    let mut left = parse_land(tokens, pos, filename, line)?;
    while peek_op(tokens, *pos, "||") {
        *pos += 1;
        let right = pp_maybe_unevaluated(left.truthy(), || parse_land(tokens, pos, filename, line))?;
        left = PpVal::flag(left.truthy() || right.truthy());
    }
    Ok(left)
}

fn parse_land(tokens: &[ExprToken], pos: &mut usize, filename: &str, line: u32) -> Result<PpVal> {
    let mut left = parse_bor(tokens, pos, filename, line)?;
    while peek_op(tokens, *pos, "&&") {
        *pos += 1;
        let right = pp_maybe_unevaluated(!left.truthy(), || parse_bor(tokens, pos, filename, line))?;
        left = PpVal::flag(left.truthy() && right.truthy());
    }
    Ok(left)
}

fn parse_bor(tokens: &[ExprToken], pos: &mut usize, filename: &str, line: u32) -> Result<PpVal> {
    let mut left = parse_bxor(tokens, pos, filename, line)?;
    while peek_op(tokens, *pos, "|") {
        *pos += 1;
        let right = parse_bxor(tokens, pos, filename, line)?;
        left = pp_arith(left, right, |a, b| a | b, |a, b| a | b);
    }
    Ok(left)
}

fn parse_bxor(tokens: &[ExprToken], pos: &mut usize, filename: &str, line: u32) -> Result<PpVal> {
    let mut left = parse_band(tokens, pos, filename, line)?;
    while peek_op(tokens, *pos, "^") {
        *pos += 1;
        let right = parse_band(tokens, pos, filename, line)?;
        left = pp_arith(left, right, |a, b| a ^ b, |a, b| a ^ b);
    }
    Ok(left)
}

fn parse_band(tokens: &[ExprToken], pos: &mut usize, filename: &str, line: u32) -> Result<PpVal> {
    let mut left = parse_equality(tokens, pos, filename, line)?;
    while peek_op(tokens, *pos, "&") {
        *pos += 1;
        let right = parse_equality(tokens, pos, filename, line)?;
        left = pp_arith(left, right, |a, b| a & b, |a, b| a & b);
    }
    Ok(left)
}

fn parse_equality(
    tokens: &[ExprToken],
    pos: &mut usize,
    filename: &str,
    line: u32,
) -> Result<PpVal> {
    let mut left = parse_relational(tokens, pos, filename, line)?;
    loop {
        if peek_op(tokens, *pos, "==") {
            *pos += 1;
            let right = parse_relational(tokens, pos, filename, line)?;
            left = pp_cmp(left, right, |a, b| a == b, |a, b| a == b);
        } else if peek_op(tokens, *pos, "!=") {
            *pos += 1;
            let right = parse_relational(tokens, pos, filename, line)?;
            left = pp_cmp(left, right, |a, b| a != b, |a, b| a != b);
        } else {
            return Ok(left);
        }
    }
}

fn parse_relational(
    tokens: &[ExprToken],
    pos: &mut usize,
    filename: &str,
    line: u32,
) -> Result<PpVal> {
    let mut left = parse_shift(tokens, pos, filename, line)?;
    loop {
        if peek_op(tokens, *pos, "<") {
            *pos += 1;
            let right = parse_shift(tokens, pos, filename, line)?;
            left = pp_cmp(left, right, |a, b| a < b, |a, b| a < b);
        } else if peek_op(tokens, *pos, ">") {
            *pos += 1;
            let right = parse_shift(tokens, pos, filename, line)?;
            left = pp_cmp(left, right, |a, b| a > b, |a, b| a > b);
        } else if peek_op(tokens, *pos, "<=") {
            *pos += 1;
            let right = parse_shift(tokens, pos, filename, line)?;
            left = pp_cmp(left, right, |a, b| a <= b, |a, b| a <= b);
        } else if peek_op(tokens, *pos, ">=") {
            *pos += 1;
            let right = parse_shift(tokens, pos, filename, line)?;
            left = pp_cmp(left, right, |a, b| a >= b, |a, b| a >= b);
        } else {
            return Ok(left);
        }
    }
}

fn parse_shift(tokens: &[ExprToken], pos: &mut usize, filename: &str, line: u32) -> Result<PpVal> {
    let mut left = parse_additive(tokens, pos, filename, line)?;
    loop {
        let shift_left = peek_op(tokens, *pos, "<<");
        if !shift_left && !peek_op(tokens, *pos, ">>") {
            return Ok(left);
        }
        *pos += 1;
        let right = parse_additive(tokens, pos, filename, line)?;
        // A count past the width or negative, or a signed left shift
        // whose value intmax_t does not hold, is no value (C99 6.5.7p3-4).
        let bad_count = right.v < 0 && !right.uns || right.v as u64 >= 64;
        let lost = shift_left
            && !left.uns
            && !bad_count
            && left.v.checked_shl(right.v as u32).is_none_or(|v| v >> right.v as u32 != left.v);
        if (bad_count || lost) && pp_evaluated() {
            return Err(pp_overflow(filename, line));
        }
        let amount = (right.v as u64 & 63) as u32;
        // The result keeps the left operand's type (C99 6.5.7p3), so a
        // shift never turns a signed value unsigned.
        left = PpVal {
            v: if shift_left {
                if left.uns {
                    (left.v as u64).wrapping_shl(amount) as i64
                } else {
                    left.v.wrapping_shl(amount)
                }
            } else if left.uns {
                ((left.v as u64) >> amount) as i64
            } else {
                left.v >> amount
            },
            uns: left.uns,
        };
    }
}

fn parse_additive(
    tokens: &[ExprToken],
    pos: &mut usize,
    filename: &str,
    line: u32,
) -> Result<PpVal> {
    let mut left = parse_multiplicative(tokens, pos, filename, line)?;
    loop {
        if peek_op(tokens, *pos, "+") {
            *pos += 1;
            let right = parse_multiplicative(tokens, pos, filename, line)?;
            left = pp_arith_checked(left, right, i64::checked_add, u64::wrapping_add, filename, line)?;
        } else if peek_op(tokens, *pos, "-") {
            *pos += 1;
            let right = parse_multiplicative(tokens, pos, filename, line)?;
            left = pp_arith_checked(left, right, i64::checked_sub, u64::wrapping_sub, filename, line)?;
        } else {
            return Ok(left);
        }
    }
}

fn parse_multiplicative(
    tokens: &[ExprToken],
    pos: &mut usize,
    filename: &str,
    line: u32,
) -> Result<PpVal> {
    let mut left = parse_unary(tokens, pos, filename, line)?;
    loop {
        if peek_op(tokens, *pos, "*") {
            *pos += 1;
            let right = parse_unary(tokens, pos, filename, line)?;
            left = pp_arith_checked(left, right, i64::checked_mul, u64::wrapping_mul, filename, line)?;
        } else if peek_op(tokens, *pos, "/") {
            *pos += 1;
            let right = parse_unary(tokens, pos, filename, line)?;
            if right.v == 0 {
                if pp_evaluated() {
                    return Err(pp_err(
                        filename,
                        line,
                        "division by zero in preprocessor expression (C99 6.5.5p5, 6.6p4)".to_string(),
                    ));
                }
                left = PpVal { v: 0, uns: left.uns || right.uns };
                continue;
            }
            left = pp_arith_checked(left, right, i64::checked_div, u64::wrapping_div, filename, line)?;
        } else if peek_op(tokens, *pos, "%") {
            *pos += 1;
            let right = parse_unary(tokens, pos, filename, line)?;
            if right.v == 0 {
                if pp_evaluated() {
                    return Err(pp_err(
                        filename,
                        line,
                        "modulo by zero in preprocessor expression (C99 6.5.5p5, 6.6p4)".to_string(),
                    ));
                }
                left = PpVal { v: 0, uns: left.uns || right.uns };
                continue;
            }
            left = pp_arith_checked(left, right, i64::checked_rem, u64::wrapping_rem, filename, line)?;
        } else {
            return Ok(left);
        }
    }
}

fn parse_unary(tokens: &[ExprToken], pos: &mut usize, filename: &str, line: u32) -> Result<PpVal> {
    if peek_op(tokens, *pos, "!") {
        *pos += 1;
        let val = pp_nested(filename, line, || parse_unary(tokens, pos, filename, line))?;
        return Ok(PpVal::flag(!val.truthy()));
    }
    if peek_op(tokens, *pos, "-") {
        *pos += 1;
        let val = pp_nested(filename, line, || parse_unary(tokens, pos, filename, line))?;
        if !val.uns && val.v == i64::MIN && pp_evaluated() {
            return Err(pp_overflow(filename, line));
        }
        return Ok(PpVal {
            v: val.v.wrapping_neg(),
            uns: val.uns,
        });
    }
    if peek_op(tokens, *pos, "+") {
        *pos += 1;
        return pp_nested(filename, line, || parse_unary(tokens, pos, filename, line));
    }
    if peek_op(tokens, *pos, "~") {
        *pos += 1;
        let val = pp_nested(filename, line, || parse_unary(tokens, pos, filename, line))?;
        return Ok(PpVal {
            v: !val.v,
            uns: val.uns,
        });
    }
    parse_primary(tokens, pos, filename, line)
}

fn parse_primary(tokens: &[ExprToken], pos: &mut usize, filename: &str, line: u32) -> Result<PpVal> {
    match tokens.get(*pos) {
        None => Err(pp_err(
            filename,
            line,
            "preprocessor expression ends early".to_string(),
        )),
        Some(ExprToken::Num(n, uns)) => {
            let val = PpVal { v: *n, uns: *uns };
            *pos += 1;
            Ok(val)
        }
        // A floating constant is a token, but no integer constant
        // expression's operand; anything else here is no token at all.
        Some(ExprToken::Bad(text)) if text.trim_end_matches(['f', 'F', 'l', 'L']).parse::<f64>().is_ok() => Err(pp_err(
            filename,
            line,
            format!("`{text}`, a floating constant, in #if, which takes integer constants alone (C99 6.10.1p1, 6.6p6)"),
        )),
        Some(ExprToken::Bad(text)) => Err(pp_err(
            filename,
            line,
            format!("`{text}` in #if, which is no integer constant (C99 6.10.1p2)"),
        )),
        Some(ExprToken::Invalid(msg)) => Err(pp_err(filename, line, msg.clone())),
        Some(ExprToken::LParen) => {
            *pos += 1;
            let val = pp_nested(filename, line, || parse_comma(tokens, pos, filename, line))?;
            if !matches!(tokens.get(*pos), Some(ExprToken::RParen)) {
                return Err(pp_err(
                    filename,
                    line,
                    "expected `)` in preprocessor expression".to_string(),
                ));
            }
            *pos += 1;
            Ok(val)
        }
        Some(tok) => Err(pp_err(filename, line, match tok {
            ExprToken::Op(o) if o.ends_with('=') || o == "++" || o == "--" => {
                format!("`{o}`, an assignment, increment or decrement operator, in #if (C99 6.6p3, 6.10.1p1)")
            }
            ExprToken::Op(o) => format!("unexpected `{o}` in preprocessor expression (C99 6.10.1p1)"),
            ExprToken::Str(t) => format!("{t}, a string literal, in #if, which takes integer constants alone (C99 6.10.1p1, 6.6p6)"),
            ExprToken::RParen => "unexpected `)` in preprocessor expression (C99 6.10.1p1)".to_string(),
            ExprToken::LParen => "unexpected `(` in preprocessor expression (C99 6.10.1p1)".to_string(),
            ExprToken::Invalid(msg) => msg.clone(),
            ExprToken::Num(..) | ExprToken::Bad(_) => "an operand where an operator is due in a preprocessor expression (C99 6.10.1p1)".to_string(),
        })),
    }
}

/// Format epoch seconds into ("Mmm dd yyyy", "HH:MM:SS").
/// The time SOURCE_DATE_EPOCH's value `v` fixes, None when it is unset,
/// or the value when it is no whole number of seconds since 1970 (up to
/// the end of year 9999, the last a four-digit __DATE__ can show).
fn source_date_epoch(v: Option<&std::ffi::OsStr>) -> std::result::Result<Option<u64>, String> {
    let Some(v) = v else { return Ok(None) };
    let text = v.to_str().unwrap_or("");
    match text.parse::<u64>() {
        Ok(t) if !text.starts_with('+') && t <= 253_402_300_799 => Ok(Some(t)),
        _ => Err(v.to_string_lossy().into_owned()),
    }
}

fn format_date_time(epoch_secs: u64) -> (String, String) {
    let secs_per_day: u64 = 86400;
    let days = epoch_secs / secs_per_day;
    let time_of_day = epoch_secs % secs_per_day;

    let hours = time_of_day / 3600;
    let minutes = (time_of_day % 3600) / 60;
    let seconds = time_of_day % 60;

    // Days since 1970-01-01.
    let (year, month, day) = days_to_ymd(days);

    let months = [
        "Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec",
    ];
    let mon_name = months[month as usize];

    let date = format!("{mon_name} {day:2} {year}");
    let time = format!("{hours:02}:{minutes:02}:{seconds:02}");
    (date, time)
}

fn days_to_ymd(mut days: u64) -> (u64, u32, u32) {
    let mut year = 1970u64;
    loop {
        let days_in_year = if is_leap(year) { 366 } else { 365 };
        if days < days_in_year {
            break;
        }
        days -= days_in_year;
        year += 1;
    }
    let leap = is_leap(year);
    let month_days: [u32; 12] = [
        31,
        if leap { 29 } else { 28 },
        31,
        30,
        31,
        30,
        31,
        31,
        30,
        31,
        30,
        31,
    ];
    let mut month = 0u32;
    for (m, &md) in month_days.iter().enumerate() {
        if days < u64::from(md) {
            month = m as u32;
            break;
        }
        days -= u64::from(md);
    }
    (year, month, days as u32 + 1)
}

fn is_leap(year: u64) -> bool {
    (year.is_multiple_of(4) && !year.is_multiple_of(100)) || year.is_multiple_of(400)
}

/// `# LINE "FILE"` and its newline: the next line is `line` of `file`.
/// An empty macro argument beside `##`, until the paste is done: U+0001,
/// which is outside C's source character set (C99 5.2.1).
const PLACEMARKER: char = '\u{1}';

/// Before a macro name that is never to be replaced again (C99
/// 6.10.3.4p2), through every rescan of the text it ends up in.
const PAINT: char = '\u{3}';

/// After a function-like macro name a scan went past, no `(` following
/// it: the text the scan then makes cannot make that name a call.
const PASSED: char = '\u{6}';

/// `text` with its paint and PASSED marks gone; a space keeps a
/// painted name apart from a word the paint stood between.
fn unpaint(text: &str) -> String {
    let mut out = String::with_capacity(text.len());
    for c in text.chars() {
        if c == PASSED {
            continue;
        }
        if c == PAINT {
            if out.ends_with(ident_char) {
                out.push(' ');
            }
        } else {
            out.push(c);
        }
    }
    out
}

/// A `##` (or `%:%:`) of a replacement list, so that pass 2 of
/// `substitute_params` pastes there and nowhere an argument spells one.
const PASTE: char = '\u{5}';

/// Whether `next`, written right after `prev`, would lex as part of
/// `prev`'s last token, where the expansion has them as two (C99 6.4p4,
/// 6.10.3.3): an identifier or pp-number run on, a punctuator grown by
/// one (`- -` read as `--`), a comment opened, `L` made a wide literal.
fn joins(prev: &str, next: char) -> bool {
    let Some(last) = prev.chars().last() else { return false };
    let word = ident_char;
    let tail = &prev[prev.trim_end_matches(|c: char| word(c) || c == '.').len()..];
    let number = tail.starts_with(|c: char| c.is_ascii_digit())
        || (tail.starts_with('.') && tail[1..].starts_with(|c: char| c.is_ascii_digit()));
    if word(last) && (word(next) || (number && next == '.')) {
        return true;
    }
    if number && matches!(last, 'e' | 'E' | 'p' | 'P') && matches!(next, '+' | '-') {
        return true;
    }
    // `1.0e+` then `1`: the pp-number runs on through the sign.
    if matches!(last, '+' | '-') && (word(next) || next == '.') {
        let before = &prev[..prev.len() - 1];
        let t = &before[before.trim_end_matches(|c: char| word(c) || c == '.').len()..];
        let number = t.starts_with(|c: char| c.is_ascii_digit()) || (t.starts_with('.') && t[1..].starts_with(|c: char| c.is_ascii_digit()));
        if number && t.ends_with(['e', 'E', 'p', 'P']) {
            return true;
        }
    }
    if last == '.' && (next.is_ascii_digit() || next == '.') {
        return true;
    }
    if tail == "L" && matches!(next, '"' | '\'') {
        return true;
    }
    matches!(
        (last, next),
        ('+', '+' | '=')
            | ('-', '-' | '=' | '>')
            | ('*' | '%' | '^' | '!' | '=', '=')
            | ('/', '=' | '*' | '/')
            | ('<', '<' | '=' | ':' | '%')
            | ('>', '>' | '=')
            | ('&', '&' | '=')
            | ('|', '|' | '=')
            | ('#', '#')
            | (':', '>')
            | ('%', '>' | ':')
    )
}

/// Between two tokens of an expansion that its text would otherwise run
/// together: a space in the text the compiler reads, nothing to `#`, which
/// spells only the white space the source had (C99 6.10.3.2p2).
const APART: char = '\u{4}';

/// `piece` written after `out` and before `next`, APART each side where
/// the tokens would otherwise run together.
fn splice(out: &mut String, piece: &str, next: Option<char>) {
    if piece.chars().next().is_some_and(|c| joins(out, c)) {
        out.push(APART);
    }
    out.push_str(piece);
    if next.is_some_and(|c| joins(out, c)) {
        out.push(APART);
    }
}

/// `text` with its placemarkers gone, APART where one stood between two
/// tokens that would run together.
fn drop_placemarkers(text: &str) -> String {
    let mut out = String::with_capacity(text.len());
    let mut chars = text.chars().peekable();
    while let Some(c) = chars.next() {
        if c == PLACEMARKER {
            if chars.peek().is_some_and(|&n| n != PLACEMARKER && joins(&out, n)) {
                out.push(APART);
            }
        } else {
            out.push(c);
        }
    }
    out
}

/// Copy the whole character at `bytes[*i]` -- a UTF-8 sequence, not one
/// byte of it, which `byte as char` would re-encode as a character of
/// its own -- and step past it.
fn push_char_at(out: &mut String, bytes: &[u8], i: &mut usize) {
    let len = match bytes[*i] {
        0xF0.. => 4,
        0xE0.. => 3,
        0xC0.. => 2,
        _ => 1,
    }
    .min(bytes.len() - *i);
    // The text is a `str` and every step over it is a whole character,
    // so `*i` always starts one.
    out.push_str(std::str::from_utf8(&bytes[*i..*i + len]).expect("a character boundary"));
    *i += len;
}

fn line_marker(line: u32, file: &str) -> String {
    format!("# {line} \"{file}\"\n")
}

#[cfg(test)]
mod tests {
    use super::*;

    /// The preprocessor's mark characters in the source are no marks: a
    /// `U+E000` or `\x01` in a literal keeps its value (a fuzzer's find).
    #[test]
    fn mark_characters_in_the_source_are_escaped() {
        let r = Preprocessor::new().process("char *s = \"a\u{e000}b\u{1}2\";\n", "test.c").unwrap();
        assert!(r.contains("char *s = \"a\\uE000b\\0012\";"), "{r}");
        for text in ["#pragma \u{1}41\u{2}x\n", "\u{1}zz\u{2}\n", "#if 1 \u{e000}\n#endif\n"] {
            let _ = Preprocessor::new().process(text, "test.c");
        }
    }

    /// A multibyte character a few bytes into a `#if` is no cut through
    /// a character when looking for `defined` there (a fuzzer's find).
    #[test]
    fn multibyte_character_in_if_is_no_panic() {
        for text in ["#if abcde\u{e000}fgh\n#endif\n", "#if 0\n#elif 1 && x \u{e000}Kas\n#endif\n", "#if 1 \u{e9}\u{e9}\u{e9}\u{e9}\n#endif\n"] {
            let _ = Preprocessor::new().process(text, "test.c");
        }
    }

    /// A wide literal's `L` is part of its token, not a macro name.
    #[test]
    fn a_wide_literal_prefix_is_not_a_macro() {
        let mut pp = Preprocessor::new();
        let r = pp.process("#define L 264\nint c = L'X';\nint d = L;\n", "test.c").unwrap();
        assert!(r.contains("int c = L'X';"), "{r}");
        assert!(r.contains("int d = 264;"), "{r}");
    }

    /// The operand of `#` is not macro-expanded, so a nested call with
    /// any arguments is just text (C99 6.10.3.1).
    #[test]
    fn a_stringized_argument_is_not_expanded() {
        let mut pp = Preprocessor::new();
        let r = pp.process("#define k(a) #a\nchar *s = k(k(1,2));\n", "test.c").unwrap();
        assert!(r.contains("char *s = \"k(1,2)\";"), "{r}");
    }

    #[test]
    fn a_macro_name_is_the_same_in_a_ucn_and_in_utf_8() {
        let mut pp = Preprocessor::new();
        let r = pp.process("#define \\u00C0 1\n#define s(a) #a\nint x = \\U000000c0 + \u{C0};\nchar *t = s(\\u00c0);\n", "test.c").unwrap();
        assert!(r.contains("int x = 1 + 1;"), "{r}");
        assert!(r.contains("char *t = \"\\u00C0\";"), "{r}");
    }

    #[test]
    fn a_paste_takes_only_the_right_operands_first_token() {
        let mut pp = Preprocessor::new();
        let r = pp.process("#define glue(x, y) x ## y\ndouble d = glue(1.0e, +1);\n", "test.c").unwrap();
        assert!(r.contains("double d = 1.0e+ 1;"), "{r}");
    }

    #[test]
    fn literals_in_a_body_keep_their_spelling() {
        let mut pp = Preprocessor::new();
        let src = "#define F(n) \"a\\n\" n\n#define G(n) { \"n\" }\n#define A(x) \"x y\" 'x'\n\
                   #define S(x) \"# a ## b\" x\n#define U(x) \"$ x\"\nF(1) G(2) A(3) S(1) U(1)\n";
        let r = pp.process(src, "test.c").unwrap();
        assert!(r.contains("\"a\\n\" 1 { \"n\" } \"x y\" 'x' \"# a ## b\" 1 \"$ x\""), "{r}");
    }

    #[test]
    fn a_paste_in_an_argument_is_no_operator() {
        let mut pp = Preprocessor::new();
        let r = pp.process("#define I(x) x\n#define P(x, y) x ## y\nI(a ## b) P(c, d)\n", "test.c").unwrap();
        assert!(r.contains("a ## b cd"), "{r}");
    }

    #[test]
    fn an_object_like_body_pastes() {
        let mut pp = Preprocessor::new();
        let r = pp.process("#define AB 7\n#define X A ## B \"a##b\"\n#define hh # ## #\n#define s(x) #x\n\
                            #define t(x) s(x)\nX t(x hh y)\n", "test.c").unwrap();
        assert!(r.contains("7 \"a##b\" \"x ## y\""), "{r}");
    }

    #[test]
    fn a_quote_in_a_character_constant_stringizes() {
        let mut pp = Preprocessor::new();
        let r = pp.process("#define s(x) #x\nchar *p = s('\"');\nchar *q = s(')');\n", "test.c").unwrap();
        assert!(r.contains("char *p = \"'\\\"'\";"), "{r}");
        assert!(r.contains("char *q = \"')'\";"), "{r}");
    }

    #[test]
    fn stringizing_escapes_backslashes_of_literals_only() {
        assert_eq!(stringify_arg("a\\b"), "\"a\\b\"");
        assert_eq!(stringify_arg(": @\\n"), "\": @\\n\"");
        assert_eq!(stringify_arg("'\\n' \"\\\\\""), "\"'\\\\n' \\\"\\\\\\\\\\\"\"");
    }

    #[test]
    fn an_expansion_takes_arguments_from_the_source_after_it() {
        let mut pp = Preprocessor::new();
        let r = pp.process("#define f(a) [a]\n#define h f(~\n#define g(x) f(x\nh 5) g(1) 2)\n", "test.c").unwrap();
        assert!(r.contains("[~ 5] [1 2]"), "{r}");
        let r = pp.process("int x = h\n5);\n", "test.c").unwrap();
        // The `;` after the call on the line it is on.
        assert!(r.contains("int x = [~ 5]\n") && r.lines().nth(1).map(str::trim) == Some(";"), "{r}");
        let r = pp.process("#define k(y) y 5)\nk(h)\n", "test.c");
        assert!(r.is_err_and(|e| e.to_string().contains("unterminated argument list invoking macro \"f\"")));
    }

    #[test]
    fn a_name_an_argument_passed_over_takes_its_call_from_the_rescan() {
        let mut pp = Preprocessor::new();
        let defs = "#define E(x) x\n#define LPRN (\n#define RP )\n#define E2(arg) arg\n";
        let r = pp.process(&format!("{defs}a: E(E2 LPRN)7)\nb: E(E2 LPRN) 1 )\nc: E2 LPRN 1)\nd: E(E2 LPRN 2 RP)\n"), "test.c").unwrap();
        for want in ["a: 7", "b: 1", "c: E2 ( 1)", "d: 2"] {
            assert!(r.lines().any(|l| l.trim_end() == want), "{want}: {r}");
        }
        let r = pp.process(&format!("{defs}#define F E2 (\nE(F) 1)\n"), "test.c");
        assert!(r.is_err_and(|e| e.to_string().contains("unterminated argument list invoking macro \"E2\"")));
    }

    #[test]
    fn too_few_arguments_for_a_variadic_macro() {
        let mut pp = Preprocessor::new();
        let e = pp.process("#define X(A, ...) 0\nX()\n", "test.c").unwrap_err().to_string();
        assert!(e.contains("macro \"X\" takes at least 2 arguments, 1 named and one or more for \"...\", but 1 given"), "{e}");
        let e = pp.process("#define Y(a, b) 0\nY()\n", "test.c").unwrap_err().to_string();
        assert!(e.contains("macro \"Y\" takes 2 arguments, but 1 given"), "{e}");
    }

    #[test]
    fn test_simple_define() {
        let mut pp = Preprocessor::new();
        let result = pp
            .process("#define FOO 42\nint x = FOO;\n", "test.c")
            .unwrap();
        assert!(result.contains("int x = 42;"));
    }

    #[test]
    fn test_ifdef() {
        let mut pp = Preprocessor::new();
        pp.define("DEBUG", "1");
        let src = "#ifdef DEBUG\nint x = 1;\n#else\nint x = 0;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int x = 1;"));
        assert!(!result.contains("int x = 0;"));
    }

    #[test]
    fn test_ifndef() {
        let mut pp = Preprocessor::new();
        let src = "#ifndef RELEASE\nint debug = 1;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int debug = 1;"));
    }

    #[test]
    fn pragma_section_names_the_next_object() {
        let mut pp = Preprocessor::new();
        let src = "#pragma section(\"seg_l2_bss\")\nstatic float buf[512];\nstatic int other;\n";

        pp.process(src, "t.c").unwrap();

        assert_eq!(pp.sections().get("buf").map(String::as_str), Some("seg_l2_bss"));
        assert!(!pp.sections().contains_key("other"));
    }

    #[test]
    fn pragma_section_takes_extra_words() {
        let mut pp = Preprocessor::new();
        let src = "#pragma section(\"seg_l2\", NO_INIT)\nint tab[4];\n";

        pp.process(src, "t.c").unwrap();

        assert_eq!(pp.sections().get("tab").map(String::as_str), Some("seg_l2"));
    }

    /// A pragma before a function names the function, and is used up
    /// there rather than riding on to the next object.
    #[test]
    fn pragma_section_names_a_function() {
        let mut pp = Preprocessor::new();
        let src = "#pragma section(\"seg_l2_swco\")\nstatic void f(int a) { (void)a; }\nint later;\n";

        pp.process(src, "t.c").unwrap();

        assert_eq!(pp.sections().get("f").map(String::as_str), Some("seg_l2_swco"));
        assert!(!pp.sections().contains_key("later"));
    }

    /// An attribute before, among or after the specifiers, with or
    /// without arguments, is not what is declared: the section goes to
    /// the function or object.
    #[test]
    fn pragma_section_names_past_attributes() {
        let mut pp = Preprocessor::new();
        let src = "#pragma section(\"seg_l2_swco\")\n\
                   __attribute__((noinline)) static unsigned a(void) { return 1U; }\n\
                   #pragma section(\"seg_l2_swco\")\n\
                   static unsigned __attribute__((noinline)) b(void) { return 2U; }\n\
                   #pragma section(\"seg_l2_bss\")\n\
                   __attribute__((aligned(8))) static float c[4];\n\
                   #pragma section(\"seg_l2_bss\")\n\
                   static float d[4] __attribute__ ((aligned (8)));\n";

        pp.process(src, "t.c").unwrap();

        for (name, sec) in [("a", "seg_l2_swco"), ("b", "seg_l2_swco"), ("c", "seg_l2_bss"), ("d", "seg_l2_bss")] {
            assert_eq!(pp.sections().get(name).map(String::as_str), Some(sec), "{name}");
        }
        assert!(!pp.sections().contains_key("__attribute__"));
        assert!(!pp.sections().contains_key("aligned"));
    }

    #[test]
    fn macro_argument_spanning_lines() {
        let mut pp = Preprocessor::new();
        let src = "#define W(a) ((a) >> 2)\nint x = W(1 +\n          2);\nint y = 3;\n";
        let out = pp.process(src, "t.c").unwrap();

        let flat: String = out.split_whitespace().collect::<Vec<_>>().join(" ");

        assert!(flat.contains("int x = ((1 + 2) >> 2) ;"), "got: {out}");
        // The swallowed line is given back before what follows the call,
        // so that and anything after it keeps the line number it has in
        // the source.
        assert_eq!(out.lines().nth(2).unwrap().trim(), ";", "got: {out}");
        assert_eq!(out.lines().nth(3).unwrap().trim(), "int y = 3;");
    }

    #[test]
    fn what_follows_a_call_across_lines_keeps_its_line() {
        let mut pp = Preprocessor::new();
        let src = "#define FOO()\nint FOO(\n\t), bar;\nint baz FOO\n;\nint a; /* c\n */ int b;\n";
        let out = pp.process(src, "t.c").unwrap();
        let lines: Vec<&str> = out.lines().map(str::trim).collect();
        assert_eq!(lines[1..7], ["int", ", bar;", "int baz FOO", ";", "int a;", "int b;"], "got: {out}");
    }

    #[test]
    fn a_skipped_call_across_lines_keeps_the_lines_after_it() {
        let mut pp = Preprocessor::new();
        let src = "#define F(a) a\n#if 0\nF(1,\n2)\n#endif\nint y;\n";
        let out = pp.process(src, "t.c").unwrap();
        assert_eq!(out.lines().nth(5).unwrap().trim(), "int y;", "got: {out}");
    }

    #[test]
    fn a_plain_call_across_lines_is_left_alone() {
        let mut pp = Preprocessor::new();
        let src = "int x = f(1 +\n          2);\nint y = 3;\n";
        let out = pp.process(src, "t.c").unwrap();

        // f is not a macro, so the two lines stay two lines.
        assert_eq!(out.lines().nth(1).unwrap().trim(), "2);");
        assert_eq!(out.lines().nth(2).unwrap().trim(), "int y = 3;");
    }

    #[test]
    fn test_include() {
        let dir = selelf::testutil::TempDir::new("selcc_pp_inc");
        let header = dir.join("test_header_selcc.h");
        std::fs::write(&header, "int header_var;\n").unwrap();

        let mut pp = Preprocessor::new();
        pp.add_include_dir(dir.to_str().unwrap());
        let result = pp
            .process("#include \"test_header_selcc.h\"\n", "test.c")
            .unwrap();
        assert!(result.contains("int header_var;"));
    }

    #[test]
    fn test_system_include_prefers_builtin_header() {
        // A shadow math.h on the include search path must NOT override
        // the selache builtin for system (`<>`) includes: external
        // system headers inline helper functions that name intrinsics
        // this compiler does not model.
        let dir = selelf::testutil::TempDir::new("selcc_pp_builtin");
        let header = dir.join("math.h");
        // The shadow header defines a sentinel variable; if it is
        // included instead of the builtin, the sentinel will appear in
        // the preprocessed output.
        std::fs::write(&header, "int __shadow_math_h_selcc_test_sentinel;\n").unwrap();

        let mut pp = Preprocessor::new();
        pp.add_include_dir(dir.to_str().unwrap());
        // Reference a prototype the selache builtin math.h provides so
        // we can tell whether the builtin was actually included.
        let result = pp
            .process(
                "#include <math.h>\nint test_use_builtin(void) { float x = fabsf(0); return 0; }\n",
                "test.c",
            )
            .unwrap();
        assert!(
            !result.contains("__shadow_math_h_selcc_test_sentinel"),
            "system <math.h> must resolve to the selache builtin, \
             not the filesystem shadow header"
        );
        // The selache builtin math.h declares `fabsf`; a forward
        // declaration must be present in the preprocessed output for
        // the call below to parse successfully.
        assert!(
            result.contains("fabsf"),
            "selache builtin <math.h> was not used for system include"
        );

        // But a quoted include with the same filename must still pick
        // up the shadow file on the search path, because `"..."`
        // includes are supposed to search user-provided directories
        // before falling back to the compiler's builtin library.
        let mut pp2 = Preprocessor::new();
        pp2.add_include_dir(dir.to_str().unwrap());
        let result2 = pp2.process("#include \"math.h\"\n", "test.c").unwrap();
        assert!(
            result2.contains("__shadow_math_h_selcc_test_sentinel"),
            "quoted math.h should pick up the filesystem shadow file"
        );
    }

    #[test]
    fn test_function_macro() {
        let mut pp = Preprocessor::new();
        let src = "#define MAX(a,b) ((a)>(b)?(a):(b))\nint x = MAX(3, 5);\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("((3)>(5)?(3):(5))"));
    }

    #[test]
    fn test_predefined_macros() {
        let mut pp = Preprocessor::new();
        let src = "int line = __LINE__;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int line = 1;"));
    }

    #[test]
    fn test_nested_ifdef() {
        let mut pp = Preprocessor::new();
        pp.define("A", "1");
        let src = "#ifdef A\n#ifdef B\nint ab = 1;\n#else\nint a_only = 1;\n#endif\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int a_only = 1;"));
        assert!(!result.contains("int ab = 1;"));
    }

    /// A paste makes one preprocessing token or the program is refused
    /// (C99 6.10.3.3p3); `__VA_ARGS__` stands only in a variadic
    /// macro's replacement list (6.10.3p5); a character constant in
    /// `#if` is closed and holds a character (6.4.4.4p1); the bytes the
    /// preprocessor marks with are no placemarkers in the source.
    #[test]
    fn pastes_va_args_char_constants_and_marker_bytes() {
        let refused = |src: &str, why: &str| {
            let e = Preprocessor::new().process(src, "t.c").expect_err(src);
            assert!(e.to_string().contains(why), "{src}: {e}");
        };
        refused("#define P(a, b) a ## b\nint x = P(\"a\", \"b\");\n", "(C99 6.10.3.3p3)");
        refused("#define P(a, b) a ## b\nint x = 1 P(+, -) 2;\n", "(C99 6.10.3.3p3)");
        refused("#define P(a, b) a ## b\nint x = 1 P(/, /) 2;\n", "(C99 6.10.3.3p3)");
        refused("#define Q \"a\" ## \"b\"\nchar *q = Q;\n", "(C99 6.10.3.3p3)");
        refused("#define __VA_ARGS__ 1\n", "(C99 6.10.3p5)");
        refused("#undef __VA_ARGS__\n", "(C99 6.10.3p5)");
        refused("int __VA_ARGS__;\n", "(C99 6.10.3p5)");
        refused("#if 'ab\n#endif\n", "(C99 6.10.1p2)");
        refused("#if ''\n#endif\n", "(C99 6.10.1p2)");
        let ok = |src: &str| Preprocessor::new().process(src, "t.c").expect(src);
        let out = ok("#define P(a, b) a ## b\nint P(x, 1) = P(1, 2); char *w = P(L, \"w\");\nP(<, <=)\n");
        assert!(out.contains("int x1 = 12; char *w = L\"w\";") && out.contains("<<="), "{out}");
        // The right operand is the argument alone: `l ## 1` before `.a`
        // is `l1` and `.a` (tinycc's 131_return_struct_in_reg).
        assert!(ok("#define M(S) l##S.a\nint x = M(1);\n").contains("l1.a"));
        assert!(ok("char *s = \"__VA_ARGS__\";\n").contains("\"__VA_ARGS__\""));
        assert!(ok("#if 'a' == 97\nint a;\n#endif\n").contains("int a;"));
        // A raw control byte 1 in a literal is that byte, outside one a
        // stray backslash: it stood for a placemarker and vanished.
        assert!(ok("char s[] = \"a\u{1}b\";\n").contains("\"a\\001b\""));
        assert!(ok("int x\u{1};\n").contains("x\\001"));
    }

    #[test]
    fn test_undef() {
        let mut pp = Preprocessor::new();
        let src = "#define X 1\nint a = X;\n#undef X\nint b = X;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int a = 1;"));
        assert!(result.contains("int b = X;"));
    }

    #[test]
    fn test_line_continuation() {
        let mut pp = Preprocessor::new();
        let src = "#define LONG_MACRO \\\n    42\nint x = LONG_MACRO;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int x = 42;") || result.contains("int x =     42;"));
    }

    #[test]
    fn a_spliced_line_keeps_later_line_numbers() {
        let mut pp = Preprocessor::new();
        let r = pp.process("#define A 1 \\\n + 2\nint x = __LINE__;\n", "test.c").unwrap();
        assert!(r.contains("int x = 3;"), "{r}");
    }

    #[test]
    fn test_if_expression() {
        let mut pp = Preprocessor::new();
        pp.define("VERSION", "3");
        let src = "#if VERSION > 2\nint new = 1;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int new = 1;"));
    }

    /// `#if` arithmetic follows C99 6.10.1p4: `intmax_t`, or
    /// `uintmax_t` once either side is unsigned.  Every value here was
    /// agreed with gcc.
    #[test]
    fn if_expressions_follow_c_semantics() {
        let e = |src: &str| eval_const_expr(src, "t.c", 1).expect(src);
        assert_eq!(e("~0 == -1"), 1);
        assert_eq!(e("~5 == -6"), 1);
        assert_eq!(e("1 & 2"), 0);
        assert_eq!(e("0 | 1"), 1);
        assert_eq!(e("3 ^ 3"), 0);
        assert_eq!(e("(~0 & 0xF) == 0xF"), 1);
        assert_eq!(e("(0 ? 1 : 0) == 0"), 1);
        assert_eq!(e("(1 ? 2 : 3) == 2"), 1);
        assert_eq!(e("-1 < 0u"), 0);
        assert_eq!(e("0u - 1 > 0"), 1);
        assert_eq!(e("0755"), 493);
        assert_eq!(e("8 / 2 == 4"), 1);
        assert_eq!(e("(1 << 31) < 0"), 0);
        assert!(eval_const_expr("1 2 3", "t.c", 1).is_err());
        assert!(eval_const_expr("(1", "t.c", 1).is_err());
    }

    /// C99 6.10.3.2p2: a run of white space between the argument's
    /// tokens becomes one space; inside a literal it stays as written.
    /// gcc gives the same in every case here.
    #[test]
    fn stringify_collapses_white_space_runs() {
        assert_eq!(stringify_arg("a  +  b"), "\"a + b\"");
        assert_eq!(stringify_arg("a\tb"), "\"a b\"");
        assert_eq!(stringify_arg("  a b  "), "\"a b\"");
        assert_eq!(stringify_arg("\"a\\n\""), "\"\\\"a\\\\n\\\"\"");
        assert_eq!(stringify_arg("\"x  y\""), "\"\\\"x  y\\\"\"");
    }

    #[test]
    fn test_if_defined_operator() {
        let mut pp = Preprocessor::new();
        pp.define("FOO", "1");
        let src = "#if defined(FOO)\nint yes = 1;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int yes = 1;"));
    }

    #[test]
    fn test_if_not_defined() {
        let mut pp = Preprocessor::new();
        let src = "#if !defined(BAR)\nint no_bar = 1;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int no_bar = 1;"));
    }

    #[test]
    fn test_elif() {
        let mut pp = Preprocessor::new();
        pp.define("X", "2");
        let src =
            "#if X == 1\nint one = 1;\n#elif X == 2\nint two = 1;\n#else\nint other = 1;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(!result.contains("int one = 1;"));
        assert!(result.contains("int two = 1;"));
        assert!(!result.contains("int other = 1;"));
    }

    #[test]
    fn test_error_directive() {
        let mut pp = Preprocessor::new();
        let src = "#error \"bad config\"\n";
        let result = pp.process(src, "test.c");
        assert!(result.is_err());
    }

    /// A standard pragma is one of the forms C99 6.10.6p2 lists, or an
    /// error; FENV_ACCESS ON is one of them, and only warned of.
    #[test]
    fn a_standard_pragma_of_no_form_is_an_error() {
        for src in ["#pragma STDC FP_CONTRACT MAYBE\n", "#pragma STDC\n", "#pragma STDC FOO ON\n", "#pragma STDC FP_CONTRACT ON OFF\n"] {
            let e = Preprocessor::new().process(src, "t.c").unwrap_err();
            assert!(e.to_string().contains("(C99 6.10.6p2)"), "{src}: {e}");
        }
        for src in ["#pragma STDC FP_CONTRACT OFF\n", "#pragma STDC CX_LIMITED_RANGE DEFAULT\n", "#pragma STDC FENV_ACCESS ON\n"] {
            assert!(Preprocessor::new().process(src, "t.c").is_ok(), "{src}");
        }
    }

    #[test]
    fn test_pragma_ignored() {
        let mut pp = Preprocessor::new();
        let src = "#pragma once\nint x = 1;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int x = 1;"));
    }

    #[test]
    fn test_file_macro() {
        let mut pp = Preprocessor::new();
        let src = "const char *f = __FILE__;\n";
        let result = pp.process(src, "myfile.c").unwrap();
        assert!(result.contains("\"myfile.c\""));
    }

    /// C99's own predefined names and `__SELACHE__`, nothing else.
    #[test]
    fn predefined_names() {
        let mut pp = Preprocessor::new();
        let src = "#if defined(__SELACHE__) && __STDC_VERSION__ == 199901L && !__STDC_HOSTED__\nint ok;\n#endif\n\
                   #if defined(__ADSP21000__) || defined(_LANGUAGE_C) || defined(__BA_SHARC__) || defined(__CHAR_BIT__)\nint bad;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int ok;") && !result.contains("int bad;"), "{result}");
    }

    #[test]
    fn test_unterminated_conditional() {
        let mut pp = Preprocessor::new();
        let src = "#ifdef FOO\nint x = 1;\n";
        let result = pp.process(src, "test.c");
        assert!(result.is_err());
    }

    #[test]
    fn test_endif_without_if() {
        let mut pp = Preprocessor::new();
        let src = "#endif\n";
        let result = pp.process(src, "test.c");
        assert!(result.is_err());
    }

    #[test]
    fn test_nested_function_macro() {
        let mut pp = Preprocessor::new();
        let src = "#define A(x) (x+1)\n#define B(x) A(x)\nint y = B(5);\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("(5+1)"));
    }

    #[test]
    fn test_macro_in_string_not_expanded() {
        let mut pp = Preprocessor::new();
        pp.define("FOO", "bar");
        let src = "char *s = \"FOO\";\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("\"FOO\""));
    }

    #[test]
    fn test_comments_in_directive() {
        let mut pp = Preprocessor::new();
        let src = "#define X 42 /* the answer */\nint x = X;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int x = 42"));
    }

    #[test]
    fn test_if_arithmetic() {
        let mut pp = Preprocessor::new();
        let src = "#if 2 + 3 == 5\nint ok = 1;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int ok = 1;"));
    }

    #[test]
    fn test_if_shift_arithmetic() {
        let mut pp = Preprocessor::new();
        let src = "#if (1 << 4) == 16 && (32 >> 2) == 8\nint ok = 1;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int ok = 1;"), "got: {result}");
    }

    #[test]
    fn test_if_logical_and() {
        let mut pp = Preprocessor::new();
        pp.define("A", "1");
        pp.define("B", "1");
        let src = "#if defined(A) && defined(B)\nint both = 1;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int both = 1;"));
    }

    #[test]
    fn preprocess_stdarg() {
        let mut pp = Preprocessor::new();
        let src = "#include <stdarg.h>\nint x;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("__va_list"));
    }

    #[test]
    fn preprocess_stdint() {
        let mut pp = Preprocessor::new();
        let src = "#include <stdint.h>\nint32_t x;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int") && result.contains("x"));
    }

    #[test]
    fn preprocess_stdbool() {
        let mut pp = Preprocessor::new();
        let src = "#include <stdbool.h>\nint flag = true;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("1"));
    }

    #[test]
    fn preprocess_stddef() {
        let mut pp = Preprocessor::new();
        let src = "#include <stddef.h>\nsize_t n;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("size_t") || result.contains("unsigned int"));
    }

    /// The deep forms `pp_nesting_limits` checks: each one's name, how
    /// deep it may go, and its source `n` deep.
    pub(crate) fn pp_deep_forms() -> Vec<(&'static str, usize, Box<dyn Fn(usize) -> String>)> {
        let cond = |e: String| format!("#if {e}\nint yes;\n#endif\n");
        let (nest, macros) = (MAX_IF_NESTING as usize, MAX_EXPANSION_DEPTH as usize);
        vec![
            ("#if parentheses", nest, Box::new(move |n| cond(format!("{}1{}", "(".repeat(n), ")".repeat(n))))),
            ("#if prefix operators", nest, Box::new(move |n| cond(format!("{}1", "- ".repeat(n))))),
            ("#if conditionals", nest, Box::new(move |n| cond(format!("{}1", "0 ? 0 : ".repeat(n))))),
            ("macro arguments", macros, Box::new(|n| format!("#define F(a) (a)\nint yes = {}1{};\n", "F(".repeat(n), ")".repeat(n)))),
            ("macro chains", macros, Box::new(|n| (1..n).fold("#define M0 1\n".to_string(), |s, i| s + &format!("#define M{i} M{}\n", i - 1)) + &format!("int yes = M{};\n", n - 1))),
        ]
    }

    fn pp_deep(src: String) -> Result<()> {
        crate::on_compile_stack(move || Preprocessor::new().process(&src, "deep.c").map(|_| ()))
    }

    /// Each form of nesting the preprocessor recurses on goes as deep as
    /// its limit, and one level more is an error that names the limit.
    #[test]
    fn pp_nesting_limits() {
        for (name, max, form) in pp_deep_forms() {
            if let Err(e) = pp_deep(form(max)) {
                panic!("{name} {max} deep: {e}");
            }
            let e = pp_deep(form(max + 1)).expect_err(name).to_string();
            let limit = if name.starts_with("#if") { MAX_IF_NESTING } else { MAX_EXPANSION_DEPTH };
            assert!(e.contains(&format!("more than {limit} levels")), "{name} {} deep: {e}", max + 1);
        }
    }

    /// The whole compiler takes them at their limits too.
    #[test]
    fn pp_nesting_limits_compile() {
        for (name, max, form) in pp_deep_forms() {
            if let Err(e) = crate::compile_to_asm(&form(max), "deep.c", &Default::default()) {
                panic!("{name} {max} deep: {e}");
            }
        }
    }

    #[test]
    fn preprocess_limits() {
        let mut pp = Preprocessor::new();
        let src = "#include <limits.h>\nint x = INT_MAX;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("2147483647"));
    }

    #[test]
    fn preprocess_stdarg_include_guard() {
        let mut pp = Preprocessor::new();
        let src = "#include <stdarg.h>\n#include <stdarg.h>\nint x;\n";
        let result = pp.process(src, "test.c").unwrap();
        // Should work without errors even with double include.
        assert!(result.contains("__va_list"));
    }

    #[test]
    fn test_variadic_macro() {
        let mut pp = Preprocessor::new();
        let src = "#define LOG(fmt, ...) printf(fmt, __VA_ARGS__)\nLOG(\"x=%d\", x);\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("printf(\"x=%d\", x)"), "got: {result}");
    }

    #[test]
    fn test_variadic_macro_gnu_comma_elision() {
        let mut pp = Preprocessor::new();
        // GNU C's comma elision is not C99's: `, ## <empty>` keeps the
        // comma (6.10.3.3p2), and a variadic macro takes an argument past
        // its named ones (6.10.3p4).
        let src = "#define LOG(fmt, ...) printf(fmt, ##__VA_ARGS__)\nLOG(\"hello\",);\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("printf(\"hello\",)"), "got: {result}");
        let mut pp = Preprocessor::new();
        assert!(pp.process("#define LOG(fmt, ...) printf(fmt, ##__VA_ARGS__)\nLOG(\"hello\");\n", "test.c").is_err());
    }

    #[test]
    fn test_stringify_operator() {
        let mut pp = Preprocessor::new();
        let src = "#define STR(x) #x\nchar *s = STR(hello);\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("\"hello\""), "got: {result}");
    }

    #[test]
    fn test_stringify_va_args() {
        let mut pp = Preprocessor::new();
        let src = "#define ARGS(...) #__VA_ARGS__\nchar *s = ARGS(a, b, c);\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("\"a, b, c\""), "got: {result}");
    }

    #[test]
    fn test_line_directive() {
        let mut pp = Preprocessor::new();
        let src = "#line 42\nint x = __LINE__;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int x = 42;"), "got: {result}");
    }

    /// An empty argument beside `##` pastes as nothing, keeping the space
    /// that separates what follows (C99 6.10.3.3p2).
    #[test]
    fn an_empty_paste_operand_is_a_placemarker() {
        let mut pp = Preprocessor::new();
        let src = "#define P(E) struct D##E T##E[]\nP();\n#define W(a,b) a##b##c\nW(,);\n#define V(f, ...) f(1, ## __VA_ARGS__)\nV(g,);\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("struct D T[];") && result.contains("c;") && result.contains("g(1,);"), "got: {result}");
    }

    /// Tokens an expansion keeps apart stay apart in its text: an
    /// argument, an empty macro and an empty paste operand each leave
    /// `- -` and `+ +`, not `--` and `++` (C99 6.10.3.3, 5.1.1.2p1).
    #[test]
    fn expanded_tokens_do_not_run_together() {
        let mut pp = Preprocessor::new();
        let src = "#define F(x) -x\n#define E\n#define Q(A,B) A ## B+\n#define N -1\na = F(-1);\nb = E-E-y;\nc = 60 Q(+,)3;\nd = -N;\ne = F(y);\n";
        let result = pp.process(src, "test.c").unwrap();
        for want in ["a = - -1;", "b = - -y;", "c = 60 + +3;", "d = - -1;", "e = -y;"] {
            assert!(result.contains(want), "{want} missing, got: {result}");
        }
    }

    /// What keeps two tokens of an expansion apart is no white space to
    /// `#`: 8cc's `stringify(.x . x)` with x 3 is ".3 . 3".
    #[test]
    fn tokens_kept_apart_stringize_as_written() {
        let mut pp = Preprocessor::new();
        let src = "#define stringify(x) #x\n#define m17(x) stringify(.x . x)\nconst char *s = m17(3);\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("s = \".3 . 3\";"), "got: {result}");
    }

    /// A macro's own name left in its expansion stays unreplaced when the
    /// expansion goes on into another macro's argument and is rescanned
    /// there (C99 6.10.3.4p2).
    #[test]
    fn a_name_left_by_its_own_macro_stays_left() {
        let mut pp = Preprocessor::new();
        let src = "#define plus(x, y) x * y + plus(x, y)\n#define id(a) a\n#define str(a) #a\n#define xstr(a) str(a)\nint v = id(plus(2, 3));\nconst char *s = xstr(plus(2, 3));\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("v = 2 * 3 + plus(2, 3);"), "got: {result}");
        assert!(result.contains("s = \"2 * 3 + plus(2, 3)\";"), "got: {result}");
        assert!(!result.contains(PAINT), "paint left in: {result:?}");
    }

    /// A character beyond ASCII passes through as itself, in a macro and
    /// out of one.
    #[test]
    fn non_ascii_text_passes_unchanged() {
        let mut pp = Preprocessor::new();
        let src = "#define C(a,b) a##b \"\u{e9}\"\nconst char *s = C(x,y);\nconst char *t = \"\u{e9}\";\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("xy \"\u{e9}\";") && result.contains("t = \"\u{e9}\";"), "got: {result:?}");
    }

    /// A directive's name ends where its identifier does: `#if(1)` is
    /// `#if`, and `#ifdef` and `#iffy` are not.
    #[test]
    fn a_directive_name_is_a_whole_identifier() {
        let mut pp = Preprocessor::new();
        let src = "#if(0)\nint a;\n#elif(1)\nint b;\n#else\nint c;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int b;") && !result.contains("int a;") && !result.contains("int c;"), "got: {result}");
        let mut pp = Preprocessor::new();
        let result = pp.process("#if 0\n#iffy\n#endif\nint d;\n", "test.c").unwrap();
        assert!(result.contains("int d;"), "got: {result}");
        let mut pp = Preprocessor::new();
        assert!(pp.process("#if 1\n#iffy\n#endif\n", "test.c").is_err());
    }

    #[test]
    fn test_line_directive_with_file() {
        let mut pp = Preprocessor::new();
        let src = "#line 10 \"renamed.c\"\nconst char *f = __FILE__;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("renamed.c"), "got: {result}");
    }

    #[test]
    fn trigraph_replacement() {
        assert_eq!(replace_trigraphs("??="), "#");
        assert_eq!(replace_trigraphs("??/"), "\\");
        assert_eq!(replace_trigraphs("??'"), "^");
        assert_eq!(replace_trigraphs("??("), "[");
        assert_eq!(replace_trigraphs("??)"), "]");
        assert_eq!(replace_trigraphs("??!"), "|");
        assert_eq!(replace_trigraphs("??<"), "{");
        assert_eq!(replace_trigraphs("??>"), "}");
        assert_eq!(replace_trigraphs("??-"), "~");
    }

    #[test]
    fn trigraph_in_source() {
        let mut pp = Preprocessor::new();
        let src = "??=define FOO 42\nint x = FOO;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("42"));
    }

    #[test]
    fn trigraph_not_replaced_when_not_trigraph() {
        assert_eq!(replace_trigraphs("??x"), "??x");
        assert_eq!(replace_trigraphs("?"), "?");
        assert_eq!(replace_trigraphs("??"), "??");
    }

    #[test]
    fn digraph_percent_colon_define() {
        let mut pp = Preprocessor::new();
        let src = "%:define BAR 99\nint y = BAR;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("99"), "got: {result}");
    }

    #[test]
    fn test_pragma_operator() {
        let mut pp = Preprocessor::new();
        let src = "_Pragma(\"once\")\nint x = 1;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int x = 1;"), "got: {result}");
        assert!(!result.contains("_Pragma"), "got: {result}");
    }

    /// `_Pragma` from a macro places what follows it, on its own line or
    /// on the same one.
    #[test]
    fn pragma_operator_names_a_section() {
        let mut pp = Preprocessor::new();
        let src = "#define HOT _Pragma(\"section(\\\"seg_l2\\\")\")\n\
                   HOT\nint g(int x) { return x; }\n\
                   HOT int h(int x) { return x; }\nint k;\n";

        pp.process(src, "t.c").unwrap();

        assert_eq!(pp.sections().get("g").map(String::as_str), Some("seg_l2"));
        assert_eq!(pp.sections().get("h").map(String::as_str), Some("seg_l2"));
        assert!(!pp.sections().contains_key("k"));
    }

    /// A pragma's operand is not macro-expanded, whichever way it is written.
    #[test]
    fn pragma_operator_operand_is_not_expanded() {
        let mut pp = Preprocessor::new();
        let src = "#define seg_x other\n_Pragma(\"section(\\\"seg_x\\\")\") int t[4];\n";

        pp.process(src, "t.c").unwrap();

        assert_eq!(pp.sections().get("t").map(String::as_str), Some("seg_x"));
    }

    /// `#pragma function_name` is no pragma selcc knows, so it is ignored
    /// (C99 6.10.6p1) and the function keeps its name.
    /// GCC's type macros are not predefined; `<stddef.h>` has the types.
    #[test]
    fn gcc_type_macros_are_not_predefined() {
        let mut pp = Preprocessor::new();
        let result = pp.process("__SIZE_TYPE__ __PTRDIFF_TYPE__ __WCHAR_TYPE__\n", "t.c").unwrap();
        assert!(result.contains("__SIZE_TYPE__ __PTRDIFF_TYPE__ __WCHAR_TYPE__"), "got: {result}");
    }

    /// A form of the pragmas selcc carries out (section, pack) that it
    /// cannot read is an error, never dropped, and so is a section with
    /// nothing to apply to.
    #[test]
    fn a_pragma_selcc_cannot_carry_out_is_an_error() {
        for src in [
            "#pragma section\nint a;\n",
            "#pragma section(seg_x)\nint a;\n",
            "#pragma section(\"\")\nint a;\n",
            "#pragma section(\"seg_x\", ZERO_INIT)\nint a;\n",
            "#pragma section(\"seg_x\")\n+ 1;\nint a;\n",
            "#pragma section(\"seg_x\")\n",
            "#pragma section(\"a\")\n#pragma section(\"b\")\nint a;\n",
            "#pragma pack(3)\n",
            "#pragma pack(push, x)\n",
            "#pragma pack(pusher)\n",
            "#pragma pack 4\n",
        ] {
            assert!(Preprocessor::new().process(src, "t.c").is_err(), "{src}");
        }
        for src in [
            "#pragma section(\"seg_x\", NO_INIT)\nint a;\n",
            "#pragma pack(push, 2)\n#pragma pack(pop)\n#pragma pack()\n#pragma pack(16)\n",
        ] {
            Preprocessor::new().process(src, "t.c").unwrap();
        }
    }

    #[test]
    fn pragma_function_name_is_ignored() {
        let mut pp = Preprocessor::new();
        let result = pp.process("#pragma function_name f_impl\nint f(void);\n", "t.c").unwrap();
        assert!(result.contains("int f(void);") && !result.contains("f_impl"), "got: {result}");
    }

    /// Every pragma line stays a line, so later diagnostics name the right one.
    #[test]
    fn pragma_lines_keep_the_line_count() {
        let mut pp = Preprocessor::new();
        let src = "#pragma section(\"seg_l2\")\nint a;\n#pragma pack(1)\nint b;\n";
        let result = pp.process(src, "t.c").unwrap();
        let lines: Vec<&str> = result.lines().collect();
        assert_eq!(lines.get(1), Some(&"int a;"), "got: {result:?}");
        assert_eq!(lines.get(3), Some(&"int b;"), "got: {result:?}");
    }

    #[test]
    fn test_include_macro_expansion() {
        let mut pp = Preprocessor::new();
        let src = "#define HDR <stdint.h>\n#include HDR\nint32_t x;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(
            result.contains("int32_t") || result.contains("int"),
            "got: {result}"
        );
    }

    #[test]
    fn test_char_constant_in_if() {
        let mut pp = Preprocessor::new();
        let src = "#if 'A' == 65\nint ascii = 1;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int ascii = 1;"), "got: {result}");
    }

    #[test]
    fn test_char_escape_in_if() {
        let mut pp = Preprocessor::new();
        let src = "#if '\\n' == 10\nint newline = 1;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int newline = 1;"), "got: {result}");
    }

    /// A conditional has its operands' common type (C99 6.5.15p5), in
    /// `#if` as anywhere: an unsigned arm makes -1 the largest value.
    #[test]
    fn test_conditional_in_if_takes_unsigned_arm() {
        let mut pp = Preprocessor::new();
        let src = "#if (1 ? -1 : (0, 0u)) < 0\nint wrong;\n#else\nint right;\n#endif\n#if (0 ? 0u : -1) > 0\nint big;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int right;") && result.contains("int big;") && !result.contains("wrong"), "got: {result}");
    }

    #[test]
    fn test_char_high_byte_in_if_is_negative() {
        let mut pp = Preprocessor::new();
        let src = "#if '\\xff' == -1 && '\\377' < 0\nint neg = 1;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int neg = 1;"), "got: {result}");
    }

    #[test]
    fn test_char_zero_in_if() {
        let mut pp = Preprocessor::new();
        let src = "#if '\\0' == 0\nint null = 1;\n#endif\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(result.contains("int null = 1;"), "got: {result}");
    }

    #[test]
    fn preprocess_stdc_macros() {
        let mut pp = Preprocessor::new();
        let src = "int stdc = __STDC__;\nlong ver = __STDC_VERSION__;\nint hosted = __STDC_HOSTED__;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(
            result.contains("int stdc = 1;"),
            "expected __STDC__ = 1, got: {result}"
        );
        assert!(
            result.contains("long ver = 199901L;"),
            "expected __STDC_VERSION__ = 199901L, got: {result}"
        );
        assert!(
            result.contains("int hosted = 0;"),
            "expected __STDC_HOSTED__ = 0, got: {result}"
        );
    }

    #[test]
    fn preprocess_iso646() {
        let mut pp = Preprocessor::new();
        let src = "#include <iso646.h>\nint x = 1 and 0;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(
            result.contains("1 && 0"),
            "expected 'and' expanded to '&&', got: {result}"
        );
    }

    #[test]
    fn preprocess_errno() {
        let mut pp = Preprocessor::new();
        let src = "#include <errno.h>\nint x = EDOM;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(
            result.contains("int x = 1;"),
            "expected EDOM = 1, got: {result}"
        );
    }

    #[test]
    fn preprocess_assert() {
        let mut pp = Preprocessor::new();
        let src = "#include <assert.h>\nvoid f() { assert(1); }\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(
            result.contains("__assert_fail") || result.contains("((void)0)"),
            "expected assert expansion, got: {result}"
        );
    }

    /// The constraints of C99 6.10.1 and 6.10.3 on directives, with the
    /// forms that meet them still taken.
    #[test]
    fn directives_meet_their_constraints() {
        for bad in [
            "#define f(x, x) x\n",
            "#if 1\n#else\n#else\n#endif\n",
            "#if 1\n#else\n#elif 1\n#endif\n",
            "#if 1\n#endif garbage\n",
            "#define f(x) #y\n",
            "#define X+1\n",
            "#define f(x) x ##\n",
            "#define f(x) ## x\n",
            "#define X 1\n#define X 2\n",
            "#define f(x) __VA_ARGS__\n",
        ] {
            assert!(Preprocessor::new().process(bad, "t.c").is_err(), "accepted: {bad:?}");
        }
        for good in [
            "#define X 1\n#define X  1\n#define S(x) #x\n#define C(a, b) a ## b\n#define V(f, ...) f(__VA_ARGS__)\n",
            "#if 1\n#else /* c */\n#endif /* end */\n",
            "#if 0\n#if 1\n#endif junk\n#if 1\n#else\n#else\n#endif\n#else\n#endif\n",
            "#define E\n#define F(x) (x)\n",
        ] {
            assert!(Preprocessor::new().process(good, "t.c").is_ok(), "refused: {good:?}");
        }
    }

    /// Operands `||`, `&&` and `?:` do not evaluate may divide by zero; an
    /// octal escape in a character constant is its value.
    #[test]
    fn if_expressions_evaluate_as_c99_does() {
        let mut pp = Preprocessor::new();
        let src = "#if 1 ? 2 : (1 / 0)\nint a;\n#endif\n#if (2 || 1 / 0) && !(0 && 1 % 0)\nint b;\n#endif\n#if '\\101' == 65 && '\\0' == 0\nint c;\n#endif\n";
        let out = pp.process(src, "t.c").unwrap();
        for v in ["int a;", "int b;", "int c;"] {
            assert!(out.contains(v), "{v} missing: {out}");
        }
        assert!(Preprocessor::new().process("#if 0 || 1 / 0\nint a;\n#endif\n", "t.c").is_err());
    }

    /// A signed overflow in an evaluated `#if` operand is an error (C99
    /// 6.6p4, a constraint, in intmax_t by 6.10.1p4); it wrapped without
    /// a word.  Unsigned arithmetic wraps, as C defines it, and an
    /// operand not evaluated may overflow.
    #[test]
    fn an_if_with_a_signed_overflow_is_an_error() {
        let run = |e: &str| Preprocessor::new().process(&format!("#if {e}\nint a;\n#endif\n"), "t.c");
        for e in [
            "0x7FFFFFFFFFFFFFFF + 1 < 0",
            "-0x7FFFFFFFFFFFFFFF - 2 < 0",
            "0x4000000000000000 * 2",
            "-(-0x7FFFFFFFFFFFFFFF - 1) < 0",
            "(-0x7FFFFFFFFFFFFFFF - 1) / -1",
            "1 << 63",
            "1 << 64",
            "1 << -1",
        ] {
            assert!(run(e).is_err(), "#if {e} was read");
        }
        for e in ["0xFFFFFFFFFFFFFFFF + 1 == 0", "18446744073709551615u * 2 == 18446744073709551614u", "1 << 62", "!(0 && (0x7FFFFFFFFFFFFFFF + 1))", "1 || 1 << 64", "-1 >> 1 == -1"] {
            assert!(run(e).unwrap().contains("int a;"), "#if {e}");
        }
    }

    /// A comment spanning lines is a space: a directive goes on past it,
    /// and the lines after keep their numbers.
    #[test]
    fn a_comment_across_lines_continues_the_directive() {
        let mut pp = Preprocessor::new();
        let out = pp.process("#define X 1 /* a\n b */ + 2\nint x = X;\nint y;\n", "t.c").unwrap();
        assert!(out.contains("int x = 1") && out.contains("+ 2;"), "{out}");
        let line_of_y = out.lines().position(|l| l.contains("int y;")).unwrap();
        assert_eq!(line_of_y, 3, "{out}");
    }

    /// An object-like macro naming a function-like one, its `(` on the
    /// next line, makes the call (C99 6.10.3.4p1).
    #[test]
    fn a_call_formed_by_rescan_takes_its_arguments_from_the_next_line() {
        let mut pp = Preprocessor::new();
        let out = pp.process("#define F(x) (x + 1)\n#define G F\nint b = G\n(3);\n", "t.c").unwrap();
        assert!(out.contains("(3 + 1)"), "{out}");
    }

    #[test]
    fn preprocess_inttypes() {
        let mut pp = Preprocessor::new();
        let src = "#include <inttypes.h>\nconst char *fmt = PRId32;\n";
        let result = pp.process(src, "test.c").unwrap();
        assert!(
            result.contains("\"d\""),
            "expected PRId32 = \"d\", got: {result}"
        );
    }
}
