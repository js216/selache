// SPDX-License-Identifier: GPL-3.0
// cli.rs --- Integration tests for the selload boot-stream generator binary
// Copyright (c) 2026 Jakob Kastelic

use std::path::PathBuf;
use std::process::Command;
use selelf::testutil::TempDir;

fn selload_bin() -> PathBuf {
    PathBuf::from(env!("CARGO_BIN_EXE_selload"))
}

/// A fresh work dir, removed however the test ends.
fn make_workdir(tag: &str) -> TempDir {
    TempDir::new(&format!("selload_it_{tag}"))
}

#[test]
fn no_args_prints_usage_and_fails() {
    let out = Command::new(selload_bin())
        .output()
        .expect("failed to spawn selload");
    assert!(!out.status.success(), "expected non-zero exit");
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(stderr.contains("usage:"), "stderr: {stderr}");
    assert!(stderr.contains("selload"), "stderr: {stderr}");
}

#[test]
fn version_flag_prints_banner() {
    let out = Command::new(selload_bin())
        .arg("-version")
        .output()
        .expect("failed to spawn selload");
    assert!(
        out.status.success(),
        "rc={:?} stderr={}",
        out.status.code(),
        String::from_utf8_lossy(&out.stderr)
    );
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(
        stderr.contains("boot stream writer for SHARC+ executables"),
        "banner missing on stderr: {stderr}"
    );
}

#[test]
fn help_flag_prints_usage() {
    let out = Command::new(selload_bin())
        .arg("-help")
        .output()
        .expect("failed to spawn selload");
    assert!(
        out.status.success(),
        "rc={:?} stderr={}",
        out.status.code(),
        String::from_utf8_lossy(&out.stderr)
    );
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(stderr.contains("usage: selload"), "stderr: {stderr}");
    assert!(stderr.contains("-proc"), "stderr: {stderr}");
}

#[test]
fn missing_input_file_errors() {
    let work = make_workdir("missing_input");
    let out = Command::new(selload_bin())
        .arg("-proc")
        .arg("ADSP-21569")
        .arg("nonexistent_input_file.dxe")
        .current_dir(&work)
        .output()
        .expect("failed to spawn selload");
    assert!(!out.status.success(), "expected non-zero exit");
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(
        stderr.contains("selload: error:"),
        "stderr: {stderr}"
    );
}

#[test]
fn unknown_option_errors() {
    let out = Command::new(selload_bin())
        .args(["-proc", "ADSP-21569", "-core0", "x.dxe"])
        .output()
        .expect("failed to spawn selload");
    assert_eq!(out.status.code(), Some(255));
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(
        stderr.contains("selload: error: unknown option: -core0"),
        "stderr: {stderr}"
    );
}

/// Run selload in `dir`: exit code, stdout, stderr.
fn run(dir: &std::path::Path, args: &[&str]) -> (i32, String, String) {
    let out = Command::new(selload_bin()).current_dir(dir).args(args).output().expect("failed to spawn selload");
    (
        out.status.code().unwrap_or(-1),
        String::from_utf8_lossy(&out.stdout).into_owned(),
        String::from_utf8_lossy(&out.stderr).into_owned(),
    )
}

/// A work dir with p.dxe: 128 bytes of L2 data, 96 of them zeros, and
/// a start address.
fn program(tag: &str) -> TempDir {
    let work = make_workdir(tag);
    let data: Vec<u8> = (0..128u8).map(|k| if (16..112).contains(&k) { 0 } else { k + 1 }).collect();
    let exe = selelf::testutil::make_sharc_exe(
        &[selelf::testutil::ExeSection { addr: 0x2000_0000, data: &data, exec: false, align: 4, entsize: 0 }],
        &[],
        0x0012_0000,
    );
    std::fs::write(work.join("p.dxe"), exe).unwrap();
    work
}

/// The stream selload writes for p.dxe with `extra` switches.
fn stream(work: &std::path::Path, extra: &[&str]) -> Vec<u8> {
    let mut args = vec!["-proc", "ADSP-21569", "-o", "p.ldr"];
    args.extend_from_slice(extra);
    args.push("p.dxe");
    let (rc, _, err) = run(work, &args);
    assert_eq!(rc, 0, "{extra:?}: {err}");
    std::fs::read(work.join("p.ldr")).unwrap()
}

/// The blocks' flag words (BFLAG, the first 16 bits of each header) and
/// byte counts, walking the headers.
fn blocks(s: &[u8]) -> Vec<(u16, u32)> {
    let mut out = Vec::new();
    let mut at = 0;
    while at < s.len() {
        let flags = u16::from_le_bytes([s[at], s[at + 1]]);
        let count = u32::from_le_bytes(s[at + 8..at + 12].try_into().unwrap());
        out.push((flags, count));
        // A fill block (BFLAG_FILL, bit 8) carries no data.
        at += 16 + if flags & 0x100 != 0 { 0 } else { count as usize };
    }
    out
}

#[test]
fn every_value_option_needs_its_value() {
    let work = make_workdir("missing_values");
    for (opt, what) in [
        ("-proc", "processor after -proc"),
        ("-b", "boot mode after -b"),
        ("-bcode", "value after -bcode"),
        ("-o", "filename after -o"),
        ("-f", "format after -f"),
        ("-MaxBlockSize", "value after -MaxBlockSize"),
        ("-MaxImageSize", "value after -MaxImageSize"),
        ("-Width", "value after -Width"),
    ] {
        let (rc, _, err) = run(&work, &["p.dxe", opt]);
        assert_eq!(rc, 255, "{opt}");
        assert!(err.ends_with(&format!("selload: error: missing {what}\n")), "{opt}: {err}");
    }
}

#[test]
fn bad_values_are_refused() {
    let work = program("bad_values");
    for (args, expected) in [
        (vec!["-b", "JTAG"], "unknown boot mode: JTAG"),
        (vec!["-f", "elf"], "unknown output format: elf"),
        (vec!["-bcode", "16"], "-bcode takes 0 to 15, not 16"),
        (vec!["-bcode", "x"], "invalid number 'x'"),
        (vec!["-MaxBlockSize", "6"], "MaxBlockSize must be a multiple of 4, not 0"),
        (vec!["-MaxBlockSize", "0"], "MaxBlockSize must be a multiple of 4, not 0"),
        (vec!["-MaxImageSize", "-1"], "invalid number '-1'"),
        (vec!["-Width", "16"], "only -Width 8 is supported"),
        (vec!["-proc", "ADSP-21489"], "unknown processor: ADSP-21489"),
        (vec![], "-proc is required"),
        (vec!["-proc", "ADSP-21569", "q.dxe"], "too many positional arguments"),
    ] {
        let mut all = args.clone();
        all.push("p.dxe");
        let (rc, _, err) = run(&work, &all);
        assert!(rc == 255 && err.contains(expected), "{args:?}: {err}");
    }
    assert!(!work.join("p.ldr").exists());
}

#[test]
fn unreadable_files_are_named() {
    let work = program("unreadable");
    let (rc, _, err) = run(&work, &["-proc", "ADSP-21569", "gone.dxe"]);
    assert_eq!((rc, err.starts_with("selload: error: I/O error: gone.dxe: ")), (255, true), "{err}");
    let (rc, _, err) = run(&work, &["-proc", "ADSP-21569", "-o", "no/dir/p.ldr", "p.dxe"]);
    assert_eq!((rc, err.starts_with("selload: error: I/O error: no/dir/p.ldr: ")), (255, true), "{err}");
}

/// The output takes -o's name or the input's with .ldr; -v reports what
/// is written.
#[test]
fn output_name_and_verbose() {
    let work = program("output");
    let (rc, out, err) = run(&work, &["-proc", "adsp-21569", "-v", "p.dxe"]);
    assert_eq!((rc, out.as_str()), (0, ""), "{err}");
    let ldr = std::fs::read(work.join("p.ldr")).unwrap();
    assert!(err.starts_with("Processor: adsp-21569\nBoot mode: Spi\n"), "{err}");
    assert!(err.contains(&format!("({} bytes) to p.ldr", ldr.len())), "{err}");
    assert_eq!(stream(&work, &[]), ldr);
    let (_, _, quiet) = run(&work, &["-proc", "ADSP-21569", "p.dxe"]);
    assert_eq!(quiet, "");
    let (rc, _, err) = run(&work, &["-proc", "ADSP-21569", "-v", "-Width", "8", "-b", "uarthost", "p.dxe"]);
    assert!(rc == 0 && err.contains("Width: 8\n") && err.contains("FILL blocks disabled\n"), "{err}");
}

/// -bcode goes in the low four bits of every block's flags.
#[test]
fn bcode_marks_every_block() {
    let work = program("bcode");
    for (extra, want) in [(vec![], 1), (vec!["-bcode", "0"], 0), (vec!["-bcode", "0xA"], 0xA)] {
        let b = blocks(&stream(&work, &extra));
        assert!(b.len() > 1 && b.iter().all(|(f, _)| f & 0xF == want), "{extra:?}: {b:?}");
    }
}

/// Zeros are a fill block in the ROM modes, data in the host modes;
/// -FillBlock and -NoFillBlock say which, the last one given winning.
#[test]
fn fill_blocks_by_mode_and_switch() {
    let work = program("fill");
    let fills = |extra: &[&str]| blocks(&stream(&work, extra)).iter().filter(|(f, _)| f & 0x100 != 0).count();
    for mode in ["SPI", "OSPI", "eMMC", "emmc"] {
        assert_eq!(fills(&["-b", mode]), 1, "{mode}");
        assert_eq!(fills(&["-b", mode, "-NoFillBlock"]), 0, "{mode}");
    }
    for mode in ["SPIHOST", "LPHOST", "UARTHOST"] {
        assert_eq!(fills(&["-b", mode]), 0, "{mode}");
        assert_eq!(fills(&["-b", mode, "-FillBlock"]), 1, "{mode}");
        assert_eq!(fills(&["-b", mode, "-FillBlock", "-NoFillBlock"]), 0, "{mode}");
    }
    assert_eq!(fills(&["-NoFillBlock", "-FillBlock"]), 1);
}

/// -MaxBlockSize splits the data; -MaxImageSize refuses a longer
/// stream and writes nothing.
#[test]
fn block_and_image_limits() {
    let work = program("limits");
    let whole = stream(&work, &["-NoFillBlock"]);
    let data = |b: &[(u16, u32)]| b.iter().filter(|(f, c)| f & 0x100 == 0 && *c > 0).map(|&(_, c)| c).collect::<Vec<_>>();
    assert_eq!(data(&blocks(&whole)), [128]);
    let split = stream(&work, &["-NoFillBlock", "-MaxBlockSize", "32"]);
    assert_eq!(data(&blocks(&split)), [32, 32, 32, 32]);
    assert_eq!(split.len(), whole.len() + 3 * 16);
    let _ = stream(&work, &["-MaxImageSize", &whole.len().to_string(), "-NoFillBlock"]);
    std::fs::remove_file(work.join("p.ldr")).unwrap();
    let small = (whole.len() - 1).to_string();
    let (rc, _, err) = run(&work, &["-proc", "ADSP-21569", "-NoFillBlock", "-MaxImageSize", &small, "p.dxe"]);
    assert!(rc == 255 && err.contains(&small), "{err}");
    assert!(!work.join("p.ldr").exists());
}

/// -f picks how the stream's bytes are written, in any letter case.
#[test]
fn output_formats() {
    let work = program("formats");
    let raw = stream(&work, &[]);
    assert_eq!(stream(&work, &["-f", "BINARY"]), raw);
    let text = |f: &str| String::from_utf8(stream(&work, &["-f", f])).unwrap();
    let ascii = text("ascii");
    assert_eq!(ascii, raw.iter().map(|b| format!("0x{b:02X}\r\n")).collect::<String>());
    let include = text("Include");
    assert_eq!(include.split(",\r\n").count(), raw.len());
    assert!(include.starts_with(&format!("0x{:02X},\r\n", raw[0])) && !include.ends_with('\n'));
    let hex = text("hex");
    assert!(hex.starts_with(":02000004") && hex.ends_with(":00000001FF\r\n"), "{hex}");
    let bytes: usize = hex.lines().filter(|l| &l[7..9] == "00").map(|l| usize::from_str_radix(&l[1..3], 16).unwrap()).sum();
    assert_eq!(bytes, raw.len());
}

/// A damaged executable is refused with what is wrong with it, and so
/// are sections that cannot be loaded where they are.
#[test]
fn damaged_files_are_refused() {
    use selelf::testutil::{damaged_elfs, make_sharc_exe, ExeSection};
    let work = make_workdir("damaged");
    let data = [1u8; 24];
    let sec = |addr, entsize| ExeSection { addr, data: &data, exec: false, align: 4, entsize };
    let good = make_sharc_exe(&[sec(0x2000_0000, 0), sec(0x2000_0100, 0)], &[], 0);
    let mut cases: Vec<(String, Vec<u8>, String)> =
        damaged_elfs(&good).into_iter().map(|(w, b, e)| (w.to_string(), b, format!("invalid ELF: {e}"))).collect();
    for (what, exe, expected) in [
        (
            "48-bit words in L2",
            make_sharc_exe(&[sec(0x2000_0000, 6)], &[], 0),
            "invalid ELF: section `.text` at 0x20000000: no 48-bit word there",
        ),
        (
            "past 4G",
            make_sharc_exe(&[sec(0xFFFF_FFF0, 0)], &[], 0),
            "invalid ELF: section at 0xFFFFFFF0 runs past the end of the address space",
        ),
    ] {
        cases.push((what.to_string(), exe, expected.to_string()));
    }
    for (what, bytes, expected) in cases {
        std::fs::write(work.join("bad.dxe"), bytes).unwrap();
        let (rc, _, err) = run(&work, &["-proc", "ADSP-21569", "bad.dxe"]);
        assert!(rc == 255 && err.contains(&format!("selload: error: {expected}\n")), "{what}: {err}");
        assert!(!work.join("bad.ldr").exists(), "{what}");
    }
}
