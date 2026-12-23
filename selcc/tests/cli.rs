// SPDX-License-Identifier: GPL-3.0
// cli.rs --- Integration tests for the selcc compiler driver binary
// Copyright (c) 2026 Jakob Kastelic

use std::path::PathBuf;
use std::process::Command;
use std::sync::atomic::{AtomicU64, Ordering};

fn selcc_bin() -> PathBuf {
    PathBuf::from(env!("CARGO_BIN_EXE_selcc"))
}

static WORK_COUNTER: AtomicU64 = AtomicU64::new(0);

fn make_workdir(tag: &str) -> PathBuf {
    let n = WORK_COUNTER.fetch_add(1, Ordering::SeqCst);
    let mut dir = std::env::temp_dir();
    dir.push(format!("selcc_it_{}_{}_{}", tag, std::process::id(), n));
    let _ = std::fs::remove_dir_all(&dir);
    std::fs::create_dir_all(&dir).unwrap();
    dir
}

#[test]
fn no_args_prints_usage_and_fails() {
    let out = Command::new(selcc_bin())
        .output()
        .expect("failed to spawn selcc");
    assert!(!out.status.success(), "expected non-zero exit");
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(stderr.contains("usage:"), "stderr: {stderr}");
    assert!(stderr.contains("selcc"), "stderr: {stderr}");
}

#[test]
fn version_flag_prints_banner() {
    let out = Command::new(selcc_bin())
        .arg("-version")
        .output()
        .expect("failed to spawn selcc");
    assert!(
        out.status.success(),
        "rc={:?} stderr={}",
        out.status.code(),
        String::from_utf8_lossy(&out.stderr)
    );
    let stdout = String::from_utf8_lossy(&out.stdout);
    assert!(
        stdout.contains("C compiler for SHARC+"),
        "stdout: {stdout}"
    );
}

#[test]
fn preprocess_flag_emits_to_stdout() {
    // -E with a single input and no -o should write the preprocessed
    // text to stdout. We use a tiny input that has nothing for the
    // preprocessor to do (no #include, no #define), so the output
    // must contain the literal token sequence we wrote.
    let work = make_workdir("preprocess");
    let src = work.join("hello.c");
    std::fs::write(&src, "int answer = 42;\n").unwrap();
    let out = Command::new(selcc_bin())
        .arg("-E")
        .arg(&src)
        .output()
        .expect("failed to spawn selcc");
    assert!(
        out.status.success(),
        "rc={:?} stderr={}",
        out.status.code(),
        String::from_utf8_lossy(&out.stderr)
    );
    let stdout = String::from_utf8_lossy(&out.stdout);
    assert!(
        stdout.contains("answer") && stdout.contains("42"),
        "preprocessed output missing expected tokens; stdout=\n{stdout}"
    );
}

#[test]
fn missing_input_file_errors() {
    let work = make_workdir("missing_input");
    let out = Command::new(selcc_bin())
        .arg("-c")
        .arg("nonexistent_input_file.c")
        .current_dir(&work)
        .output()
        .expect("failed to spawn selcc");
    assert!(!out.status.success(), "expected non-zero exit");
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(stderr.contains("selcc:"), "stderr: {stderr}");
}

#[test]
fn unknown_option_errors() {
    let out = Command::new(selcc_bin())
        .args(["-Wall", "-c", "x.c"])
        .output()
        .expect("failed to spawn selcc");
    assert_eq!(out.status.code(), Some(1));
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(
        stderr.contains("selcc: error: unknown option: -Wall"),
        "stderr: {stderr}"
    );
}

/// The same source compiles to the same assembly every time.  The hash
/// maps' order used to come from a random key per run, and these two
/// corpus cases came out different from one run to the next (the
/// software pipeliner's guards and names in another order).
#[test]
fn a_source_compiles_to_one_assembly() {
    let root = PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("..");
    let dir = make_workdir("determinism");
    for case in ["cctest_perf_jam_passes", "cctest_perf_afft_dif_g"] {
        let src = root.join("xtest/cases/core").join(format!("{case}.c"));
        let runs: Vec<String> = (0..3)
            .map(|k| {
                let s = dir.join(format!("{case}_{k}.s"));
                let out = Command::new(selcc_bin())
                    .args(["-proc", "ADSP-21565", "-char-size-8", "-S", "-o"])
                    .arg(&s)
                    .arg(format!("-I{}", root.join("libsel/include").display()))
                    .arg(&src)
                    .output()
                    .expect("failed to spawn selcc");
                assert!(out.status.success(), "{case}: {}", String::from_utf8_lossy(&out.stderr));
                std::fs::read_to_string(&s).unwrap()
            })
            .collect();
        assert!(runs.iter().all(|r| *r == runs[0]), "{case} compiled to different assembly");
    }
    let _ = std::fs::remove_dir_all(&dir);
}

/// A constraint gcc and clang only warn of is still diagnosed (C99
/// 5.1.1.3p1): one warning a function and kind, and the source compiles.
#[test]
fn distinct_pointer_types_draw_a_warning() {
    let dir = make_workdir("ptrwarn");
    let src = dir.join("w.c");
    std::fs::write(
        &src,
        "unsigned u; int *gp = &u;\n\
         int f(int *p, unsigned *q, short *s) { unsigned *r = p; r = p; return (p == q) + (p < s) + (p != s) + (r != 0); }\n",
    )
    .unwrap();
    let out = Command::new(selcc_bin())
        .args(["-proc", "ADSP-21565", "-S", "-o"])
        .arg(dir.join("w.s"))
        .arg(&src)
        .output()
        .expect("failed to spawn selcc");
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(out.status.success(), "stderr: {stderr}");
    let lines: Vec<&str> = stderr.lines().collect();
    assert_eq!(
        lines,
        [
            "warning: f: pointers to integer types that differ in sign only (C99 6.5.16.1p1)",
            "warning: f: == or != of pointers to incompatible types (C99 6.5.9p2)",
            "warning: f: a relation of pointers to incompatible types (C99 6.5.8p2)",
            "warning: gp: pointers to integer types that differ in sign only (C99 6.5.16.1p1)",
        ],
        "stderr: {stderr}"
    );
    let _ = std::fs::remove_dir_all(&dir);
}

/// A call to a function declared never to return (`_Noreturn`, or GNU's
/// attribute) ends its path: a non-void function whose every path ends
/// in a return or such a call draws no warning, wherever the call is.
/// libsel's abort, exit, _Exit and longjmp are declared so.  A path that
/// does run off the end is still warned of.
/// The standard library's never-returning functions, declared without
/// `_Noreturn` under their own names, end a path too; a unit's own
/// definition of one goes by its declarations alone.
#[test]
fn library_noreturn_by_name() {
    let dir = make_workdir("libnoreturn");
    for (name, text, warned) in [
        (
            "declared.c",
            "extern void abort(void);\n\
             void exit(int), _Exit(int);\n\
             void quick_exit(int);\n\
             int f(int x) { if (x) return 1; abort(); }\n\
             int g(void) { exit(0); }\n\
             int h(int x) { if (x) _Exit(x); else quick_exit(x); }\n\
             int k(int x) { if (x) abort(); }\n",
            &["k"][..],
        ),
        (
            "defined.c",
            "void abort(void);\n\
             int f(void) { abort(); }\n\
             void abort(void) { }\n\
             _Noreturn void exit(int c) { for (;;) { } }\n\
             int g(void) { exit(0); }\n",
            &["f"][..],
        ),
    ] {
        let src = dir.join(name);
        std::fs::write(&src, text).unwrap();
        let out = Command::new(selcc_bin())
            .args(["-proc", "ADSP-21565", "-S", "-o"])
            .arg(dir.join("n.s"))
            .arg(&src)
            .output()
            .expect("failed to spawn selcc");
        let stderr = String::from_utf8_lossy(&out.stderr);
        assert!(out.status.success(), "{name}: stderr: {stderr}");
        let want: Vec<String> =
            warned.iter().map(|f| format!("warning: control reaches end of non-void function '{f}'")).collect();
        assert_eq!(stderr.lines().collect::<Vec<_>>(), want, "{name}: stderr: {stderr}");
    }
    let _ = std::fs::remove_dir_all(&dir);
}

#[test]
fn noreturn_calls_end_a_path() {
    let root = PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("..");
    let dir = make_workdir("noreturn");
    let src = dir.join("n.c");
    std::fs::write(
        &src,
        "#include <assert.h>\n\
         #include <setjmp.h>\n\
         #include <stdlib.h>\n\
         static jmp_buf env;\n\
         _Noreturn void die(int);\n\
         __attribute__((noreturn)) void halt(void);\n\
         int ends_in_exit(int x) { x++; exit(x); }\n\
         int ends_in_quick(void) { _Exit(1); }\n\
         int branches(int x) { if (x > 0) return 1; else if (x < 0) abort(); else longjmp(env, 2); }\n\
         int switches(int x) { switch (x) { case 1: return 2; default: die(x); } }\n\
         int attributed(void) { halt(); }\n\
         int in_block(void) { _Noreturn void bail(void); bail(); }\n\
         int loops(int x) { while (x) { if (x == 3) return x; x--; } exit(0); }\n\
         int missing(int x) { if (x) exit(1); }\n\
         int empty(void) { }\n\
         int after_call(int x) { if (x) return 0; die(x); x++; }\n",
    )
    .unwrap();
    let out = Command::new(selcc_bin())
        .args(["-proc", "ADSP-21565", "-S", "-o"])
        .arg(dir.join("n.s"))
        .arg(format!("-I{}", root.join("libsel/include").display()))
        .arg(&src)
        .output()
        .expect("failed to spawn selcc");
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(out.status.success(), "stderr: {stderr}");
    let lines: Vec<&str> = stderr.lines().collect();
    assert_eq!(
        lines,
        [
            "warning: control reaches end of non-void function 'missing'",
            "warning: control reaches end of non-void function 'empty'",
        ],
        "stderr: {stderr}"
    );
    let _ = std::fs::remove_dir_all(&dir);
}
