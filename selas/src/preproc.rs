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
    /// Why the last `#if` or `#elif` expression has no value, if it has
    /// none: it was read as 0 without a word.
    eval_error: std::cell::RefCell<Option<String>>,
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
            eval_error: std::cell::RefCell::new(None),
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

        match kw.as_str() {
            "IF" => {
                let parent_active = self.is_active();
                let cond = if parent_active {
                    self.eval_condition(rest)
                } else {
                    false
                };
                self.take_eval_error(rest, filename, line_num)?;
                self.if_stack.push(IfState {
                    active: cond,
                    seen_true: cond,
                    parent_active,
                });
                output.push('\n');
            }
            "IFDEF" => {
                let parent_active = self.is_active();
                let sym = one_name(rest)?;
                let cond = parent_active && self.defines.contains_key(&sym);
                self.if_stack.push(IfState {
                    active: cond,
                    seen_true: cond,
                    parent_active,
                });
                output.push('\n');
            }
            "IFNDEF" => {
                let parent_active = self.is_active();
                let sym = one_name(rest)?;
                let cond = parent_active && !self.defines.contains_key(&sym);
                self.if_stack.push(IfState {
                    active: cond,
                    seen_true: cond,
                    parent_active,
                });
                output.push('\n');
            }
            "ELIF" => {
                if self.if_stack.is_empty() {
                    return Err(unopened(keyword));
                }
                // Extract parent_active before mutable borrow
                let parent_active = self.if_stack.last().is_none_or(|s| s.parent_active);
                let already_true = self.if_stack.last().is_some_and(|s| s.seen_true);
                let cond = if already_true || !parent_active {
                    false
                } else {
                    self.eval_condition_with_parent(rest, parent_active)
                };
                self.take_eval_error(rest, filename, line_num)?;
                if let Some(state) = self.if_stack.last_mut() {
                    state.active = cond;
                    if cond {
                        state.seen_true = true;
                    }
                }
                output.push('\n');
            }
            "ELSE" => {
                if self.if_stack.is_empty() {
                    return Err(unopened(keyword));
                }
                if let Some(state) = self.if_stack.last_mut() {
                    if state.seen_true || !state.parent_active {
                        state.active = false;
                    } else {
                        state.active = true;
                        state.seen_true = true;
                    }
                }
                output.push('\n');
            }
            "ENDIF" => {
                if self.if_stack.pop().is_none() {
                    return Err(unopened(keyword));
                }
                output.push('\n');
            }
            "DEFINE" if self.is_active() => {
                self.handle_define(rest);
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

    /// An `#if` or `#elif` whose expression has no value is an error: a
    /// constant expression must evaluate to one its type represents
    /// (C99 6.6p4, a constraint, which 6.10.1p4 applies here), and
    /// `#if 0x7FFFFFFFFFFFFFFF + 1` used to be read as 0.  An identifier
    /// left after macro expansion is still 0 (6.10.1p4).
    fn take_eval_error(&self, expr: &str, filename: &str, line_num: usize) -> Result<()> {
        match self.eval_error.borrow_mut().take() {
            Some(why) => Err(Error::Parse {
                line: line_num as u32,
                msg: format!("{filename}: #if {}: {why}", expr.trim()),
            }),
            None => Ok(()),
        }
    }

    fn eval_condition(&self, expr: &str) -> bool {
        self.eval_condition_with_parent(expr, true)
    }

    fn eval_condition_with_parent(&self, expr: &str, parent_active: bool) -> bool {
        if !parent_active {
            return false;
        }
        if let Err(why) = crate::asmparse::check_nesting(expr) {
            self.eval_error.borrow_mut().get_or_insert(why);
            return false;
        }
        self.eval_expr(expr.trim())
    }

    /// Evaluate a preprocessor condition expression.
    /// Supports: DEFINED(sym), !DEFINED(sym), defined(sym), &&, ||, !,
    /// integer literals, comparisons.
    fn eval_expr(&self, expr: &str) -> bool {
        // The right of `&&` and `||`, and the inside of parentheses round
        // the whole, are taken in this loop rather than by recursion: a
        // chain of a thousand `||` is no deeper than one.  What is left
        // to recurse on nests only as deep as the parentheses and `!`
        // do, which `check_nesting` bounds.
        let mut expr = expr.trim();
        // Whether `expr` is known to have no `||` outside parentheses: the
        // rest after a top-level `&&` of such an expression has none either.
        let mut no_or = false;
        loop {
            if expr.is_empty() {
                return false;
            }
            if expr.starts_with('(') && find_matching_paren(expr, 0) == Some(expr.len() - 1) {
                expr = expr[1..expr.len() - 1].trim();
                no_or = false;
                continue;
            }
            // Split on || (lowest precedence).  `(a) && b || c` is
            // `((a) && b) || c` too: a parenthesized left operand is no
            // reason to split on its `&&` first.
            if !no_or {
                if let Some(pos) = find_top_level_op(expr, "||") {
                    if self.eval_expr(&expr[..pos]) {
                        return true;
                    }
                    expr = expr[pos + 2..].trim();
                    continue;
                }
                no_or = true;
            }
            // Split on && (next precedence)
            if let Some(pos) = find_top_level_op(expr, "&&") {
                if !self.eval_expr(&expr[..pos]) {
                    return false;
                }
                expr = expr[pos + 2..].trim();
                continue;
            }
            return self.eval_simple(expr);
        }
    }

    /// `eval_expr` of an expression with no `&&` or `||` outside
    /// parentheses.
    fn eval_simple(&self, expr: &str) -> bool {
        // Handle logical NOT (higher precedence than && / ||)
        if let Some(inner) = expr.strip_prefix('!') {
            let inner = inner.trim();
            // !DEFINED(sym) or !(expr)
            return !self.eval_expr(inner);
        }

        // DEFINED(sym) or defined(sym)
        let upper = expr.to_uppercase();
        if upper.starts_with("DEFINED") {
            let rest = expr[7..].trim();
            if let Some(inner) = rest.strip_prefix('(').and_then(|s| s.strip_suffix(')')) {
                let sym = inner.trim();
                return self.defines.contains_key(sym);
            }
            // `defined X`, without parentheses (C99 6.10.1p1).
            if !rest.is_empty() && rest.chars().all(|c| c.is_alphanumeric() || c == '_') {
                return self.defines.contains_key(rest);
            }
        }

        // Comparison operators: ==, !=, >=, <=, >, <
        for op in &["==", "!=", ">=", "<=", ">", "<"] {
            if let Some(pos) = find_top_level_op(expr, op) {
                let left = self.eval_integer(&expr[..pos]);
                let right = self.eval_integer(&expr[pos + op.len()..]);
                return match *op {
                    "==" => left == right,
                    "!=" => left != right,
                    ">=" => left >= right,
                    "<=" => left <= right,
                    ">" => left > right,
                    "<" => left < right,
                    _ => false,
                };
            }
        }

        // Try as integer: nonzero = true
        let val = self.eval_integer(expr);
        val != 0
    }

    fn eval_integer(&self, expr: &str) -> i64 {
        let expr = expr.trim();

        // Expand macros in the expression, then evaluate.
        let expanded = match self.expand_macros(expr) {
            Ok(e) => e,
            Err(why) => {
                self.eval_error.borrow_mut().get_or_insert(why);
                return 0;
            }
        };
        let expanded = expanded.trim();
        if let Err(why) = crate::asmparse::check_nesting(expanded) {
            self.eval_error.borrow_mut().get_or_insert(why);
            return 0;
        }

        // Hex literal
        if let Some(hex) = expanded
            .strip_prefix("0x")
            .or_else(|| expanded.strip_prefix("0X"))
        {
            let hex = hex.trim_end_matches(['u', 'U', 'l', 'L']);
            if let Ok(v) = i64::from_str_radix(hex, 16) {
                return v;
            }
        }

        // Decimal literal
        let cleaned = expanded.trim_end_matches(['u', 'U', 'l', 'L']);
        if let Ok(v) = cleaned.parse::<i64>() {
            return v;
        }

        // Try constant expression evaluation for "(326)", "1 + 2", etc.
        if let Some(v) = crate::asmparse::eval_const_expr_pub(expanded) {
            return v;
        }

        // An identifier left after expansion is 0 (C99 6.10.1p4): `#if
        // UNDEFINED + 1` is 1, where the whole expression used to be 0.
        // What then gives no value overflowed, divided by zero, or is no
        // expression.
        let zeroed = zero_identifiers(expanded);
        if let Some(v) = crate::asmparse::eval_const_expr_pub(&zeroed) {
            return v;
        }
        self.eval_error
            .borrow_mut()
            .get_or_insert_with(|| format!("`{expanded}` has no value (an overflow, a division by zero, or no expression)"));
        0
    }

    fn handle_define(&mut self, rest: &str) {
        let rest = rest.trim();
        if rest.is_empty() {
            return;
        }

        // Parse: NAME or NAME(params) body
        // Find end of identifier
        let name_end = rest
            .find(|c: char| !c.is_alphanumeric() && c != '_')
            .unwrap_or(rest.len());
        let name = &rest[..name_end];
        let after_name = &rest[name_end..];

        if after_name.starts_with('(') {
            // Parameterized macro: #define NAME(a, b) body
            if let Some(close) = after_name.find(')') {
                let param_str = &after_name[1..close];
                let params: Vec<String> = param_str
                    .split(',')
                    .map(|s| s.trim().to_string())
                    .filter(|s| !s.is_empty())
                    .collect();
                let body = after_name[close + 1..].trim().to_string();
                self.define(
                    name.to_string(),
                    MacroDef {
                        params: Some(params),
                        body,
                    },
                );
            }
        } else {
            // Simple macro: #define NAME value
            let body = after_name.trim().to_string();
            self.define(name.to_string(), MacroDef { params: None, body });
        }
    }

    fn handle_include(
        &mut self,
        rest: &str,
        current_file: &str,
        line_num: usize,
        output: &mut String,
    ) -> Result<()> {
        let rest = rest.trim();

        // Parse filename from "file" or <file>
        let (inc_file, is_system) = if let Some(after_quote) = rest.strip_prefix('"') {
            match after_quote.find('"') {
                Some(e) => (&after_quote[..e], false),
                None => return Ok(()),
            }
        } else if rest.starts_with('<') {
            let end = rest.find('>');
            match end {
                Some(e) => (&rest[1..e], true),
                None => return Ok(()),
            }
        } else {
            // Possibly a macro that expands to an include path; skip
            return Ok(());
        };

        // Search for the file
        let resolved = self.resolve_include(inc_file, current_file, is_system);

        match resolved {
            Some(path) => {
                if self.include_depth >= MAX_INCLUDE_DEPTH {
                    return Err(Error::Parse {
                        line: 0,
                        msg: format!("include nested more than {MAX_INCLUDE_DEPTH} levels deep at {inc_file}"),
                    });
                }
                let content = std::fs::read_to_string(&path).map_err(|e| Error::Parse {
                    line: 0,
                    msg: format!("cannot read {}: {e}", path.display()),
                })?;

                let path_str = path.to_string_lossy().to_string();
                output.push_str(&format!("#line 1 \"{path_str}\"\n"));

                self.include_depth += 1;
                self.process_inner(&content, &path_str, output)?;
                self.include_depth -= 1;

                // Emit #line to return to the parent file at the line after
                // the #include directive.
                output.push_str(&format!("#line {} \"{current_file}\"\n", line_num + 1));
            }
            None => {
                // File not found: warn and emit a blank line.
                eprintln!("warning: include file not found: {inc_file}");
                output.push('\n');
            }
        }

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
                if let Some(new_result) = self.try_expand_macro(name, def, &result) {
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

    fn try_expand_macro(&self, name: &str, def: &MacroDef, text: &str) -> Option<String> {
        if def.params.is_some() {
            self.expand_parameterized(name, def, text)
        } else {
            self.expand_simple(name, def, text)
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

    fn expand_parameterized(&self, name: &str, def: &MacroDef, text: &str) -> Option<String> {
        let params = def.params.as_ref()?;

        let mut result = Vec::new();
        let mut pos = 0;
        let bytes = text.as_bytes();
        let name_bytes = name.as_bytes();
        let mut did_replace = false;

        while pos < bytes.len() {
            if pos + name_bytes.len() <= bytes.len()
                && &bytes[pos..pos + name_bytes.len()] == name_bytes
            {
                // Check word boundary before
                let before_ok = pos == 0 || !is_ident_char(bytes[pos - 1]);
                let after_pos = pos + name_bytes.len();

                if before_ok {
                    // Skip optional whitespace between macro name and '('
                    let mut paren_pos = after_pos;
                    while paren_pos < bytes.len()
                        && (bytes[paren_pos] == b' ' || bytes[paren_pos] == b'\t')
                    {
                        paren_pos += 1;
                    }

                    if paren_pos < bytes.len() && bytes[paren_pos] == b'(' {
                        // Found macro invocation: parse arguments
                        if let Some((args, end)) = parse_macro_args(text, paren_pos) {
                            if args.len() == params.len() {
                                let expanded = substitute_params(&def.body, params, &args);
                                result.extend_from_slice(expanded.as_bytes());
                                pos = end;
                                did_replace = true;
                                continue;
                            }
                        }
                    }
                }
            }
            result.push(bytes[pos]);
            pos += 1;
        }

        if did_replace {
            Some(String::from_utf8_lossy(&result).into_owned())
        } else {
            None
        }
    }
}

/// Strip `/* ... */` block comments, replacing the comment with a space
/// on the opening line and blank lines for subsequent lines within the
/// comment (preserving line count).
fn strip_block_comments(input: &str) -> Result<String> {
    let mut output = String::with_capacity(input.len());
    let mut chars = input.chars().peekable();
    let mut line = 1u32;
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
                        output.push('\n');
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

/// `expr` with every name replaced by 0, the digits and suffixes of a
/// number (`0xFFu`) left alone, and the suffixes dropped.
fn zero_identifiers(expr: &str) -> String {
    let b = expr.as_bytes();
    let mut out = String::with_capacity(expr.len());
    let mut i = 0;
    while i < b.len() {
        let start = i;
        if b[i].is_ascii_digit() {
            while i < b.len() && (b[i].is_ascii_alphanumeric() || b[i] == b'_') {
                i += 1;
            }
            out.push_str(expr[start..i].trim_end_matches(['u', 'U', 'l', 'L']));
        } else if b[i].is_ascii_alphabetic() || b[i] == b'_' || b[i] >= 0x80 {
            while i < b.len() && (b[i].is_ascii_alphanumeric() || b[i] == b'_' || b[i] >= 0x80) {
                i += 1;
            }
            out.push('0');
        } else {
            out.push(b[i] as char);
            i += 1;
        }
    }
    out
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

/// Find the closing parenthesis matching the opening one at `start`.
fn find_matching_paren(s: &str, start: usize) -> Option<usize> {
    let bytes = s.as_bytes();
    let mut depth = 0i32;
    for (i, &b) in bytes.iter().enumerate().skip(start) {
        match b {
            b'(' => depth += 1,
            b')' => {
                depth -= 1;
                if depth == 0 {
                    return Some(i);
                }
            }
            _ => {}
        }
    }
    None
}

/// Find a top-level binary operator (not inside parentheses).
fn find_top_level_op(expr: &str, op: &str) -> Option<usize> {
    let bytes = expr.as_bytes();
    let op_bytes = op.as_bytes();
    let mut depth = 0i32;
    let mut i = 0;
    while i + op_bytes.len() <= bytes.len() {
        match bytes[i] {
            b'(' => depth += 1,
            b')' => depth -= 1,
            _ => {}
        }
        if depth == 0 && &bytes[i..i + op_bytes.len()] == op_bytes {
            // Make sure we don't confuse <= with < or != with !
            // For multi-char ops this is fine; for single-char < and >,
            // make sure they're not part of <= >= << >>
            if op.len() == 1 && (op == "<" || op == ">") {
                let next = if i + 1 < bytes.len() { bytes[i + 1] } else { 0 };
                let prev = if i > 0 { bytes[i - 1] } else { 0 };
                if next == b'=' || next == bytes[i] || prev == bytes[i] {
                    i += 1;
                    continue;
                }
            }
            return Some(i);
        }
        i += 1;
    }
    None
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
        // Multi-line block comment: newlines preserved, space replaces comment
        assert_eq!(out, "before \n  after");
        assert_eq!(out.lines().count(), 2);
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
        use crate::asmparse::MAX_NESTING;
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
