// SPDX-License-Identifier: GPL-3.0
// error.rs --- Compiler error types
// Copyright (c) 2026 Jakob Kastelic

use std::fmt;
use std::io;

#[derive(Debug)]
pub enum Error {
    Io(io::Error),
    Assembler(selas::error::Error),
    Linker(seld::error::Error),
    MissingInput,
    MissingArgument(String),
    NotImplemented(String),
    Lex {
        line: u32,
        col: u32,
        msg: String,
    },
    Parse {
        line: u32,
        col: u32,
        msg: String,
    },
    Preprocess {
        file: String,
        line: u32,
        msg: String,
    },
    Compile {
        msg: String,
    },
    UnknownOption(String),
    /// A SIMD region the allocator could not keep free of spill code: the
    /// function is compiled again without one.
    SimdRetry,
    /// A diagnostic that only knew a line, tagged with the file it came from.
    /// Wrapping at the entry point keeps the file out of the eighty-odd
    /// places a diagnostic is raised.
    InFile {
        file: String,
        inner: Box<Error>,
    },
}

impl Error {
    /// Names the source file in a diagnostic that does not already carry one.
    #[must_use]
    pub fn in_file(self, file: &str) -> Error {
        match self {
            Error::InFile { .. } | Error::Preprocess { .. } | Error::Io(_) => self,
            other => Error::InFile {
                file: file.to_string(),
                inner: Box::new(other),
            },
        }
    }

    /// The diagnostic with its message rewritten by `f`: a rule the
    /// context adds to what the place that found it knows.
    #[must_use]
    pub fn map_msg(self, f: impl FnOnce(String) -> String) -> Error {
        match self {
            Error::Lex { line, col, msg } => Error::Lex { line, col, msg: f(msg) },
            Error::Parse { line, col, msg } => Error::Parse { line, col, msg: f(msg) },
            Error::Preprocess { file, line, msg } => Error::Preprocess { file, line, msg: f(msg) },
            Error::Compile { msg } => Error::Compile { msg: f(msg) },
            Error::InFile { file, inner } => Error::InFile { file, inner: Box::new(inner.map_msg(f)) },
            other => other,
        }
    }
}

impl fmt::Display for Error {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        match self {
            Error::Io(e) => write!(f, "{e}"),
            Error::Assembler(e) => write!(f, "{e}"),
            Error::Linker(e) => write!(f, "{e}"),
            Error::MissingInput => write!(f, "error: no input files"),
            Error::MissingArgument(what) => write!(f, "error: missing argument for {what}"),
            Error::NotImplemented(what) => {
                write!(f, "error: {what}: not yet implemented")
            }
            Error::Lex { line, col, msg } | Error::Parse { line, col, msg } => {
                write!(f, "{line}:{col}: error: {msg}")
            }
            // Line 0 is the file as a whole (or the command line), which
            // has no line to name.
            Error::Preprocess { file, line: 0, msg } => write!(f, "{file}: error: {msg}"),
            Error::Preprocess { file, line, msg } => {
                write!(f, "{file}:{line}: error: {msg}")
            }
            Error::Compile { msg } => write!(f, "error: {msg}"),
            Error::UnknownOption(o) => write!(f, "error: unknown option: {o}"),
            Error::SimdRetry => write!(f, "error: a SIMD region needs spill code"),
            // `file:line:col: error: ...` where the inner error has a
            // place in the file, `file: error: ...` where it has none.
            Error::InFile { file, inner } => match **inner {
                Error::Lex { .. } | Error::Parse { .. } => write!(f, "{file}:{inner}"),
                _ => write!(f, "{file}: {inner}"),
            },
        }
    }
}

impl std::error::Error for Error {}

impl From<io::Error> for Error {
    fn from(e: io::Error) -> Self {
        Error::Io(e)
    }
}

impl From<selas::error::Error> for Error {
    fn from(e: selas::error::Error) -> Self {
        Error::Assembler(e)
    }
}

impl From<seld::error::Error> for Error {
    fn from(e: seld::error::Error) -> Self {
        Error::Linker(e)
    }
}

pub type Result<T> = std::result::Result<T, Error>;

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn diagnostic_names_the_file_and_a_severity() {
        let e = Error::Parse {
            line: 12,
            col: 5,
            msg: "expected expression".into(),
        }
        .in_file("main.c");

        assert_eq!(e.to_string(), "main.c:12:5: error: expected expression");
    }

    #[test]
    fn a_file_is_not_added_twice() {
        let e = Error::Parse {
            line: 1,
            col: 1,
            msg: "bad".into(),
        }
        .in_file("a.c")
        .in_file("b.c");

        assert_eq!(e.to_string(), "a.c:1:1: error: bad");
    }

    #[test]
    fn preprocessor_diagnostics_keep_their_own_file() {
        let e = Error::Preprocess {
            file: "h.h".into(),
            line: 3,
            msg: "bad".into(),
        }
        .in_file("main.c");

        assert_eq!(e.to_string(), "h.h:3: error: bad");
    }
}
