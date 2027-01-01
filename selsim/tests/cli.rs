// SPDX-License-Identifier: GPL-3.0
// cli.rs --- Integration tests for the selsim binary's options
// Copyright (c) 2026 Jakob Kastelic

//! Each documented option of selsim, run on small programs of 48-bit
//! instructions in L1 (an executable made here, with a symbol `start`
//! at their head and `buf` in L2), with its value missing or its file
//! unreadable as well.

use std::path::Path;
use std::process::Command;

use selelf::testutil::{damaged_elfs, make_sharc_exe, ExeSection, TempDir};

/// Where the programs' code starts: L1 block 0, 48-bit words.
const CODE: u32 = 0x0009_0000;
/// `buf`: a byte address in L2.
const BUF: u32 = 0x2000_0200;
const UART0_THR: &str = "DM (0x31003024) = R0";

/// Run selsim in `dir`: exit code, stdout, stderr.
fn run(dir: &Path, args: &[&str]) -> (i32, Vec<u8>, String) {
    let out = Command::new(env!("CARGO_BIN_EXE_selsim"))
        .current_dir(dir)
        .args(args)
        .output()
        .expect("failed to spawn selsim");
    (out.status.code().unwrap_or(-1), out.stdout, String::from_utf8_lossy(&out.stderr).into_owned())
}

/// Write `name`, an executable of `lines` and IDLE from CODE on, into
/// `dir`; the L registers are cleared first, the boot ROM leaving them
/// set.
fn program(dir: &Path, name: &str, lines: &[&str]) {
    let text: Vec<&str> = ["L0 = 0", "L1 = 0", "L4 = 0", "L5 = 0", "L6 = 0"]
        .iter()
        .chain(lines)
        .chain(&["IDLE"])
        .copied()
        .collect();
    let mut code = Vec::new();
    for t in &text {
        let instr = selas::asmparse::parse_standalone(t).unwrap_or_else(|_| panic!("cannot parse `{t}`"));
        code.extend(selinstr::encode::encode(&instr).unwrap_or_else(|e| panic!("cannot encode `{t}`: {e:?}")));
    }
    let exe = make_sharc_exe(
        &[ExeSection { addr: CODE, data: &code, exec: true, align: 1, entsize: 0 }],
        &[("start", CODE), ("buf", BUF)],
        CODE,
    );
    std::fs::write(dir.join(name), exe).unwrap();
}

/// A work dir with ok.dxe, which sends `ok` to UART0 and stores 5 at
/// `buf`.
fn work(tag: &str) -> TempDir {
    let work = TempDir::new(&format!("selsim_it_{tag}"));
    program(
        &work,
        "ok.dxe",
        &["R0 = 0x6F", UART0_THR, "R0 = 0x6B", UART0_THR, "R0 = 5", "I1 = 0x20000200", "DM (I1, 0) = R0", "NOP"],
    );
    work
}

/// A program receiving from UART0 into a ring at 0x20000200 through
/// DMA21 for a while, then sending the first byte and the count taken
/// (as a digit) back.
const ECHO: &[&str] = &[
    "I4 = 0x31003000", "R0 = 0x301", "DM (1, I4) = R0", "R0 = 0x80000004", "DM (4, I4) = R0",
    "I6 = 0x31026000", "R1 = 0x20000200", "DM (1, I6) = R1", "R1 = 8", "DM (3, I6) = R1", "R1 = 1",
    "DM (4, I6) = R1", "R1 = 0x1003", "DM (2, I6) = R1", "R2 = DM (11, I6)",
    "LCNTR = 1500 , DO (PC, 1) UNTIL LCE", "NOP", "R3 = DM (11, I6)", "I1 = 0x20000200",
    "R0 = DM (I1, 1) (BW)", UART0_THR, "R0 = R3 - R2", "R1 = 0x30", "R0 = R0 + R1", UART0_THR,
];

#[test]
fn a_program_runs_and_its_uart_bytes_go_to_stdout() {
    let work = work("plain");
    assert_eq!(run(&work, &["ok.dxe"]), (0, b"ok".to_vec(), String::new()));
}

#[test]
fn usage_and_command_line_errors() {
    let work = work("usage");
    let (rc, out, _) = run(&work, &["-help"]);
    let usage = String::from_utf8(out).unwrap();
    assert_eq!(rc, 0);
    for opt in ["-trace-pc LO-HI", "-max N", "-stats", "-watch A", "-stores", "-vlog SYM:BYTES", "-profile", "-dai BENCH",
                "-uart-in FILE", "-uart-at FILE", "-uart-log FILE", "-h, -help"] {
        assert!(usage.contains(opt), "{opt}: {usage}");
    }
    assert_eq!(run(&work, &["-h"]).1, usage.as_bytes());
    let (rc, _, err) = run(&work, &[]);
    assert_eq!((rc, err), (1, usage.clone()));
    for (args, expected) in [
        (vec!["-x", "ok.dxe"], "selsim: error: unknown option: -x\n"),
        (vec!["ok.dxe", "ok.dxe"], "selsim: error: more than one input file: ok.dxe\n"),
    ] {
        assert_eq!(run(&work, &args), (1, Vec::new(), expected.to_string()), "{args:?}");
    }
}

#[test]
fn every_value_option_needs_its_value() {
    let work = work("missing_values");
    for opt in ["-trace-pc", "-max", "-watch", "-vlog", "-dai", "-uart-in", "-uart-at", "-uart-log"] {
        let (rc, out, err) = run(&work, &["ok.dxe", opt]);
        assert_eq!((rc, out, err), (1, Vec::new(), format!("selsim: error: missing argument after {opt}\n")), "{opt}");
    }
}

#[test]
fn bad_values_are_refused() {
    let work = work("bad_values");
    for (opt, v) in [("-trace-pc", "90000"), ("-trace-pc", "x-y"), ("-max", "many"), ("-watch", "zz"), ("-vlog", "buf"), ("-vlog", "buf:x")] {
        let (rc, out, err) = run(&work, &[opt, v, "ok.dxe"]);
        assert!(rc == 1 && out.is_empty() && err.starts_with(&format!("selsim: error: bad argument for {opt}: {v}\nusage:")), "{opt} {v}: {err}");
    }
    let (rc, _, err) = run(&work, &["-vlog", "nosuch:4", "ok.dxe"]);
    assert_eq!((rc, err.as_str()), (1, "selsim: ok.dxe: no symbol nosuch\n"));
}

/// Each file an option names, and the program, is named when it cannot
/// be read or written, before the program runs.
#[test]
fn unreadable_files_are_named() {
    let work = work("unreadable");
    std::fs::write(work.join("junk.dxe"), "not an executable").unwrap();
    for (args, expected) in [
        (vec!["gone.dxe"], "selsim: gone.dxe: "),
        (vec!["junk.dxe"], "selsim: junk.dxe: "),
        (vec!["-dai", "gone.txt", "ok.dxe"], "selsim: gone.txt: "),
        (vec!["-uart-in", "gone.bin", "ok.dxe"], "selsim: gone.bin: "),
        (vec!["-uart-at", "gone.txt", "ok.dxe"], "selsim: gone.txt: "),
        (vec!["-uart-log", "no/dir/log.txt", "ok.dxe"], "selsim: no/dir/log.txt: "),
    ] {
        let (rc, out, err) = run(&work, &args);
        assert!(rc == 1 && out.is_empty() && err.starts_with(expected), "{args:?}: {err}");
    }
    // A bench or session that does not parse names its file too.
    std::fs::write(work.join("bad.txt"), "100 4\n").unwrap();
    for opt in ["-dai", "-uart-at"] {
        let (rc, _, err) = run(&work, &[opt, "bad.txt", "ok.dxe"]);
        assert!(rc == 1 && err.starts_with("selsim: bad.txt: "), "{opt}: {err}");
    }
}

/// The exit status says how the run ended: 3 when -max runs out, 2 on
/// a fault.
#[test]
fn max_and_exit_status() {
    let work = work("max");
    let (rc, out, err) = run(&work, &["-max", "7", "ok.dxe"]);
    assert_eq!((rc, out.as_slice()), (3, b"o".as_slice()), "{err}");
    assert!(err.starts_with("selsim: instruction budget exhausted at 0x"), "{err}");
    assert_eq!(run(&work, &["-max", "200", "ok.dxe"]).0, 0);
    program(&work, "fault.dxe", &["R0 = 1", "DM (0x3108D000) = R0"]);
    let (rc, _, err) = run(&work, &["fault.dxe"]);
    assert!(rc == 2 && err.contains("not modelled"), "{err}");
}

/// -stats reports the instructions and cycles.
#[test]
fn stats() {
    let work = work("stats");
    let (rc, _, err) = run(&work, &["-stats", "ok.dxe"]);
    assert_eq!(rc, 0);
    let line = err.lines().next().unwrap();
    let words: Vec<&str> = line.split_whitespace().collect();
    assert_eq!((words[0], words[1], words[2], words[4]), ("selsim:", "14", "instructions,", "cycles"), "{err}");
}

/// -trace prints every instruction, -trace-pc those in its range.
#[test]
fn trace_and_trace_pc() {
    let work = work("trace");
    let (rc, _, all) = run(&work, &["-trace", "ok.dxe"]);
    assert_eq!(rc, 0);
    let lines = all.lines().count();
    assert!(lines >= 14 && all.contains("R0 = 0x6F") && all.contains("IDLE"), "{all}");
    let lo = CODE + 5;
    let range = format!("{lo:x}-0x{:x}", lo + 2);
    let (rc, _, some) = run(&work, &["-trace-pc", &range, "ok.dxe"]);
    assert_eq!(rc, 0);
    assert!(some.lines().count() == 2 && some.contains("R0 = 0x6F") && !some.contains("IDLE"), "{some}");
}

/// -watch reports the stores to its address, -stores every store, -vlog
/// the loads and stores in a symbol's bytes.
#[test]
fn store_reports() {
    let work = work("stores");
    let (rc, _, stores) = run(&work, &["-stores", "ok.dxe"]);
    assert_eq!(rc, 0);
    assert!(stores.lines().count() >= 3, "{stores}");
    assert!(stores.contains(&format!("{BUF:08x}")) || stores.contains(&format!("{BUF:x}")), "{stores}");
    let (rc, _, watch) = run(&work, &["-watch", &format!("0x{BUF:x}"), "ok.dxe"]);
    assert_eq!(rc, 0);
    assert_eq!(watch.lines().count(), 1, "{watch}");
    let (_, _, none) = run(&work, &["-watch", &format!("{:x}", BUF + 64), "ok.dxe"]);
    assert_eq!(none, "");
    let (rc, _, vlog) = run(&work, &["-vlog", "buf:4", "ok.dxe"]);
    assert_eq!(rc, 0);
    assert_eq!(vlog.lines().collect::<Vec<_>>(), [format!("vlog base {BUF:08x}"), format!("vlog W {BUF:08x} 4")], "{vlog}");
}

/// -profile charges the cycles to the functions and instructions.
#[test]
fn profile() {
    let work = work("profile");
    let (rc, _, err) = run(&work, &["-stats", "-profile", "ok.dxe"]);
    assert_eq!(rc, 0);
    let cycles: u64 = err.lines().next().unwrap().split_whitespace().nth(3).unwrap().parse().unwrap();
    assert!(err.contains(&format!("selsim: profile, {cycles} cycles")), "{err}");
    let start = err.lines().find(|l| l.trim_end().ends_with(" start")).unwrap_or_else(|| panic!("{err}"));
    let f: Vec<&str> = start.split_whitespace().collect();
    assert_eq!((f[0].parse::<u64>().unwrap(), f[1], f[2]), (cycles, "100.0", "14"), "{start}");
    assert!(err.contains("start+0x5") && err.contains("R0 = 0x6F"), "{err}");
}

/// -dai drives PORTA's pins; an undriven pin read is a fault.
#[test]
fn dai_bench() {
    let work = work("dai");
    program(&work, "porta.dxe", &["I4 = 0x31004000", "R0 = 0x300", "DM (1, I4) = R0", "R0 = 0x100", "DM (2, I4) = R0",
                                   "R0 = 0x300", "DM (10, I4) = R0", "R0 = DM (3, I4)", "R0 = LSHIFT R0 BY -8", UART0_THR]);
    std::fs::write(work.join("bench.txt"), "pin A 8 1\npin A 9 0\n").unwrap();
    assert_eq!(run(&work, &["-dai", "bench.txt", "porta.dxe"]), (0, vec![0x01], String::new()));
    let (rc, _, err) = run(&work, &["porta.dxe"]);
    assert!(rc == 2 && err.contains("pin 8"), "{err}");
}

/// -uart-in sends a file's bytes to UART0 back to back; -uart-at each
/// at its cycle; -uart-log writes what UART0 sent with the cycle each
/// starts on.
#[test]
fn uart_input_and_log() {
    let work = work("uart");
    program(&work, "echo.dxe", ECHO);
    std::fs::write(work.join("in.bin"), "hi!").unwrap();
    assert_eq!(run(&work, &["-uart-in", "in.bin", "echo.dxe"]), (0, b"h3".to_vec(), String::new()));
    std::fs::write(work.join("at.txt"), "# a session\n0 68\n\n1000000 6921\n").unwrap();
    assert_eq!(run(&work, &["-uart-at", "at.txt", "echo.dxe"]), (0, b"h1".to_vec(), String::new()));
    // Nothing sent, nothing taken: the ring's first byte is as it was.
    assert_eq!(run(&work, &["echo.dxe"]).1[1], b'0');
    // At 928 SCLK0 cycles a bit (eight core cycles each), eight data
    // bits: each character takes ten bits.
    program(&work, "baud.dxe", &["R0 = 0x800003A0", "DM (0x31003010) = R0", "R0 = 0x301", "DM (0x31003004) = R0",
                                  "R0 = 0x6F", UART0_THR, "R0 = 0x6B", UART0_THR]);
    assert_eq!(run(&work, &["-uart-log", "log.txt", "baud.dxe"]), (0, b"ok".to_vec(), String::new()));
    let log = std::fs::read_to_string(work.join("log.txt")).unwrap();
    let rows: Vec<(u64, &str)> = log.lines().map(|l| {
        let (t, b) = l.split_once(' ').unwrap();
        (t.parse().unwrap(), b)
    }).collect();
    assert_eq!(rows.iter().map(|r| r.1).collect::<Vec<_>>(), ["6f", "6b"], "{log}");
    assert_eq!(rows[1].0 - rows[0].0, 10 * 928 * 8, "{log}");
}

/// A damaged executable is refused, before it runs, with what is wrong
/// with it.
#[test]
fn damaged_executables_are_refused() {
    let work = work("damaged");
    let good = std::fs::read(work.join("ok.dxe")).unwrap();
    for (what, bytes, expected) in damaged_elfs(&good) {
        std::fs::write(work.join("bad.dxe"), bytes).unwrap();
        let (rc, out, err) = run(&work, &["bad.dxe"]);
        assert_eq!((rc, out.as_slice(), err), (1, &b""[..], format!("selsim: bad.dxe: invalid ELF: {expected}\n")), "{what}");
    }
}
