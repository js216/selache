// SPDX-License-Identifier: GPL-3.0
// mcheck.rs --- The post-allocation checks over corpus cases
// Copyright (c) 2026 Jakob Kastelic

//! selcc with SELCC_MCHECK set checks its own code after register
//! allocation: each machine pass symbolically, the allocation and the
//! frame layout against what instruction selection made.  Over these
//! cases, each of which once showed a wrong rule or a false alarm of a
//! check, every check must pass.

use std::path::PathBuf;
use std::process::Command;

use selelf::testutil::TempDir;

const CASES: &[&str] = &[
    // A return's copy of R0 taken for its only read (item 224).
    "gcc/cctest_gcc_dg_pr115933.c",
    // Spill slots written on every path of a loop with calls.
    "gcc/cctest_gcc_dg_pr36584.c",
    // Constants made again where needed, copies of them spilled.
    "testfloat/cctest_tf_i32_to_f64.c",
    // An asm statement's machine registers.
    "core/cctest_simd_l2_odd.c",
    // A reload through DM(I4, M5).
    "csmith/cctest_csmith_d36f2aeb.c",
    // The caller's stack words reloaded.
    "csmith/cctest_csmith_bd2032a3.c",
    // A local whose address is taken, frame words dead at the return.
    "gcc/cctest_gcc_dgt_pr55305.c",
    // Frame words across calls that do not return.
    "gcc/cctest_gcc_20050713_1.c",
    // A value kept in a register the allocator wrongly took as kept
    // across calls, in a mutant, was found here.
    "lacc/cctest_lacc_c89_goto.c",
];

#[test]
fn the_code_after_allocation_checks_out() {
    let root = PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("..");
    let xtest = root.join("xtest");
    let work = TempDir::new("selcc_mcheck");
    let mut bad = Vec::new();
    for case in CASES {
        let src = xtest.join("cases").join(case);
        let out = Command::new(env!("CARGO_BIN_EXE_selcc"))
            .env("SELCC_MCHECK", "1")
            .current_dir(src.parent().unwrap())
            .args(["-proc", "ADSP-21565", "-char-size-8", "-DBAUD_DIV=928"])
            .arg(format!("-I{}", xtest.display()))
            .arg(format!("-I{}", root.join("libsel/include").display()))
            .arg("-S")
            .arg("-o")
            .arg(work.join("out.s"))
            .arg(&src)
            .output()
            .expect("failed to spawn selcc");
        let stderr = String::from_utf8_lossy(&out.stderr);
        if !out.status.success() || stderr.contains("mcheck") {
            bad.push(format!("{case}: {}", stderr.lines().find(|l| l.starts_with("mcheck:")).unwrap_or(&stderr)));
        }
    }
    assert!(bad.is_empty(), "{}", bad.join("\n"));
}
