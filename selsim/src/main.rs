// SPDX-License-Identifier: GPL-3.0
// main.rs --- selsim: run a linked executable on the host
// Copyright (c) 2026 Jakob Kastelic

use std::process;

use selsim::machine::{Machine, Stop, Watch};

const USAGE: &str = "usage: selsim [-trace] [-trace-pc LO-HI] [-max N] [-stats] [-watch A] [-stores]
              [-vlog SYM:BYTES] [-profile] [-dai BENCH] [-uart-in FILE]
              [-uart-at FILE] [-uart-log FILE] file.dxe
Runs the program, writing the bytes it sends UART0 on stdout as they are.
  -trace   print every instruction on stderr, with the cycles before it
  -trace-pc LO-HI
           trace only the instructions at hex addresses LO up to HI
  -max N   stop after N instructions (default 200000000)
  -stats   print instructions and cycles on stderr
  -watch A report every store to hex address A on stderr
  -stores  report every store on stderr
  -vlog SYM:BYTES
           report every load and store touching the BYTES bytes from
           symbol SYM on stderr, in order: `vlog R|W ADDR BYTES`
  -profile print the cycles spent per function and the costliest
           instructions on stderr, each charged until the next begins
  -dai BENCH
           drive the DAI pins as the file BENCH says: per line `clock DAI
           PB PERIOD` (core cycles), `frame DAI PB CLOCK EVERY` (clocks),
           `words DAI PB HEX...`, `count DAI PB START STEP`,
           `pin A N LEVEL` (PORTA pin N held at 0 or 1) or `tmu TEMP`
           (what TMU0_TEMP reads, degrees Celsius times 128)
  -uart-in FILE
           send UART0 the bytes of FILE, back to back from the enable of
           its receive DMA channel
  -uart-at FILE
           send UART0 a session: per line `CYCLE HEX`, the bytes no sooner
           than that core cycle, back to back and after the ones before
  -uart-log FILE
           write the bytes UART0 sent to FILE, `CYCLE HEX` a line, each
           with the cycle it starts on the line
  -h, -help
           print this text
Exit status: 0 halted, 2 fault, 3 instruction budget exhausted.";

fn main() {
    let mut trace = false;
    let mut trace_pc = None;
    let mut stats = false;
    let mut max: u64 = 200_000_000;
    let mut file = None;
    let mut watch = None;
    let mut vlog: Option<(String, u32)> = None;
    let mut stores = false;
    let mut profile = false;
    let mut bench = None;
    let mut uart_in = None;
    let mut session = None;
    let mut uart_log = None;
    let mut args = std::env::args().skip(1);
    while let Some(a) = args.next() {
        match a.as_str() {
            "-trace" => trace = true,
            "-stats" => stats = true,
            "-stores" => stores = true,
            "-profile" => profile = true,
            "-trace-pc" => {
                trace = true;
                let v = value(&mut args, &a);
                let hex = |v: &str| u32::from_str_radix(v.trim_start_matches("0x"), 16).ok();
                trace_pc = match v.split_once('-').map(|(lo, hi)| (hex(lo), hex(hi))) {
                    Some((Some(lo), Some(hi))) => Some(lo..hi),
                    _ => bad(&a, &v),
                }
            }
            "-vlog" => {
                let v = value(&mut args, &a);
                vlog = match v.rsplit_once(':').and_then(|(s, n)| Some((s.to_owned(), n.parse::<u32>().ok()?))) {
                    Some(v) => Some(v),
                    None => bad(&a, &v),
                }
            }
            "-watch" => {
                let v = value(&mut args, &a);
                watch = match u32::from_str_radix(v.trim_start_matches("0x"), 16) {
                    Ok(v) => Some(v),
                    Err(_) => bad(&a, &v),
                }
            }
            "-dai" => {
                let path = value(&mut args, &a);
                bench = match selelf::fsio::read_to_string(&path)
                    .map_err(|e| e.to_string())
                    .and_then(|t| selsim::sport::Bench::parse(&t).map_err(|e| format!("{path}: {e}")))
                {
                    Ok(b) => Some(b),
                    Err(e) => {
                        eprintln!("selsim: {e}");
                        process::exit(1);
                    }
                }
            }
            "-uart-in" => {
                let path = value(&mut args, &a);
                uart_in = match selelf::fsio::read(&path) {
                    Ok(b) => Some(b),
                    Err(e) => {
                        eprintln!("selsim: {e}");
                        process::exit(1);
                    }
                }
            }
            "-uart-at" => {
                let path = value(&mut args, &a);
                session = match selelf::fsio::read_to_string(&path)
                    .map_err(|e| e.to_string())
                    .and_then(|t| parse_session(&t).map_err(|e| format!("{path}: {e}")))
                {
                    Ok(b) => Some(b),
                    Err(e) => {
                        eprintln!("selsim: {e}");
                        process::exit(1);
                    }
                }
            }
            "-uart-log" => uart_log = Some(value(&mut args, &a)),
            "-max" => {
                let v = value(&mut args, &a);
                max = match v.parse() {
                    Ok(v) => v,
                    Err(_) => bad(&a, &v),
                }
            }
            "-help" | "-h" => {
                println!("{USAGE}");
                return;
            }
            _ if file.is_none() && !a.starts_with('-') => file = Some(a),
            _ if a.starts_with('-') => {
                eprintln!("selsim: error: unknown option: {a}");
                process::exit(1);
            }
            _ => {
                eprintln!("selsim: error: more than one input file: {a}");
                process::exit(1);
            }
        }
    }
    let Some(file) = file else {
        eprintln!("{USAGE}");
        process::exit(1);
    };
    // The log is made before the run, so a path it cannot be written to
    // is reported at once, not after the whole run.
    let mut uart_log = uart_log.map(|path| match selelf::fsio::create(&path) {
        Ok(f) => (path, f),
        Err(e) => {
            eprintln!("selsim: {e}");
            process::exit(1);
        }
    });
    let data = match selelf::fsio::read(&file) {
        Ok(d) => d,
        Err(e) => {
            eprintln!("selsim: {e}");
            process::exit(1);
        }
    };
    let prog = match selsim::load::load(&data) {
        Ok(p) => p,
        Err(e) => {
            eprintln!("selsim: {file}: {e}");
            process::exit(1);
        }
    };
    let steps: std::rc::Rc<std::cell::RefCell<selsim::profile::Steps>> = Default::default();
    let mut m = Machine::new(&prog);
    if profile {
        let log = steps.clone();
        m.watch = Watch(Some(Box::new(move |pc, cycles| log.borrow_mut().step(pc, cycles))));
    }
    if let Some(b) = bench {
        m.set_bench(b);
    }
    if let Some(b) = uart_in {
        m.set_uart_input(b);
    }
    if let Some(b) = session {
        m.set_uart_session(b);
    }
    m.trace = trace;
    m.trace_pc = trace_pc;
    m.watch_store = watch;
    m.log_stores = stores;
    if let Some((sym, n)) = &vlog {
        let Some(&at) = prog.symbols.get(sym.as_str()).or_else(|| prog.symbols.get(&format!("{sym}."))) else {
            eprintln!("selsim: {file}: no symbol {sym}");
            process::exit(1);
        };
        eprintln!("vlog base {at:08x}");
        m.log_range = Some(at..at.saturating_add(*n));
    }
    let stop = m.run(max);
    if let Err(e) = write_uart(&mut std::io::stdout(), &m.uart) {
        eprintln!("selsim: stdout: {e}");
        process::exit(1);
    }
    if let Some((path, f)) = &mut uart_log {
        let text: String = m.uart.iter().zip(&m.uart_at).map(|(b, t)| format!("{t} {b:02x}\n")).collect();
        if let Err(e) = std::io::Write::write_all(f, text.as_bytes()) {
            eprintln!("selsim: {path}: {e}");
            process::exit(1);
        }
    }
    if stats {
        eprintln!("selsim: {} instructions, {} cycles", m.instret, m.cycles);
        if let Some(d) = m.stack_depth() {
            eprintln!("selsim: stack {d} bytes");
        }
    }
    if profile {
        let end = m.cycles;
        m.watch = Watch(None);
        let mut steps = steps.borrow_mut();
        // The last step runs until the end.
        steps.step(0, end);
        print_profile(&prog, std::mem::take(&mut steps.per_pc));
    }
    match stop {
        Stop::Halted => {}
        Stop::Budget => {
            eprintln!("selsim: instruction budget exhausted at 0x{:x}", m.pc);
            process::exit(3);
        }
        Stop::Fault(msg) => {
            eprintln!("selsim: {msg}");
            process::exit(2);
        }
    }
}

/// The argument after option `opt`, which must be there.
fn value(args: &mut impl Iterator<Item = String>, opt: &str) -> String {
    args.next().unwrap_or_else(|| {
        eprintln!("selsim: error: missing argument after {opt}");
        process::exit(1)
    })
}

/// Refuse `v`, a value option `opt` cannot take.
fn bad(opt: &str, v: &str) -> ! {
    eprintln!("selsim: error: bad argument for {opt}: {v}");
    eprintln!("{USAGE}");
    process::exit(1)
}

/// A session's lines, `CYCLE HEX`: each byte with the cycle it may start.
fn parse_session(text: &str) -> Result<Vec<(u64, u8)>, String> {
    let mut out = Vec::new();
    for (n, line) in text.lines().enumerate() {
        let f: Vec<&str> = line.split('#').next().unwrap_or("").split_whitespace().collect();
        let bad = || format!("line {}: `{line}`", n + 1);
        match f[..] {
            [] => {}
            [at, hex] if hex.len() % 2 == 0 && hex.is_ascii() => {
                let at: u64 = at.parse().map_err(|_| bad())?;
                for k in (0..hex.len()).step_by(2) {
                    out.push((at, u8::from_str_radix(&hex[k..k + 2], 16).map_err(|_| bad())?));
                }
            }
            _ => return Err(bad()),
        }
    }
    Ok(out)
}

/// What the program sent UART0, as sent: binary frames pass whole.  The
/// bytes are flushed here, as a failure to write them at exit would go
/// unreported.
fn write_uart(out: &mut impl std::io::Write, bytes: &[u8]) -> std::io::Result<()> {
    out.write_all(bytes)?;
    out.flush()
}

/// Cycles per function and the costliest instructions.
fn print_profile(prog: &selsim::load::Program, per_pc: std::collections::HashMap<u32, (u64, u64)>) {
    use std::collections::HashMap;
    let total: u64 = per_pc.values().map(|v| v.0).sum();
    let mut per_fn: HashMap<String, (u64, u64)> = HashMap::new();
    for (pc, (c, n)) in &per_pc {
        let loc = prog.locate(*pc);
        let f = loc.split('+').next().unwrap_or(&loc).to_owned();
        let e = per_fn.entry(f).or_default();
        e.0 += c;
        e.1 += n;
    }
    let mut fns: Vec<_> = per_fn.into_iter().collect();
    fns.sort_by_key(|e| std::cmp::Reverse(e.1 .0));
    eprintln!("selsim: profile, {total} cycles");
    eprintln!("  {:>10} {:>6} {:>10}  function", "cycles", "%", "instrs");
    for (f, (c, n)) in fns.iter().take(20) {
        eprintln!("  {c:>10} {:>6.1} {n:>10}  {f}", 100.0 * *c as f64 / total.max(1) as f64);
    }
    let mut pcs: Vec<_> = per_pc.into_iter().collect();
    pcs.sort_by_key(|e| std::cmp::Reverse(e.1 .0));
    eprintln!("  {:>10} {:>10} {:>8}  instruction", "cycles", "runs", "cyc/run");
    for (pc, (c, n)) in pcs.iter().take(30) {
        let text = prog.code.get(pc).map_or("?".to_owned(), |d| d.text.clone());
        eprintln!("  {c:>10} {n:>10} {:>8.2}  {pc:08x} {:<24} {text}", *c as f64 / *n as f64, prog.locate(*pc));
    }
}

#[cfg(test)]
mod tests {
    #[test]
    fn a_session_is_bytes_with_their_cycles() {
        let s = super::parse_session("# from the board\n100 4142\n\n250 ff\n").unwrap();
        assert_eq!(s, [(100, 0x41), (100, 0x42), (250, 0xFF)]);
        assert!(super::parse_session("100 414\n").is_err());
        assert!(super::parse_session("x 41\n").is_err());
        // A multibyte character is refused, not cut in two.
        assert!(super::parse_session("100 a\u{e9}b\n").is_err());
    }

    #[test]
    fn uart_bytes_go_out_as_sent() {
        let mut out = Vec::new();
        super::write_uart(&mut out, &[b'o', b'k', 0xBE, 0x00, 0xFF]).unwrap();
        assert_eq!(out, [b'o', b'k', 0xBE, 0x00, 0xFF]);
    }
}
