// SPDX-License-Identifier: GPL-3.0
// fsio.rs --- File reads and writes whose errors name the file
// Copyright (c) 2026 Jakob Kastelic

//! The tools read and write files through these, not `std::fs`: an
//! `io::Error` alone says what went wrong but not with which file, so a
//! tool given several inputs printed `No such file or directory` and
//! left the user to guess.  Each error here begins with the path.

use std::fs;
use std::io;
use std::path::Path;

/// `e`, a failure on `path`, with the path at the front of its text.
pub fn named(path: impl AsRef<Path>, e: io::Error) -> io::Error {
    io::Error::new(e.kind(), format!("{}: {e}", path.as_ref().display()))
}

/// `std::fs::read`, its error naming the file.
pub fn read(path: impl AsRef<Path>) -> io::Result<Vec<u8>> {
    fs::read(path.as_ref()).map_err(|e| named(path, e))
}

/// `std::fs::read_to_string`, its error naming the file.
pub fn read_to_string(path: impl AsRef<Path>) -> io::Result<String> {
    fs::read_to_string(path.as_ref()).map_err(|e| named(path, e))
}

/// `std::fs::write`, its error naming the file.
pub fn write(path: impl AsRef<Path>, data: impl AsRef<[u8]>) -> io::Result<()> {
    fs::write(path.as_ref(), data).map_err(|e| named(path, e))
}

/// `std::fs::File::create`, its error naming the file.
pub fn create(path: impl AsRef<Path>) -> io::Result<fs::File> {
    fs::File::create(path.as_ref()).map_err(|e| named(path, e))
}

/// `std::fs::copy`, its error naming the file it could not read or
/// write: `from` unless it can be read, `to` otherwise.
pub fn copy(from: impl AsRef<Path>, to: impl AsRef<Path>) -> io::Result<u64> {
    let data = read(from)?;
    write(&to, &data)?;
    Ok(data.len() as u64)
}

/// `std::fs::create_dir`, its error naming the directory.
pub fn create_dir(path: impl AsRef<Path>) -> io::Result<()> {
    fs::create_dir(path.as_ref()).map_err(|e| named(path, e))
}

/// `std::fs::read_dir`, its error naming the directory.
pub fn read_dir(path: impl AsRef<Path>) -> io::Result<fs::ReadDir> {
    fs::read_dir(path.as_ref()).map_err(|e| named(path, e))
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn every_error_names_its_file() {
        let dir = crate::testutil::TempDir::new("selelf_fsio");
        let gone = dir.join("gone.bin");
        let text = |e: io::Error| e.to_string();
        let name = gone.display().to_string();
        assert!(text(read(&gone).unwrap_err()).starts_with(&format!("{name}: ")));
        assert!(text(read_to_string(&gone).unwrap_err()).starts_with(&format!("{name}: ")));
        assert!(text(read_dir(&gone).unwrap_err()).starts_with(&format!("{name}: ")));
        assert!(text(copy(&gone, dir.join("x")).unwrap_err()).starts_with(&format!("{name}: ")));
        let under = gone.join("x");
        let uname = under.display().to_string();
        assert!(text(write(&under, b"x").unwrap_err()).starts_with(&format!("{uname}: ")));
        assert!(text(create(&under).unwrap_err()).starts_with(&format!("{uname}: ")));
        assert!(text(create_dir(&under).unwrap_err()).starts_with(&format!("{uname}: ")));
        assert_eq!(read(&gone).unwrap_err().kind(), io::ErrorKind::NotFound);
        write(&gone, b"ab").unwrap();
        assert_eq!(copy(&gone, dir.join("c")).unwrap(), 2);
        assert_eq!(read(dir.join("c")).unwrap(), b"ab");
    }
}
