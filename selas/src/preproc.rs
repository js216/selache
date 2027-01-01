// SPDX-License-Identifier: GPL-3.0
// preproc.rs --- Assembly preprocessor for ADSP-2156x
// Copyright (c) 2026 Jakob Kastelic

use crate::error::{Error, Result};
use std::collections::{HashMap, HashSet};
use std::path::{Path, PathBuf};

/// A macro definition: either a simple text substitution or a parameterized
/// macro with named parameters.
#[derive(Debug, Clone)]
struct MacroDef {
    params: Option<Vec<String>>,
    body: String,
}

/// State of a single `#if` / `#elif` / `#else` / `#endif` nesting level.
#[derive(Debug, Clone)]
struct IfState {
    /// Whether the current branch is actively emitting lines.
    active: bool,
    /// Whether any branch at this level has already been true.
    seen_true: bool,
    /// Whether the enclosing level is active (false means the whole
    /// group is dead regardless of conditions).
    parent_active: bool,
    /// Whether this level's `#else` has been read: a second `#else`, or
    /// an `#elif` after it, is an error (C99 6.10.1).
    seen_else: bool,
}

pub struct Preprocessor {
    defines: HashMap<String, MacroDef>,
    /// The names in `defines` that are not one identifier (a `-D` name
    /// can be anything): a line is searched for each of them, and for
    /// the others only its own identifiers are looked up.
    odd_names: HashSet<String>,
    if_stack: Vec<IfState>,
    include_dirs: Vec<PathBuf>,
    /// Guard against infinite include recursion.
    include_depth: u32,
}

const MAX_INCLUDE_DEPTH: u32 = 64;

/// How many levels of macros a line may expand through: see
/// `expand_macros`.
const MAX_EXPANSIONS: u32 = 1024;

impl Preprocessor {
    pub fn new(
        proc_type: Option<&str>,
        include_dirs: &[String],
        defines: &[(String, String)],
    ) -> Self {
        let mut pp = Preprocessor {
            defines: HashMap::new(),
            odd_names: HashSet::new(),
            if_stack: Vec::new(),
            include_dirs: include_dirs.iter().map(PathBuf::from).collect(),
            include_depth: 0,
        };

        // User-supplied -D defines
        for (name, value) in defines {
            pp.define(
                name.clone(),
                MacroDef {
                    params: None,
                    body: value.clone(),
                },
            );
        }

        // Predefined macros from -proc flag
        if let Some(proc) = proc_type {
            pp.add_proc_defines(proc);
        }

        pp
    }

    fn add_proc_defines(&mut self, proc: &str) {
        // Normalise "ADSP-21569" -> "21569"
        let chip = proc
            .strip_prefix("ADSP-")
            .or_else(|| proc.strip_prefix("ADSP"))
            .unwrap_or(proc);

        let simple = |s: &str| MacroDef {
            params: None,
            body: s.to_string(),
        };

        // __ADSP21569__ for "ADSP-21569".
        let chip_upper = chip.to_uppercase();
        self.define(format!("__ADSP{chip_upper}__"), simple("1"));
    }

    /// Preprocess input source, returning the fully-expanded text.
    pub fn process(&mut self, input: &str, filename: &str) -> Result<String> {
        let mut output = String::with_capacity(input.len());
        output.push_str(&format!("#line 1 \"{filename}\"\n"));
        self.process_inner(input, filename, &mut output)?;
        if !self.if_stack.is_empty() {
            return Err(Error::Parse { line: 0, msg: format!("{filename}: #if without #endif") });
        }
        Ok(output)
    }

    /// Inner recursive processor (used for #include).
    fn process_inner(&mut self, input: &str, filename: &str, output: &mut String) -> Result<()> {
        // First, strip block comments while preserving line count.
        let stripped = strip_block_comments(input)?;

        let lines: Vec<&str> = stripped.lines().collect();
        let mut i = 0;
        while i < lines.len() {
            let raw_line = lines[i];
            let trimmed = raw_line.trim();
            let line_num = i + 1; // 1-based

            // Handle backslash line continuation: join lines ending with '\'
            if let Some(without_backslash) = trimmed.strip_suffix('\\') {
                if trim_directive(trimmed).is_some() {
                    let mut joined = without_backslash.to_string();
                    let mut extra_lines = 0;
                    i += 1;
                    while i < lines.len() {
                        extra_lines += 1;
                        let next = lines[i].trim();
                        if let Some(stripped) = next.strip_suffix('\\') {
                            joined.push_str(stripped);
                            i += 1;
                        } else {
                            joined.push_str(next);
                            i += 1;
                            break;
                        }
                    }
                    let joined_trimmed = joined.trim();
                    if let Some(directive_body) = trim_directive(joined_trimmed) {
                        self.handle_directive(directive_body, filename, line_num, output)?;
                        // Emit blank lines for the continuation lines
                        for _ in 0..extra_lines {
                            output.push('\n');
                        }
                    }
                    continue;
                }
            }

            i += 1;

            // Check for preprocessor directive (starts with #)
            if let Some(directive_body) = trim_directive(trimmed) {
                self.handle_directive(directive_body, filename, line_num, output)?;
            } else if self.is_active() {
                // Regular line: expand macros and emit
                let expanded = self.expand_macros(raw_line).map_err(|msg| Error::Parse { line: line_num as u32, msg: format!("{filename}: {msg}") })?;
                // Strip // line comments
                let without_comment = strip_line_comment(&expanded);
                output.push_str(without_comment);
                output.push('\n');
            } else {
                // Inactive branch: emit blank line
                output.push('\n');
            }
        }

        Ok(())
    }

    /// Returns true when the current position is in an active branch.
    fn is_active(&self) -> bool {
        self.if_stack
            .last()
            .is_none_or(|st| st.active && st.parent_active)
    }

    fn handle_directive(
        &mut self,
        body: &str,
        filename: &str,
        line_num: usize,
        output: &mut String,
    ) -> Result<()> {
        // Parse directive keyword (case-insensitive)
        let (keyword, rest) = split_keyword(body);
        let kw = keyword.to_uppercase();
        let fail = |msg: String| Error::Parse { line: line_num as u32, msg: format!("{filename}: {msg}") };
        // A name for #ifdef, #ifndef and #undef: one identifier, nothing
        // after it.
        let one_name = |rest: &str| -> Result<String> {
            let sym = strip_line_comment(rest).trim();
            let ok = sym.chars().next().is_some_and(|c| c.is_ascii_alphabetic() || c == '_')
                && sym.chars().all(|c| c.is_ascii_alphanumeric() || c == '_');
            if ok {
                Ok(sym.to_string())
            } else {
                Err(fail(format!("#{keyword} takes one macro name, got `{}`", rest.trim())))
            }
        };
        let unopened = |kw: &str| fail(format!("#{kw} without #if"));

        // Anything but a comment after the directive is an error.
        let nothing_after = |rest: &str| -> Result<()> {
            match strip_line_comment(rest).trim() {
                "" => Ok(()),
                more => Err(fail(format!("`{more}` after #{keyword}"))),
            }
        };
        let cond = |pp: &Self, rest: &str| pp.eval_condition(rest).map_err(|why| fail(format!("#{keyword} {}: {why}", rest.trim())));

        match kw.as_str() {
            "IF" | "IFDEF" | "IFNDEF" => {
                let parent_active = self.is_active();
                // In a group not taken only the directive's name counts
                // (C99 6.10p1): its condition is not read.
                let cond = parent_active
                    && match kw.as_str() {
                        "IF" => cond(self, rest)?,
                        "IFDEF" => self.defines.contains_key(&one_name(rest)?),
                        _ => !self.defines.contains_key(&one_name(rest)?),
                    };
                self.if_stack.push(IfState {
                    active: cond,
                    seen_true: cond,
                    parent_active,
                    seen_else: false,
                });
                output.push('\n');
            }
            "ELIF" => {
                let Some(state) = self.if_stack.last() else {
                    return Err(unopened(keyword));
                };
                if state.seen_else {
                    return Err(fail("#elif after #else".into()));
                }
                let (parent_active, already_true) = (state.parent_active, state.seen_true);
                let cond = !already_true && parent_active && cond(self, rest)?;
                if let Some(state) = self.if_stack.last_mut() {
                    state.active = cond;
                    state.seen_true |= cond;
                }
                output.push('\n');
            }
            "ELSE" => {
                let Some(state) = self.if_stack.last_mut() else {
                    return Err(unopened(keyword));
                };
                if state.seen_else {
                    return Err(fail("#else after #else".into()));
                }
                state.seen_else = true;
                state.active = !state.seen_true && state.parent_active;
                state.seen_true = true;
                if state.parent_active {
                    nothing_after(rest)?;
                }
                output.push('\n');
            }
            "ENDIF" => {
                if self.if_stack.pop().is_none() {
                    return Err(unopened(keyword));
                }
                if self.is_active() {
                    nothing_after(rest)?;
                }
                output.push('\n');
            }
            "DEFINE" if self.is_active() => {
                self.handle_define(rest).map_err(fail)?;
                output.push('\n');
            }
            "UNDEF" if self.is_active() => {
                let sym = one_name(rest)?;
                self.defines.remove(&sym);
                self.odd_names.remove(&sym);
                output.push('\n');
            }
            "INCLUDE" if self.is_active() => {
                self.handle_include(rest, filename, line_num, output)?;
            }
            "ERROR" if self.is_active() => {
                return Err(Error::Parse {
                    line: 0,
                    msg: format!("#error {}", rest.trim()),
                });
            }
            "WARNING" if self.is_active() => {
                eprintln!("warning: {}", rest.trim());
                output.push('\n');
            }
            // In a group not taken only the conditionals count (C99
            // 6.10.1p6); a directive this preprocessor does not carry out
            // (#pragma, #line, ...) anywhere else is an error, never
            // dropped.
            _ if !self.is_active() => {
                output.push('\n');
            }
            "" if rest.trim().is_empty() => {
                output.push('\n');
            }
            _ => return Err(fail(format!("#{keyword} is not supported"))),
        }

        Ok(())
    }

    /// The value of an `#if` or `#elif` expression, C99 6.10.1's way:
    /// `defined` first, then the macros, then the integer constant
    /// expression, every name left 0.  What has no value (an overflow, a
    /// division by zero, no expression) is an error, never read as 0.
    fn eval_condition(&self, expr: &str) -> std::result::Result<bool, String> {
        let expr = strip_line_comment(expr);
        let replaced = selelf::ppexpr::replace_defined(expr, true, |n| self.defines.contains_key(n))?;
        let expanded = self.expand_macros(&replaced)?;
        selelf::ppexpr::eval(&expanded)
    }

    /// `#define NAME body` or `#define NAME(params) body`.  A name that
    /// is no identifier, a parameter list not closed, a parameter that is
    /// no identifier or given twice, `##` at either end of the body, and
    /// a macro defined again differently are errors (C99 6.10.3); so are
    /// what this preprocessor does not carry out: `...` and `#` (to make a
    /// string) in a function-like macro.
    fn handle_define(&mut self, rest: &str) -> std::result::Result<(), String> {
        let rest = strip_line_comment(rest).trim();
        let name_end = rest.find(|c: char| !c.is_ascii_alphanumeric() && c != '_').unwrap_or(rest.len());
        let name = &rest[..name_end];
        if name.is_empty() || name.starts_with(|c: char| c.is_ascii_digit()) {
            return Err(format!("#define takes a macro name, got `{rest}`"));
        }
        if name == "defined" {
            return Err("`defined` cannot be a macro's name".into());
        }
        let after_name = &rest[name_end..];
        let (params, body) = if let Some(list) = after_name.strip_prefix('(') {
            let close = list.find(')').ok_or_else(|| format!("#define {name}: `)` missing after the parameters"))?;
            let mut params: Vec<String> = Vec::new();
            if !list[..close].trim().is_empty() {
                for p in list[..close].split(',') {
                    let p = p.trim();
                    if p == "..." || p.ends_with("...") {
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
            if !after_name.is_empty() && !after_name.starts_with([' ', '\t']) {
                return Err(format!("#define {name}: white space needed after the name"));
            }
            (None, after_name.trim())
        };
        if body.starts_with("##") || body.ends_with("##") {
            return Err(format!("#define {name}: `##` at the edge of the body"));
        }
        let def = MacroDef { params, body: body.to_string() };
        if let Some(old) = self.defines.get(name) {
            let spaced = |b: &str| b.split_whitespace().collect::<Vec<_>>().join(" ");
            if old.params != def.params || spaced(&old.body) != spaced(&def.body) {
                return Err(format!("macro {name} defined again differently"));
            }
        }
        self.define(name.to_string(), def);
        Ok(())
    }

    /// `#include "file"` (looked for beside the including file, then in
    /// the `-I` directories) or `#include <file>` (the `-I` directories
    /// only), the name also from macros.  A file not found or not read,
    /// and anything else on the line but a comment, are errors.
    fn handle_include(
        &mut self,
        rest: &str,
        current_file: &str,
        line_num: usize,
        output: &mut String,
    ) -> Result<()> {
        let fail = |msg: String| Error::Parse { line: line_num as u32, msg: format!("{current_file}: {msg}") };
        let mut rest = strip_line_comment(rest).trim().to_string();
        if !rest.starts_with(['"', '<']) {
            rest = self.expand_macros(&rest).map_err(fail)?.trim().to_string();
        }
        let close = match rest.chars().next() {
            Some('"') => '"',
            Some('<') => '>',
            _ => return Err(fail(format!("#include expects \"file\" or <file>, not `{rest}`"))),
        };
        let Some(end) = rest[1..].find(close).map(|e| e + 1) else {
            return Err(fail(format!("#include expects \"file\" or <file>, not `{rest}` (no `{close}`)")));
        };
        let (inc_file, is_system) = (&rest[1..end], close == '>');
        if inc_file.is_empty() {
            return Err(fail("#include of an empty name".into()));
        }
        if !rest[end + 1..].trim().is_empty() {
            return Err(fail(format!("`{}` after #include {}", rest[end + 1..].trim(), &rest[..=end])));
        }
        let Some(path) = self.resolve_include(inc_file, current_file, is_system) else {
            return Err(fail(format!("cannot find include file: {inc_file}")));
        };
        if self.include_depth >= MAX_INCLUDE_DEPTH {
            return Err(fail(format!("include nested more than {MAX_INCLUDE_DEPTH} levels deep at {inc_file}")));
        }
        let content =
            std::fs::read_to_string(&path).map_err(|e| fail(format!("cannot read {}: {e}", path.display())))?;

        let path_str = path.to_string_lossy().to_string();
        output.push_str(&format!("#line 1 \"{path_str}\"\n"));

        self.include_depth += 1;
        self.process_inner(&content, &path_str, output)?;
        self.include_depth -= 1;

        // Back in the parent file at the line after the #include.
        output.push_str(&format!("#line {} \"{current_file}\"\n", line_num + 1));
        Ok(())
    }

    fn resolve_include(
        &self,
        inc_file: &str,
        current_file: &str,
        is_system: bool,
    ) -> Option<PathBuf> {
        // For quoted includes, search relative to current file first
        if !is_system {
            let current_dir = Path::new(current_file).parent().unwrap_or(Path::new("."));
            let candidate = current_dir.join(inc_file);
            if candidate.is_file() {
                return Some(candidate);
            }
        }

        // Search -I directories
        for dir in &self.include_dirs {
            let candidate = dir.join(inc_file);
            if candidate.is_file() {
                return Some(candidate);
            }
        }

        None
    }

    /// Expand macros in a line of text.
    /// Define (or redefine) a macro.
    fn define(&mut self, name: String, def: MacroDef) {
        if name.is_empty() || !name.bytes().all(is_ident_char) {
            self.odd_names.insert(name.clone());
        } else {
            self.odd_names.remove(&name);
        }
        self.defines.insert(name, def);
    }

    /// `line` with its macros expanded, each name in it as often as it
    /// takes: a macro may stand for one that stands for another, down
    /// `MAX_EXPANSIONS` levels.  A line still changing past that, a chain
    /// deeper or a macro whose body holds its own name with more beside
    /// it, is an error rather than left half expanded.
    fn expand_macros(&self, line: &str) -> std::result::Result<String, String> {
        let mut result = line.to_string();
        let mut changed = true;
        let mut iterations = 0;

        while changed {
            if iterations > MAX_EXPANSIONS {
                return Err(format!("macros expanded more than {MAX_EXPANSIONS} levels deep"));
            }
            changed = false;
            iterations += 1;

            // Try each defined macro the line can name: one whose name
            // is an identifier of the line, or one whose name is not an
            // identifier at all.  (Trying every macro on every line made
            // a file with many `#define`s quadratic.)
            let mut seen = HashSet::new();
            let named: Vec<(&String, &MacroDef)> = result
                .split(|c: char| !c.is_ascii() || !is_ident_char(c as u8))
                .filter(|t| !t.is_empty() && seen.insert(*t))
                .filter_map(|t| self.defines.get_key_value(t))
                .chain(self.odd_names.iter().filter_map(|n| self.defines.get_key_value(n)))
                .collect();
            for (name, def) in named {
                if !result.contains(name.as_str()) {
                    continue;
                }
                if let Some(new_result) = self.try_expand_macro(name, def, &result)? {
                    if new_result != result {
                        result = new_result;
                        changed = true;
                    }
                }
            }
        }

        // Handle ## token concatenation
        while result.contains("##") {
            let new = handle_token_concat(&result);
            if new == result {
                break;
            }
            result = new;
        }

        Ok(result)
    }

    fn try_expand_macro(&self, name: &str, def: &MacroDef, text: &str) -> std::result::Result<Option<String>, String> {
        match &def.params {
            Some(params) => expand_parameterized(name, params, &def.body, text),
            None => Ok(self.expand_simple(name, def, text)),
        }
    }

    fn expand_simple(&self, name: &str, def: &MacroDef, text: &str) -> Option<String> {
        // Find the macro name as a whole word
        // Bytes, not chars: a byte of a multibyte character pushed as a
        // char would be a character of its own.
        let mut result = Vec::new();
        let mut pos = 0;
        let bytes = text.as_bytes();
        let name_bytes = name.as_bytes();
        let mut did_replace = false;

        while pos <= bytes.len().saturating_sub(name_bytes.len()) {
            if &bytes[pos..pos + name_bytes.len()] == name_bytes {
                // Check word boundaries
                let before_ok = pos == 0 || !is_ident_char(bytes[pos - 1]);
                let after_pos = pos + name_bytes.len();
                let after_ok = after_pos >= bytes.len() || !is_ident_char(bytes[after_pos]);

                if before_ok && after_ok {
                    result.extend_from_slice(def.body.as_bytes());
                    pos += name_bytes.len();
                    did_replace = true;
                    continue;
                }
            }
            result.push(bytes[pos]);
            pos += 1;
        }
        // Append remaining bytes
        if pos < bytes.len() {
            result.extend_from_slice(&bytes[pos..]);
        }

        if did_replace {
            Some(String::from_utf8_lossy(&result).into_owned())
        } else {
            None
        }
    }
}

/// `text` with each call of the function-like macro `name` replaced by
/// its body, the arguments put for the parameters; None if it has none.
/// A call with as many arguments as parameters (`F()` is none for a
/// macro of none, one empty one for a macro of one) expands; one with
/// another number, or no `)` on the line, is an error.  The name not
/// followed by `(` is no call.
fn expand_parameterized(name: &str, params: &[String], body: &str, text: &str) -> std::result::Result<Option<String>, String> {
    let mut result = Vec::new();
    let mut pos = 0;
    let bytes = text.as_bytes();
    let name_bytes = name.as_bytes();
    let mut did_replace = false;

    while pos < bytes.len() {
        if bytes[pos..].starts_with(name_bytes) {
            let before_ok = pos == 0 || !is_ident_char(bytes[pos - 1]);
            let after_pos = pos + name_bytes.len();
            let after_ok = after_pos >= bytes.len() || !is_ident_char(bytes[after_pos]);
            if before_ok && after_ok {
                // Optional white space between the name and `(`.
                let mut paren_pos = after_pos;
                while paren_pos < bytes.len() && (bytes[paren_pos] == b' ' || bytes[paren_pos] == b'\t') {
                    paren_pos += 1;
                }
                if paren_pos < bytes.len() && bytes[paren_pos] == b'(' {
                    let (mut args, end) = parse_macro_args(text, paren_pos)
                        .ok_or_else(|| format!("`)` missing in the call of macro {name}"))?;
                    if params.is_empty() && args.len() == 1 && args[0].is_empty() {
                        args.clear();
                    }
                    if args.len() != params.len() {
                        return Err(format!("macro {name} takes {} arguments, given {}", params.len(), args.len()));
                    }
                    result.extend_from_slice(substitute_params(body, params, &args).as_bytes());
                    pos = end;
                    did_replace = true;
                    continue;
                }
            }
        }
        result.push(bytes[pos]);
        pos += 1;
    }

    Ok(did_replace.then(|| String::from_utf8_lossy(&result).into_owned()))
}

/// Strip `/* ... */` block comments, each one space (C99 5.1.1.2's phase
/// 3): a comment over several lines leaves its newlines after the line
/// it ends on, so that a line keeps its number and a directive goes on
/// past the comment.
fn strip_block_comments(input: &str) -> Result<String> {
    let mut output = String::with_capacity(input.len());
    let mut chars = input.chars().peekable();
    let mut line = 1u32;
    let mut owed = 0;
    // A `/*` inside a `//` comment or a string starts nothing: copy the
    // rest of the line (strip_line_comment drops the comment later).
    let mut in_line_comment = false;
    let mut in_string = false;
    while let Some(c) = chars.next() {
        if c == '\n' {
            in_line_comment = false;
            in_string = false;
            line += 1;
            output.push(c);
            for _ in 0..std::mem::take(&mut owed) {
                output.push('\n');
            }
        } else if in_line_comment {
            output.push(c);
        } else if in_string {
            in_string = c != '"';
            output.push(c);
        } else if c == '"' {
            in_string = true;
            output.push(c);
        } else if c == '/' && chars.peek() == Some(&'/') {
            in_line_comment = true;
            output.push(c);
        } else if c == '/' && chars.peek() == Some(&'*') {
            chars.next();
            let start = line;
            loop {
                match chars.next() {
                    Some('*') if chars.peek() == Some(&'/') => {
                        chars.next();
                        break;
                    }
                    Some('\n') => {
                        line += 1;
                        owed += 1;
                    }
                    Some(_) => {}
                    // The rest of the file is not code that vanishes
                    // without a word.
                    None => {
                        return Err(Error::Parse { line: start, msg: "unterminated comment: `/*` without `*/`".into() })
                    }
                }
            }
            // Replace the block comment with a single space (per C
            // standard behavior).
            output.push(' ');
        } else {
            output.push(c);
        }
    }
    for _ in 0..owed {
        output.push('\n');
    }
    Ok(output)
}

/// Strip // line comment from a line, preserving content before it
/// (including trailing whitespace).
fn strip_line_comment(line: &str) -> &str {
    // Be careful not to strip inside string literals
    let mut in_string = false;
    let bytes = line.as_bytes();
    let mut i = 0;
    while i < bytes.len() {
        if bytes[i] == b'"' {
            in_string = !in_string;
        } else if !in_string && i + 1 < bytes.len() && bytes[i] == b'/' && bytes[i + 1] == b'/' {
            return &line[..i];
        }
        i += 1;
    }
    line
}

/// Check if a trimmed line is a preprocessor directive, returning the
/// body after the `#` if so.
fn trim_directive(trimmed: &str) -> Option<&str> {
    let s = trimmed.strip_prefix('#')?;
    // Allow optional space between # and keyword
    // Also, lone '#' lines (blank directive) should be consumed
    Some(s.trim_start())
}

/// Split a directive body into (keyword, rest). E.g. "if DEFINED(X)" -> ("if", "DEFINED(X)")
fn split_keyword(body: &str) -> (&str, &str) {
    let body = body.trim();
    let end = body
        .find(|c: char| !c.is_alphanumeric() && c != '_')
        .unwrap_or(body.len());
    let keyword = &body[..end];
    let rest = &body[end..];
    (keyword, rest)
}

fn is_ident_char(b: u8) -> bool {
    b.is_ascii_alphanumeric() || b == b'_' || b == b'.'
}

/// Parse macro arguments from an opening paren, handling nested parens.
fn parse_macro_args(text: &str, paren_start: usize) -> Option<(Vec<String>, usize)> {
    let bytes = text.as_bytes();
    if paren_start >= bytes.len() || bytes[paren_start] != b'(' {
        return None;
    }

    let mut args = Vec::new();
    let mut depth = 1i32;
    let mut current = Vec::new();
    let mut i = paren_start + 1;

    while i < bytes.len() && depth > 0 {
        match bytes[i] {
            b'(' => {
                depth += 1;
                current.push(b'(');
            }
            b')' => {
                depth -= 1;
                if depth == 0 {
                    args.push(String::from_utf8_lossy(&current).trim().to_string());
                } else {
                    current.push(b')');
                }
            }
            b',' if depth == 1 => {
                args.push(String::from_utf8_lossy(&current).trim().to_string());
                current.clear();
            }
            _ => {
                current.push(bytes[i]);
            }
        }
        i += 1;
    }

    if depth == 0 {
        Some((args, i))
    } else {
        None
    }
}

/// Substitute parameters in a macro body.
fn substitute_params(body: &str, params: &[String], args: &[String]) -> String {
    let mut result = body.to_string();
    for (param, arg) in params.iter().zip(args.iter()) {
        // Replace parameter as whole word
        let mut new = Vec::new();
        let bytes = result.as_bytes();
        let param_bytes = param.as_bytes();
        let mut pos = 0;

        while pos <= bytes.len().saturating_sub(param_bytes.len()) {
            if pos + param_bytes.len() <= bytes.len()
                && &bytes[pos..pos + param_bytes.len()] == param_bytes
            {
                let before_ok = pos == 0 || !is_ident_char(bytes[pos - 1]);
                let after_pos = pos + param_bytes.len();
                let after_ok = after_pos >= bytes.len() || !is_ident_char(bytes[after_pos]);
                if before_ok && after_ok {
                    new.extend_from_slice(arg.as_bytes());
                    pos += param_bytes.len();
                    continue;
                }
            }
            new.push(bytes[pos]);
            pos += 1;
        }
        if pos < bytes.len() {
            new.extend_from_slice(&bytes[pos..]);
        }
        result = String::from_utf8_lossy(&new).into_owned();
    }
    result
}

/// Handle ## token concatenation: remove whitespace around ## and join tokens.
fn handle_token_concat(s: &str) -> String {
    let mut result = String::with_capacity(s.len());
    let mut chars = s.chars().peekable();
    while let Some(c) = chars.next() {
        if c == '#' && chars.peek() == Some(&'#') {
            chars.next(); // consume second #
                          // Trim trailing whitespace from result
            while result.ends_with(' ') || result.ends_with('\t') {
                result.pop();
            }
            // Skip leading whitespace after ##
            while chars.peek() == Some(&' ') || chars.peek() == Some(&'\t') {
                chars.next();
            }
        } else {
            result.push(c);
        }
    }
    result
}

#[cfg(test)]
mod tests {
    use super::*;

    /// A directive the preprocessor does not carry out is an error, not
    /// dropped; in a group not taken only the conditionals count.
    #[test]
    fn test_what_it_cannot_do_is_an_error() {
        for bad in [
            "#pragma once\n",
            "#line 7\n",
            "#frobnicate\n",
            "#endif\n",
            "#else\n",
            "#elif 1\n",
            "#if 1\n",
            "#ifdef\n#endif\n",
            "#ifdef A B\n#endif\n",
            "#undef A B\n",
        ] {
            let mut pp = Preprocessor::new(None, &[], &[]);
            assert!(pp.process(bad, "t.s").is_err(), "{bad:?} was taken");
        }
        let mut pp = Preprocessor::new(None, &[], &[]);
        let out = pp.process("#if 0\n#pragma once\n#frob\n#endif\nNOP;\n#\n", "t.s").unwrap();
        assert!(out.contains("NOP;"));
    }

    /// What C99 6.10 refuses, and what this preprocessor does not carry
    /// out, is an error: a second `#else` or an `#elif` after one (also
    /// in a group not taken), an include not found or malformed, a
    /// `#define` of no identifier, with a bad parameter list, `#`, `...`,
    /// or defined again differently, a call with the wrong number of
    /// arguments or no `)`, and more after `#else` or `#endif`.  Each was
    /// taken (the include with a warning, the call left unexpanded).
    #[test]
    fn misuse_is_an_error() {
        for bad in [
            "#if 1\n#else\n#else\n#endif\n",
            "#if 1\n#else\n#elif 1\n#endif\n",
            "#if 0\n#if 1\n#else\n#else\n#endif\n#endif\n",
            "#include \"no_such_file.h\"\n",
            "#include no_such\n",
            "#include \"t.s\" x\n",
            "#include \"\"\n",
            "#include <a.h\n",
            "#define\n",
            "#define 1X 2\n",
            "#define defined 1\n",
            "#define F(a 1\n",
            "#define F(a, a) a\n",
            "#define F(1) 1\n",
            "#define F(...) 1\n",
            "#define F(a) #a\n",
            "#define X+1\n",
            "#define X ## 1\n",
            "#define X 1 ##\n",
            "#define X 1\n#define X 2\n",
            "#define F(a) a\n#define F(b) b\n",
            "#define F(a) a\n#define F 1\n",
            "#define F(a, b) a b\nR0 = F(1);\n",
            "#define F() 1\nR0 = F(2);\n",
            "#define F(a) a\nR0 = F(1;\n",
            "#if 1\n#endif x\n",
            "#if 1\n#else x\n#endif\n",
            "#if 1 ? 2\n#endif\n",
        ] {
            let mut pp = Preprocessor::new(None, &[], &[]);
            assert!(pp.process(bad, "t.s").is_err(), "{bad:?} was taken");
        }
        let taken = |src: &str| Preprocessor::new(None, &[], &[]).process(src, "t.s").unwrap();
        assert!(taken("#define F() 5\nR0 = F();\n").contains("R0 = 5;"));
        assert!(taken("#define F(a) a + 1\nR0 = F();\n").contains("R0 =  + 1;"));
        assert!(taken("#define X 1\n#define X  1 /* same */\nR0 = X;\n").contains("R0 = 1;"));
        assert!(taken("#if 0\n#ifdef\n#else x\n#endif\n#endif\nYES\n").contains("YES"));
        assert!(taken("#define C(a, b) a ## b\nC(va, r1) = 2;\n").contains("var1 = 2;"));
        assert!(taken("#if (3 > 2) + (1 << 4) == 17 && (0 ? 1 / 0 : 1) && -1 < 0 && ~0u > 0\nYES\n#endif\n").contains("YES"));
        assert!(taken("#define N 2 + 3\n#if N * 2 == 8\nYES\n#endif\n").contains("YES"));
        assert!(taken("#if 0 /* a\n b */ + 1\nYES\n#endif\n").contains("YES"));
    }

    /// `#include "f"` looks beside the including file first, then in the
    /// `-I` directories, as `<f>` does; the name may come from a macro.
    #[test]
    fn include_beside_and_in_dirs() {
        let d = selelf::testutil::TempDir::new("selas_pp_inc");
        std::fs::create_dir(d.join("sub")).unwrap();
        std::fs::write(d.join("a.h"), "#include \"sub/b.h\"\nA_LINE;\n").unwrap();
        std::fs::write(d.join("sub/b.h"), "#include \"c.h\"\n").unwrap();
        std::fs::write(d.join("sub/c.h"), "#define C 7\nC_LINE;\n").unwrap();
        std::fs::write(d.join("sub/s.h"), "SYS_LINE;\n").unwrap();
        let main = d.join("m.s");
        let dirs = [d.join("sub").to_string_lossy().into_owned()];
        let mut pp = Preprocessor::new(None, &dirs, &[]);
        let src = "#define H <s.h>\n#include \"a.h\"\n#include H\nR0 = C;\n";
        let out = pp.process(src, &main.to_string_lossy()).unwrap();
        for want in ["A_LINE;", "C_LINE;", "SYS_LINE;", "R0 = 7;"] {
            assert!(out.contains(want), "{want} not in {out}");
        }
        let mut pp = Preprocessor::new(None, &[], &[]);
        assert!(pp.process("#include <a.h>\n", &main.to_string_lossy()).is_err());
    }

    /// A file that includes itself stops at the depth limit with an
    /// error naming the file, rather than overflowing the stack.
    #[test]
    fn include_nesting_is_bounded() {
        let d = selelf::testutil::TempDir::new("selas_pp_deep");
        let r = d.join("r.h");
        std::fs::write(&r, "#include \"r.h\"\n").unwrap();
        let mut pp = Preprocessor::new(None, &[], &[]);
        let e = pp.process("#include \"r.h\"\n", &d.join("m.s").to_string_lossy()).unwrap_err().to_string();
        let want = format!("line 1: {}: include nested more than {MAX_INCLUDE_DEPTH} levels deep at r.h", r.display());
        assert_eq!(e, want);
    }

    /// Text beyond ASCII on a line a macro is expanded in keeps its
    /// characters: each of its bytes was pushed as a char of its own,
    /// so `\u{e9}` came out as two Latin-1 letters.
    #[test]
    fn test_expansion_keeps_multibyte_text() {
        let mut pp = Preprocessor::new(None, &[], &[]);
        let src = "#define X 1\n#define F(a) a + 2\n.VAR s = X \"\u{e9}\";\nR0 = F(\u{e9}l);\n";
        let out = pp.process(src, "t.s").unwrap();
        assert!(out.contains(".VAR s = 1 \"\u{e9}\";"), "{out}");
        assert!(out.contains("R0 = \u{e9}l + 2;"), "{out}");
    }

    #[test]
    fn test_strip_block_comments() {
        let input = "before /* inside */ after";
        let out = strip_block_comments(input).unwrap();
        // Single-line block comment replaced with a space
        assert_eq!(out, "before   after");
    }

    #[test]
    fn test_strip_block_comments_span_lines() {
        let input = "before /* inside\nstill inside */ after";
        let out = strip_block_comments(input).unwrap();
        // Multi-line block comment: one space, its newline after the line
        assert_eq!(out, "before   after\n");
        assert_eq!(out.matches('\n').count(), input.matches('\n').count());
    }

    #[test]
    fn test_strip_block_comments_multiline() {
        let input = "/**\n * comment\n */\ncode";
        let out = strip_block_comments(input).unwrap();
        assert_eq!(out.lines().count(), 4);
        assert!(out.ends_with("code"));
    }

    #[test]
    fn test_strip_line_comment() {
        assert_eq!(strip_line_comment("code // comment"), "code ");
        assert_eq!(
            strip_line_comment(r#"name = "a // b""#),
            r#"name = "a // b""#
        );
    }

    #[test]
    fn test_simple_define() {
        let mut pp = Preprocessor::new(None, &[], &[]);
        let input = "#define FOO 42\nval = FOO\n";
        let out = pp.process(input, "test.asm").unwrap();
        assert!(out.contains("val = 42"));
    }

    #[test]
    fn test_ifdef_true() {
        let mut pp = Preprocessor::new(None, &[], &[("FOO".into(), "1".into())]);
        let input = "#ifdef FOO\nyes\n#else\nno\n#endif\n";
        let out = pp.process(input, "test.asm").unwrap();
        assert!(out.contains("yes"));
        assert!(!out.contains("no"));
    }

    #[test]
    fn test_ifdef_false() {
        let mut pp = Preprocessor::new(None, &[], &[]);
        let input = "#ifdef FOO\nyes\n#else\nno\n#endif\n";
        let out = pp.process(input, "test.asm").unwrap();
        assert!(!out.contains("yes"));
        assert!(out.contains("no"));
    }

    #[test]
    fn test_if_defined() {
        let mut pp = Preprocessor::new(None, &[], &[("X".into(), "1".into())]);
        let input = "#if defined(X)\nyes\n#endif\n";
        let out = pp.process(input, "test.asm").unwrap();
        assert!(out.contains("yes"));
    }

    /// An `#if` whose numbers and operators give no value (an overflow,
    /// a division by zero, a hex literal past 64 bits) is an error; it
    /// was read as 0, the branch silently dropped.  A name left after
    /// expansion is still 0, as C99 6.10.1p4 has it.
    #[test]
    fn an_if_without_a_value_is_an_error() {
        let run = |e: &str| Preprocessor::new(None, &[], &[]).process(&format!("#if {e}\nyes\n#endif\n"), "t.asm");
        for e in ["0x7FFFFFFFFFFFFFFF + 1", "1 / 0", "0x1FFFFFFFFFFFFFFFF", "1 << 64", "(2 +", "-9223372036854775807 - 2"] {
            assert!(run(e).is_err(), "#if {e} was read");
        }
        assert!(run("0x10 + 1").unwrap().contains("yes"));
        assert!(run("0xFFu").unwrap().contains("yes"));
        assert!(!run("UNDEFINED_NAME").unwrap().contains("yes"));
        assert!(run("UNDEFINED_NAME + 1").unwrap().contains("yes"));
        assert!(!run("defined UNDEFINED_NAME").unwrap().contains("yes"));
        assert!(run("!defined UNDEFINED_NAME").unwrap().contains("yes"));
    }

    #[test]
    fn test_if_not_defined() {
        let mut pp = Preprocessor::new(None, &[], &[]);
        let input = "#if !defined(X)\nyes\n#endif\n";
        let out = pp.process(input, "test.asm").unwrap();
        assert!(out.contains("yes"));
    }

    #[test]
    fn test_elif_chain() {
        let mut pp = Preprocessor::new(None, &[], &[("B".into(), "1".into())]);
        let input = "#if defined(A)\nfirst\n#elif defined(B)\nsecond\n#else\nthird\n#endif\n";
        let out = pp.process(input, "test.asm").unwrap();
        assert!(!out.contains("first"));
        assert!(out.contains("second"));
        assert!(!out.contains("third"));
    }

    #[test]
    fn test_nested_if() {
        let mut pp = Preprocessor::new(None, &[], &[("A".into(), "1".into())]);
        let input = "#if defined(A)\n#if defined(B)\ninner\n#endif\nouter\n#endif\n";
        let out = pp.process(input, "test.asm").unwrap();
        assert!(!out.contains("inner"));
        assert!(out.contains("outer"));
    }

    #[test]
    fn test_proc_defines() {
        let pp = Preprocessor::new(Some("ADSP-21569"), &[], &[]);
        let names: Vec<&str> = pp.defines.keys().map(String::as_str).collect();
        assert_eq!(names, ["__ADSP21569__"]);
        assert!(Preprocessor::new(None, &[], &[]).defines.is_empty());
    }

    #[test]
    fn test_parameterized_macro() {
        let mut pp = Preprocessor::new(None, &[], &[]);
        let input = "#define ADD(x, y) ((x) + (y))\nresult = ADD(1, 2)\n";
        let out = pp.process(input, "test.asm").unwrap();
        assert!(out.contains("result = ((1) + (2))"));
    }

    #[test]
    fn test_token_concat() {
        assert_eq!(handle_token_concat("a ## b"), "ab");
        assert_eq!(handle_token_concat("foo ## bar"), "foobar");
    }

    #[test]
    fn test_case_insensitive_directives() {
        let mut pp = Preprocessor::new(None, &[], &[("X".into(), "1".into())]);
        let input = "#IF DEFINED(X)\nyes\n#ENDIF\n";
        let out = pp.process(input, "test.asm").unwrap();
        assert!(out.contains("yes"));
    }

    #[test]
    fn test_line_count_preserved() {
        let mut pp = Preprocessor::new(None, &[], &[]);
        let input = "line1\n#if 0\nskipped\n#endif\nline5\n";
        let out = pp.process(input, "test.asm").unwrap();
        // Output has 1 extra line from #line directive at top
        // #line 1 "test.asm"\nline1\n\n\n\nline5\n
        let lines: Vec<&str> = out.lines().collect();
        assert_eq!(lines.len(), 6); // #line + 5 original lines
    }

    #[test]
    fn test_undef() {
        let mut pp = Preprocessor::new(None, &[], &[("X".into(), "1".into())]);
        let input = "#undef X\n#ifdef X\nyes\n#else\nno\n#endif\n";
        let out = pp.process(input, "test.asm").unwrap();
        assert!(!out.contains("yes"));
        assert!(out.contains("no"));
    }

    #[test]
    fn test_or_condition() {
        let mut pp = Preprocessor::new(None, &[], &[("B".into(), "1".into())]);
        let input = "#if defined(A) || defined(B)\nyes\n#endif\n";
        let out = pp.process(input, "test.asm").unwrap();
        assert!(out.contains("yes"));
    }

    #[test]
    fn test_and_condition() {
        let mut pp = Preprocessor::new(
            None,
            &[],
            &[("A".into(), "1".into()), ("B".into(), "1".into())],
        );
        let input = "#if defined(A) && defined(B)\nyes\n#endif\n";
        let out = pp.process(input, "test.asm").unwrap();
        assert!(out.contains("yes"));
    }

    /// `&&` and `||` chain without recursion and in linear time, `||`
    /// binds looser than `&&` after a parenthesized operand too, and the
    /// nesting of parentheses, `!` and macros has a limit, a clean error
    /// past it.
    #[test]
    fn long_and_deep_conditions() {
        std::thread::Builder::new().stack_size(8 << 20).spawn(long_and_deep).unwrap().join().unwrap();
    }

    fn long_and_deep() {
        use selelf::ppexpr::MAX_NESTING;
        let run = |src: &str| Preprocessor::new(None, &[], &[]).process(src, "t.s");
        let taken = |cond: &str| run(&format!("#if {cond}\nYES\n#endif\n")).unwrap().contains("YES");
        let n = 200_000;
        assert!(taken(&(vec!["0"; n].join(" || ") + " || 1")));
        assert!(taken(&vec!["1"; n].join(" && ")));
        assert!(!taken(&(vec!["1"; n].join(" && ") + " && 0")));
        assert!(taken("(0) && 0 || 1"));
        assert!(!taken("(0) && (0 || 1)"));
        assert!(taken(&format!("{}1{}", "(".repeat(MAX_NESTING), ")".repeat(MAX_NESTING))));
        assert!(taken(&("!".repeat(MAX_NESTING) + "1")));
        for deep in [format!("{}1{}", "(".repeat(MAX_NESTING + 1), ")".repeat(MAX_NESTING + 1)), "!".repeat(MAX_NESTING + 1) + "1"] {
            let e = run(&format!("#if {deep}\nYES\n#endif\n")).unwrap_err().to_string();
            assert!(e.contains(&format!("more than {MAX_NESTING} levels")), "{e}");
        }
        let chain = |n: u32| {
            let mut s = "#define M0 1\n".to_string();
            for i in 1..n {
                s += &format!("#define M{i} M{}\n", i - 1);
            }
            s + &format!("R0 = M{};\n", n - 1)
        };
        assert!(run(&chain(MAX_EXPANSIONS)).unwrap().contains("R0 = 1;"));
        let e = run(&chain(MAX_EXPANSIONS + 1)).unwrap_err().to_string();
        assert!(e.contains(&format!("more than {MAX_EXPANSIONS} levels")), "{e}");
    }
}
