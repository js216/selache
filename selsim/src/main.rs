// SPDX-License-Identifier: GPL-3.0
// main.rs --- selsim: run a linked executable on the host
// Copyright (c) 2026 Jakob Kastelic

use std::process;

use selsim::machine::{Machine, Stop};

const USAGE: &str = "usage: selsim [-trace] [-max N] [-stats] file.dxe
Runs the program, writing what it sends to UART0 on stdout.
  -trace   print every instruction on stderr
  -max N   stop after N instructions (default 200000000)
  -stats   print instructions and cycles on stderr
  -watch A report every store to hex address A on stderr
  -stores  report every store on stderr
Exit status: 0 halted, 2 fault, 3 instruction budget exhausted.";

fn main() {
    let mut trace = false;
    let mut stats = false;
    let mut max: u64 = 200_000_000;
    let mut file = None;
    let mut watch = None;
    let mut stores = false;
    let mut args = std::env::args().skip(1);
    while let Some(a) = args.next() {
        match a.as_str() {
            "-trace" => trace = true,
            "-stats" => stats = true,
            "-stores" => stores = true,
            "-watch" => {
                watch = match args.next().and_then(|v| u32::from_str_radix(v.trim_start_matches("0x"), 16).ok()) {
                    Some(v) => Some(v),
                    None => {
                        eprintln!("{USAGE}");
                        process::exit(1);
                    }
                }
            }
            "-max" => {
                max = match args.next().and_then(|v| v.parse().ok()) {
                    Some(v) => v,
                    None => {
                        eprintln!("{USAGE}");
                        process::exit(1);
                    }
                }
            }
            "-help" | "-h" => {
                println!("{USAGE}");
                return;
            }
            _ if file.is_none() && !a.starts_with('-') => file = Some(a),
            _ => {
                eprintln!("{USAGE}");
                process::exit(1);
            }
        }
    }
    let Some(file) = file else {
        eprintln!("{USAGE}");
        process::exit(1);
    };
    let data = match std::fs::read(&file) {
        Ok(d) => d,
        Err(e) => {
            eprintln!("selsim: {file}: {e}");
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
    let mut m = Machine::new(&prog);
    m.trace = trace;
    m.watch_store = watch;
    m.log_stores = stores;
    let stop = m.run(max);
    print!("{}", String::from_utf8_lossy(&m.uart));
    if stats {
        eprintln!("selsim: {} instructions, {} cycles", m.instret, m.cycles);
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
