// SPDX-License-Identifier: GPL-3.0
// ldf_lex.rs --- Tokenizer for the LDF linker description language
// Copyright (c) 2026 Jakob Kastelic

use std::collections::BTreeMap;

/// Token kinds produced by the lexer.
#[derive(Debug, Clone, PartialEq)]
pub enum Token {
    /// Identifier or keyword.
    Ident(String),
    /// A `$VARIABLE` reference (includes the leading `$`).
    Variable(String),
    /// Numeric literal (decimal or hex). Size suffixes `K` and `M`
    /// (powers of two) are recognized and multiplied at lex time.
    Number(u32),
    /// Quoted string literal (contents only, no quotes).
    StringLit(String),
    /// `{`
    LBrace,
    /// `}`
    RBrace,
    /// `(`
    LParen,
    /// `)`
    RParen,
    /// `[`
    LBracket,
    /// `]`
    RBracket,
    /// `;`
    Semi,
    /// `,`
    Comma,
    /// `=`
    Equals,
    /// `==`
    EqEq,
    /// `!=`
    NotEq,
    /// `>`
    Gt,
    /// `>=`
    Ge,
    /// `<`
    Lt,
    /// `<=`
    Le,
    /// `<<`
    Shl,
    /// `>>`
    Shr,
    /// `!`
    Bang,
    /// `.`
    Dot,
    /// `/`
    Slash,
    /// `+`
    Plus,
    /// `-`
    Minus,
    /// `*`
    Star,
    /// `%`
    Percent,
    /// `&`
    Amp,
    /// `&&`
    AmpAmp,
    /// `|`
    Pipe,
    /// `||`
    PipePipe,
    /// `^`
    Caret,
    /// `~`
    Tilde,
    /// `?`
    Question,
    /// `:`
    Colon,
    /// End of input.
    Eof,
}

/// Source location for diagnostics.
#[derive(Debug, Clone, Copy)]
pub struct Loc {
    pub line: usize,
    pub col: usize,
}

/// A token with its source location.
#[derive(Debug, Clone)]
pub struct Spanned {
    pub tok: Token,
    pub loc: Loc,
}

/// Tokenize an LDF source string, handling preprocessor directives.
pub fn tokenize(src: &str, defines: &BTreeMap<String, String>) -> Result<Vec<Spanned>, String> {
    let mut lexer = Lexer::new(src, defines);
    let mut tokens = Vec::new();
    loop {
        let sp = lexer.next_token()?;
        let is_eof = sp.tok == Token::Eof;
        tokens.push(sp);
        if is_eof {
            break;
        }
    }
    Ok(tokens)
}

struct Lexer<'a> {
    src: &'a [u8],
    pos: usize,
    line: usize,
    col: usize,
    defines: BTreeMap<String, String>,
}

impl<'a> Lexer<'a> {
    fn new(src: &'a str, defines: &BTreeMap<String, String>) -> Self {
        Self {
            src: src.as_bytes(),
            pos: 0,
            line: 1,
            col: 1,
            defines: defines.clone(),
        }
    }

    fn peek(&self) -> Option<u8> {
        self.src.get(self.pos).copied()
    }

    fn advance(&mut self) -> Option<u8> {
        let ch = self.src.get(self.pos).copied()?;
        self.pos += 1;
        if ch == b'\n' {
            self.line += 1;
            self.col = 1;
        } else {
            self.col += 1;
        }
        Some(ch)
    }

    fn loc(&self) -> Loc {
        Loc {
            line: self.line,
            col: self.col,
        }
    }

    fn skip_whitespace(&mut self) {
        while let Some(ch) = self.peek() {
            if ch == b' ' || ch == b'\t' || ch == b'\r' || ch == b'\n' {
                self.advance();
            } else {
                break;
            }
        }
    }

    fn skip_line_comment(&mut self) {
        while let Some(ch) = self.advance() {
            if ch == b'\n' {
                break;
            }
        }
    }

    fn skip_block_comment(&mut self) -> Result<(), String> {
        let start = self.loc();
        loop {
            match self.advance() {
                None => {
                    return Err(format!(
                        "unterminated block comment starting at line {}:{}",
                        start.line, start.col
                    ));
                }
                Some(b'*') if self.peek() == Some(b'/') => {
                    self.advance();
                    return Ok(());
                }
                _ => {}
            }
        }
    }

    fn read_ident_from(&mut self, start: usize) -> String {
        while let Some(ch) = self.peek() {
            if ch.is_ascii_alphanumeric() || ch == b'_' || ch == b'-' {
                self.advance();
            } else {
                break;
            }
        }
        std::str::from_utf8(&self.src[start..self.pos])
            .unwrap_or("")
            .to_string()
    }

    /// Consume a trailing size suffix (K/M) and return the scaled value.
    fn consume_size_suffix(&mut self, base: u32) -> u32 {
        match self.peek() {
            Some(b'K') | Some(b'k') => {
                // Only accept as suffix if not followed by an ident char.
                let after = self.src.get(self.pos + 1).copied();
                let is_suffix = after
                    .map(|c| !(c.is_ascii_alphanumeric() || c == b'_'))
                    .unwrap_or(true);
                if is_suffix {
                    self.advance();
                    base.saturating_mul(1024)
                } else {
                    base
                }
            }
            Some(b'M') | Some(b'm') => {
                let after = self.src.get(self.pos + 1).copied();
                let is_suffix = after
                    .map(|c| !(c.is_ascii_alphanumeric() || c == b'_'))
                    .unwrap_or(true);
                if is_suffix {
                    self.advance();
                    base.saturating_mul(1024 * 1024)
                } else {
                    base
                }
            }
            _ => base,
        }
    }

    fn next_token(&mut self) -> Result<Spanned, String> {
        loop {
            self.skip_whitespace();

            let loc = self.loc();
            let ch = match self.peek() {
                None => {
                    return Ok(Spanned {
                        tok: Token::Eof,
                        loc,
                    })
                }
                Some(ch) => ch,
            };

            // Handle comments
            if ch == b'/' {
                if self.src.get(self.pos + 1) == Some(&b'/') {
                    self.skip_line_comment();
                    continue;
                }
                if self.src.get(self.pos + 1) == Some(&b'*') {
                    self.advance();
                    self.advance();
                    self.skip_block_comment()?;
                    continue;
                }
            }

            // Directives are ldf_preproc's, which runs before the lexer.
            if ch == b'#' {
                return Err(format!(
                    "line {}:{}: a `#` directive left after preprocessing",
                    loc.line, loc.col
                ));
            }

            // Multi-character and single-character tokens. Order matters:
            // two-character forms (==, !=, &&, ||, <=, >=, <<, >>) must be
            // checked before single characters.
            let next = self.src.get(self.pos + 1).copied();
            match ch {
                b'{' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::LBrace,
                        loc,
                    });
                }
                b'}' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::RBrace,
                        loc,
                    });
                }
                b'(' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::LParen,
                        loc,
                    });
                }
                b')' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::RParen,
                        loc,
                    });
                }
                b'[' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::LBracket,
                        loc,
                    });
                }
                b']' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::RBracket,
                        loc,
                    });
                }
                b';' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::Semi,
                        loc,
                    });
                }
                b',' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::Comma,
                        loc,
                    });
                }
                b'=' => {
                    self.advance();
                    if next == Some(b'=') {
                        self.advance();
                        return Ok(Spanned {
                            tok: Token::EqEq,
                            loc,
                        });
                    }
                    return Ok(Spanned {
                        tok: Token::Equals,
                        loc,
                    });
                }
                b'!' => {
                    self.advance();
                    if next == Some(b'=') {
                        self.advance();
                        return Ok(Spanned {
                            tok: Token::NotEq,
                            loc,
                        });
                    }
                    return Ok(Spanned {
                        tok: Token::Bang,
                        loc,
                    });
                }
                b'>' => {
                    self.advance();
                    if next == Some(b'=') {
                        self.advance();
                        return Ok(Spanned {
                            tok: Token::Ge,
                            loc,
                        });
                    }
                    if next == Some(b'>') {
                        self.advance();
                        return Ok(Spanned {
                            tok: Token::Shr,
                            loc,
                        });
                    }
                    return Ok(Spanned {
                        tok: Token::Gt,
                        loc,
                    });
                }
                b'<' => {
                    self.advance();
                    if next == Some(b'=') {
                        self.advance();
                        return Ok(Spanned {
                            tok: Token::Le,
                            loc,
                        });
                    }
                    if next == Some(b'<') {
                        self.advance();
                        return Ok(Spanned {
                            tok: Token::Shl,
                            loc,
                        });
                    }
                    return Ok(Spanned {
                        tok: Token::Lt,
                        loc,
                    });
                }
                b'&' => {
                    self.advance();
                    if next == Some(b'&') {
                        self.advance();
                        return Ok(Spanned {
                            tok: Token::AmpAmp,
                            loc,
                        });
                    }
                    return Ok(Spanned {
                        tok: Token::Amp,
                        loc,
                    });
                }
                b'|' => {
                    self.advance();
                    if next == Some(b'|') {
                        self.advance();
                        return Ok(Spanned {
                            tok: Token::PipePipe,
                            loc,
                        });
                    }
                    return Ok(Spanned {
                        tok: Token::Pipe,
                        loc,
                    });
                }
                b'+' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::Plus,
                        loc,
                    });
                }
                b'-' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::Minus,
                        loc,
                    });
                }
                b'*' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::Star,
                        loc,
                    });
                }
                b'%' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::Percent,
                        loc,
                    });
                }
                b'^' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::Caret,
                        loc,
                    });
                }
                b'~' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::Tilde,
                        loc,
                    });
                }
                b'?' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::Question,
                        loc,
                    });
                }
                b':' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::Colon,
                        loc,
                    });
                }
                b'.' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::Dot,
                        loc,
                    });
                }
                b'/' => {
                    self.advance();
                    return Ok(Spanned {
                        tok: Token::Slash,
                        loc,
                    });
                }
                _ => {}
            }

            // Variable reference $IDENT
            if ch == b'$' {
                self.advance();
                let name_start = self.pos;
                let name = self.read_ident_from(name_start);
                let var_name = format!("${name}");
                return Ok(Spanned {
                    tok: Token::Variable(var_name),
                    loc,
                });
            }

            // String literal
            if ch == b'"' {
                self.advance();
                let mut s = String::new();
                loop {
                    match self.advance() {
                        None => {
                            return Err(format!(
                                "unterminated string at line {}:{}",
                                loc.line, loc.col
                            ))
                        }
                        Some(b'"') => break,
                        Some(b'\\') => {
                            if let Some(esc) = self.advance() {
                                s.push(esc as char);
                            }
                        }
                        Some(c) => s.push(c as char),
                    }
                }
                return Ok(Spanned {
                    tok: Token::StringLit(s),
                    loc,
                });
            }

            // A piece of a dotted name that starts with a digit, as in
            // `seg_auto_data.f.x.0.`, selcc's section for a block-scope
            // static (its scope's counter): a name, not a number, where the
            // dot is glued to a name before it.
            if ch.is_ascii_digit()
                && self.pos >= 2
                && self.src[self.pos - 1] == b'.'
                && (self.src[self.pos - 2].is_ascii_alphanumeric() || self.src[self.pos - 2] == b'_')
            {
                let start = self.pos;
                let piece = self.read_ident_from(start);
                return Ok(Spanned {
                    tok: Token::Ident(piece),
                    loc,
                });
            }

            // Number
            if ch.is_ascii_digit() {
                let start = self.pos;
                if ch == b'0' && self.src.get(self.pos + 1).copied() == Some(b'x') {
                    self.advance();
                    self.advance();
                    while let Some(c) = self.peek() {
                        if c.is_ascii_hexdigit() {
                            self.advance();
                        } else {
                            break;
                        }
                    }
                    let s = std::str::from_utf8(&self.src[start..self.pos]).unwrap_or("0");
                    let mut val = u32::from_str_radix(&s[2..], 16)
                        .map_err(|e| format!("invalid hex number `{s}`: {e}"))?;
                    val = self.consume_size_suffix(val);
                    return Ok(Spanned {
                        tok: Token::Number(val),
                        loc,
                    });
                }
                while let Some(c) = self.peek() {
                    if c.is_ascii_digit() {
                        self.advance();
                    } else {
                        break;
                    }
                }
                let s = std::str::from_utf8(&self.src[start..self.pos]).unwrap_or("0");
                let mut val: u32 = s
                    .parse()
                    .map_err(|e| format!("invalid number `{s}`: {e}"))?;
                val = self.consume_size_suffix(val);
                return Ok(Spanned {
                    tok: Token::Number(val),
                    loc,
                });
            }

            // Identifier / keyword
            if ch.is_ascii_alphabetic() || ch == b'_' {
                let start = self.pos;
                let ident = self.read_ident_from(start);
                // Check if it is a define
                if let Some(expansion) = self.defines.get(&ident) {
                    // Re-tokenize is complex; for simple single-token defines just
                    // try to parse as number or return as ident.
                    let exp = expansion.clone();
                    let trimmed = exp.trim();
                    if let Ok(val) = trimmed.parse::<u32>() {
                        return Ok(Spanned {
                            tok: Token::Number(val),
                            loc,
                        });
                    }
                    if let Some(hex) = trimmed.strip_prefix("0x") {
                        if let Ok(val) = u32::from_str_radix(hex, 16) {
                            return Ok(Spanned {
                                tok: Token::Number(val),
                                loc,
                            });
                        }
                    }
                    return Ok(Spanned {
                        tok: Token::Ident(trimmed.to_string()),
                        loc,
                    });
                }
                return Ok(Spanned {
                    tok: Token::Ident(ident),
                    loc,
                });
            }

            return Err(format!(
                "unexpected character `{}` at line {}:{}",
                ch as char, loc.line, loc.col
            ));
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    fn toks(src: &str) -> Vec<Token> {
        let defs = BTreeMap::new();
        tokenize(src, &defs)
            .unwrap()
            .into_iter()
            .map(|s| s.tok)
            .collect()
    }

    #[test]
    fn simple_tokens() {
        let result = toks("{ } ( ) ; , = > .");
        assert_eq!(
            result,
            vec![
                Token::LBrace,
                Token::RBrace,
                Token::LParen,
                Token::RParen,
                Token::Semi,
                Token::Comma,
                Token::Equals,
                Token::Gt,
                Token::Dot,
                Token::Eof,
            ]
        );
    }

    #[test]
    fn ident_and_number() {
        let result = toks("MEMORY 0x1000 48");
        assert_eq!(
            result,
            vec![
                Token::Ident("MEMORY".into()),
                Token::Number(0x1000),
                Token::Number(48),
                Token::Eof,
            ]
        );
    }

    #[test]
    fn variable() {
        let result = toks("$OBJECTS = foo ;");
        assert_eq!(
            result,
            vec![
                Token::Variable("$OBJECTS".into()),
                Token::Equals,
                Token::Ident("foo".into()),
                Token::Semi,
                Token::Eof,
            ]
        );
    }

    #[test]
    fn string_literal() {
        let result = toks("\"hello.doj\"");
        assert_eq!(
            result,
            vec![Token::StringLit("hello.doj".into()), Token::Eof,]
        );
    }

    #[test]
    fn line_comment() {
        let result = toks("MEMORY // this is a comment\n48");
        assert_eq!(
            result,
            vec![Token::Ident("MEMORY".into()), Token::Number(48), Token::Eof,]
        );
    }

    #[test]
    fn block_comment() {
        let result = toks("MEMORY /* block */ 48");
        assert_eq!(
            result,
            vec![Token::Ident("MEMORY".into()), Token::Number(48), Token::Eof,]
        );
    }

    #[test]
    fn hex_numbers() {
        let result = toks("0x00090000 0x000900a7");
        assert_eq!(
            result,
            vec![
                Token::Number(0x00090000),
                Token::Number(0x000900a7),
                Token::Eof,
            ]
        );
    }

    #[test]
    fn identifier_with_hyphen() {
        let result = toks("ADSP-21569");
        assert_eq!(result, vec![Token::Ident("ADSP-21569".into()), Token::Eof]);
    }

    #[test]
    fn command_line_variables() {
        let result = toks("$COMMAND_LINE_OBJECTS");
        assert_eq!(
            result,
            vec![Token::Variable("$COMMAND_LINE_OBJECTS".into()), Token::Eof,]
        );
    }

    #[test]
    fn unterminated_block_comment() {
        let defs = BTreeMap::new();
        let result = tokenize("/* never closed", &defs);
        assert!(result.is_err());
    }

    #[test]
    fn unterminated_string() {
        let defs = BTreeMap::new();
        let result = tokenize("\"never closed", &defs);
        assert!(result.is_err());
    }

    #[test]
    fn bang_token() {
        let result = toks("!");
        assert_eq!(result, vec![Token::Bang, Token::Eof]);
    }

    /// Directives are the preprocessor's (ldf_preproc), which runs
    /// first: one left for the lexer is an error, never skipped.
    #[test]
    fn a_directive_is_an_error() {
        for src in ["#include \"foo.h\"\n", "#pragma once\nMEMORY\n", "MEMORY\n#ifdef FOO\n", "MEMORY # x"] {
            let msg = tokenize(src, &BTreeMap::new()).unwrap_err();
            assert!(msg.contains('#'), "{src}: {msg}");
        }
    }
}
