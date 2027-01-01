// SPDX-License-Identifier: GPL-3.0
// peripherals.rs --- the peripherals' stops and register reads
// Copyright (c) 2026 Jakob Kastelic

//! Each stop of selsim's peripheral models (MDMA, the SPORTs and their
//! DMA, UART0's DMA, FIR0, the instruction cache) and of its output,
//! reached by a small program of 48-bit instructions in L1: selsim must
//! end it with the stop's exit status and message.  The registers read
//! back go to UART0, one byte each, so the test sees what the program
//! read.

use std::path::Path;
use std::process::{Command, Stdio};

use selelf::testutil::{make_sharc_exe, ExeSection, TempDir};

/// Where the programs' code starts: L1 block 0, 48-bit words.
const CODE: u32 = 0x0009_0000;

/// Run selsim in `dir` on `args`, stdout to `out` if given: exit code,
/// stdout and stderr.
fn run(dir: &Path, args: &[&str], out: Option<std::fs::File>) -> End {
    let mut cmd = Command::new(env!("CARGO_BIN_EXE_selsim"));
    cmd.current_dir(dir).args(args);
    if let Some(f) = out {
        cmd.stdout(Stdio::from(f));
    }
    let out = cmd.output().expect("failed to spawn selsim");
    (out.status.code().unwrap_or(-1), out.stdout, String::from_utf8_lossy(&out.stderr).into_owned())
}

/// An executable of `lines` and IDLE from CODE on; the L registers are
/// cleared first, the boot ROM leaving them set.
fn exe(lines: &[String]) -> Vec<u8> {
    let head = ["L0 = 0", "L1 = 0", "L4 = 0", "L5 = 0", "L6 = 0"].map(String::from);
    let mut code = Vec::new();
    for t in head.iter().chain(lines).chain(&["IDLE".to_string()]) {
        let instr = selas::asmparse::parse_standalone(t).unwrap_or_else(|_| panic!("cannot parse `{t}`"));
        code.extend(selinstr::encode::encode(&instr).unwrap_or_else(|e| panic!("cannot encode `{t}`: {e:?}")));
    }
    make_sharc_exe(&[ExeSection { addr: CODE, data: &code, exec: true, align: 1, entsize: 0 }], &[], CODE)
}

/// A program, built up from its pieces.
#[derive(Default, Clone)]
struct P(Vec<String>);

impl P {
    /// Store `v` at `a`.
    fn st(mut self, a: u32, v: u32) -> P {
        self.0.push(format!("R0 = 0x{v:X}"));
        self.0.push(format!("DM (0x{a:X}) = R0"));
        self
    }

    /// Load from `a`.
    fn ld(mut self, a: u32) -> P {
        self.0.push(format!("R0 = DM (0x{a:X})"));
        self
    }

    /// Send R0's bits from `shift` up, the low byte of them, to UART0.
    fn send_from(mut self, shift: i32) -> P {
        if shift != 0 {
            self.0.push(format!("R0 = LSHIFT R0 BY -{shift}"));
        }
        self.0.push("DM (0x31003024) = R0".into());
        self
    }

    /// Send the low byte of R0 to UART0.
    fn send(self) -> P {
        self.send_from(0)
    }

    /// Wait some `n` cycles.
    fn wait(mut self, n: u32) -> P {
        self.0.push(format!("LCNTR = {n} , DO (PC, 1) UNTIL LCE"));
        self.0.push("NOP".into());
        self
    }

    fn then(mut self, p: P) -> P {
        self.0.extend(p.0);
        self
    }
}

fn p() -> P {
    P::default()
}

/// How a run ends: its exit status, UART0's bytes and stderr.
type End = (i32, Vec<u8>, String);

/// What a run must end with: the stop's status and message.
fn stop(msg: &str) -> End {
    (2, Vec::new(), format!("selsim: {msg}\n"))
}

fn sent(bytes: &[u8]) -> End {
    (0, bytes.to_vec(), String::new())
}

/// Each case runs in its own directory, with its bench if it has one.
fn check(tag: &str, cases: Vec<(&str, P, Option<&str>, End)>) {
    let work = TempDir::new(&format!("selsim_it_periph_{tag}"));
    let mut failed = Vec::new();
    for (name, prog, bench, expected) in cases {
        std::fs::write(work.join("p.dxe"), exe(&prog.0)).unwrap();
        let mut args = vec!["-max", "200000"];
        if let Some(b) = bench {
            std::fs::write(work.join("bench.txt"), b).unwrap();
            args.extend(["-dai", "bench.txt"]);
        }
        args.push("p.dxe");
        let mut got = run(&work, &args, None);
        // A stop at an instruction names it after the message.
        let (msg, err) = (expected.2.trim_end(), &got.2);
        if err.lines().count() == 1 && err.strip_prefix(msg).is_some_and(|r| r.starts_with(" at 0x")) {
            got.2 = expected.2.clone();
        }
        if got != expected {
            failed.push(format!("{name}: got {got:?}, expected {expected:?}"));
        }
    }
    assert!(failed.is_empty(), "{}", failed.join("\n"));
}

// UART0's DMA: DMA21 receives, DMA20 transmits.
const URX: u32 = 0x3102_6000;
const UTX: u32 = 0x3102_6080;

#[test]
fn uart0_dma() {
    // A transmit run of one byte, done with SYNC at XCNT: IRQDONE set
    // once it is in the UART, cleared by a write of one.
    let tx = p()
        .st(0x2000_0200, 0x41)
        .st(UTX + 0x04, 0x2000_0200)
        .st(UTX + 0x0C, 1)
        .st(UTX + 0x10, 1)
        .st(UTX + 0x08, 0x10_0005)
        .st(0x3100_3018, 2)
        .wait(2000)
        .ld(UTX + 0x30)
        .send()
        .st(UTX + 0x30, 1)
        .ld(UTX + 0x30)
        .send();
    check("uartdma", vec![
        ("a register not modelled", p().ld(URX), None, stop("read of UART0 DMA register 0x31026000 is not modelled")),
        ("two bytes a transfer", p().st(URX + 0x08, 0x10), None, stop("UART0 DMA configuration 0x00000010 is not modelled")),
        ("transmit with XMOD 0", p().st(UTX + 0x08, 1), None,
         stop("UART0 DMA transmit with configuration 0x00000001, XMOD 0 is not modelled")),
        ("receive stopping", p().st(URX + 0x10, 1).st(URX + 0x08, 3), None,
         stop("UART0 DMA receive with configuration 0x00000003, XMOD 1 is not modelled")),
        ("transmit run done and cleared", tx, None, sent(&[0x41, 0x01, 0x00])),
    ]);
}

// MDMA0: DMA8 reads, DMA9 writes.
const MS: u32 = 0x310A_7000;
const MD: u32 = 0x310A_7080;

/// MDMA0 set up for `n` words (`src` at the source) from 0x20000200 to
/// 0x20000400, the destination enabled.
fn mdma_n(src: u32, n: u32) -> P {
    p().st(MS + 0x04, 0x2000_0200)
        .st(MS + 0x0C, src)
        .st(MS + 0x10, 4)
        .st(MD + 0x04, 0x2000_0400)
        .st(MD + 0x0C, n)
        .st(MD + 0x10, 4)
        .st(MD + 0x08, 0x223)
}

fn mdma(src: u32) -> P {
    mdma_n(src, 4)
}

#[test]
fn mdma_streams() {
    // BWLCNT_CUR one down from BWLCNT once the stream is done, 0 with
    // BWLCNT 0; BWMCNT_CUR 0 without a monitor.
    let counts = p()
        .ld(MS + 0x44)
        .send()
        .ld(MS + 0x4C)
        .send()
        .st(MS + 0x40, 3)
        .then(mdma(4))
        .st(MS + 0x08, 0x221)
        .wait(500)
        .ld(MS + 0x44)
        .send();
    // A bandwidth monitor of 1000 SCLK cycles counting down from the
    // source's enable, read once the write is through: 181 SCLK cycles
    // after it, 819 left.
    let monitor = p().st(MS + 0x48, 1000).then(mdma_n(256, 256)).st(MS + 0x08, 0x221).ld(MS + 0x4C).send().send_from(8);
    // A disable before the first transfer holds the counts at their
    // start; one after the last at the end, the data copied.
    let early = p().st(0x2000_0200, 0x5A).st(0x2000_0400, 0).then(mdma(4)).st(MS + 0x08, 0x221).st(MS + 0x08, 0).ld(MS + 0x34).send()
        .ld(MD + 0x2C).send().ld(0x2000_0400).send();
    let late = p().st(0x2000_0200, 0x5A).then(mdma(4)).st(MS + 0x08, 0x221).wait(500).st(MS + 0x08, 0)
        .ld(MS + 0x34).send().ld(MD + 0x2C).send().ld(0x2000_0400).send();
    check("mdma", vec![
        ("BWLCNT_CUR and BWMCNT_CUR", counts, None, sent(&[0, 0, 2])),
        ("BWMCNT_CUR counting", monitor, None, sent(&[0x33, 0x03])),
        ("disabled at once", early, None, sent(&[4, 0x00, 0])),
        ("disabled when done", late, None, sent(&[0, 0x10, 0x5A])),
        ("BWLCNT_CUR while it runs", p().st(MS + 0x40, 3).then(mdma_n(256, 256)).st(MS + 0x08, 0x221).ld(MS + 0x44), None,
         stop("read of DMA BWLCNT_CUR at 0x310a7044 while its stream runs is not modelled")),
        ("BWMCNT_CUR with no stream", p().st(MS + 0x48, 100).ld(MS + 0x4C), None,
         stop("read of DMA BWMCNT_CUR at 0x310a704c with its stream stopped is not modelled")),
        ("BWLCNT while it runs", mdma_n(256, 256).st(MS + 0x08, 0x221).st(MS + 0x40, 1), None,
         stop("DMA BWLCNT 0x310a7040 written while its stream runs is not modelled")),
        ("YCNT", p().st(MS + 0x14, 2), None, stop("two-dimensional DMA (0x00000002 to 0x310a7014) is not modelled")),
        ("YMOD", p().st(MS + 0x18, 4), None, stop("two-dimensional DMA (0x00000004 to 0x310a7018) is not modelled")),
        ("a disable with SYNC", p().st(MS + 0x08, 4), None, stop("DMA_CFG 0x00000004: a mode not modelled")),
        ("enabled twice", p().st(MS + 0x08, 0x221).st(MS + 0x08, 0x221), None,
         stop("DMA_CFG 0x00000221 written while the channel is enabled is not modelled")),
        ("an enable with SYNC", p().st(MS + 0x08, 0x225), None, stop("DMA_CFG 0x00000225: a mode not modelled")),
        ("a source writing", p().st(MS + 0x08, 0x223), None, stop("DMA_CFG 0x00000223 on channel DMA8: a mode not modelled")),
        ("counts apart", mdma(2).st(MS + 0x08, 0x221), None,
         stop("MDMA0 with source 0x00000221 and destination 0x00000223 configurations, XCNT 2 and 4, XMOD 4 and 4, \
               destination BWLCNT 0: not modelled")),
        ("requests held", p().st(MS + 0x40, 0xFFFF).then(mdma(4)).st(MS + 0x08, 0x221), None,
         stop("DMA BWLCNT 0xFFFF (requests held) is not modelled")),
    ]);
}

// SPORT0A, SPORT3A and DMA0, which serves SPORT0A; DAI0.
const SP0A: u32 = 0x3100_2000;
const SP3A: u32 = 0x3100_2300;
const DMA0: u32 = 0x3102_2000;
const DAI0: u32 = 0x310C_9000;

/// SPORT0A transmitting a word a frame from its own clock, DMA0 about to
/// feed it one word from 0x20000200.
fn sport_tx() -> P {
    p().st(SP0A + 0x04, 0x001F_0001)
        .st(SP0A, 0x0200_45F1)
        .st(DMA0 + 0x04, 0x2000_0200)
        .st(DMA0 + 0x0C, 1)
        .st(DMA0 + 0x10, 4)
}

#[test]
fn sports() {
    // What the halves' and the channel's registers read back.
    let regs = p()
        .st(SP0A, 0x1F0)
        .ld(SP0A)
        .send()
        .st(SP0A + 0x04, 0x001F_0001)
        .ld(SP0A + 0x04)
        .send()
        .ld(SP0A + 0x04)
        .send_from(16)
        .ld(SP0A + 0x20)
        .send()
        .st(DMA0 + 0x0C, 5)
        .st(DMA0 + 0x14, 3)
        .ld(DMA0 + 0x34)
        .send()
        .ld(DMA0 + 0x38)
        .send()
        .ld(DMA0 + 0x30)
        .send_from(8);
    // A run of one word with INT at XCNT: IRQDONE once it is read,
    // cleared by a write of one.
    let done = sport_tx().st(DMA0 + 0x08, 0x10_0221).wait(2000).ld(DMA0 + 0x30).send().st(DMA0 + 0x30, 1).ld(DMA0 + 0x30)
        .send();
    // SPORT0A receiving on its reset routing: clock from pin 3, frame
    // sync from pin 4, the primary lane from pin 1.
    let rx = p().st(SP0A, 0x1F1);
    let clock_and_frame = "clock 0 3 16\nframe 0 4 3 32\n";
    check("sport", vec![
        ("registers", regs, None, sent(&[0xF0, 0x01, 0x1F, 0x00, 5, 3, 0x60])),
        ("IRQDONE cleared", done, None, sent(&[0x01, 0x00])),
        ("a SPORT register not modelled", p().ld(SP0A + 0x08), None, stop("read of SPORT register 0x31002008 is not modelled")),
        ("a DMA register not modelled", p().ld(DMA0), None, stop("read of SPORT DMA register 0x31022000 is not modelled")),
        ("a SPORT register written", p().st(SP0A + 0x08, 1), None, stop("write of SPORT register 0x31002008 is not modelled")),
        ("a DMA register written", p().st(DMA0, 1), None, stop("write of SPORT DMA register 0x31022000 is not modelled")),
        ("multichannel mode", p().st(SP0A, 2), None, stop("SPORT configuration 0x00000002 is not modelled")),
        ("two-byte transfers", p().st(DMA0 + 0x08, 0x10_0211), None, stop("SPORT DMA configuration 0x00100211 is not modelled")),
        ("a transmitting half's channel writing", sport_tx().st(DMA0 + 0x08, 0x10_0223), None,
         stop("SPORT half 0 with configuration 0x020045f1 and DMA 0x00100223 is not modelled")),
        ("SPORT3A receiving", p().st(SP3A, 0x1F1), None, stop("SPORT half 6's frame sync routing is not modelled")),
        ("no words on the lane", rx.clone(), Some(clock_and_frame),
         stop("SPORT half 0's lane 0 reads a DAI0 pin the bench drives no words on")),
        ("a frame sync on another clock", rx.clone(), Some("clock 0 3 16\nframe 0 4 5 32\nwords 0 1 1\n"),
         stop("SPORT half 0's clock and frame sync pins are not a clock and its frame sync")),
        ("words for a frame sync", rx.clone(), Some("clock 0 3 16\nwords 0 4 1\nwords 0 1 1\n"),
         stop("SPORT half 0's clock and frame sync pins are not a clock and its frame sync")),
        ("a frame sync from no pin", p().st(DAI0 + 0x140, 0x2736_B4FF).then(rx.clone()), Some(clock_and_frame),
         stop("SPORT half 0's routing from other than a pin is not modelled")),
        ("no clock driven", rx, Some("frame 0 4 3 32\n"), sent(&[])),
    ]);
}

/// A bench that does not parse is refused, naming its line, before the
/// program runs.
#[test]
fn malformed_benches() {
    let work = TempDir::new("selsim_it_periph_bench");
    std::fs::write(work.join("p.dxe"), exe(&[])).unwrap();
    for line in ["tmu 5 6", "tmu 40000", "pin B 3 1", "pin A 16 0", "pin A 3 2", "clock 2 1 8", "clock 0 21 8",
                 "clock 0 0 8", "clock 0 1 0", "words 0 1 zz", "words 0 1", "ring 0 1 2"] {
        std::fs::write(work.join("bench.txt"), format!("# a bench\ntmu -128 # cold\n{line}\n")).unwrap();
        let got = run(&work, &["-dai", "bench.txt", "p.dxe"], None);
        assert_eq!(got, (1, Vec::new(), format!("selsim: bench.txt: bench line 3: `{line}`\n")), "{line}");
    }
}

// FIR0's registers, and a chain of one TCB at 0x20001000 for a pass
// from 0x20004000 through coefficients at 0x20002000 to 0x20003000.
const CTL1: u32 = 0x310C_3000;
const DMASTAT: u32 = 0x310C_3004;
const CHNPTR: u32 = 0x310C_3070;
const TCB: u32 = 0x2000_1000;

/// The TCB's words, a CTL2 of `taps` taps and a window of four outputs.
fn tcb(taps: u32) -> [u32; 13] {
    let w = |a: u32| a >> 2;
    [0, taps, 1, w(0x2000_2000), w(0x2000_3000), 8, 1, w(0x2000_3000), w(0x2000_4000), 16, 1, w(0x2000_4000),
     (taps - 1) | 3 << 14]
}

/// Store the TCB `t` and point CHNPTR at it.
fn chain(t: [u32; 13]) -> P {
    let mut p = p();
    for (k, v) in t.iter().enumerate() {
        p = p.st(TCB + 4 * k as u32, *v);
    }
    p.st(CHNPTR, (TCB >> 2) + 12)
}

fn with(mut t: [u32; 13], k: usize, v: u32) -> [u32; 13] {
    t[k] = v;
    t
}

#[test]
fn fir0() {
    let go = |p: P, ctl1: u32| p.st(CTL1, ctl1).wait(3000).ld(DMASTAT);
    check("fir", vec![
        ("a pass that runs", go(chain(tcb(4)), 0x141).send_from(5), None, sent(&[3])),
        ("a TCB outside L1 and L2", go(p().st(CHNPTR, (0x1000_0000 >> 2) + 12), 0x141), None,
         stop("FIR0 DMA to 0x10000000, outside L1 and L2")),
        ("COEFMOD 2", go(chain(with(tcb(4), 2, 2)), 0x141), None, stop("FIR0 COEFMOD 2 (only 1 is modelled)")),
        ("OUTMOD 0", go(chain(with(tcb(4), 6, 0)), 0x141), None, stop("FIR0 OUTMOD 0 (only 1 is modelled)")),
        ("INMOD 4", go(chain(with(tcb(4), 10, 4)), 0x141), None, stop("FIR0 INMOD 4 (only 1 is modelled)")),
        ("decimating over 1024 taps", go(chain(with(tcb(4), 12, 1 << 29 | 1 << 25 | 0x400)), 0x141), None,
         stop("FIR0 multi-rate pass over 1024 taps (the HRM rules it out)")),
        ("no outputs", go(chain(with(tcb(4), 5, 0x1_0000)), 0x141), None, stop("FIR0 pass with an empty input or output buffer")),
        ("no inputs", go(chain(with(tcb(4), 9, 0)), 0x141), None, stop("FIR0 pass with an empty input or output buffer")),
        ("two channels, one TCB", go(chain(tcb(4)), 0x143), None, stop("FIR0 chain ends before its channel count")),
        ("enabled twice while the pass ends", chain(tcb(256)).st(CTL1, 0x141).st(CTL1, 0x140).st(CHNPTR, (TCB >> 2) + 12)
             .st(CTL1, 0x141).st(CTL1, 0x141), None,
         stop("FIR0 enabled again before its restart began, not modelled")),
        ("a register not modelled", p().st(CTL1 + 0x08, 1), None, stop("write of FIR0 register 0x310c3008, not modelled")),
    ]);
}

#[test]
fn instruction_cache() {
    let cfg = 0x0003_E000;
    check("icache", vec![
        ("resized", p().st(cfg, 1).st(cfg, 3), None, stop("SHL1C_CFG: the instruction cache's size changed without an invalidate")),
        ("resized with an invalidate", p().st(cfg, 1).st(cfg, 0x43).ld(cfg).send(), None, sent(&[0x43])),
    ]);
}

/// Output that cannot be written stops selsim with status 1, naming
/// where it went.
#[cfg(target_os = "linux")]
#[test]
fn output_not_written() {
    let work = TempDir::new("selsim_it_periph_output");
    std::fs::write(work.join("p.dxe"), exe(&p().st(0x3100_3024, 0x6F).0)).unwrap();
    let full = || std::fs::OpenOptions::new().write(true).open("/dev/full").unwrap();
    let (rc, out, err) = run(&work, &["p.dxe"], Some(full()));
    assert!(rc == 1 && out.is_empty() && err.starts_with("selsim: stdout: ") && err.lines().count() == 1, "{rc} {err}");
    let (rc, out, err) = run(&work, &["-uart-log", "/dev/full", "p.dxe"], None);
    assert!((rc, out.as_slice()) == (1, b"o".as_slice()) && err.starts_with("selsim: /dev/full: ") && err.lines().count() == 1,
            "{rc} {err}");
}
