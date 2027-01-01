// SPDX-License-Identifier: GPL-3.0
// stops.rs --- programs selsim must stop on, each with its message
// Copyright (c) 2026 Jakob Kastelic

//! Each run-time stop of selsim (a program the board runs differently
//! or not at all, or one selsim does not model) reached by a small
//! program of 48-bit instructions in L1: selsim must end it with exit
//! status 2 and the stop's message, never run past it.

use std::path::Path;
use std::process::Command;

use selelf::testutil::{make_sharc_exe, ExeSection, TempDir};
use selinstr::encode::Instruction;

/// Where the programs' code starts: L1 block 0, 48-bit words.
const CODE: u32 = 0x0009_0000;

/// One instruction of a program: assembly text, an instruction built
/// directly (a form selas does not write) or a raw 48-bit word.
enum Line {
    Text(&'static str),
    Instr(Instruction),
    Word(u64),
}
use Line::*;

/// `lines` with the L registers cleared first (the boot ROM leaves them
/// set), then an endless loop: a program that does not stop runs into
/// -max.
fn exe(lines: &[Line]) -> Vec<u8> {
    let mut code = Vec::new();
    let mut put = |w: u64| code.extend_from_slice(&w.to_be_bytes()[2..]);
    let encode = |i: &Instruction| selinstr::encode::encode_word(i).unwrap_or_else(|e| panic!("{i:?}: {e:?}"));
    let text = |t: &str| {
        let i = selas::asmparse::parse_standalone(t).unwrap_or_else(|_| panic!("cannot parse `{t}`"));
        encode(&i)
    };
    for t in ["L0 = 0", "L1 = 0", "L4 = 0", "L5 = 0", "L6 = 0", "L7 = 0"] {
        put(text(t));
    }
    for l in lines {
        put(match l {
            Text(t) => text(t),
            Instr(i) => encode(i),
            Word(w) => *w,
        });
    }
    put(text("JUMP (PC, 0)"));
    make_sharc_exe(&[ExeSection { addr: CODE, data: &code, exec: true, align: 1, entsize: 0 }], &[], CODE)
}

/// Run selsim on `exe` in `dir`: exit code and stderr.
fn run(dir: &Path, exe: &[u8]) -> (i32, String) {
    std::fs::write(dir.join("s.dxe"), exe).unwrap();
    let out = Command::new(env!("CARGO_BIN_EXE_selsim"))
        .current_dir(dir)
        .args(["-max", "100000", "s.dxe"])
        .output()
        .expect("failed to spawn selsim");
    (out.status.code().unwrap_or(-1), String::from_utf8_lossy(&out.stderr).into_owned())
}

/// The address of the instruction `k` places after the program's head
/// (the six L register clears).
fn at(k: u32) -> u32 {
    CODE + 6 + k
}

/// `n` loops, each inside the one before and ending before it, with
/// `inner` at the head of the innermost.
fn nested(n: u32, inner: &[Line]) -> Vec<Line> {
    const DO: [&str; 7] = [
        "LCNTR = 2 , DO (PC, 14) UNTIL LCE",
        "LCNTR = 2 , DO (PC, 12) UNTIL LCE",
        "LCNTR = 2 , DO (PC, 10) UNTIL LCE",
        "LCNTR = 2 , DO (PC, 8) UNTIL LCE",
        "LCNTR = 2 , DO (PC, 6) UNTIL LCE",
        "LCNTR = 2 , DO (PC, 4) UNTIL LCE",
        "LCNTR = 2 , DO (PC, 2) UNTIL LCE",
    ];
    let mut v: Vec<Line> = DO[..n as usize].iter().map(|t| Text(t)).collect();
    v.extend(inner.iter().map(|l| match l {
        Text(t) => Text(t),
        Instr(i) => Instr(i.clone()),
        Word(w) => Word(*w),
    }));
    v.extend((0..16).map(|_| Text("NOP")));
    v
}

#[test]
fn every_stop_has_its_program() {
    let work = TempDir::new("selsim_it_stops");
    let cases: Vec<(&str, Vec<Line>, String)> = vec![
        ("no instruction", vec![Text("JUMP 0x00098000")], "no instruction at 0x98000".into()),
        (
            "a branch in a delay slot",
            vec![Text("JUMP (PC, 3) (DB)"), Text("JUMP (PC, 3)"), Text("NOP"), Text("NOP"), Text("NOP")],
            "branch in a delay slot".into(),
        ),
        (
            "a CJUMP in a delay slot",
            vec![Text("JUMP (PC, 3) (DB)"), Instr(Instruction::CJump { addr: at(4), delayed: true }), Text("NOP"),
                 Text("NOP"), Text("NOP")],
            "branch in a delay slot".into(),
        ),
        ("seven loops", nested(7, &[]), "loop stack overflow".into()),
        (
            "nested loops ending together",
            vec![Text("LCNTR = 2 , DO (PC, 2) UNTIL LCE"), Text("LCNTR = 2 , DO (PC, 1) UNTIL LCE"), Text("NOP")],
            format!("nested loops share the end address 0x{:x}", at(2)),
        ),
        (
            "a loop ending before its start",
            vec![Text("NOP"), Text("LCNTR = 2 , DO (PC, -1) UNTIL LCE"), Text("NOP")],
            format!("loop end 0x{:x} is before its start 0x{:x}", at(0), at(2)),
        ),
        (
            "a loop ending on a branch",
            vec![Text("LCNTR = 2 , DO (PC, 1) UNTIL LCE"), Text("JUMP (PC, 1)"), Text("NOP")],
            format!("hardware loop ends on a branch at 0x{:x}", at(1)),
        ),
        (
            "a return from inside a loop",
            vec![Text("I6 = 0x20000100"), Text("LCNTR = 2 , DO (PC, 2) UNTIL LCE"), Text("I6 = 0x20000200"),
                 Text("NOP")],
            format!("returned from a function with the hardware loop at 0x{:x}..0x{:x} still active", at(2), at(3)),
        ),
        ("a push of a seventh loop", nested(6, &[Text("PUSH LOOP")]), "loop stack overflow".into()),
        (
            "the stack past its reserve",
            vec![Text("BIT SET MODE1 0x1000000"), Text("NOP"), Text("B7 = 0x20000200"), Text("L7 = 16"),
                 Text("M7 = -4"), Text("DM (I7, M7) = R0"), Text("NOP")],
            format!("the stack ran past its reserve at 0x{:x}", at(5)),
        ),
        (
            "a loop's end with the PC stack empty",
            {
                let mut v = vec![Text("LCNTR = 2 , DO (PC, 14) UNTIL LCE"), Text("POP PCSTK")];
                v.extend((0..13).map(|_| Text("NOP")));
                v
            },
            format!("the end of the loop 0x{:x}..0x{:x} with the PC stack empty is not modelled", at(1), at(14)),
        ),
        (
            "a loop's end with a PC stack entry of no DO",
            {
                let mut v = vec![Text("LCNTR = 2 , DO (PC, 14) UNTIL LCE"), Text("POP PCSTK"), Text("PUSH PCSTK")];
                v.extend((0..12).map(|_| Text("NOP")));
                v
            },
            format!(
                "the end of the loop 0x{:x}..0x{:x} with an entry on the PC stack that is not a DO's is not modelled",
                at(1),
                at(14)
            ),
        ),
        (
            "FADDR before a conditional jump",
            vec![Text("R0 = FADDR"), Text("IF EQ JUMP (PC, 2)"), Text("NOP"), Text("NOP")],
            format!("read of FADDR with a change of flow at 0x{:x} right after is not modelled", at(1)),
        ),
        (
            "an instruction the disassembler writes that is none",
            vec![Instr(Instruction::URegMove { dest: 0, src: 0x62 })],
            format!("cannot decode `R0=UREG(0x62)` at 0x{:x}", at(0)),
        ),
        (
            "a write of FADDR",
            vec![Word(0x703E_3000_0000)],
            format!("write of system register 0x60 at 0x{:x} (0x{:x}): FADDR=R0", at(0), at(0)),
        ),
        (
            "a write of DADDR",
            vec![Word(0x703E_3080_0000)],
            format!("write of system register 0x61 at 0x{:x} (0x{:x}): DADDR=R0", at(0), at(0)),
        ),
        (
            "a write of PC",
            vec![Word(0x703E_3180_0000)],
            format!("write of system register 0x63 at 0x{:x} (0x{:x}): PC=R0", at(0), at(0)),
        ),
        (
            "an arithmetic loop's exit after a status write at L-1",
            vec![Text("R0 = 1"), Text("R0 = PASS R0"), Text("DO (PC, 3) UNTIL EQ"), Text("I0 = 5"),
                 Text("BIT SET ASTATX 0x1"), Text("NOP")],
            format!(
                "the exit of an arithmetic loop (0x{:x} to 0x{:x}) with a status register write at L-1 and this first instruction is not modelled",
                at(3),
                at(5)
            ),
        ),
        (
            "a write of FIR0's SEC_SSTAT",
            vec![Text("R0 = 2"), Text("DM (0x31089BB4) = R0")],
            "SEC_SSTAT of FIR0's source 0x00000002: not modelled".into(),
        ),
        (
            "a load of LCNTR by a long-word address",
            vec![Text("LCNTR = DM (0x00048000)")],
            "load of register 0x68 by the long-word address 0x00048000 is not modelled".into(),
        ),
        (
            "a store of LCNTR by a long-word address",
            vec![Text("DM (0x00048000) = LCNTR")],
            "store of register 0x68 by the long-word address 0x00048000 is not modelled".into(),
        ),
        (
            "an (LW) load of MODE1",
            vec![Text("MODE1 = DM (0x002C0000) (LW)")],
            "(LW) load into register 0x72 is not modelled".into(),
        ),
        (
            "an (LW) store of MODE1",
            vec![Text("DM (0x002C0000) = MODE1 (LW)")],
            "(LW) store of register 0x72 is not modelled".into(),
        ),
        (
            "an (LW) load by a short-word address",
            vec![Text("BIT CLR IMASK 0x100"), Text("R0 = DM (0x00180000) (LW)")],
            "an (LW) access by the short-word address 0x00180000 with ILADI masked is not modelled".into(),
        ),
        (
            "a byte store outside byte space",
            vec![Text("BIT CLR IMASK 0x100"), Text("I4 = 0x00090000"), Text("M4 = 0"), Text("DM (I4, M4) = R1 (BW)")],
            "a (BW) access to 0x00090000, outside byte space, with ILADI masked is not modelled".into(),
        ),
        (
            "an exclusive access to the system registers",
            vec![Text("I4 = 0x31089014"), Text("M4 = 0"), Text("R0 = DM (I4, M4) (EX)")],
            "an exclusive access to 0x31089014 is not modelled (measured only in L1 and L2 RAM)".into(),
        ),
        (
            "a PX transfer by a word address",
            vec![Text("PX = DM (0x00050000)")],
            "a 48-bit PX transfer at 0x00050000, by a word address, is not modelled".into(),
        ),
        (
            "a PX transfer outside L1 and L2",
            vec![Text("PX = DM (0x28240000)")],
            "a 48-bit PX transfer at 0x28240000, outside L1 and L2, is not modelled".into(),
        ),
        (
            "a PX transfer past its block",
            vec![Text("PX = DM (0x00260000)")],
            "a 48-bit PX transfer at 0x00260000, its six bytes past the block's end, is not modelled".into(),
        ),
        (
            "a long-word PX transfer by no memory address",
            vec![Text("PX = DM (0x00030000) (LW)")],
            "a long-word PX transfer at 0x00030000 is not modelled".into(),
        ),
        (
            "a CJUMP (PC) in a delay slot",
            vec![Text("JUMP (PC, 3) (DB)"), Text("CJUMP (PC, 3) (DB)"), Text("NOP"), Text("NOP"), Text("NOP")],
            "branch in a delay slot".into(),
        ),
        (
            "INVALIDATE I_CACHE with the cache on",
            vec![Text("BIT CLR MODE1 0x20000000"), Text("NOP"), Text("R0 = 0x41"), Text("DM (0x3E000) = R0"),
                 Text("INVALIDATE I_CACHE")],
            "INVALIDATE I_CACHE with the L1 instruction cache on is not modelled".into(),
        ),
        (
            "a DAG use after a transfer beside a 64-bit compute",
            vec![Text("M3 = 0"), Text("R5 = R5 + 1"), Text("F1:0 = F3:2 + F5:4, I3 = R0"), Text("IF NE JUMP (PC, 2)"), Text("MODIFY (I3, M3)"),
                 Text("NOP")],
            "a DAG use of I3 after a transfer into it beside a 64-bit compute writing its source".into(),
        ),
        (
            "a read of a register beside a DAG use after a forwarded transfer",
            vec![Text("I12 = 0x2C0000"), Text("M12 = 0"), Text("R1 = 5"), Text("R2 = 0"), Text("R0 = R1 + R2, M3 = R0"),
                 Text("IF EQ JUMP (PC, 2)"), Text("PM (I12, M12) = M3"), Text("NOP")],
            "a read of M3 beside a DAG use of it after a transfer the board forwards is not modelled".into(),
        ),
    ];
    let mut bad = Vec::new();
    for (what, lines, want) in &cases {
        let (rc, err) = run(&work, &exe(lines));
        if rc != 2 || !err.starts_with(&format!("selsim: {want}")) {
            bad.push(format!("{what}: exit {rc}, {err:?}; want `{want}`"));
        }
    }
    assert!(bad.is_empty(), "{}", bad.join("\n"));
}
