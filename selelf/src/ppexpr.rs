// SPDX-License-Identifier: GPL-3.0
// ppexpr.rs --- The #if expression of C99 6.10.1, for selas and seld
// Copyright (c) 2026 Jakob Kastelic

//! The controlling expression of `#if` and `#elif`, as C99 6.10.1 has
//! it, for the assembler's and the linker's preprocessors (each expands
//! its own macros):
//!
//! 1. [`replace_defined`] turns each `defined NAME` and `defined (NAME)`
//!    into 1 or 0, before any macro is expanded (6.10.1p1);
//! 2. the caller expands the macros of what is left;
//! 3. [`eval`] reads it as an integer constant expression (6.6): every
//!    identifier left is 0, the arithmetic is that of `intmax_t` and
//!    `uintmax_t` (64 bits; a constant with a U suffix, or one past
//!    `INTMAX_MAX`, is unsigned, and the usual arithmetic conversions
//!    apply), with all of C's operators but the assignments, `++`, `--`
//!    and the comma.
//!
//! What has no value is an error, never read as 0: a signed overflow, a
//! division by zero, a shift by a negative count or by 64 or more, a
//! negative value shifted left (6.5.7p4), a floating constant, a
//! character constant of more than one character, anything left unread.
//! An operand that is not evaluated (the right of `0 &&` and `1 ||`, the
//! arm of `?:` not taken) may do any of those (6.6p3) but must still be
//! an expression.

/// How deeply an expression may nest parentheses, prefix operators and
/// `?:`, which the reader recurses on.
pub const MAX_NESTING: usize = 256;

/// `expr` with every `defined NAME` and `defined ( NAME )` replaced by
/// ` 1 ` or ` 0 `, as `is_defined(NAME)` says (`defined` in any case if
/// `any_case`, as the assembler's directives are).  A `defined` without
/// a name, or without its `)`, is an error.
pub fn replace_defined(expr: &str, any_case: bool, is_defined: impl Fn(&str) -> bool) -> Result<String, String> {
    let b = expr.as_bytes();
    let mut out = String::with_capacity(expr.len());
    let mut i = 0;
    while i < b.len() {
        let c = b[i];
        if c == b'\'' || c == b'"' {
            let end = quoted_end(b, i);
            out.push_str(&expr[i..end]);
            i = end;
        } else if c.is_ascii_digit() || (c == b'.' && b.get(i + 1).is_some_and(u8::is_ascii_digit)) {
            let end = pp_number_end(b, i);
            out.push_str(&expr[i..end]);
            i = end;
        } else if is_ident_start(c) {
            let end = ident_end(b, i);
            let word = &expr[i..end];
            if !(word == "defined" || (any_case && word.eq_ignore_ascii_case("defined"))) {
                out.push_str(&expr[i..end]);
                i = end;
                continue;
            }
            let mut j = skip_space(b, end);
            let paren = b.get(j) == Some(&b'(');
            if paren {
                j = skip_space(b, j + 1);
            }
            if !b.get(j).is_some_and(|&c| is_ident_start(c)) {
                return Err("`defined` without a macro name".into());
            }
            let name_end = ident_end(b, j);
            let name = &expr[j..name_end];
            j = name_end;
            if paren {
                j = skip_space(b, j);
                if b.get(j) != Some(&b')') {
                    return Err(format!("`)` missing after `defined ({name}`"));
                }
                j += 1;
            }
            out.push_str(if is_defined(name) { " 1 " } else { " 0 " });
            i = j;
        } else {
            let ch = expr[i..].chars().next().unwrap_or('\0');
            out.push(ch);
            i += ch.len_utf8().max(1);
        }
    }
    Ok(out)
}

/// The value of `expr` (its macros expanded, `defined` replaced): true
/// if it is not 0.
pub fn eval(expr: &str) -> Result<bool, String> {
    let toks = lex(expr)?;
    if toks.is_empty() {
        return Err("no expression".into());
    }
    let mut p = Parser { toks: &toks, pos: 0, depth: 0 };
    let v = p.cond(true)?;
    if p.pos < toks.len() {
        return Err(format!("{} left unread", toks[p.pos].show()));
    }
    Ok(v.bits != 0)
}

fn is_ident_start(c: u8) -> bool {
    c.is_ascii_alphabetic() || c == b'_' || c == b'$' || c >= 0x80
}

fn is_ident_char(c: u8) -> bool {
    is_ident_start(c) || c.is_ascii_digit()
}

fn ident_end(b: &[u8], mut i: usize) -> usize {
    while i < b.len() && is_ident_char(b[i]) {
        i += 1;
    }
    i
}

fn skip_space(b: &[u8], mut i: usize) -> usize {
    while i < b.len() && b[i].is_ascii_whitespace() {
        i += 1;
    }
    i
}

/// The end of the preprocessing number at `i` (6.4.8): digits, letters,
/// `_`, `.`, and a sign after an `e`, `E`, `p` or `P`.
fn pp_number_end(b: &[u8], mut i: usize) -> usize {
    while i < b.len() {
        let c = b[i];
        let sign = (c == b'+' || c == b'-') && i > 0 && matches!(b[i - 1], b'e' | b'E' | b'p' | b'P');
        if !(sign || is_ident_char(c) || c == b'.') {
            break;
        }
        i += 1;
    }
    i
}

/// The end of the character constant or string at `i` (past its closing
/// quote, or the end of the text).
fn quoted_end(b: &[u8], i: usize) -> usize {
    let q = b[i];
    let mut j = i + 1;
    while j < b.len() && b[j] != q {
        j += if b[j] == b'\\' { 2 } else { 1 };
    }
    (j + 1).min(b.len())
}

#[derive(Clone, Copy, PartialEq)]
enum Tok {
    Num(Val),
    Op(&'static str),
}

impl Tok {
    fn show(&self) -> String {
        match self {
            Tok::Num(v) if v.unsigned => format!("`{}u`", v.bits as u64),
            Tok::Num(v) => format!("`{}`", v.bits),
            Tok::Op(o) => format!("`{o}`"),
        }
    }
}

/// An `intmax_t` (bits as i64) or `uintmax_t` (bits as u64).
#[derive(Clone, Copy, PartialEq)]
struct Val {
    bits: i64,
    unsigned: bool,
}

impl Val {
    fn int(v: i64) -> Val {
        Val { bits: v, unsigned: false }
    }
}

/// The punctuators of an expression, longest first; the ones C has that
/// a constant expression may not hold are read too, to be refused by
/// name.
const PUNCT: &[&str] = &[
    "<<=", ">>=", "...", "||", "&&", "==", "!=", "<=", ">=", "<<", ">>", "++", "--", "+=", "-=", "*=", "/=", "%=",
    "&=", "|=", "^=", "->", "##", "(", ")", "?", ":", "|", "^", "&", "<", ">", "+", "-", "*", "/", "%", "~", "!",
    ",", "=", "[", "]", "{", "}", ";", ".", "#",
];

fn lex(s: &str) -> Result<Vec<Tok>, String> {
    let b = s.as_bytes();
    let mut out = Vec::new();
    let mut i = 0;
    while i < b.len() {
        let c = b[i];
        if c.is_ascii_whitespace() {
            i += 1;
        } else if c.is_ascii_digit() || (c == b'.' && b.get(i + 1).is_some_and(u8::is_ascii_digit)) {
            let end = pp_number_end(b, i);
            out.push(Tok::Num(number(&s[i..end])?));
            i = end;
        } else if c == b'\'' {
            let end = quoted_end(b, i);
            out.push(Tok::Num(character(&s[i..end])?));
            i = end;
        } else if c == b'L' && b.get(i + 1) == Some(&b'\'') {
            return Err(format!("wide character constant `{}`", &s[i..quoted_end(b, i + 1)]));
        } else if is_ident_start(c) {
            // An identifier no macro replaced is 0 (6.10.1p4).
            i = ident_end(b, i);
            out.push(Tok::Num(Val::int(0)));
        } else if c == b'"' {
            return Err(format!("string `{}`", &s[i..quoted_end(b, i)]));
        } else if let Some(p) = PUNCT.iter().find(|p| s[i..].starts_with(**p)) {
            out.push(Tok::Op(p));
            i += p.len();
        } else {
            let ch = s[i..].chars().next().unwrap_or('?');
            return Err(format!("stray `{ch}`"));
        }
    }
    Ok(out)
}

/// An integer constant (6.4.4.1): decimal, octal (a leading 0) or hex,
/// with a U, L, LL suffix or U with either, in any order and case (LL
/// not mixed).  A decimal constant without U must fit `intmax_t`; an
/// octal or hex one past it is unsigned (6.4.4.1p5).
fn number(t: &str) -> Result<Val, String> {
    let bad = || format!("`{t}` is no integer constant");
    let hex = t.len() > 1 && (t.starts_with("0x") || t.starts_with("0X"));
    let start = if hex { 2 } else { 0 };
    let end = start
        + t[start..]
            .find(|c: char| if hex { !c.is_ascii_hexdigit() } else { !c.is_ascii_digit() })
            .unwrap_or(t.len() - start);
    let (digits, suffix) = (&t[start..end], &t[end..]);
    let float = if hex { suffix.starts_with(['.', 'p', 'P']) } else { suffix.starts_with(['.', 'e', 'E']) };
    if float {
        return Err(format!("floating constant `{t}` in #if"));
    }
    let u = match suffix {
        "" | "l" | "L" | "ll" | "LL" => false,
        "u" | "U" | "ul" | "uL" | "Ul" | "UL" | "lu" | "lU" | "Lu" | "LU" | "ull" | "uLL" | "Ull" | "ULL"
        | "llu" | "llU" | "LLu" | "LLU" => true,
        _ => return Err(bad()),
    };
    let (radix, digits) = if hex {
        (16, digits)
    } else if digits.len() > 1 && digits.starts_with('0') {
        (8, &digits[1..])
    } else {
        (10, digits)
    };
    if digits.is_empty() || !digits.chars().all(|c| c.is_digit(radix)) {
        return Err(bad());
    }
    let v = u64::from_str_radix(digits, radix).map_err(|_| format!("`{t}` is too large for uintmax_t"))?;
    if u || (v > i64::MAX as u64 && radix != 10) {
        return Ok(Val { bits: v as i64, unsigned: true });
    }
    if v > i64::MAX as u64 {
        return Err(format!("`{t}` is too large for intmax_t"));
    }
    Ok(Val::int(v as i64))
}

/// A character constant of one character (a byte or an escape), an int
/// whose value is that of a `char`, signed as the compiler's is.
fn character(t: &str) -> Result<Val, String> {
    let bad = || format!("`{t}` is no character constant of one character");
    let inner = t.strip_prefix('\'').and_then(|s| s.strip_suffix('\'')).ok_or_else(bad)?;
    let b = inner.as_bytes();
    let (v, len) = if b.first() != Some(&b'\\') {
        match b.first() {
            Some(&c) if c.is_ascii() && c != b'\'' => (c as u32, 1),
            _ => return Err(bad()),
        }
    } else {
        let e = &inner[1..];
        let octal = e.bytes().take(3).take_while(|c| (b'0'..=b'7').contains(c)).count();
        let hex = e.strip_prefix('x').map_or(0, |h| h.bytes().take_while(u8::is_ascii_hexdigit).count());
        if octal > 0 {
            (u32::from_str_radix(&e[..octal], 8).map_err(|_| bad())?, 1 + octal)
        } else if hex > 0 {
            (u32::from_str_radix(&e[1..1 + hex], 16).map_err(|_| bad())?, 2 + hex)
        } else {
            let v = match e.bytes().next() {
                Some(b'n') => 10,
                Some(b't') => 9,
                Some(b'v') => 11,
                Some(b'b') => 8,
                Some(b'r') => 13,
                Some(b'f') => 12,
                Some(b'a') => 7,
                Some(c @ (b'\\' | b'\'' | b'"' | b'?')) => c as u32,
                _ => return Err(bad()),
            };
            (v, 2)
        }
    };
    if len != b.len() || v > 0xFF {
        return Err(bad());
    }
    Ok(Val::int(v as u8 as i8 as i64))
}

struct Parser<'a> {
    toks: &'a [Tok],
    pos: usize,
    depth: usize,
}

type R = Result<Val, String>;

fn prec(op: &str) -> Option<u8> {
    Some(match op {
        "||" => 1,
        "&&" => 2,
        "|" => 3,
        "^" => 4,
        "&" => 5,
        "==" | "!=" => 6,
        "<" | ">" | "<=" | ">=" => 7,
        "<<" | ">>" => 8,
        "+" | "-" => 9,
        "*" | "/" | "%" => 10,
        _ => return None,
    })
}

impl Parser<'_> {
    fn peek(&self) -> Option<Tok> {
        self.toks.get(self.pos).copied()
    }

    fn eat(&mut self, op: &str) -> bool {
        if matches!(self.peek(), Some(Tok::Op(o)) if o == op) {
            self.pos += 1;
            true
        } else {
            false
        }
    }

    fn deeper<T>(&mut self, f: impl FnOnce(&mut Self) -> Result<T, String>) -> Result<T, String> {
        if self.depth >= MAX_NESTING {
            return Err(format!("more than {MAX_NESTING} levels of nested parentheses or operators"));
        }
        self.depth += 1;
        let v = f(self);
        self.depth -= 1;
        v
    }

    /// conditional-expression; `live` false for an operand not evaluated.
    fn cond(&mut self, live: bool) -> R {
        let c = self.binary(1, live)?;
        if !self.eat("?") {
            return Ok(c);
        }
        let take = c.bits != 0;
        let (a, b) = self.deeper(|p| {
            let a = p.cond(live && take)?;
            if !p.eat(":") {
                return Err(match p.peek() {
                    Some(t) => format!("`:` expected, found {}", t.show()),
                    None => "`:` missing".into(),
                });
            }
            let b = p.cond(live && !take)?;
            Ok((a, b))
        })?;
        let u = a.unsigned || b.unsigned;
        Ok(Val { bits: if take { a.bits } else { b.bits }, unsigned: u })
    }

    fn binary(&mut self, min: u8, live: bool) -> R {
        let mut l = self.unary(live)?;
        loop {
            let Some(Tok::Op(op)) = self.peek() else { return Ok(l) };
            let Some(p) = prec(op) else { return Ok(l) };
            if p < min {
                return Ok(l);
            }
            self.pos += 1;
            let rlive = match op {
                "&&" => live && l.bits != 0,
                "||" => live && l.bits == 0,
                _ => live,
            };
            let r = self.binary(p + 1, rlive)?;
            l = match apply(op, l, r) {
                Ok(v) => v,
                Err(e) if live => return Err(e),
                // Not evaluated: no value, but its type, a shift's its
                // left operand's alone (6.5.7p3).
                Err(_) => Val { bits: 0, unsigned: if matches!(op, "<<" | ">>") { l.unsigned } else { l.unsigned || r.unsigned } },
            };
        }
    }

    fn unary(&mut self, live: bool) -> R {
        match self.peek() {
            Some(Tok::Op(op @ ("-" | "+" | "~" | "!"))) => {
                self.pos += 1;
                let v = self.deeper(|p| p.unary(live))?;
                Ok(match op {
                    "+" => v,
                    "~" => Val { bits: !v.bits, unsigned: v.unsigned },
                    "!" => Val::int((v.bits == 0) as i64),
                    _ if v.unsigned => Val { bits: v.bits.wrapping_neg(), unsigned: true },
                    _ => match v.bits.checked_neg() {
                        Some(n) => Val::int(n),
                        None if live => return Err(format!("-({}) overflows intmax_t", v.bits)),
                        None => Val::int(0),
                    },
                })
            }
            Some(Tok::Op("(")) => {
                self.pos += 1;
                let v = self.deeper(|p| p.cond(live))?;
                if !self.eat(")") {
                    return Err(match self.peek() {
                        Some(t) => format!("`)` expected, found {}", t.show()),
                        None => "`)` missing".into(),
                    });
                }
                Ok(v)
            }
            Some(Tok::Num(v)) => {
                self.pos += 1;
                Ok(v)
            }
            Some(t) => Err(format!("a value expected, found {}", t.show())),
            None => Err("a value missing at the end".into()),
        }
    }
}

/// `l op r`, C's way: the usual arithmetic conversions (unsigned if
/// either is), the shifts of the left operand's type; what overflows or
/// is undefined has no value.
fn apply(op: &str, l: Val, r: Val) -> R {
    let u = l.unsigned || r.unsigned;
    let (a, b) = (l.bits, r.bits);
    let (ua, ub) = (a as u64, b as u64);
    let int = |x: bool| -> R { Ok(Val::int(x as i64)) };
    let over = || -> R { Err(format!("`{a}` {op} `{b}` overflows intmax_t")) };
    let val = |bits: i64| -> R { Ok(Val { bits, unsigned: u }) };
    match op {
        "||" => int(a != 0 || b != 0),
        "&&" => int(a != 0 && b != 0),
        "|" => val(a | b),
        "^" => val(a ^ b),
        "&" => val(a & b),
        "==" => int(a == b),
        "!=" => int(a != b),
        "<" => int(if u { ua < ub } else { a < b }),
        ">" => int(if u { ua > ub } else { a > b }),
        "<=" => int(if u { ua <= ub } else { a <= b }),
        ">=" => int(if u { ua >= ub } else { a >= b }),
        "<<" | ">>" => {
            if (!r.unsigned && b < 0) || ub >= 64 {
                return Err(format!("shift by {} in #if", if r.unsigned { ub.to_string() } else { b.to_string() }));
            }
            let k = ub as u32;
            let bits = match (op, l.unsigned) {
                ("<<", true) => (ua << k) as i64,
                (">>", true) => (ua >> k) as i64,
                (">>", false) => a >> k,
                _ => {
                    if a < 0 {
                        return Err(format!("negative `{a}` shifted left in #if"));
                    }
                    let s = a << k;
                    if s >> k != a || s < 0 {
                        return Err(format!("`{a}` << {k} overflows intmax_t"));
                    }
                    s
                }
            };
            Ok(Val { bits, unsigned: l.unsigned })
        }
        "+" if u => val(ua.wrapping_add(ub) as i64),
        "-" if u => val(ua.wrapping_sub(ub) as i64),
        "*" if u => val(ua.wrapping_mul(ub) as i64),
        "+" => a.checked_add(b).map_or_else(over, val),
        "-" => a.checked_sub(b).map_or_else(over, val),
        "*" => a.checked_mul(b).map_or_else(over, val),
        "/" | "%" if b == 0 => Err("division by zero in #if".into()),
        "/" if u => val((ua / ub) as i64),
        "%" if u => val((ua % ub) as i64),
        "/" => a.checked_div(b).map_or_else(over, val),
        "%" => a.checked_rem(b).map_or_else(over, val),
        // `binary` passes only the operators `prec` ranks.
        _ => unreachable!("`{op}` in #if"),
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    fn v(e: &str) -> bool {
        eval(e).unwrap_or_else(|m| panic!("#if {e}: {m}"))
    }

    fn refused(e: &str) {
        assert!(eval(e).is_err(), "#if {e} was read");
    }

    #[test]
    fn operators_and_precedence() {
        for e in [
            "1", "!0 + 1", "1 + 2 * 3 == 7", "(1 + 2) * 3 == 9", "1 < 2 == 1", "3 > 2 > 1 == 0", "7 & 3 == 3",
            "(7 & 3) == 3", "1 | 2 ^ 3 & 4", "-1 < 0", "-1 > 0u", "~0u == 0xFFFFFFFFFFFFFFFF", "1 ? 2 : 0",
            "0 ? 0 : 3", "(0 ? 1 : 2) == 2", "0x10 == 16", "010 == 8", "0 == 00",
            "'a' == 97", "'\\n' == 10", "'\\377' < 0", "'\\x41' == 65", "-9223372036854775807 - 1 < 0",
            "0xFFFFFFFFFFFFFFFF == -1", "18446744073709551615u == -1", "1 << 62 > 0", "-8 >> 1 == -4",
            "10 / 3 == 3", "-7 % 3 == -1", "-7 / 2 == -3", "0 && 1 / 0 || 1", "1 || 1 / 0", "0 ? 1 / 0 : 1",
            "1 ? 1 : 1 / 0", "NAME + 1", "!NAME", "5 >= 5 && 5 <= 5 && 4 != 5", "1ull + 1LL == 2", "1 ? -1 : 0u",
        ] {
            assert!(v(e), "#if {e} is 0");
        }
        // A shift not evaluated has its left operand's type, unsigned
        // count or not (asmdir_fuzz seed 12281422259793, module 38).
        for e in ["(1 ? -1 : 1 << 100u) < 0", "(0 ? 1 >> 64u : -1) < 0", "(1 ? -1 : 'a' << 0xFFFFFFFFU) < 0"] {
            assert!(v(e), "#if {e} is 0");
        }
        for e in ["(1 ? -1 : 1u << 100) < 0", "(1 ? -1 : 1 / 0u) < 0"] {
            assert!(!v(e), "#if {e} is not 0");
        }
        for e in ["0", "NAME", "(1 ? -1 : 0u) < 0", "3 > 4", "1 ? 0 : 1 || 1", "0 && 1"] {
            assert!(!v(e), "#if {e} is not 0");
        }
    }

    #[test]
    fn what_has_no_value_is_an_error() {
        for e in [
            "", "1 +", "(1", "1)", "1 2", "1 / 0", "5 % 0", "9223372036854775807 + 1", "-9223372036854775807 - 2",
            "9223372036854775808", "0x1FFFFFFFFFFFFFFFF", "1 << 64", "1 << -1", "-1 << 1", "1 << 63",
            "-(-9223372036854775807 - 1)", "(-9223372036854775807 - 1) / -1", "1.5", "1e5", "0x", "08", "1x",
            "1lul", "1Ll", "'ab'", "''", "\"s\"", "1 , 2", "a = 1", "x++", "1 ? 2", "1 : 2", "@", "1 ? 1 / 0 : 1 / 0",
            "0 || 1 / 0",
        ] {
            refused(e);
        }
    }

    /// Each escape of a character constant has its value; each error
    /// says what it found.
    #[test]
    fn escapes_and_messages() {
        for e in ["'\\t' == 9", "'\\v' == 11", "'\\b' == 8", "'\\r' == 13", "'\\f' == 12", "'\\a' == 7",
                  "'\\\\' == 92", "'\\'' == 39", "'\\\"' == 34", "'\\?' == 63"] {
            assert!(v(e), "{e}");
        }
        for (e, want) in [
            ("L'a'", "wide character constant `L'a'`"),
            ("'\\q'", "character constant"),
            ("1 ? 2 3", "`:` expected, found"),
            ("(1 2", "`)` expected, found"),
            ("1 + )", "a value expected, found"),
        ] {
            let got = eval(e).unwrap_err();
            assert!(got.contains(want), "{e}: {got}");
        }
    }

    #[test]
    fn defined_is_replaced_before_expansion() {
        let d = |n: &str| n == "A";
        assert_eq!(replace_defined("defined A && defined(B) || defined ( A )", false, d).unwrap(), " 1  &&  0  ||  1 ");
        assert_eq!(replace_defined("0xdefined + 'defined' + undefined", false, d).unwrap(), "0xdefined + 'defined' + undefined");
        assert_eq!(replace_defined("DEFINED(A) + Defined B", true, d).unwrap(), " 1  +  0 ");
        assert_eq!(replace_defined("DEFINED(A)", false, d).unwrap(), "DEFINED(A)");
        for e in ["defined", "defined(", "defined(A", "defined 1", "defined()"] {
            assert!(replace_defined(e, false, d).is_err(), "{e} was taken");
        }
    }

    /// Chains do not recurse; nesting has a limit and a clean error past
    /// it.
    #[test]
    fn long_and_deep() {
        let n = 200_000;
        assert!(v(&(vec!["0"; n].join(" || ") + " || 1")));
        assert!(!v(&(vec!["1"; n].join(" && ") + " && 0")));
        assert!(v(&vec!["1"; n].join(" + ")));
        let deep = |k: usize| format!("{}1{}", "(".repeat(k), ")".repeat(k));
        assert!(v(&deep(MAX_NESTING)));
        assert!(v(&("!".repeat(MAX_NESTING - 1) + "0")));
        for e in [deep(MAX_NESTING + 1), "- ".repeat(MAX_NESTING + 1) + "1", "1 ? ".repeat(MAX_NESTING + 1) + "1"] {
            let m = eval(&e).unwrap_err();
            assert!(m.contains(&format!("more than {MAX_NESTING} levels")), "{m}");
        }
    }
}
