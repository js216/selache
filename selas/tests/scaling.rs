// SPDX-License-Identifier: GPL-3.0
// scaling.rs --- selas's time grows linearly with its input
// Copyright (c) 2026 Jakob Kastelic

//! A file four times as big takes about four times as long to assemble.
//! Lookups that scanned a list once per line or symbol made selas
//! quadratic: selcc's 9.5 MB file of 100 000 one-variable sections took
//! over five minutes, and a file of many `#define`s or blank lines was
//! no better.  Each input here has the shape of one of those, all of
//! them in one file; a quadratic step makes it grow about sixteen times.

use selelf::cpu_time::growth;

/// `n` of each of: a section per global variable, as selcc writes
/// them; functions in one code section with calls, branches, loops,
/// externals and `.TYPE`s; data pointing at other data and at
/// externals, with `.ADDR32`; `.SET` aliases onto labels, constants and
/// externals; `#define`s and the lines that use them.
fn source(n: usize) -> String {
    let mut s = String::new();
    for i in 0..n {
        s += &format!("#define C{i} 0x{i:x}\n#define F{i}(a) (a + C{i})\n\n");
    }
    for i in 0..n {
        s += &format!(".SECTION/DOUBLE32 seg_auto_zero.t{i}.;\n.GLOBAL t{i}.;\n.TYPE t{i}., STT_OBJECT;\n");
        s += &format!(".VAR t{i}. = C{i};\n.ENDSEG;\n");
    }
    s += ".SECTION/SW seg_swco;\n";
    for i in 0..n {
        s += &format!(".EXTERN e{i}.;\n.GLOBAL f{i}.;\n.TYPE f{i}., STT_FUNC;\nf{i}.:\n");
        s += &format!("    R0 = d{i}.;\n    R1 = 0x3;\n    COMP (R0,R1);\n    IF GE JUMP .L_branch_f{i}_1;\n");
        s += &format!("    LCNTR = R1, DO (PC,.L_doloop_end_f{i}_2)UNTIL LCE;\n    NOP;\n");
        s += &format!(".L_doloop_end_f{i}_2:\n    R0 = R0 + R1;\n.L_branch_f{i}_1:\n");
        s += &format!("    R1 = e{i}. + e{}.;\n    CALL f{}.;\n    RTS;\n", (i + 1) % n, (i * 7) % n);
    }
    s += ".ENDSEG;\n.SECTION/DOUBLE32 seg_data;\n";
    for i in 0..n {
        s += &format!(".GLOBAL d{i}.;\n.VAR d{i}. = d{}.;\n.VAR p{i}. = 0x0;\n.VAR = 0x0;\n", (i * 13 + 1) % n);
        s += &format!(".ADDR32 p{i}. + 2, d{i}.;\n.VAR q{i}. = x{i}.;\n.VAR = F{}(1);\n", (i * 3) % n);
        s += &format!(".SET a{i}., d{i}. + 4;\n.SET b{i}., a{i}. + 4;\n.SET c{i}., 0x{i:x};\n");
        s += &format!(".SET x{i}., ext{i}. + 8;\n.GLOBAL c{i}.;\n.VAR = b{i}.;\n");
    }
    s + ".ENDSEG;\n"
}

#[test]
fn assembly_time_grows_linearly() {
    let n = 300;
    let (small, big) = (source(n), source(4 * n));
    let g = growth(n, |k| {
        let src = if k == n { &small } else { &big };
        selas::assemble_text(src, Some("ADSP-21569"), &[], &[], true).unwrap();
    });
    assert!(g < 7.0, "a four times bigger file took {g:.1} times as long to assemble");
}
