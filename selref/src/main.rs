// SPDX-License-Identifier: GPL-3.0
// main.rs --- selref: run words through the model
// Copyright (c) 2026 Jakob Kastelic

//! usage: selref < LINES
//!
//! Each line `WORD MODE1 ASTATX STKYX R0 ... R15` in hex (WORD twelve
//! digits); prints `R0 ... R15 ASTATX STKYX` after the word, or `-` if
//! the model does not cover it.

use std::io::{self, BufRead, Write};

fn main() {
    let out = io::stdout();
    let mut out = io::BufWriter::new(out.lock());
    for line in io::stdin().lock().lines() {
        let line = line.unwrap_or_default();
        let v: Vec<u64> = line
            .split_whitespace()
            .filter_map(|t| u64::from_str_radix(t, 16).ok())
            .collect();
        if v.len() != 20 {
            let _ = writeln!(out, "?");
            continue;
        }
        let mut s = selref::State {
            mode1: v[1] as u32,
            astat: v[2] as u32,
            stky: v[3] as u32,
            r: [0; 16],
        };
        for k in 0..16 {
            s.r[k] = v[4 + k] as u32;
        }
        if selref::step(v[0], &mut s) {
            let regs: Vec<String> = s.r.iter().map(|r| format!("{r:x}")).collect();
            let _ = writeln!(out, "{} {:x} {:x}", regs.join(" "), s.astat, s.stky);
        } else {
            let _ = writeln!(out, "-");
        }
    }
}
