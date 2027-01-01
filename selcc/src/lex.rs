// SPDX-License-Identifier: GPL-3.0
// lex.rs --- C language tokenizer
// Copyright (c) 2026 Jakob Kastelic

use crate::error::Error;
use crate::token::{IntSuffix, Token};

pub struct Lexer<'a> {
    src: &'a [u8],
    pos: usize,
    line: u32,
    col: u32,
    /// The file the text at `pos` came from, once a line marker has named
    /// one.
    file: Option<String>,
    /// Where the number being read starts.
    num_start: usize,
    /// Why the constant just read is no constant: `token` reports it.
    bad_number: Option<&'static str>,
    /// Where the token last read starts: its line, its column and the
    /// file the line is in (`file` may already be past it).
    tok_line: u32,
    tok_col: u32,
}

/// The code points C99 Annex D lets a universal character name in an
/// identifier designate, as inclusive ranges in the annex's order.
const IDENTIFIER_UCNS: [(u32, u32); 249] = [
    (0x00AA, 0x00AA), (0x00BA, 0x00BA), (0x00C0, 0x00D6), (0x00D8, 0x00F6),
    (0x00F8, 0x01F5), (0x01FA, 0x0217), (0x0250, 0x02A8), (0x1E00, 0x1E9B),
    (0x1EA0, 0x1EF9), (0x207F, 0x207F), (0x0386, 0x0386), (0x0388, 0x038A),
    (0x038C, 0x038C), (0x038E, 0x03A1), (0x03A3, 0x03CE), (0x03D0, 0x03D6),
    (0x03DA, 0x03DA), (0x03DC, 0x03DC), (0x03DE, 0x03DE), (0x03E0, 0x03E0),
    (0x03E2, 0x03F3), (0x1F00, 0x1F15), (0x1F18, 0x1F1D), (0x1F20, 0x1F45),
    (0x1F48, 0x1F4D), (0x1F50, 0x1F57), (0x1F59, 0x1F59), (0x1F5B, 0x1F5B),
    (0x1F5D, 0x1F5D), (0x1F5F, 0x1F7D), (0x1F80, 0x1FB4), (0x1FB6, 0x1FBC),
    (0x1FC2, 0x1FC4), (0x1FC6, 0x1FCC), (0x1FD0, 0x1FD3), (0x1FD6, 0x1FDB),
    (0x1FE0, 0x1FEC), (0x1FF2, 0x1FF4), (0x1FF6, 0x1FFC), (0x0401, 0x040C),
    (0x040E, 0x044F), (0x0451, 0x045C), (0x045E, 0x0481), (0x0490, 0x04C4),
    (0x04C7, 0x04C8), (0x04CB, 0x04CC), (0x04D0, 0x04EB), (0x04EE, 0x04F5),
    (0x04F8, 0x04F9), (0x0531, 0x0556), (0x0561, 0x0587), (0x05B0, 0x05B9),
    (0x05BB, 0x05BD), (0x05BF, 0x05BF), (0x05C1, 0x05C2), (0x05D0, 0x05EA),
    (0x05F0, 0x05F2), (0x0621, 0x063A), (0x0640, 0x0652), (0x0670, 0x06B7),
    (0x06BA, 0x06BE), (0x06C0, 0x06CE), (0x06D0, 0x06DC), (0x06E5, 0x06E8),
    (0x06EA, 0x06ED), (0x0901, 0x0903), (0x0905, 0x0939), (0x093E, 0x094D),
    (0x0950, 0x0952), (0x0958, 0x0963), (0x0981, 0x0983), (0x0985, 0x098C),
    (0x098F, 0x0990), (0x0993, 0x09A8), (0x09AA, 0x09B0), (0x09B2, 0x09B2),
    (0x09B6, 0x09B9), (0x09BE, 0x09C4), (0x09C7, 0x09C8), (0x09CB, 0x09CD),
    (0x09DC, 0x09DD), (0x09DF, 0x09E3), (0x09F0, 0x09F1), (0x0A02, 0x0A02),
    (0x0A05, 0x0A0A), (0x0A0F, 0x0A10), (0x0A13, 0x0A28), (0x0A2A, 0x0A30),
    (0x0A32, 0x0A33), (0x0A35, 0x0A36), (0x0A38, 0x0A39), (0x0A3E, 0x0A42),
    (0x0A47, 0x0A48), (0x0A4B, 0x0A4D), (0x0A59, 0x0A5C), (0x0A5E, 0x0A5E),
    (0x0A74, 0x0A74), (0x0A81, 0x0A83), (0x0A85, 0x0A8B), (0x0A8D, 0x0A8D),
    (0x0A8F, 0x0A91), (0x0A93, 0x0AA8), (0x0AAA, 0x0AB0), (0x0AB2, 0x0AB3),
    (0x0AB5, 0x0AB9), (0x0ABD, 0x0AC5), (0x0AC7, 0x0AC9), (0x0ACB, 0x0ACD),
    (0x0AD0, 0x0AD0), (0x0AE0, 0x0AE0), (0x0B01, 0x0B03), (0x0B05, 0x0B0C),
    (0x0B0F, 0x0B10), (0x0B13, 0x0B28), (0x0B2A, 0x0B30), (0x0B32, 0x0B33),
    (0x0B36, 0x0B39), (0x0B3E, 0x0B43), (0x0B47, 0x0B48), (0x0B4B, 0x0B4D),
    (0x0B5C, 0x0B5D), (0x0B5F, 0x0B61), (0x0B82, 0x0B83), (0x0B85, 0x0B8A),
    (0x0B8E, 0x0B90), (0x0B92, 0x0B95), (0x0B99, 0x0B9A), (0x0B9C, 0x0B9C),
    (0x0B9E, 0x0B9F), (0x0BA3, 0x0BA4), (0x0BA8, 0x0BAA), (0x0BAE, 0x0BB5),
    (0x0BB7, 0x0BB9), (0x0BBE, 0x0BC2), (0x0BC6, 0x0BC8), (0x0BCA, 0x0BCD),
    (0x0C01, 0x0C03), (0x0C05, 0x0C0C), (0x0C0E, 0x0C10), (0x0C12, 0x0C28),
    (0x0C2A, 0x0C33), (0x0C35, 0x0C39), (0x0C3E, 0x0C44), (0x0C46, 0x0C48),
    (0x0C4A, 0x0C4D), (0x0C60, 0x0C61), (0x0C82, 0x0C83), (0x0C85, 0x0C8C),
    (0x0C8E, 0x0C90), (0x0C92, 0x0CA8), (0x0CAA, 0x0CB3), (0x0CB5, 0x0CB9),
    (0x0CBE, 0x0CC4), (0x0CC6, 0x0CC8), (0x0CCA, 0x0CCD), (0x0CDE, 0x0CDE),
    (0x0CE0, 0x0CE1), (0x0D02, 0x0D03), (0x0D05, 0x0D0C), (0x0D0E, 0x0D10),
    (0x0D12, 0x0D28), (0x0D2A, 0x0D39), (0x0D3E, 0x0D43), (0x0D46, 0x0D48),
    (0x0D4A, 0x0D4D), (0x0D60, 0x0D61), (0x0E01, 0x0E3A), (0x0E40, 0x0E5B),
    (0x0E81, 0x0E82), (0x0E84, 0x0E84), (0x0E87, 0x0E88), (0x0E8A, 0x0E8A),
    (0x0E8D, 0x0E8D), (0x0E94, 0x0E97), (0x0E99, 0x0E9F), (0x0EA1, 0x0EA3),
    (0x0EA5, 0x0EA5), (0x0EA7, 0x0EA7), (0x0EAA, 0x0EAB), (0x0EAD, 0x0EAE),
    (0x0EB0, 0x0EB9), (0x0EBB, 0x0EBD), (0x0EC0, 0x0EC4), (0x0EC6, 0x0EC6),
    (0x0EC8, 0x0ECD), (0x0EDC, 0x0EDD), (0x0F00, 0x0F00), (0x0F18, 0x0F19),
    (0x0F35, 0x0F35), (0x0F37, 0x0F37), (0x0F39, 0x0F39), (0x0F3E, 0x0F47),
    (0x0F49, 0x0F69), (0x0F71, 0x0F84), (0x0F86, 0x0F8B), (0x0F90, 0x0F95),
    (0x0F97, 0x0F97), (0x0F99, 0x0FAD), (0x0FB1, 0x0FB7), (0x0FB9, 0x0FB9),
    (0x10A0, 0x10C5), (0x10D0, 0x10F6), (0x3041, 0x3093), (0x309B, 0x309C),
    (0x30A1, 0x30F6), (0x30FB, 0x30FC), (0x3105, 0x312C), (0x4E00, 0x9FA5),
    (0xAC00, 0xD7A3), (0x0660, 0x0669), (0x06F0, 0x06F9), (0x0966, 0x096F),
    (0x09E6, 0x09EF), (0x0A66, 0x0A6F), (0x0AE6, 0x0AEF), (0x0B66, 0x0B6F),
    (0x0BE7, 0x0BEF), (0x0C66, 0x0C6F), (0x0CE6, 0x0CEF), (0x0D66, 0x0D6F),
    (0x0E50, 0x0E59), (0x0ED0, 0x0ED9), (0x0F20, 0x0F33), (0x00B5, 0x00B5),
    (0x00B7, 0x00B7), (0x02B0, 0x02B8), (0x02BB, 0x02BB), (0x02BD, 0x02C1),
    (0x02D0, 0x02D1), (0x02E0, 0x02E4), (0x037A, 0x037A), (0x0559, 0x0559),
    (0x093D, 0x093D), (0x0B3D, 0x0B3D), (0x1FBE, 0x1FBE), (0x203F, 0x2040),
    (0x2102, 0x2102), (0x2107, 0x2107), (0x210A, 0x2113), (0x2115, 0x2115),
    (0x2118, 0x211D), (0x2124, 0x2124), (0x2126, 0x2126), (0x2128, 0x2128),
    (0x212A, 0x2131), (0x2133, 0x2138), (0x2160, 0x2182), (0x3005, 0x3007),
    (0x3021, 0x3029),
];

/// The digits among them, which no identifier starts with (C99 6.4.2.1p3).
/// A character a UCN may name in an identifier (C99 6.4.2.1p3, annex D).
pub(crate) fn identifier_ucn(v: u32) -> bool {
    IDENTIFIER_UCNS.iter().any(|&(lo, hi)| (lo..=hi).contains(&v))
}

const DIGIT_UCNS: [(u32, u32); 14] = [
    (0x0660, 0x0669), (0x06F0, 0x06F9), (0x0966, 0x096F), (0x09E6, 0x09EF),
    (0x0A66, 0x0A6F), (0x0AE6, 0x0AEF), (0x0B66, 0x0B6F), (0x0BE7, 0x0BEF),
    (0x0C66, 0x0C6F), (0x0CE6, 0x0CEF), (0x0D66, 0x0D6F), (0x0E50, 0x0E59),
    (0x0ED0, 0x0ED9), (0x0F20, 0x0F33),
];

/// A `#` or `##` past the preprocessor: a punctuator (C99 6.4.6p1), but
/// one only a directive or a macro's replacement list takes.
fn stray_hash(spelled: &str) -> String {
    format!("`{spelled}` outside a preprocessing directive, where the syntax takes no such punctuator (C99 6.4.6p1, 6.10)")
}

impl<'a> Lexer<'a> {
    pub fn new(src: &'a str) -> Self {
        Lexer {
            src: src.as_bytes(),
            pos: 0,
            line: 1,
            col: 1,
            file: None,
            num_start: 0,
            bad_number: None,
            tok_line: 1,
            tok_col: 1,
        }
    }

    /// The file named by the last line marker, if any.
    pub fn file(&self) -> Option<&str> {
        self.file.as_deref()
    }

    /// At the start of a line, a preprocessor line marker `# LINE "FILE"`:
    /// take the position it gives and step over it.  No other `#` reaches
    /// the lexer, since the preprocessor has consumed every directive.
    fn line_marker(&mut self) -> bool {
        if self.col != 1 || self.peek() != Some(b'#') {
            return false;
        }
        let rest = &self.src[self.pos..];
        let end = rest.iter().position(|&c| c == b'\n').unwrap_or(rest.len());
        let Ok(text) = std::str::from_utf8(&rest[1..end]) else {
            return false;
        };
        let text = text.trim();
        let digits = text.find(|c: char| !c.is_ascii_digit()).unwrap_or(text.len());
        let Ok(line) = text[..digits].parse::<u32>() else {
            return false;
        };
        if let Some(name) = text[digits..].trim().strip_prefix('"').and_then(|t| t.split('"').next()) {
            self.file = Some(name.to_string());
        }
        self.pos += (end + 1).min(rest.len());
        self.line = line;
        self.col = 1;
        true
    }

    pub fn line(&self) -> u32 {
        self.line
    }

    pub fn col(&self) -> u32 {
        self.col
    }

    /// The line and column the token last read starts at.
    pub fn token_start(&self) -> (u32, u32) {
        (self.tok_line, self.tok_col)
    }

    /// Return the remaining unparsed bytes (used for lookahead probing).
    pub fn remaining_bytes(&self) -> &'a [u8] {
        &self.src[self.pos..]
    }

    fn peek(&self) -> Option<u8> {
        self.src.get(self.pos).copied()
    }

    fn peek2(&self) -> Option<u8> {
        self.src.get(self.pos + 1).copied()
    }

    /// The source character at hand, all of its UTF-8 bytes: in a wide
    /// literal it is one wide character, its code point, the value the
    /// `\u` naming it has (C99 6.4.4.4p11, 6.4.5p5).
    fn advance_source_char(&mut self) -> u32 {
        let rest = &self.src[self.pos..];
        let len = match rest[0] {
            0xF0.. => 4,
            0xE0.. => 3,
            0xC0.. => 2,
            _ => 1,
        };
        match rest.get(..len).and_then(|b| std::str::from_utf8(b).ok()).and_then(|s| s.chars().next()) {
            Some(c) => {
                for _ in 0..len {
                    self.advance();
                }
                u32::from(c)
            }
            None => u32::from(self.advance()),
        }
    }

    fn advance(&mut self) -> u8 {
        let ch = self.src[self.pos];
        self.pos += 1;
        if ch == b'\n' {
            self.line += 1;
            self.col = 1;
        } else {
            self.col += 1;
        }
        ch
    }

    fn skip_whitespace(&mut self) {
        while let Some(ch) = self.peek() {
            if self.line_marker() {
                continue;
            }
            // White space includes vertical tab and form feed (C99 6.4p3).
            if matches!(ch, b' ' | b'\t' | b'\n' | b'\r' | b'\x0b' | b'\x0c') {
                self.advance();
            } else if ch == b'/' {
                if self.peek2() == Some(b'/') {
                    // line comment
                    self.advance();
                    self.advance();
                    while let Some(c) = self.peek() {
                        if c == b'\n' {
                            break;
                        }
                        self.advance();
                    }
                } else if self.peek2() == Some(b'*') {
                    // block comment
                    self.advance();
                    self.advance();
                    loop {
                        match self.peek() {
                            None => break,
                            Some(b'*') if self.peek2() == Some(b'/') => {
                                self.advance();
                                self.advance();
                                break;
                            }
                            _ => {
                                self.advance();
                            }
                        }
                    }
                } else {
                    break;
                }
            } else {
                break;
            }
        }
    }

    fn read_number(&mut self) -> Token {
        self.num_start = self.pos;
        let first = self.advance();

        // Hex: 0x...
        if first == b'0' {
            if let Some(b'x' | b'X') = self.peek() {
                self.advance();
                let mut val: i64 = 0;
                let mut mag: u128 = 0;
                let mut digits = 0;
                while let Some(ch) = self.peek() {
                    if let Some(d) = hex_digit(ch) {
                        val = val.wrapping_mul(16).wrapping_add(d as i64);
                        mag = mag.saturating_mul(16).saturating_add(d as u128);
                        digits += 1;
                        self.advance();
                    } else {
                        break;
                    }
                }
                // Hex float: 0x[hex].[hex]p[+-]exp or 0x[hex]p[+-]exp
                if matches!(self.peek(), Some(b'.' | b'p' | b'P')) {
                    return self.read_hex_float(digits);
                }
                if digits == 0 {
                    self.bad_number = Some("a hexadecimal constant with no digits (C99 6.4.4.1p1)");
                }
                let suffix = parse_int_suffix(self);
                self.too_big(mag);
                return Token::IntLit(val, widen_suffix_for_value(mag, suffix, false));
            }
            // Check for float starting with "0."
            if self.peek() == Some(b'.') {
                return self.read_float_fraction();
            }
            // `0` and digits: a decimal float if a `.` or an exponent
            // follows them (`09.5`), else octal, where 8 and 9 are no
            // digits (C99 6.4.4.1p1, 6.4.4.2p1).
            let mut j = self.pos;
            while self.src.get(j).is_some_and(u8::is_ascii_digit) {
                j += 1;
            }
            let float_follows = matches!(self.src.get(j), Some(b'.' | b'e' | b'E'));
            if !float_follows && self.src[self.pos..j].iter().any(|&d| d >= b'8') {
                self.bad_number = Some("an octal constant with the digit 8 or 9 (C99 6.4.4.1p1)");
            }
            // Octal: 0...
            if !float_follows && matches!(self.peek(), Some(b'0'..=b'7')) {
                let mut val: i64 = 0;
                let mut mag: u128 = 0;
                while let Some(ch) = self.peek() {
                    if (b'0'..=b'7').contains(&ch) {
                        val = val.wrapping_mul(8).wrapping_add((ch - b'0') as i64);
                        mag = mag.saturating_mul(8).saturating_add((ch - b'0') as u128);
                        self.advance();
                    } else {
                        break;
                    }
                }
                let suffix = parse_int_suffix(self);
                self.too_big(mag);
                return Token::IntLit(val, widen_suffix_for_value(mag, suffix, false));
            }
            // Just 0
            if !matches!(self.peek(), Some(b'0'..=b'9')) {
                let suffix = parse_int_suffix(self);
                return Token::IntLit(0, widen_suffix_for_value(0, suffix, false));
            }
        }

        let mut val: i64 = (first - b'0') as i64;
        let mut mag: u128 = (first - b'0') as u128;
        while let Some(ch) = self.peek() {
            if ch.is_ascii_digit() {
                val = val.wrapping_mul(10).wrapping_add((ch - b'0') as i64);
                mag = mag.saturating_mul(10).saturating_add((ch - b'0') as u128);
                self.advance();
            } else {
                break;
            }
        }

        // Check for decimal point -> float literal
        if self.peek() == Some(b'.') {
            return self.read_float_fraction();
        }

        // Check for exponent without decimal point (e.g. 1e5)
        if matches!(self.peek(), Some(b'e' | b'E')) {
            return self.read_float_exponent();
        }

        // `1f` is no floating constant: it has neither a `.` nor an
        // exponent.
        if matches!(self.peek(), Some(b'f' | b'F')) {
            self.bad_number = Some("a floating suffix on an integer constant (C99 6.4.4.2p1)");
            return self.finish_float(false);
        }
        // GCC imaginary suffix on integer: `1i`, `1j`
        if matches!(self.peek(), Some(b'i' | b'I' | b'j' | b'J')) {
            // Disambiguate from identifier start: only treat as imag
            // suffix if not followed by another ident char.
            let nxt = self.src.get(self.pos + 1).copied();
            if !matches!(nxt, Some(c) if c.is_ascii_alphanumeric() || c == b'_') {
                return self.finish_float(false);
            }
        }

        let suffix = parse_int_suffix(self);
        self.too_big(mag);
        // A decimal constant without `u` has only signed types to take
        // (C99 6.4.4.1p5), the widest long long.
        if !matches!(suffix, IntSuffix::U | IntSuffix::UL | IntSuffix::Ull) && mag > i64::MAX as u128 && mag <= u128::from(u64::MAX) {
            self.bad_number = Some("a decimal constant past long long with no `u` suffix, which has no type (C99 6.4.4p2, 6.4.4.1p5)");
        }
        Token::IntLit(val, widen_suffix_for_value(mag, suffix, true))
    }

    /// Read the fractional part of a float literal after the '.'.
    /// `integer_part` is the value accumulated before the dot.
    /// Read a hex float literal: 0x[hex].[hex]p[+-]exp
    /// `integer_part` is the value of the hex digits before the dot/p.
    fn read_hex_float(&mut self, mut digits: usize) -> Token {
        if self.peek() == Some(b'.') {
            self.advance();
            while self.peek().is_some_and(|ch| hex_digit(ch).is_some()) {
                digits += 1;
                self.advance();
            }
        }
        // Both the digits and the binary exponent are required (C99
        // 6.4.4.2p1).
        if digits == 0 {
            self.bad_number = Some("no digits in a hexadecimal floating constant (C99 6.4.4.2p1)");
        }
        if matches!(self.peek(), Some(b'p' | b'P')) {
            self.skip_exponent();
        } else {
            self.bad_number = Some("a hexadecimal floating constant without its exponent (C99 6.4.4.2p1)");
        }
        self.finish_float(true)
    }

    /// An integer constant of magnitude `mag` too large for any type
    /// (C99 6.4.4.1p6).
    fn too_big(&mut self, mag: u128) {
        if mag > u128::from(u64::MAX) {
            self.bad_number = Some("an integer constant too large for any type (C99 6.4.4.1p6)");
        }
    }

    fn read_float_fraction(&mut self) -> Token {
        self.advance(); // consume '.'
        while self.peek().is_some_and(|ch| ch.is_ascii_digit()) {
            self.advance();
        }
        if matches!(self.peek(), Some(b'e' | b'E')) {
            return self.read_float_exponent();
        }
        self.finish_float(false)
    }

    /// Read the exponent part of a float literal (e.g. e+10, E-3).
    fn read_float_exponent(&mut self) -> Token {
        self.skip_exponent();
        self.finish_float(false)
    }

    /// Step over `e`/`p`, an optional sign and the digits after it.
    fn skip_exponent(&mut self) {
        self.advance();
        if matches!(self.peek(), Some(b'+' | b'-')) {
            self.advance();
        }
        if !self.peek().is_some_and(|ch| ch.is_ascii_digit()) {
            self.bad_number = Some("an exponent with no digits (C99 6.4.4.2p1)");
        }
        while self.peek().is_some_and(|ch| ch.is_ascii_digit()) {
            self.advance();
        }
    }

    /// The suffixes of a floating constant, and its value: the text read
    /// since `num_start` rounded once, to `float` with an `f` suffix and
    /// to binary64 otherwise.
    fn finish_float(&mut self, hex: bool) -> Token {
        let text = std::str::from_utf8(&self.src[self.num_start..self.pos]).unwrap_or("0");
        let single = matches!(self.peek(), Some(b'f' | b'F'));
        if single || matches!(self.peek(), Some(b'l' | b'L')) {
            self.advance();
        }
        let val = if hex {
            hex_float_value(text, single)
        } else if single {
            f64::from(text.parse::<f32>().unwrap_or(0.0))
        } else {
            text.parse::<f64>().unwrap_or(0.0)
        };
        // Its value in the range of its type (C99 6.4.4p2); math.h makes
        // INFINITY with a product instead.
        if val.is_infinite() {
            self.bad_number = Some("a floating constant past the range of its type (C99 6.4.4p2)");
        }
        if single {
            Token::FloatLit(val)
        } else {
            Token::DoubleLit(val)
        }
    }

    fn read_ident_or_keyword(&mut self) -> Result<Token, Error> {
        let start = self.pos;
        let mut has_ucn = false;
        // Check if the first char is a UCN (\u or \U) or a UTF-8 one.
        if self.peek().is_some_and(|c| c >= 0x80)
            || (self.peek() == Some(b'\\') && matches!(self.src.get(self.pos + 1), Some(b'u' | b'U')))
        {
            has_ucn = true;
        } else {
            self.advance();
        }
        loop {
            match self.peek() {
                Some(ch) if ch.is_ascii_alphanumeric() || ch == b'_' => {
                    self.advance();
                }
                Some(b'\\') if matches!(self.src.get(self.pos + 1), Some(b'u' | b'U')) => {
                    has_ucn = true;
                    break;
                }
                Some(ch) if ch >= 0x80 => {
                    has_ucn = true;
                    break;
                }
                _ => break,
            }
        }

        if has_ucn {
            // Re-parse from start, building a String with resolved UCNs.
            let ascii_prefix = std::str::from_utf8(&self.src[start..self.pos])
                .unwrap()
                .to_string();
            return self.read_ident_with_ucn(ascii_prefix);
        }

        let word = std::str::from_utf8(&self.src[start..self.pos]).unwrap();
        if word == "__VA_ARGS__" {
            return Err(Error::Lex {
                line: self.line,
                col: self.col,
                msg: "__VA_ARGS__ outside the replacement list of a variadic macro (C99 6.10.3p5)".to_string(),
            });
        }
        Ok(match word {
            "int" => Token::Int,
            "void" => Token::Void,
            "char" => Token::Char,
            "short" => Token::Short,
            "long" => Token::Long,
            "float" => Token::Float,
            "double" => Token::Double,
            "unsigned" => Token::Unsigned,
            "signed" => Token::Signed,
            "struct" => Token::Struct,
            "union" => Token::Union,
            "enum" => Token::Enum,
            "typedef" => Token::Typedef,
            "sizeof" => Token::Sizeof,
            // `__const`, `__volatile__` and the like: GCC's alternate
            // spellings, which its headers and tests use.
            "const" => Token::Const,
            "static" => Token::Static,
            "extern" => Token::Extern,
            "volatile" => Token::Volatile,
            "register" => Token::Register,
            "auto" => Token::Auto,
            "return" => Token::Return,
            "if" => Token::If,
            "else" => Token::Else,
            "while" => Token::While,
            "for" => Token::For,
            "do" => Token::Do,
            "switch" => Token::Switch,
            "case" => Token::Case,
            "default" => Token::Default,
            "break" => Token::Break,
            "continue" => Token::Continue,
            "goto" => Token::Goto,
            "_Bool" => Token::Bool,
            "_Complex" => Token::Complex,
            "_Imaginary" => Token::Imaginary,
            "inline" => Token::Inline,
            "_Noreturn" => Token::Noreturn,
            "restrict" => Token::Restrict,
            _ => Token::Ident(word.to_string()),
        })
    }

    /// Continue reading an identifier that contains universal character
    /// names or characters written in UTF-8, the same characters (README:
    /// source files are UTF-8).  `prefix` is the ASCII portion already
    /// consumed before the first of them.
    fn read_ident_with_ucn(&mut self, prefix: String) -> Result<Token, Error> {
        let (line, col) = (self.line, self.col);
        let mut name = prefix;
        loop {
            let val = if self.peek() == Some(b'\\') && matches!(self.src.get(self.pos + 1), Some(b'u' | b'U')) {
                self.advance(); // consume '\'
                let count = if self.peek() == Some(b'u') { 4 } else { 8 };
                self.advance(); // consume 'u' or 'U'
                Some(self.read_ucn_digits(count, line, col)?)
            } else if self.peek().is_some_and(|c| c >= 0x80) {
                let rest = &self.src[self.pos..];
                let len = rest.iter().skip(1).take_while(|&&c| c & 0xC0 == 0x80).count() + 1;
                // The source is a str (`source_text` spells a byte that is
                // not UTF-8 as an octal escape), so the bytes from here are
                // one whole character.
                let ch = std::str::from_utf8(&rest[..len]).ok().and_then(|t| t.chars().next()).expect("a character of a str");
                for _ in 0..len {
                    self.advance();
                }
                Some(ch as u32)
            } else {
                None
            };
            if let Some(val) = val {
                let within = |table: &[(u32, u32)]| table.iter().any(|&(lo, hi)| (lo..=hi).contains(&val));
                if !within(&IDENTIFIER_UCNS) {
                    return Err(Error::Lex {
                        line,
                        col,
                        msg: format!("\\u{val:04X} in an identifier, a character outside annex D (C99 6.4.2.1p3)"),
                    });
                }
                if let Some(ch) = char::from_u32(val) {
                    if name.is_empty() && within(&DIGIT_UCNS) {
                        return Err(Error::Lex {
                            line,
                            col,
                            msg: format!("an identifier starting with \\u{val:04X}, a digit (C99 6.4.2.1p3)"),
                        });
                    }
                    name.push(ch);
                }
            } else {
                match self.peek() {
                    Some(ch) if ch.is_ascii_alphanumeric() || ch == b'_' => {
                        name.push(ch as char);
                        self.advance();
                    }
                    _ => break,
                }
            }
        }
        Ok(Token::Ident(name))
    }

    fn read_string(&mut self) -> Result<Token, Error> {
        let line = self.line;
        let col = self.col;
        self.advance(); // skip opening quote
        let mut s = String::new();
        loop {
            match self.peek() {
                None | Some(b'\n') => {
                    return Err(Error::Lex {
                        line,
                        col,
                        msg: "unterminated string literal".to_string(),
                    });
                }
                Some(b'"') => {
                    self.advance();
                    break;
                }
                Some(b'\\') => {
                    self.advance();
                    let ch = self.read_escape_char(line, col, false)?;
                    if (ch as u32) > 0xFF {
                        // A universal character name stands for the
                        // multibyte encoding of that character (C99
                        // 5.2.1.2). Push its bytes one per `char` so the
                        // payload stays one byte per `char`.
                        let mut buf = [0u8; 4];
                        for b in ch.encode_utf8(&mut buf).as_bytes() {
                            s.push(*b as char);
                        }
                    } else {
                        s.push(ch);
                    }
                }
                Some(ch) => {
                    self.advance();
                    s.push(ch as char);
                }
            }
        }
        Ok(Token::StringLit(s))
    }

    fn read_char_literal(&mut self) -> Result<Token, Error> {
        let line = self.line;
        let col = self.col;
        self.advance(); // skip opening quote
        let mut val: i64 = 0;
        let mut chars = 0;
        loop {
            match self.peek() {
                None | Some(b'\n') => {
                    return Err(Error::Lex {
                        line,
                        col,
                        msg: "unterminated character literal".to_string(),
                    });
                }
                Some(b'\'') => {
                    self.advance(); // skip closing quote
                    break;
                }
                Some(b'\\') => {
                    self.advance();
                    let ch = self.read_escape_char(line, col, false)? as i64;
                    val = (val << 8) | (ch & 0xFF);
                }
                Some(ch) => {
                    self.advance();
                    val = (val << 8) | (ch as i64 & 0xFF);
                }
            }
            chars += 1;
        }
        if chars == 0 {
            return Err(Error::Lex { line, col, msg: "an empty character constant (C99 6.4.4.4p1)".to_string() });
        }
        // One character is a plain char converted to int (C99 6.4.4.4p10),
        // and plain char is signed here: '\xff' is -1.
        if chars == 1 {
            val = i64::from(val as u8 as i8);
        } else {
            // Several are an int, the bytes of the last four (C99
            // 6.4.4.4p10): '\234aaa' is negative, as in `#if`.
            val = i64::from(val as u32 as i32);
        }
        Ok(Token::CharLit(val))
    }

    /// Read a wide character literal L'x' (C99 6.4.4.4).
    /// Produces Token::IntLit with wchar_t width (32-bit on SHARC).  One
    /// of several characters, `L'ab'`, has the last one's value, as GCC
    /// gives it (6.4.4.4p11 leaves it to the implementation).
    fn read_wide_char_literal(&mut self) -> Result<Token, Error> {
        let line = self.line;
        let col = self.col;
        self.advance(); // skip opening quote
        let mut val = None;
        loop {
            match self.peek() {
                None | Some(b'\n') => {
                    return Err(Error::Lex {
                        line,
                        col,
                        msg: "unterminated wide character literal".to_string(),
                    });
                }
                Some(b'\'') => break,
                Some(b'\\') => {
                    self.advance();
                    // wchar_t is int: the value converts to it (C99 6.4.4.4p11).
                    val = Some(i64::from(self.read_escape_value(line, col, true)? as i32));
                }
                Some(_) => val = Some(i64::from(self.advance_source_char())),
            }
        }
        self.advance(); // skip closing quote
        match val {
            Some(v) => Ok(Token::IntLit(v, IntSuffix::None)),
            None => Err(Error::Lex { line, col, msg: "an empty wide character constant (C99 6.4.4.4p1)".to_string() }),
        }
    }

    /// Read a wide string literal L"..." (C99 6.4.5).
    /// Produces Token::WideStringLit with wchar_t (32-bit) code points.
    fn read_wide_string(&mut self) -> Result<Token, Error> {
        let line = self.line;
        let col = self.col;
        self.advance(); // skip opening quote
        let mut chars: Vec<u32> = Vec::new();
        loop {
            match self.peek() {
                None | Some(b'\n') => {
                    return Err(Error::Lex {
                        line,
                        col,
                        msg: "unterminated wide string literal".to_string(),
                    });
                }
                Some(b'"') => {
                    self.advance();
                    break;
                }
                Some(b'\\') => {
                    self.advance();
                    chars.push(self.read_escape_value(line, col, true)?);
                }
                Some(_) => chars.push(self.advance_source_char()),
            }
        }
        Ok(Token::WideStringLit(chars))
    }

    /// One escape sequence of a narrow literal after its backslash, as
    /// the character it stands for.
    fn read_escape_char(&mut self, line: u32, col: u32, wide: bool) -> Result<char, Error> {
        let val = self.read_escape_value(line, col, wide)?;
        Ok(char::from_u32(val).expect("a narrow escape is a byte or a checked UCN"))
    }

    /// One escape sequence after its backslash; `wide` in a wide literal,
    /// where a hex escape may exceed a byte.
    fn read_escape_value(&mut self, line: u32, col: u32, wide: bool) -> Result<u32, Error> {
        match self.peek() {
            Some(b'a') => {
                self.advance();
                Ok(u32::from('\x07'))
            }
            Some(b'b') => {
                self.advance();
                Ok(u32::from('\x08'))
            }
            Some(b'f') => {
                self.advance();
                Ok(u32::from('\x0c'))
            }
            Some(b'n') => {
                self.advance();
                Ok(u32::from('\n'))
            }
            Some(b't') => {
                self.advance();
                Ok(u32::from('\t'))
            }
            Some(b'r') => {
                self.advance();
                Ok(u32::from('\r'))
            }
            Some(b'v') => {
                self.advance();
                Ok(u32::from('\x0b'))
            }
            Some(b'\\') => {
                self.advance();
                Ok(u32::from('\\'))
            }
            Some(b'\'') => {
                self.advance();
                Ok(u32::from('\''))
            }
            Some(b'"') => {
                self.advance();
                Ok(u32::from('"'))
            }
            Some(b'?') => {
                self.advance();
                Ok(u32::from('?'))
            }
            // Up to three octal digits; the value must fit the literal's
            // character type (C99 6.4.4.4p9).
            Some(b'0'..=b'7') => {
                let mut val: u32 = 0;
                for _ in 0..3 {
                    match self.peek() {
                        Some(ch @ b'0'..=b'7') => {
                            val = val * 8 + u32::from(ch - b'0');
                            self.advance();
                        }
                        _ => break,
                    }
                }
                if !wide && val > 0xFF {
                    return Err(Error::Lex { line, col, msg: "octal escape sequence out of range (C99 6.4.4.4p9)".to_string() });
                }
                Ok(val)
            }
            // Every hex digit that follows (C99 6.4.4.4p7); the value must
            // fit the literal's character type (6.4.4.4p9).
            Some(b'x') => {
                self.advance();
                if self.peek().and_then(hex_digit).is_none() {
                    return Err(Error::Lex { line, col, msg: "a \\x escape with no hexadecimal digit (C99 6.4.4.4p1)".to_string() });
                }
                let mut val: u32 = 0;
                let mut fits = true;
                while let Some(d) = self.peek().and_then(hex_digit) {
                    fits &= val <= (u32::MAX >> 4);
                    val = val.wrapping_mul(16) | u32::from(d);
                    self.advance();
                }
                let max = if wide { u32::MAX } else { 0xFF };
                if !fits || val > max {
                    return Err(Error::Lex { line, col, msg: "hex escape sequence out of range (C99 6.4.4.4p9)".to_string() });
                }
                Ok(val)
            }
            // Universal character name \uXXXX (C99 6.4.3)
            Some(b'u') => {
                self.advance();
                // Four digits, the surrogates refused: a character.
                self.read_ucn_digits(4, line, col)
            }
            // Universal character name \UXXXXXXXX (C99 6.4.3)
            Some(b'U') => {
                self.advance();
                let val = self.read_ucn_digits(8, line, col)?;
                char::from_u32(val).map(u32::from).ok_or_else(|| Error::Lex {
                    line,
                    col,
                    msg: format!("invalid universal character name: \\U{val:08X} (C99 6.4.3p2)"),
                })
            }
            Some(ch) => Err(Error::Lex {
                line,
                col,
                msg: format!("unknown escape sequence \\{} (C99 6.4.4.4p1)", ch as char),
            }),
            None => Err(Error::Lex {
                line,
                col,
                msg: "unterminated escape sequence".to_string(),
            }),
        }
    }

    /// Read exactly `count` hex digits for a universal character name.
    fn read_ucn_digits(&mut self, count: usize, line: u32, col: u32) -> Result<u32, Error> {
        let mut val: u32 = 0;
        for _ in 0..count {
            match self.peek().and_then(hex_digit) {
                Some(d) => {
                    val = val * 16 + d as u32;
                    self.advance();
                }
                None => {
                    return Err(Error::Lex {
                        line,
                        col,
                        msg: format!("expected {count} hex digits in universal character name"),
                    });
                }
            }
        }
        // C99 6.4.3p2: none below U+00A0 but $, @ and `, and none in
        // U+D800 to U+DFFF.
        if (val < 0xA0 && ![0x24, 0x40, 0x60].contains(&val)) || (0xD800..=0xDFFF).contains(&val) {
            return Err(Error::Lex { line, col, msg: format!("a universal character name for U+{val:04X} (C99 6.4.3p2)") });
        }
        Ok(val)
    }

    pub fn next_token(&mut self) -> Result<Token, Error> {
        match self.token() {
            Err(e) => Err(match self.file.as_deref() {
                Some(f) => e.in_file(f),
                None => e,
            }),
            ok => ok,
        }
    }

    /// A preprocessing number runs on through letters, digits, `_`, `.`,
    /// universal character names, and a sign after `e`, `E`, `p` or `P`
    /// (C99 6.4.8); one longer than the constant read from its start has
    /// no constant's form (6.4p2): `0x1e+1`, `1.2.3`.
    fn whole_pp_number(&self, line: u32, col: u32) -> Result<(), Error> {
        let continues = match self.src.get(self.pos) {
            Some(c) if c.is_ascii_alphanumeric() || *c == b'_' || *c == b'.' => true,
            Some(b'+' | b'-') => matches!(self.src.get(self.pos - 1), Some(b'e' | b'E' | b'p' | b'P')),
            Some(b'\\') => matches!(self.src.get(self.pos + 1), Some(b'u' | b'U')),
            _ => false,
        };
        if continues {
            let end = self.src[self.pos..].iter().position(|c| !(c.is_ascii_alphanumeric() || matches!(c, b'_' | b'.' | b'+' | b'-'))).map_or(self.src.len(), |k| self.pos + k);
            let text = String::from_utf8_lossy(&self.src[self.num_start..end]);
            return Err(Error::Lex { line, col, msg: format!("`{text}`, a preprocessing number that is no constant (C99 6.4p2, 6.4.8)") });
        }
        Ok(())
    }

    fn token(&mut self) -> Result<Token, Error> {
        let end_of_last = (self.line, self.col);
        self.skip_whitespace();
        (self.tok_line, self.tok_col) = (self.line, self.col);

        let ch = match self.peek() {
            // The end of the file is where its last token ends: the lines
            // after it are empty, and a diagnostic there names no line of
            // the source.
            None => {
                (self.tok_line, self.tok_col) = end_of_last;
                return Ok(Token::Eof);
            }
            Some(ch) => ch,
        };

        // Numbers (including .5 style floats)
        if ch.is_ascii_digit() {
            let (line, col) = (self.line, self.col);
            let token = self.read_number();
            if let Some(msg) = self.bad_number.take() {
                return Err(Error::Lex { line, col, msg: msg.to_string() });
            }
            self.whole_pp_number(line, col)?;
            return Ok(token);
        }
        if ch == b'.' && matches!(self.src.get(self.pos + 1), Some(b'0'..=b'9')) {
            let (line, col) = (self.line, self.col);
            self.num_start = self.pos;
            let token = self.read_float_fraction();
            if let Some(msg) = self.bad_number.take() {
                return Err(Error::Lex { line, col, msg: msg.to_string() });
            }
            self.whole_pp_number(line, col)?;
            return Ok(token);
        }

        // Wide character literal L'x' or wide string literal L"..."
        if ch == b'L' {
            if let Some(b'\'') = self.peek2() {
                self.advance(); // skip 'L'
                return self.read_wide_char_literal();
            }
            if let Some(b'"') = self.peek2() {
                self.advance(); // skip 'L'
                return self.read_wide_string();
            }
        }

        // Identifiers and keywords (including UCN \uXXXX / \UXXXXXXXX start)
        if ch.is_ascii_alphabetic()
            || ch == b'_'
            || ch >= 0x80
            || (ch == b'\\' && matches!(self.src.get(self.pos + 1), Some(b'u' | b'U')))
        {
            return self.read_ident_or_keyword();
        }

        // String literal
        if ch == b'"' {
            return self.read_string();
        }

        // Character literal
        if ch == b'\'' {
            return self.read_char_literal();
        }

        let line = self.line;
        let col = self.col;

        // Operators and punctuation
        self.advance();
        match ch {
            b'+' => {
                if self.peek() == Some(b'+') {
                    self.advance();
                    Ok(Token::PlusPlus)
                } else if self.peek() == Some(b'=') {
                    self.advance();
                    Ok(Token::PlusAssign)
                } else {
                    Ok(Token::Plus)
                }
            }
            b'-' => {
                if self.peek() == Some(b'-') {
                    self.advance();
                    Ok(Token::MinusMinus)
                } else if self.peek() == Some(b'>') {
                    self.advance();
                    Ok(Token::Arrow)
                } else if self.peek() == Some(b'=') {
                    self.advance();
                    Ok(Token::MinusAssign)
                } else {
                    Ok(Token::Minus)
                }
            }
            b'*' => {
                if self.peek() == Some(b'=') {
                    self.advance();
                    Ok(Token::StarAssign)
                } else {
                    Ok(Token::Star)
                }
            }
            b'/' => {
                if self.peek() == Some(b'=') {
                    self.advance();
                    Ok(Token::SlashAssign)
                } else {
                    Ok(Token::Slash)
                }
            }
            b'%' => {
                if self.peek() == Some(b'=') {
                    self.advance();
                    Ok(Token::PercentAssign)
                } else if self.peek() == Some(b'>') {
                    // Digraph %> -> }
                    self.advance();
                    Ok(Token::RBrace)
                } else if self.peek() == Some(b':') {
                    // Digraph %: is #, %:%: is ## (C99 6.4.6p3).
                    self.advance();
                    let spelled = if self.peek() == Some(b'%') && self.src.get(self.pos + 1) == Some(&b':') { "%:%:" } else { "%:" };
                    Err(Error::Lex { line, col, msg: stray_hash(spelled) })
                } else {
                    Ok(Token::Percent)
                }
            }
            b'^' => {
                if self.peek() == Some(b'=') {
                    self.advance();
                    Ok(Token::CaretAssign)
                } else {
                    Ok(Token::Caret)
                }
            }
            b'~' => Ok(Token::Tilde),
            b'?' => Ok(Token::Question),
            b':' => {
                if self.peek() == Some(b'>') {
                    // Digraph :> -> ]
                    self.advance();
                    Ok(Token::RBracket)
                } else {
                    Ok(Token::Colon)
                }
            }
            b'.' => {
                if self.peek() == Some(b'.') && self.peek2() == Some(b'.') {
                    self.advance();
                    self.advance();
                    Ok(Token::Ellipsis)
                } else {
                    Ok(Token::Dot)
                }
            }
            b'(' => Ok(Token::LParen),
            b')' => Ok(Token::RParen),
            b'{' => Ok(Token::LBrace),
            b'}' => Ok(Token::RBrace),
            b'[' => Ok(Token::LBracket),
            b']' => Ok(Token::RBracket),
            b';' => Ok(Token::Semicolon),
            b',' => Ok(Token::Comma),
            b'=' => {
                if self.peek() == Some(b'=') {
                    self.advance();
                    Ok(Token::Eq)
                } else {
                    Ok(Token::Assign)
                }
            }
            b'!' => {
                if self.peek() == Some(b'=') {
                    self.advance();
                    Ok(Token::Ne)
                } else {
                    Ok(Token::Bang)
                }
            }
            b'<' => {
                if self.peek() == Some(b'=') {
                    self.advance();
                    Ok(Token::Le)
                } else if self.peek() == Some(b'<') {
                    self.advance();
                    if self.peek() == Some(b'=') {
                        self.advance();
                        Ok(Token::ShlAssign)
                    } else {
                        Ok(Token::Shl)
                    }
                } else if self.peek() == Some(b':') {
                    // Digraph <: -> [
                    self.advance();
                    Ok(Token::LBracket)
                } else if self.peek() == Some(b'%') {
                    // Digraph <% -> {
                    self.advance();
                    Ok(Token::LBrace)
                } else {
                    Ok(Token::Lt)
                }
            }
            b'>' => {
                if self.peek() == Some(b'=') {
                    self.advance();
                    Ok(Token::Ge)
                } else if self.peek() == Some(b'>') {
                    self.advance();
                    if self.peek() == Some(b'=') {
                        self.advance();
                        Ok(Token::ShrAssign)
                    } else {
                        Ok(Token::Shr)
                    }
                } else {
                    Ok(Token::Gt)
                }
            }
            b'&' => {
                if self.peek() == Some(b'&') {
                    self.advance();
                    Ok(Token::And)
                } else if self.peek() == Some(b'=') {
                    self.advance();
                    Ok(Token::AmpAssign)
                } else {
                    Ok(Token::Amp)
                }
            }
            b'|' => {
                if self.peek() == Some(b'|') {
                    self.advance();
                    Ok(Token::Or)
                } else if self.peek() == Some(b'=') {
                    self.advance();
                    Ok(Token::PipeAssign)
                } else {
                    Ok(Token::Pipe)
                }
            }
            b'#' => {
                let spelled = if self.peek() == Some(b'#') { "##" } else { "#" };
                Err(Error::Lex { line, col, msg: stray_hash(spelled) })
            }
            _ => Err(Error::Lex {
                line,
                col,
                msg: format!("unexpected character: '{}', which is no token (C99 6.4p2)", ch as char),
            }),
        }
    }
}

/// Parse optional integer literal suffix per C99 6.4.4.1 and return the
/// suffix classification.  Handles all orderings: u, U, l, L, ll, LL,
/// ul, UL, ull, ULL, lu, LU, llu, LLU, etc.
fn parse_int_suffix(lexer: &mut Lexer<'_>) -> IntSuffix {
    let mut has_u = false;
    let mut long_count: u8 = 0;

    // First component: may start with u/U or l/L
    if matches!(lexer.peek(), Some(b'u' | b'U')) {
        lexer.advance();
        has_u = true;
    }
    // l/L or ll/LL
    if let Some(first @ (b'l' | b'L')) = lexer.peek() {
        lexer.advance();
        long_count = 1;
        if let Some(second @ (b'l' | b'L')) = lexer.peek() {
            lexer.advance();
            long_count = 2;
            if second != first {
                lexer.bad_number = Some("a long long suffix of `lL` or `Ll` (C99 6.4.4.1p1)");
            }
        }
    }
    // Trailing u/U (handles LU, LLU orderings)
    if !has_u && matches!(lexer.peek(), Some(b'u' | b'U')) {
        lexer.advance();
        has_u = true;
    }

    match (has_u, long_count) {
        (false, 0) => IntSuffix::None,
        (true, 0) => IntSuffix::U,
        (false, 1) => IntSuffix::L,
        (true, 1) => IntSuffix::UL,
        (false, _) => IntSuffix::LL,
        (true, _) => IntSuffix::Ull,
    }
}

/// C99 6.4.4.1: an integer constant has the first type in its candidate list
/// that can represent it.  A decimal constant's list holds no unsigned type
/// unless the suffix asks for one, while a hexadecimal or octal constant's
/// does -- so `2147483648L` is `long long` but `0x80000000L` is `unsigned
/// long`.  Rewrite the suffix to name the type the constant actually has, so
/// later stages do not need to know the base it was written in.
///
/// `long` is 32 bits on this target, so `long` and `int` name the same type
/// here and `L` is only distinguishable from no suffix by its candidate list.
fn widen_suffix_for_value(mag: u128, suffix: IntSuffix, decimal: bool) -> IntSuffix {
    // `mag` is the constant's own magnitude, not the wrapped i64 the token
    // carries: `0xFFFFFFFFFFFFFFFF` and `-1` share that wrapped value but not
    // their types.  A sign is never part of a constant -- `-1` is unary minus
    // applied to `1` -- so the whole range is non-negative here.
    let fits_i32 = mag <= i32::MAX as u128;
    let fits_u32 = mag <= u32::MAX as u128;
    let fits_i64 = mag <= i64::MAX as u128;

    match suffix {
        IntSuffix::None if decimal => {
            if fits_i32 {
                IntSuffix::None
            } else if fits_i64 {
                IntSuffix::LL
            } else {
                IntSuffix::Ull
            }
        }
        IntSuffix::None => {
            if fits_i32 {
                IntSuffix::None
            } else if fits_u32 {
                IntSuffix::U
            } else if fits_i64 {
                IntSuffix::LL
            } else {
                IntSuffix::Ull
            }
        }
        IntSuffix::U => {
            if fits_u32 {
                IntSuffix::U
            } else {
                IntSuffix::Ull
            }
        }
        IntSuffix::L if decimal => {
            if fits_i32 {
                IntSuffix::L
            } else if fits_i64 {
                IntSuffix::LL
            } else {
                IntSuffix::Ull
            }
        }
        IntSuffix::L => {
            if fits_i32 {
                IntSuffix::L
            } else if fits_u32 {
                IntSuffix::UL
            } else if fits_i64 {
                IntSuffix::LL
            } else {
                IntSuffix::Ull
            }
        }
        IntSuffix::UL => {
            if fits_u32 {
                IntSuffix::UL
            } else {
                IntSuffix::Ull
            }
        }
        IntSuffix::LL => {
            if fits_i64 {
                IntSuffix::LL
            } else {
                IntSuffix::Ull
            }
        }
        IntSuffix::Ull => IntSuffix::Ull,
    }
}

/// The value of a hexadecimal floating constant (`0x1.8p3`, without its
/// suffix), rounded once to nearest, ties to even: to `float` when
/// `single`, else to binary64.  The result is exact in an `f64` either way.
fn hex_float_value(text: &str, single: bool) -> f64 {
    let body = &text[2..];
    let (digits, exp_text) = match body.find(['p', 'P']) {
        Some(k) => (&body[..k], &body[k + 1..]),
        None => (body, "0"),
    };
    // The digits as mant * 2^exp2, with the bits that do not fit in
    // `mant` folded into `sticky`.
    let mut mant: u128 = 0;
    let mut sticky = false;
    let mut exp2: i64 = exp_text.parse::<i64>().unwrap_or(0).clamp(-1 << 40, 1 << 40);
    let mut after_point = false;
    for ch in digits.bytes() {
        if ch == b'.' {
            after_point = true;
            continue;
        }
        let Some(d) = hex_digit(ch) else { break };
        if mant >> 120 == 0 {
            mant = mant << 4 | u128::from(d);
            if after_point {
                exp2 -= 4;
            }
        } else {
            sticky |= d != 0;
            if !after_point {
                exp2 += 4;
            }
        }
    }
    if mant == 0 {
        return 0.0;
    }
    let (prec, emin): (i64, i64) = if single { (24, -126) } else { (53, -1022) };
    let top = 127 - i64::from(mant.leading_zeros()) + exp2;
    let lsb = (top - (prec - 1)).max(emin - (prec - 1));
    if top > 1024 {
        return f64::INFINITY;
    }
    let shift = lsb - exp2;
    let m: u128 = if shift <= 0 {
        mant << -shift
    } else if shift > 127 {
        0
    } else {
        let q = mant >> shift;
        let rem = mant & ((1u128 << shift) - 1);
        let half = 1u128 << (shift - 1);
        q + u128::from(rem > half || (rem == half && (sticky || q & 1 == 1)))
    };
    let val = ldexp(m as f64, lsb);
    if single {
        f64::from(val as f32)
    } else {
        val
    }
}

/// `x * 2^e` for an `x` that holds at most 54 significant bits, exact
/// whenever the result is representable.
fn ldexp(mut x: f64, mut e: i64) -> f64 {
    while e > 1000 {
        x *= 2f64.powi(1000);
        e -= 1000;
    }
    while e < -1000 {
        x *= 2f64.powi(-1000);
        e += 1000;
    }
    x * 2f64.powi(e as i32)
}

fn hex_digit(ch: u8) -> Option<u8> {
    match ch {
        b'0'..=b'9' => Some(ch - b'0'),
        b'a'..=b'f' => Some(ch - b'a' + 10),
        b'A'..=b'F' => Some(ch - b'A' + 10),
        _ => None,
    }
}

/// The bytes a narrow string literal denotes.
///
/// The lexer stores one source byte per `char`, so a literal's payload is
/// Latin-1 and not UTF-8: `"\377"` is the single `char` U+00FF standing for
/// the byte 0xFF. Reading it back with `as_bytes()` re-encodes that as the
/// two UTF-8 bytes 0xC3 0xBF, which is how `"\377"` reached the data
/// section as two bytes and `sizeof` counted it as two.
pub fn literal_bytes(s: &str) -> Vec<u8> {
    s.chars().map(|c| c as u8).collect()
}

/// Number of bytes a narrow string literal denotes, not counting the
/// terminator. See `literal_bytes` for why this is not `str::len`.
pub fn literal_len(s: &str) -> usize {
    s.chars().count()
}

/// The wide characters a narrow string literal denotes when it is
/// concatenated with a wide one (C99 6.4.5p4): its multibyte characters
/// are converted to wide characters, so a universal character name that
/// `literal_bytes` holds as several bytes is one wide character again.
/// A payload that is not a valid multibyte sequence -- `"\377"` is not --
/// widens byte by byte.
pub fn literal_wide_chars(s: &str) -> Vec<u32> {
    let bytes = literal_bytes(s);
    match std::str::from_utf8(&bytes) {
        Ok(decoded) => decoded.chars().map(|c| c as u32).collect(),
        Err(_) => bytes.into_iter().map(u32::from).collect(),
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::token::{IntSuffix, Token};

    /// A hex escape takes every hex digit after it (C99 6.4.4.4p7) and
    /// must fit a char (p9) (pr49079).
    #[test]
    fn hex_escape_takes_every_digit() {
        let toks = tokenize("\"\\x0002\" '\\x041'").unwrap();
        assert_eq!(toks[0], Token::StringLit("\u{2}".into()));
        assert_eq!(toks[1], Token::CharLit(0x41));
        assert!(tokenize("\"\\x100\"").is_err());
    }

    fn tokenize(src: &str) -> Result<Vec<Token>, crate::error::Error> {
        let mut lexer = Lexer::new(src);
        let mut tokens = Vec::new();
        loop {
            let tok = lexer.next_token()?;
            if tok == Token::Eof {
                break;
            }
            tokens.push(tok);
        }
        Ok(tokens)
    }

    #[test]
    fn lex_empty() {
        let tokens = tokenize("").unwrap();
        assert!(tokens.is_empty());
    }

    #[test]
    fn lex_whitespace_only() {
        let tokens = tokenize("   \n\t  ").unwrap();
        assert!(tokens.is_empty());
    }

    #[test]
    fn lex_integer_literals() {
        let tokens = tokenize("0 42 0x1F 0XFF 077").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::IntLit(0, IntSuffix::None),
                Token::IntLit(42, IntSuffix::None),
                Token::IntLit(0x1F, IntSuffix::None),
                Token::IntLit(0xFF, IntSuffix::None),
                Token::IntLit(0o77, IntSuffix::None),
            ]
        );
    }

    #[test]
    fn lex_integer_suffix_ll() {
        let tokens = tokenize("42LL 42ll 42ULL 42ull 42LLU 42llu").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::IntLit(42, IntSuffix::LL),
                Token::IntLit(42, IntSuffix::LL),
                Token::IntLit(42, IntSuffix::Ull),
                Token::IntLit(42, IntSuffix::Ull),
                Token::IntLit(42, IntSuffix::Ull),
                Token::IntLit(42, IntSuffix::Ull),
            ]
        );
    }

    #[test]
    fn lex_integer_suffix_u_l() {
        let tokens = tokenize("42U 42u 42L 42l 42UL 42ul 42LU 42lu").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::IntLit(42, IntSuffix::U),
                Token::IntLit(42, IntSuffix::U),
                Token::IntLit(42, IntSuffix::L),
                Token::IntLit(42, IntSuffix::L),
                Token::IntLit(42, IntSuffix::UL),
                Token::IntLit(42, IntSuffix::UL),
                Token::IntLit(42, IntSuffix::UL),
                Token::IntLit(42, IntSuffix::UL),
            ]
        );
    }

    #[test]
    fn lex_hex_with_suffix() {
        let tokens = tokenize("0xFFLL 0x1ULL").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::IntLit(0xFF, IntSuffix::LL),
                Token::IntLit(0x1, IntSuffix::Ull),
            ]
        );
    }

    #[test]
    fn lex_keywords() {
        let tokens = tokenize("int void return if else while for do").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::Int,
                Token::Void,
                Token::Return,
                Token::If,
                Token::Else,
                Token::While,
                Token::For,
                Token::Do,
            ]
        );
    }

    #[test]
    fn lex_new_keywords() {
        let tokens = tokenize(
            "char short long float double unsigned signed struct union enum typedef sizeof switch case default break continue goto const static extern volatile",
        )
        .unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::Char,
                Token::Short,
                Token::Long,
                Token::Float,
                Token::Double,
                Token::Unsigned,
                Token::Signed,
                Token::Struct,
                Token::Union,
                Token::Enum,
                Token::Typedef,
                Token::Sizeof,
                Token::Switch,
                Token::Case,
                Token::Default,
                Token::Break,
                Token::Continue,
                Token::Goto,
                Token::Const,
                Token::Static,
                Token::Extern,
                Token::Volatile,
            ]
        );
    }

    #[test]
    fn lex_identifiers() {
        let tokens = tokenize("foo _bar baz123").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::Ident("foo".into()),
                Token::Ident("_bar".into()),
                Token::Ident("baz123".into()),
            ]
        );
    }

    #[test]
    fn lex_operators() {
        let tokens = tokenize("+ - * / % & | ^ ~ ! << >> == != < > <= >= && ||").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::Plus,
                Token::Minus,
                Token::Star,
                Token::Slash,
                Token::Percent,
                Token::Amp,
                Token::Pipe,
                Token::Caret,
                Token::Tilde,
                Token::Bang,
                Token::Shl,
                Token::Shr,
                Token::Eq,
                Token::Ne,
                Token::Lt,
                Token::Gt,
                Token::Le,
                Token::Ge,
                Token::And,
                Token::Or,
            ]
        );
    }

    #[test]
    fn lex_new_operators() {
        let tokens = tokenize("-> . ++ -- += -= *= /= %= &= |= ^= <<= >>= ? : ...").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::Arrow,
                Token::Dot,
                Token::PlusPlus,
                Token::MinusMinus,
                Token::PlusAssign,
                Token::MinusAssign,
                Token::StarAssign,
                Token::SlashAssign,
                Token::PercentAssign,
                Token::AmpAssign,
                Token::PipeAssign,
                Token::CaretAssign,
                Token::ShlAssign,
                Token::ShrAssign,
                Token::Question,
                Token::Colon,
                Token::Ellipsis,
            ]
        );
    }

    #[test]
    fn lex_delimiters() {
        let tokens = tokenize("( ) { } [ ] ; ,").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::LParen,
                Token::RParen,
                Token::LBrace,
                Token::RBrace,
                Token::LBracket,
                Token::RBracket,
                Token::Semicolon,
                Token::Comma,
            ]
        );
    }

    #[test]
    fn lex_assign_vs_eq() {
        let tokens = tokenize("= ==").unwrap();
        assert_eq!(tokens, vec![Token::Assign, Token::Eq]);
    }

    #[test]
    fn lex_line_comment() {
        let tokens = tokenize("42 // comment\n7").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::IntLit(42, IntSuffix::None),
                Token::IntLit(7, IntSuffix::None)
            ]
        );
    }

    #[test]
    fn lex_block_comment() {
        let tokens = tokenize("42 /* comment */ 7").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::IntLit(42, IntSuffix::None),
                Token::IntLit(7, IntSuffix::None)
            ]
        );
    }

    #[test]
    fn lex_multiline_block_comment() {
        let tokens = tokenize("1 /* line1\nline2\nline3 */ 2").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::IntLit(1, IntSuffix::None),
                Token::IntLit(2, IntSuffix::None)
            ]
        );
    }

    #[test]
    fn lex_string_literal() {
        let tokens = tokenize(r#""hello""#).unwrap();
        assert_eq!(tokens, vec![Token::StringLit("hello".into())]);
    }

    #[test]
    fn lex_string_escapes() {
        let tokens = tokenize(r#""a\nb\\c""#).unwrap();
        assert_eq!(tokens, vec![Token::StringLit("a\nb\\c".into())]);
    }

    #[test]
    fn lex_unterminated_string() {
        let result = tokenize(r#""hello"#);
        assert!(result.is_err());
    }

    #[test]
    fn lex_char_literal() {
        let tokens = tokenize("'a'").unwrap();
        assert_eq!(tokens, vec![Token::CharLit(b'a' as i64)]);
    }

    #[test]
    fn lex_char_escape() {
        let tokens = tokenize(r"'\n'").unwrap();
        assert_eq!(tokens, vec![Token::CharLit(b'\n' as i64)]);
    }

    #[test]
    fn lex_char_hex_escape() {
        let tokens = tokenize(r"'\x41'").unwrap();
        assert_eq!(tokens, vec![Token::CharLit(0x41)]);
    }

    #[test]
    fn lex_simple_function() {
        let tokens = tokenize("int main() { return 42; }").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::Int,
                Token::Ident("main".into()),
                Token::LParen,
                Token::RParen,
                Token::LBrace,
                Token::Return,
                Token::IntLit(42, IntSuffix::None),
                Token::Semicolon,
                Token::RBrace,
            ]
        );
    }

    #[test]
    fn lex_position_tracking() {
        let mut lexer = Lexer::new("ab\ncd");
        assert_eq!(lexer.line(), 1);
        assert_eq!(lexer.col(), 1);

        lexer.next_token().unwrap(); // "ab"
        assert_eq!(lexer.line(), 1);
        assert_eq!(lexer.col(), 3);

        lexer.next_token().unwrap(); // "cd" -- after newline
        assert_eq!(lexer.line(), 2);
        assert_eq!(lexer.col(), 3);
    }

    #[test]
    fn lex_unexpected_char() {
        let result = tokenize("@");
        assert!(result.is_err());
    }

    #[test]
    fn lex_arrow_vs_minus() {
        let tokens = tokenize("p->x - 1").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::Ident("p".into()),
                Token::Arrow,
                Token::Ident("x".into()),
                Token::Minus,
                Token::IntLit(1, IntSuffix::None),
            ]
        );
    }

    #[test]
    fn lex_dot() {
        let tokens = tokenize("s.x").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::Ident("s".into()),
                Token::Dot,
                Token::Ident("x".into()),
            ]
        );
    }

    #[test]
    fn lex_increment_decrement() {
        let tokens = tokenize("++x x++ --y y--").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::PlusPlus,
                Token::Ident("x".into()),
                Token::Ident("x".into()),
                Token::PlusPlus,
                Token::MinusMinus,
                Token::Ident("y".into()),
                Token::Ident("y".into()),
                Token::MinusMinus,
            ]
        );
    }

    #[test]
    fn lex_compound_assign() {
        let tokens = tokenize("+= -= *= /= %= &= |= ^= <<= >>=").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::PlusAssign,
                Token::MinusAssign,
                Token::StarAssign,
                Token::SlashAssign,
                Token::PercentAssign,
                Token::AmpAssign,
                Token::PipeAssign,
                Token::CaretAssign,
                Token::ShlAssign,
                Token::ShrAssign,
            ]
        );
    }

    #[test]
    fn lex_ternary() {
        let tokens = tokenize("a ? b : c").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::Ident("a".into()),
                Token::Question,
                Token::Ident("b".into()),
                Token::Colon,
                Token::Ident("c".into()),
            ]
        );
    }

    #[test]
    fn lex_bool_keyword() {
        let tokens = tokenize("_Bool x").unwrap();
        assert_eq!(tokens, vec![Token::Bool, Token::Ident("x".into())]);
    }

    #[test]
    fn lex_complex_keyword() {
        let tokens = tokenize("float _Complex z").unwrap();
        assert_eq!(
            tokens,
            vec![Token::Float, Token::Complex, Token::Ident("z".into())]
        );
    }

    #[test]
    fn lex_imaginary_keyword() {
        let tokens = tokenize("float _Imaginary z").unwrap();
        assert_eq!(
            tokens,
            vec![Token::Float, Token::Imaginary, Token::Ident("z".into())]
        );
    }

    /// C99 has no imaginary constants: `1.0fi` is one preprocessing
    /// number, which is no constant (6.4p2, 6.4.8).
    #[test]
    fn lex_no_imaginary_suffix() {
        assert!(tokenize("1.0fi").is_err());
        assert!(tokenize("0x1e+1").is_err());
        assert_eq!(tokenize("0x1e +1").unwrap().len(), 3);
    }

    #[test]
    fn lex_float_literals() {
        // Without an `f` suffix a floating constant is a `double`.
        let tokens = tokenize("2.75 1.0 0.5 .25 2.5L").unwrap();
        assert_eq!(tokens.len(), 5);
        assert!(matches!(&tokens[0], Token::DoubleLit(v) if (*v - 2.75).abs() < 1e-10));
        assert!(matches!(&tokens[1], Token::DoubleLit(v) if (*v - 1.0).abs() < 1e-10));
        assert!(matches!(&tokens[2], Token::DoubleLit(v) if (*v - 0.5).abs() < 1e-10));
        assert!(matches!(&tokens[3], Token::DoubleLit(v) if (*v - 0.25).abs() < 1e-10));
        assert!(matches!(&tokens[4], Token::DoubleLit(v) if (*v - 2.5).abs() < 1e-10));
    }

    #[test]
    fn lex_float_with_suffix() {
        let tokens = tokenize("2.75f 1.0F").unwrap();
        assert_eq!(tokens.len(), 2);
        assert!(matches!(&tokens[0], Token::FloatLit(v) if (*v - 2.75).abs() < 1e-10));
        assert!(matches!(&tokens[1], Token::FloatLit(v) if (*v - 1.0).abs() < 1e-10));
    }

    #[test]
    fn lex_float_exponent() {
        let tokens = tokenize("1e5f 2.5e-3f 1.0E+2f 1e5").unwrap();
        assert_eq!(tokens.len(), 4);
        assert!(matches!(&tokens[0], Token::FloatLit(v) if (*v - 1e5).abs() < 1.0));
        assert!(matches!(&tokens[1], Token::FloatLit(v) if (*v - 2.5e-3).abs() < 1e-10));
        assert!(matches!(&tokens[2], Token::FloatLit(v) if (*v - 100.0).abs() < 1e-10));
        assert!(matches!(&tokens[3], Token::DoubleLit(v) if (*v - 1e5).abs() < 1.0));
    }

    fn lit_bits(src: &str) -> (bool, u64) {
        match tokenize(src).unwrap().as_slice() {
            [Token::DoubleLit(v)] => (false, v.to_bits()),
            [Token::FloatLit(v)] => (true, v.to_bits()),
            other => panic!("{src}: {other:?}"),
        }
    }

    /// A floating constant is rounded once, from its text: summing digit
    /// by digit and scaling by a power of ten is off in the last bits of
    /// a binary64, and rounding a `float` through binary64 rounds twice.
    #[test]
    fn floating_constants_round_once() {
        assert_eq!(lit_bits("0.1"), (false, 0x3FB9_9999_9999_999A));
        assert_eq!(lit_bits("1e23"), (false, 1e23f64.to_bits()));
        assert_eq!(lit_bits("2.2250738585072014e-308"), (false, 0x0010_0000_0000_0000));
        assert_eq!(lit_bits("4.9406564584124654e-324"), (false, 1));
        // Past the range is no value of its type (6.4.4p2).
        assert!(tokenize("1e400").is_err());
        assert_eq!(lit_bits("123456789012345678901234567890.0"), (false, 123456789012345678901234567890f64.to_bits()));
        // Below the halfway point between two floats, but its nearest
        // binary64 is that halfway point, which ties to the even float.
        let f = f64::from(1.000_000_119_209_289_6_f32).to_bits();
        assert_eq!(lit_bits("1.0000001788139343261718749f"), (true, f));
        assert_eq!(lit_bits("0.1f"), (true, f64::from(0.1f32).to_bits()));
    }

    #[test]
    fn floating_constants_need_their_digits() {
        for (src, why) in [
            ("0x.p0", "no digits"),
            ("0x0.", "without its exponent"),
            ("0x1p", "exponent with no digits"),
            ("1e", "exponent with no digits"),
            (".5e+", "exponent with no digits"),
        ] {
            let mut lexer = Lexer::new(src);
            let msg = format!("{:?}", lexer.next_token().unwrap_err());
            assert!(msg.contains(why), "{src}: {msg}");
        }
        for src in ["0x1.8p3", "0x.8p0", "0x8.p-1", "0x1P+2f", "1e5", "2.5E-3", ".5e1f", "1."] {
            Lexer::new(src).next_token().unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    /// A backslash that ends the text, as a slice the preprocessor lexes
    /// on its own may: a whole source file is refused before that
    /// (C99 5.1.1.2p1, a backslash before its last new-line).
    #[test]
    fn an_escape_at_the_end_is_unterminated() {
        for src in ["'\\", "\"\\"] {
            let msg = format!("{:?}", Lexer::new(src).next_token().unwrap_err());
            assert!(msg.contains("unterminated escape sequence"), "{src}: {msg}");
        }
    }

    #[test]
    fn hex_floating_constants_round_once() {
        assert_eq!(lit_bits("0x1.8p1"), (false, 3.0f64.to_bits()));
        assert_eq!(lit_bits("0x.8p0"), (false, 0.5f64.to_bits()));
        // 53 bits and a half: the tie goes to even.
        assert_eq!(lit_bits("0x1.fffffffffffff8p0"), (false, 2.0f64.to_bits()));
        assert_eq!(lit_bits("0x1.fffffffffffff7p0"), (false, 0x3FFF_FFFF_FFFF_FFFF));
        assert_eq!(lit_bits("0x1p-1074"), (false, 1));
        assert_eq!(lit_bits("0x1.8p-1074"), (false, 2));
        assert_eq!(lit_bits("0x1p-1075"), (false, 0));
        assert_eq!(lit_bits("0x1.0000000000000000001p-1075"), (false, 1));
        assert!(tokenize("0x1p1024").is_err());
        assert_eq!(lit_bits("0x1.000001p0f"), (true, 1.0f64.to_bits()));
        assert_eq!(lit_bits("0x1.000003p0f"), (true, f64::from(1.000_000_2_f32).to_bits()));
        assert_eq!(lit_bits("0x1p-149f"), (true, f64::from(f32::from_bits(1)).to_bits()));
    }

    #[test]
    fn lex_digraph_brackets() {
        // <: -> [, :> -> ]
        let tokens = tokenize("a<:0:>").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::Ident("a".into()),
                Token::LBracket,
                Token::IntLit(0, IntSuffix::None),
                Token::RBracket,
            ]
        );
    }

    #[test]
    fn lex_digraph_braces() {
        // <% -> {, %> -> }
        let tokens = tokenize("<%int x;%>").unwrap();
        assert_eq!(
            tokens,
            vec![
                Token::LBrace,
                Token::Int,
                Token::Ident("x".into()),
                Token::Semicolon,
                Token::RBrace,
            ]
        );
    }

    #[test]
    fn lex_wide_char_literal() {
        let tokens = tokenize("L'A'").unwrap();
        assert_eq!(tokens, vec![Token::IntLit(65, IntSuffix::None)]);
    }

    #[test]
    fn lex_wide_char_of_several_characters_is_the_last() {
        assert_eq!(tokenize("L'ab'").unwrap(), vec![Token::IntLit(98, IntSuffix::None)]);
        assert_eq!(tokenize(r"L'a\n'").unwrap(), vec![Token::IntLit(10, IntSuffix::None)]);
        assert!(tokenize("L''").is_err());
        assert!(tokenize("L'ab").is_err());
    }

    #[test]
    fn lex_wide_char_escape() {
        let tokens = tokenize(r"L'\n'").unwrap();
        assert_eq!(tokens, vec![Token::IntLit(10, IntSuffix::None)]);
    }

    #[test]
    fn lex_wide_string_literal() {
        let tokens = tokenize(r#"L"hello""#).unwrap();
        assert_eq!(
            tokens,
            vec![Token::WideStringLit(vec![104, 101, 108, 108, 111])]
        );
    }

    #[test]
    fn lex_wide_string_with_escape() {
        let tokens = tokenize(r#"L"a\nb""#).unwrap();
        assert_eq!(tokens, vec![Token::WideStringLit(vec![97, 10, 98])]);
    }

    #[test]
    fn lex_ucn_in_string() {
        // \u00E9 is 'e' with acute accent (U+00E9)
        let tokens = tokenize(r#""\u00E9""#).unwrap();
        assert_eq!(tokens, vec![Token::StringLit("\u{00E9}".into())]);
    }

    #[test]
    fn lex_ucn_uppercase_in_string() {
        // \U0001F600 is grinning face emoji. A narrow string's payload
        // holds one byte per `char`, so the name is stored as the four
        // bytes of its multibyte encoding -- which is what the data
        // section and `sizeof` saw before too, when the payload was read
        // back with `as_bytes()`.
        let tokens = tokenize(r#""\U0001F600""#).unwrap();
        let Token::StringLit(s) = &tokens[0] else {
            panic!("expected a string literal, got {:?}", tokens[0]);
        };
        assert_eq!(literal_bytes(s), vec![0xF0, 0x9F, 0x98, 0x80]);
        assert_eq!(literal_len(s), 4);
    }

    #[test]
    fn narrow_literal_bytes_and_wide_chars_agree_with_c() {
        // A narrow literal's payload is one byte per `char`, so an octal
        // or hex escape above 0x7F is one byte -- reading it back with
        // `as_bytes()` made `"\377"` two.  Concatenated into a wide
        // literal (C99 6.4.5p4) the multibyte characters become wide
        // characters again, so a universal character name is one of them
        // and an escape that is not valid multibyte widens byte by byte.
        let one = |src: &str| match &tokenize(src).unwrap()[0] {
            Token::StringLit(s) => s.clone(),
            other => panic!("expected a string literal, got {other:?}"),
        };
        let high = one(r#""\377""#);
        assert_eq!(literal_bytes(&high), vec![0xFF]);
        assert_eq!(literal_len(&high), 1);
        assert_eq!(literal_wide_chars(&high), vec![0xFF]);

        let hex = one(r#""A\xfez""#);
        assert_eq!(literal_bytes(&hex), vec![0x41, 0xFE, 0x7A]);
        assert_eq!(literal_wide_chars(&hex), vec![0x41, 0xFE, 0x7A]);

        let ucn = one(r#""\U0001F600""#);
        assert_eq!(literal_bytes(&ucn), vec![0xF0, 0x9F, 0x98, 0x80]);
        assert_eq!(literal_wide_chars(&ucn), vec![0x1F600]);
    }

    #[test]
    fn lex_ucn_in_char_literal() {
        let tokens = tokenize(r"'\u00E9'").unwrap();
        assert_eq!(tokens, vec![Token::CharLit(0xE9 - 0x100)]);
        // C99 6.4.3p2: no basic character but $, @ and `, no surrogate.
        assert!(tokenize(r"'\u0041'").is_err());
        assert!(tokenize(r"int a\uD800b;").is_err());
        assert!(tokenize(r"int a\u12;").is_err());
        // `$` may be named, but annex D has it in no identifier.
        assert!(tokenize(r"'\u0024'").is_ok());
        assert!(tokenize(r"int \u0024x;").is_err());
    }

    #[test]
    fn lex_ucn_in_identifier() {
        let tokens = tokenize(r"caf\u00E9").unwrap();
        assert_eq!(tokens, vec![Token::Ident("caf\u{00E9}".into())]);
    }

    #[test]
    fn lex_utf_8_in_identifier() {
        let tokens = tokenize("caf\u{E9} \u{C0}x").unwrap();
        assert_eq!(tokens, vec![Token::Ident("caf\u{00E9}".into()), Token::Ident("\u{00C0}x".into())]);
        assert!(tokenize("a\u{A7}").is_err());
    }

    #[test]
    fn lex_ucn_start_identifier() {
        let tokens = tokenize(r"\u00E9var").unwrap();
        assert_eq!(tokens, vec![Token::Ident("\u{00E9}var".into())]);
    }

    /// A character the source spells in UTF-8 is one wide character in a
    /// wide literal, its code point, as `\u` gives it.
    #[test]
    fn lex_wide_literal_decodes_utf8() {
        assert_eq!(tokenize("L'á'").unwrap(), vec![Token::IntLit(0xE1, IntSuffix::None)]);
        assert_eq!(tokenize("L'€'").unwrap(), tokenize(r"L'\u20AC'").unwrap());
        assert_eq!(tokenize("L\"aáb😀\"").unwrap(), vec![Token::WideStringLit(vec![0x61, 0xE1, 0x62, 0x1F600])]);
    }

    #[test]
    fn lex_wide_string_vs_ident_l() {
        // L not followed by " should be an identifier
        let tokens = tokenize("L x").unwrap();
        assert_eq!(
            tokens,
            vec![Token::Ident("L".into()), Token::Ident("x".into())]
        );
    }

    #[test]
    fn lex_octal_escape_null() {
        // \0 should still work as NUL
        let tokens = tokenize(r"'\0'").unwrap();
        assert_eq!(tokens, vec![Token::CharLit(0)]);
    }

    #[test]
    fn lex_octal_escape_single_digit() {
        let tokens = tokenize(r"'\7'").unwrap();
        assert_eq!(tokens, vec![Token::CharLit(7)]);
    }

    #[test]
    fn lex_octal_escape_two_digits() {
        // \77 = octal 77 = decimal 63
        let tokens = tokenize(r"'\77'").unwrap();
        assert_eq!(tokens, vec![Token::CharLit(63)]);
    }

    #[test]
    fn lex_octal_escape_three_digits() {
        // \177 = octal 177 = decimal 127
        let tokens = tokenize(r"'\177'").unwrap();
        assert_eq!(tokens, vec![Token::CharLit(127)]);
    }

    /// C99 6.4.4.4p10: one character is a plain char converted to int, and
    /// plain char is signed, so a byte past 0x7f is negative.
    #[test]
    fn lex_char_literal_is_a_signed_char() {
        assert_eq!(tokenize(r"'\xff'").unwrap(), vec![Token::CharLit(-1)]);
        assert_eq!(tokenize(r"'\377'").unwrap(), vec![Token::CharLit(-1)]);
        assert_eq!(tokenize(r"'\x80'").unwrap(), vec![Token::CharLit(-128)]);
        assert_eq!(tokenize(r"'\x7f'").unwrap(), vec![Token::CharLit(127)]);
    }

    #[test]
    fn lex_octal_escape_in_string() {
        let tokens = tokenize(r#""\7\77\177""#).unwrap();
        if let Token::StringLit(s) = &tokens[0] {
            assert_eq!(s.as_bytes(), &[7, 63, 127]);
        } else {
            panic!("expected StringLit");
        }
    }
    #[test]
    fn decimal_and_hex_constants_take_their_own_candidate_lists() {
        // C99 6.4.4.1: a decimal constant's candidate list holds no unsigned
        // type unless the suffix asks for one, a hexadecimal one's does.
        // `2147483648L` is therefore `long long` while `0x80000000L` is
        // `unsigned long` -- both were `unsigned long` before, so
        // `(-2147483648L) > 1698286396U` compared unsigned and came out true.
        assert_eq!(
            tokenize("2147483648L").unwrap()[0],
            Token::IntLit(2147483648, IntSuffix::LL)
        );
        assert_eq!(
            tokenize("0x80000000L").unwrap()[0],
            Token::IntLit(0x80000000, IntSuffix::UL)
        );
        // A hexadecimal constant too large for `long long` is unsigned, and
        // the wrapped i64 it is carried in must not be read as a small
        // negative value: only the magnitude decides the type.
        assert_eq!(
            tokenize("0xFFFFFFFFFFFFFFFF").unwrap()[0],
            Token::IntLit(-1, IntSuffix::Ull)
        );
        assert_eq!(
            tokenize("0x80000000").unwrap()[0],
            Token::IntLit(0x80000000, IntSuffix::U)
        );
        assert_eq!(tokenize("42L").unwrap()[0], Token::IntLit(42, IntSuffix::L));
    }

}
