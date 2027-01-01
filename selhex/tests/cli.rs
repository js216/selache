// SPDX-License-Identifier: GPL-3.0
// cli.rs --- Integration tests for the selhex converter binary
// Copyright (c) 2026 Jakob Kastelic

use std::path::Path;
use std::process::Command;

use selelf::testutil::TempDir;

/// Run selhex in `dir`: exit code, stdout, stderr.
fn run(dir: &Path, args: &[&str]) -> (i32, String, String) {
    let out = Command::new(env!("CARGO_BIN_EXE_selhex"))
        .current_dir(dir)
        .args(args)
        .output()
        .expect("failed to spawn selhex");
    (
        out.status.code().unwrap_or(-1),
        String::from_utf8_lossy(&out.stdout).into_owned(),
        String::from_utf8_lossy(&out.stderr).into_owned(),
    )
}

/// An Intel HEX record: count, address, type, data and checksum.
fn record(addr: u16, kind: u8, data: &[u8]) -> String {
    let mut bytes = vec![data.len() as u8, (addr >> 8) as u8, addr as u8, kind];
    bytes.extend(data);
    let sum = bytes.iter().fold(0u8, |s, b| s.wrapping_add(*b));
    bytes.push(sum.wrapping_neg());
    format!(":{}\n", bytes.iter().map(|b| format!("{b:02X}")).collect::<String>())
}

/// A work dir with low.hex (four bytes at 0x0010) and high.hex (the
/// same at 0x20000010, through an extended linear address record).
fn inputs(tag: &str) -> TempDir {
    let work = TempDir::new(&format!("selhex_it_{tag}"));
    let data = record(0x0010, 0, &[0xDE, 0xAD, 0xBE, 0xEF]);
    let eof = record(0, 1, &[]);
    std::fs::write(work.join("low.hex"), format!("{data}{eof}")).unwrap();
    std::fs::write(work.join("high.hex"), format!("{}{data}{eof}", record(0, 4, &[0x20, 0x00]))).unwrap();
    work
}

const TOTALS: &str = "selhex: 1 errors, 0 warnings\n";

#[test]
fn usage_without_arguments_or_with_help() {
    let work = inputs("usage");
    let (rc, _, err) = run(&work, &[]);
    assert_eq!(rc, 1);
    for opt in ["usage: selhex", "-s1, -s2, -s3", "-StripHex", "-o <file>", "-h, -help"] {
        assert!(err.contains(opt), "{opt}: {err}");
    }
    for sw in ["-h", "-help", "--help"] {
        let (rc2, _, err2) = run(&work, &[sw, "low.hex"]);
        assert_eq!((rc2, &err2), (0, &err), "{sw}");
    }
}

#[test]
fn command_line_errors() {
    let work = inputs("errors");
    for (args, expected) in [
        (vec!["low.hex", "-o"], "-o requires an output filename"),
        (vec!["-s1", "-s2", "low.hex"], "only one format switch allowed"),
        (vec!["low.hex", "high.hex"], "only one input file allowed"),
        (vec!["-z", "low.hex"], "unknown option: -z"),
        (vec!["-o", "x.s"], "no input file specified"),
    ] {
        let (rc, _, err) = run(&work, &args);
        assert_eq!((rc, err), (1, format!("selhex: error: {expected}\n{TOTALS}")), "{args:?}");
    }
    assert!(!work.join("x.s").exists());
}

#[test]
fn unreadable_files_are_named() {
    let work = inputs("unreadable");
    let (rc, _, err) = run(&work, &["gone.hex"]);
    assert!(rc == 1 && err.starts_with("selhex: error: I/O error: gone.hex: "), "{err}");
    let (rc, _, err) = run(&work, &["-o", "no/dir/x.s", "low.hex"]);
    assert!(rc == 1 && err.starts_with("selhex: error: I/O error: no/dir/x.s: "), "{err}");
}

/// A bad record is refused before the output is made.
#[test]
fn a_bad_checksum_writes_nothing() {
    let work = inputs("checksum");
    std::fs::write(work.join("bad.hex"), ":0400100DEADBEEF00\n:00000001FF\n").unwrap();
    let (rc, _, err) = run(&work, &["bad.hex"]);
    assert!(rc == 1 && err.contains("line 1"), "{err}");
    assert!(!work.join("bad.s").exists());
}

/// Every malformed record is refused with its line and what is wrong.
#[test]
fn every_bad_record_is_named() {
    let work = inputs("records");
    let data = record(0x0010, 0, &[1, 2]);
    let eof = record(0, 1, &[]);
    for (text, expected) in [
        (format!("{eof}{data}"), "line 2: data after EOF record"),
        (format!("\n{}", &data[1..]), "line 2: expected ':' start code"),
        (":00000001F\n".to_string(), "line 1: record too short"),
        (":00000001FF0\n".to_string(), "line 1: odd number of hex characters"),
        (":00000001FG\n".to_string(), "line 1: invalid hex byte: FG"),
        (":00000001FE\n".to_string(), "line 1: invalid checksum"),
        (":01000000FF\n".to_string(), "line 1: byte count mismatch: header says 1, got 0 data bytes"),
        (record(0, 2, &[1]), "line 1: extended segment address record must have 2 data bytes"),
        (record(0, 4, &[1, 2, 3]), "line 1: extended linear address record must have 2 data bytes"),
        (record(0, 1, &[1]), "line 1: end of file record must have no data bytes"),
        (record(0, 3, &[1, 2]), "line 1: start address record (type 03) must have 4 data bytes"),
        (record(0, 5, &[]), "line 1: start address record (type 05) must have 4 data bytes"),
        (record(0, 6, &[]), "line 1: unknown record type: 0x06"),
        (format!("{}{}", record(0, 4, &[0xFF, 0xFF]), record(0xFFFF, 0, &[1, 2])),
         "line 2: data record runs past the 4G address space"),
    ] {
        std::fs::write(work.join("bad.hex"), &text).unwrap();
        let (rc, _, err) = run(&work, &["bad.hex"]);
        assert_eq!((rc, err), (1, format!("selhex: error: {expected}\n{TOTALS}")), "{text:?}");
        assert!(!work.join("bad.s").exists());
    }
}

/// Each format in any letter case, to -o's file or the input's name
/// with .s (.bin for -StripHex).
#[test]
fn every_format_and_output_name() {
    let work = inputs("formats");
    let read = |f: &str| std::fs::read_to_string(work.join(f)).unwrap();
    assert_eq!(run(&work, &["high.hex"]).0, 0);
    let s3 = read("high.s");
    assert!(s3.lines().any(|l| l.starts_with("S30920000010DEADBEEF")), "{s3}");
    assert_eq!(run(&work, &["-S3", "-o", "o.s3", "high.hex"]).0, 0);
    assert_eq!(read("o.s3"), s3);
    assert_eq!(run(&work, &["-s1", "low.hex"]).0, 0);
    assert!(read("low.s").lines().any(|l| l.starts_with("S1070010DEADBEEF")), "{}", read("low.s"));
    assert_eq!(run(&work, &["-s2", "-o", "low.s2", "low.hex"]).0, 0);
    assert!(read("low.s2").lines().any(|l| l.starts_with("S208000010DEADBEEF")), "{}", read("low.s2"));
    assert_eq!(run(&work, &["-StripHex", "high.hex"]).0, 0);
    assert_eq!(read("high.bin"), "DEADBEEF\n\n");
    assert_eq!(run(&work, &["-striphex", "-o", "x", "low.hex"]).0, 0);
    assert_eq!(read("x"), "DEADBEEF\n\n");
}

/// An address too wide for the S format chosen is refused.
#[test]
fn a_narrow_format_refuses_a_wide_address() {
    let work = inputs("narrow");
    for sw in ["-s1", "-s2"] {
        let (rc, _, err) = run(&work, &[sw, "high.hex"]);
        assert!(rc == 1 && err.contains("address 0x20000010 does not fit"), "{sw}: {err}");
    }
    assert!(!work.join("high.s").exists());
}
