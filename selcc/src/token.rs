// SPDX-License-Identifier: GPL-3.0
// token.rs --- C language token types
// Copyright (c) 2026 Jakob Kastelic

/// Integer literal suffix per C99 6.4.4.1.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum IntSuffix {
    /// No suffix: type determined by value range.
    None,
    /// `u` / `U`
    U,
    /// `l` / `L`
    L,
    /// `ul` / `UL`
    UL,
    /// `ll` / `LL`
    LL,
    /// `ull` / `ULL`
    Ull,
}

#[derive(Debug, Clone, PartialEq)]
pub enum Token {
    // Literals
    IntLit(i64, IntSuffix),
    FloatLit(f64),
    /// A floating constant without an `f` suffix: a `double` (or, with
    /// `l`, a `long double`, the same binary64).
    DoubleLit(f64),
    StringLit(String),
    WideStringLit(Vec<u32>),
    CharLit(i64),

    // Identifiers
    Ident(String),

    // Keywords -- types
    Int,
    Void,
    Char,
    Short,
    Long,
    Float,
    Double,
    Unsigned,
    Signed,
    Struct,
    Union,
    Enum,
    Typedef,
    Const,
    Static,
    Extern,
    Volatile,
    Register,
    Auto,
    Bool,
    Complex,
    Imaginary,
    Inline,
    /// `_Noreturn` (C11 6.7.4): the function never returns.
    Noreturn,
    Restrict,

    // Keywords -- control flow
    Return,
    If,
    Else,
    While,
    For,
    Do,
    Switch,
    Case,
    Default,
    Break,
    Continue,
    Goto,

    // Keywords -- operators
    Sizeof,

    // Operators
    Plus,
    Minus,
    Star,
    Slash,
    Percent,
    Amp,
    Pipe,
    Caret,
    Tilde,
    Bang,
    Shl,
    Shr,
    Eq,
    Ne,
    Lt,
    Gt,
    Le,
    Ge,
    And,
    Or,
    Assign,

    // New operators
    Arrow,         // ->
    Dot,           // .
    PlusPlus,      // ++
    MinusMinus,    // --
    PlusAssign,    // +=
    MinusAssign,   // -=
    StarAssign,    // *=
    SlashAssign,   // /=
    PercentAssign, // %=
    AmpAssign,     // &=
    PipeAssign,    // |=
    CaretAssign,   // ^=
    ShlAssign,     // <<=
    ShrAssign,     // >>=
    Question,      // ?
    Colon,         // :
    Ellipsis,      // ...

    // Delimiters
    LParen,
    RParen,
    LBrace,
    RBrace,
    LBracket,
    RBracket,
    Semicolon,
    Comma,

    // Special
    Eof,
}

impl Token {
    /// The token as a diagnostic names it: its spelling in backticks, or
    /// what it is where it has none of its own.
    pub fn describe(&self) -> String {
        let spelled = match self {
            Token::IntLit(v, s) => {
                let suffix = match s {
                    IntSuffix::None => "",
                    IntSuffix::U => "u",
                    IntSuffix::L => "l",
                    IntSuffix::UL => "ul",
                    IntSuffix::LL => "ll",
                    IntSuffix::Ull => "ull",
                };
                format!("{v}{suffix}")
            }
            Token::FloatLit(v) => format!("{v}f"),
            Token::DoubleLit(v) => format!("{v}"),
            Token::StringLit(_) | Token::WideStringLit(_) => return "a string literal".to_string(),
            Token::CharLit(_) => return "a character constant".to_string(),
            Token::Ident(n) => n.clone(),
            Token::Eof => return "the end of the file".to_string(),
            other => other.spelling().to_string(),
        };
        format!("`{spelled}`")
    }

    /// A keyword's or punctuator's spelling.
    fn spelling(&self) -> &'static str {
        match self {
            Token::Int => "int",
            Token::Void => "void",
            Token::Char => "char",
            Token::Short => "short",
            Token::Long => "long",
            Token::Float => "float",
            Token::Double => "double",
            Token::Unsigned => "unsigned",
            Token::Signed => "signed",
            Token::Struct => "struct",
            Token::Union => "union",
            Token::Enum => "enum",
            Token::Typedef => "typedef",
            Token::Const => "const",
            Token::Static => "static",
            Token::Extern => "extern",
            Token::Volatile => "volatile",
            Token::Register => "register",
            Token::Auto => "auto",
            Token::Bool => "_Bool",
            Token::Complex => "_Complex",
            Token::Imaginary => "_Imaginary",
            Token::Inline => "inline",
            Token::Noreturn => "_Noreturn",
            Token::Restrict => "restrict",
            Token::Return => "return",
            Token::If => "if",
            Token::Else => "else",
            Token::While => "while",
            Token::For => "for",
            Token::Do => "do",
            Token::Switch => "switch",
            Token::Case => "case",
            Token::Default => "default",
            Token::Break => "break",
            Token::Continue => "continue",
            Token::Goto => "goto",
            Token::Sizeof => "sizeof",
            Token::Plus => "+",
            Token::Minus => "-",
            Token::Star => "*",
            Token::Slash => "/",
            Token::Percent => "%",
            Token::Amp => "&",
            Token::Pipe => "|",
            Token::Caret => "^",
            Token::Tilde => "~",
            Token::Bang => "!",
            Token::Shl => "<<",
            Token::Shr => ">>",
            Token::Eq => "==",
            Token::Ne => "!=",
            Token::Lt => "<",
            Token::Gt => ">",
            Token::Le => "<=",
            Token::Ge => ">=",
            Token::And => "&&",
            Token::Or => "||",
            Token::Assign => "=",
            Token::Arrow => "->",
            Token::Dot => ".",
            Token::PlusPlus => "++",
            Token::MinusMinus => "--",
            Token::PlusAssign => "+=",
            Token::MinusAssign => "-=",
            Token::StarAssign => "*=",
            Token::SlashAssign => "/=",
            Token::PercentAssign => "%=",
            Token::AmpAssign => "&=",
            Token::PipeAssign => "|=",
            Token::CaretAssign => "^=",
            Token::ShlAssign => "<<=",
            Token::ShrAssign => ">>=",
            Token::Question => "?",
            Token::Colon => ":",
            Token::Ellipsis => "...",
            Token::LParen => "(",
            Token::RParen => ")",
            Token::LBrace => "{",
            Token::RBrace => "}",
            Token::LBracket => "[",
            Token::RBracket => "]",
            Token::Semicolon => ";",
            Token::Comma => ",",
            Token::IntLit(..)
            | Token::FloatLit(_)
            | Token::DoubleLit(_)
            | Token::StringLit(_)
            | Token::WideStringLit(_)
            | Token::CharLit(_)
            | Token::Ident(_)
            | Token::Eof => "",
        }
    }
}
