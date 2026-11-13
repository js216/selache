// SPDX-License-Identifier: GPL-3.0
// error.rs --- Assembler error types
// Copyright (c) 2026 Jakob Kastelic

use std::fmt;
use std::io;

#[derive(Debug)]
pub enum Error {
    Shared(selelf::error::Error),
    Parse { line: u32, msg: String },
    UnknownMnemonic { line: u32, text: String },
    UnknownRegister { line: u32, name: String },
    UnknownCondition { line: u32, name: String },
    MissingArgument(String),
    UnknownOption(String),
    /// A failure with no source line to point at: something the
    /// assembler could only discover once a section was laid out.
    Assemble(String),
    NoInput,
}

impl fmt::Display for Error {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        match self {
            Error::Shared(e) => write!(f, "{e}"),
            Error::Parse { line, msg } => write!(f, "line {line}: {msg}"),
            Error::UnknownMnemonic { line, text } => {
                write!(f, "line {line}: unknown mnemonic: {text}")
            }
            Error::UnknownRegister { line, name } => {
                write!(f, "line {line}: unknown register: {name}")
            }
            Error::UnknownCondition { line, name } => {
                write!(f, "line {line}: unknown condition: {name}")
            }
            Error::MissingArgument(what) => write!(f, "missing argument: {what}"),
            Error::UnknownOption(o) => write!(f, "error: unknown option: {o}"),
            Error::Assemble(msg) => write!(f, "{msg}"),
            Error::NoInput => write!(f, "no input file specified"),
        }
    }
}

impl Error {
    /// The same diagnostic for text that has no line of its own.
    #[must_use]
    pub fn without_line(self) -> Error {
        match self {
            Error::Parse { msg, .. } => Error::Assemble(msg),
            Error::UnknownMnemonic { text, .. } => Error::Assemble(format!("unknown mnemonic: {text}")),
            Error::UnknownRegister { name, .. } => Error::Assemble(format!("unknown register: {name}")),
            Error::UnknownCondition { name, .. } => Error::Assemble(format!("unknown condition: {name}")),
            other => other,
        }
    }
}

impl std::error::Error for Error {}

impl From<io::Error> for Error {
    fn from(e: io::Error) -> Self {
        Error::Shared(selelf::error::Error::Io(e))
    }
}

impl From<selelf::error::Error> for Error {
    fn from(e: selelf::error::Error) -> Self {
        Error::Shared(e)
    }
}

pub type Result<T> = std::result::Result<T, Error>;
