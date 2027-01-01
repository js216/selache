// SPDX-License-Identifier: GPL-3.0
// cli.rs --- Integration tests for the selpatch section tool binary
// Copyright (c) 2026 Jakob Kastelic

use std::io::Write;
use std::path::Path;
use std::process::{Command, Stdio};

use selelf::testutil::{damaged_elfs, make_sharc_exe, ExeSection, TempDir};

/// Run selpatch in `dir` with `stdin` as its input: exit code, stdout,
/// stderr.
fn run_with(dir: &Path, args: &[&str], stdin: &[u8]) -> (i32, Vec<u8>, String) {
    let mut child = Command::new(env!("CARGO_BIN_EXE_selpatch"))
        .current_dir(dir)
        .args(args)
        .stdin(Stdio::piped())
        .stdout(Stdio::piped())
        .stderr(Stdio::piped())
        .spawn()
        .expect("failed to spawn selpatch");
    child.stdin.take().unwrap().write_all(stdin).unwrap();
    let out = child.wait_with_output().unwrap();
    (out.status.code().unwrap_or(-1), out.stdout, String::from_utf8_lossy(&out.stderr).into_owned())
}

fn run(dir: &Path, args: &[&str]) -> (i32, Vec<u8>, String) {
    run_with(dir, args, b"")
}

const BODY: &[u8] = &[0x01, 0x23, 0x45, 0x67, 0x89];

/// A work dir with p.dxe, whose one section `.text` holds BODY.
fn input(tag: &str) -> TempDir {
    let work = TempDir::new(&format!("selpatch_it_{tag}"));
    let exe = make_sharc_exe(&[ExeSection { addr: 0x2000_0000, data: BODY, exec: false, align: 4, entsize: 0 }], &[], 0);
    std::fs::write(work.join("p.dxe"), exe).unwrap();
    work
}

#[test]
fn usage_without_arguments_or_with_help() {
    let work = input("usage");
    let (rc, _, err) = run(&work, &[]);
    assert_eq!(rc, 1);
    for opt in ["-get <section>", "-replace <section>", "-o <file>", "-bits <file>", "-text", "-help", "-version"] {
        assert!(err.contains(opt), "{opt}: {err}");
    }
    for sw in ["-help", "--help"] {
        assert_eq!(run(&work, &[sw]), (0, Vec::new(), err.clone()), "{sw}");
    }
    for sw in ["-version", "--version"] {
        let (rc, out, _) = run(&work, &[sw]);
        assert!(rc == 0 && out.starts_with(b"selpatch "), "{sw}");
    }
}

#[test]
fn command_line_errors() {
    let work = input("errors");
    for (args, expected) in [
        (vec!["-get"], "missing section name after -get"),
        (vec!["-replace"], "missing section name after -replace"),
        (vec!["-get", ".text", "-o"], "missing filename after -o"),
        (vec!["-get", ".text", "-bits"], "missing filename after -bits"),
        (vec!["p.dxe"], "must specify -get or -replace"),
        (vec!["-get", ".text"], "missing input ELF filename"),
        (vec!["-get", ".text", "p.dxe", "q.dxe"], "too many positional arguments"),
        (vec!["-get", ".text", "-replace", ".text", "p.dxe"], "only one of -get or -replace allowed"),
        (vec!["-get", ".text", "-x", "p.dxe"], "unknown option: -x"),
        // Refused before stdin is read: it waited for the contents first.
        (vec!["-replace", ".text", "p.dxe"], "replace requires -o output-filename"),
        (vec!["-get", ".data", "p.dxe"], "no section named `.data`"),
    ] {
        let (rc, _, err) = run(&work, &args);
        assert_eq!((rc, err), (1, format!("selpatch: error: {expected}\n")), "{args:?}");
    }
}

#[test]
fn unreadable_files_are_named() {
    let work = input("unreadable");
    for (args, expected) in [
        (vec!["-get", ".text", "gone.dxe"], "gone.dxe: "),
        (vec!["-replace", ".text", "-bits", "gone.bin", "-o", "o.dxe", "p.dxe"], "gone.bin: "),
        (vec!["-get", ".text", "-o", "no/dir/o.bin", "p.dxe"], "no/dir/o.bin: "),
        (vec!["-replace", ".text", "-bits", "p.dxe", "-o", "no/dir/o.dxe", "p.dxe"], "no/dir/o.dxe: "),
    ] {
        let (rc, _, err) = run(&work, &args);
        assert!(rc == 1 && err.starts_with(&format!("selpatch: error: I/O error: {expected}")), "{args:?}: {err}");
    }
    assert!(!work.join("o.dxe").exists());
}

/// -get writes the section to stdout or -o, raw or as hex text.
#[test]
fn get_writes_the_section() {
    let work = input("get");
    assert_eq!(run(&work, &["-get", ".text", "p.dxe"]), (0, BODY.to_vec(), String::new()));
    assert_eq!(run(&work, &["-get", ".text", "-text", "p.dxe"]).1, b"0123456789");
    assert_eq!(run(&work, &["-get", ".text", "-o", "o.bin", "p.dxe"]), (0, Vec::new(), String::new()));
    assert_eq!(std::fs::read(work.join("o.bin")).unwrap(), BODY);
    assert_eq!(run(&work, &["-get", ".text", "-text", "-o", "o.txt", "p.dxe"]).0, 0);
    assert_eq!(std::fs::read(work.join("o.txt")).unwrap(), b"0123456789");
}

/// -replace takes the contents from -bits or stdin, raw or as hex text,
/// and writes a copy; a longer section moves what follows it.
#[test]
fn replace_writes_a_patched_copy() {
    let work = input("replace");
    let input = std::fs::read(work.join("p.dxe")).unwrap();
    let got = |f: &str| run(&work, &["-get", ".text", f]).1;
    std::fs::write(work.join("new.bin"), [9u8; 10]).unwrap();
    assert_eq!(run(&work, &["-replace", ".text", "-bits", "new.bin", "-o", "a.dxe", "p.dxe"]).0, 0);
    assert_eq!(got("a.dxe"), [9u8; 10]);
    assert_eq!(run_with(&work, &["-replace", ".text", "-o", "b.dxe", "p.dxe"], &[7, 7]).0, 0);
    assert_eq!(got("b.dxe"), [7, 7]);
    std::fs::write(work.join("new.txt"), "de ad\nBE EF\n").unwrap();
    assert_eq!(run(&work, &["-replace", ".text", "-text", "-bits", "new.txt", "-o", "c.dxe", "p.dxe"]).0, 0);
    assert_eq!(got("c.dxe"), [0xDE, 0xAD, 0xBE, 0xEF]);
    assert_eq!(run_with(&work, &["-replace", ".text", "-text", "-o", "d.dxe", "p.dxe"], b"0123456789").0, 0);
    assert_eq!(std::fs::read(work.join("d.dxe")).unwrap(), input);
    let (rc, _, err) = run_with(&work, &["-replace", ".text", "-text", "-o", "e.dxe", "p.dxe"], b"abc");
    assert_eq!((rc, err.as_str()), (1, "selpatch: error: invalid hex: odd number of hex characters\n"));
    assert!(!work.join("e.dxe").exists());
    assert_eq!(std::fs::read(work.join("p.dxe")).unwrap(), input);
}

/// A damaged executable is refused, by -get and -replace alike, with
/// what is wrong with it; so is a section with no contents in the file,
/// and a file whose section names cannot be read has no such section.
#[test]
fn damaged_files_are_refused() {
    let work = input("damaged");
    let good = make_sharc_exe(
        &[
            ExeSection { addr: 0x2000_0000, data: BODY, exec: false, align: 4, entsize: 0 },
            ExeSection { addr: 0x2000_0100, data: BODY, exec: false, align: 4, entsize: 0 },
        ],
        &[],
        0,
    );
    std::fs::write(work.join("new.bin"), [1u8]).unwrap();
    for (what, bytes, expected) in damaged_elfs(&good) {
        std::fs::write(work.join("bad.dxe"), bytes).unwrap();
        for args in [vec!["-get", ".text", "bad.dxe"], vec!["-replace", ".text", "-bits", "new.bin", "-o", "o.dxe", "bad.dxe"]] {
            let (rc, _, err) = run(&work, &args);
            assert_eq!((rc, err), (1, format!("selpatch: error: invalid ELF: {expected}\n")), "{what}: {args:?}");
        }
    }
    let shoff = u32::from_le_bytes(good[32..36].try_into().unwrap()) as usize;
    let mut nobits = good.clone();
    nobits[shoff + 40 + 4] = 8; // section 1 SHT_NOBITS
    let mut no_names = good.clone();
    no_names[50] = 0; // e_shstrndx
    let mut far_names = good.clone();
    far_names[50] = 99;
    for (bytes, expected) in [
        (nobits, "invalid ELF: section `.text` has no contents in the file"),
        (no_names, "no section named `.text`"),
        (far_names, "no section named `.text`"),
    ] {
        std::fs::write(work.join("bad.dxe"), bytes).unwrap();
        for args in [vec!["-get", ".text", "bad.dxe"], vec!["-replace", ".text", "-bits", "new.bin", "-o", "o.dxe", "bad.dxe"]] {
            let (rc, _, err) = run(&work, &args);
            assert_eq!((rc, err), (1, format!("selpatch: error: {expected}\n")), "{args:?}");
        }
    }
    assert!(!work.join("o.dxe").exists());
}
