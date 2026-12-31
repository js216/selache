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
fn preinclude_uses_the_working_directory_then_the_include_path() {
    let work = make_workdir("preinclude_search");
    for dir in ["src", "inc", "later"] {
        std::fs::create_dir(work.join(dir)).unwrap();
    }
    for (file, text) in [
        ("first.h", "#define FIRST 10\n"),
        ("src/first.h", "#error searched source directory\n"),
        ("inc/first.h", "#error skipped working directory\n"),
        ("inc/second.h", "#if FIRST != 10 || ARG != 3\n#error order\n#endif\n#include \"nested.h\"\n"),
        ("later/second.h", "#error wrong -I order\n"),
        ("inc/nested.h", "typedef int number;\n#define ANSWER 42\n"),
        ("src/probe.c", "number x = ANSWER;\nint line = __LINE__;\nchar *file = __FILE__;\n"),
    ] {
        std::fs::write(work.join(file), text).unwrap();
    }
    let args = ["-include", "first.h", "-include", "second.h", "-Iinc", "-Ilater", "-DARG=3", "src/probe.c"];
    let run = |flags: &[&str]| {
        let out = Command::new(selcc_bin()).current_dir(&work).args(flags).args(args).output().unwrap();
        assert!(out.status.success(), "{}", String::from_utf8_lossy(&out.stderr));
        String::from_utf8(out.stdout).unwrap()
    };
    let text = run(&["-E"]);
    assert!(text.contains("number x = 42;"), "{text}");
    assert!(text.contains("int line = 2;"), "{text}");
    assert!(text.contains("char *file = \"src/probe.c\";"), "{text}");
    run(&["-c", "-MMD", "-MP", "-o", "probe.doj"]);
    let deps = std::fs::read_to_string(work.join("probe.d")).unwrap();
    assert!(deps.starts_with("probe.doj: src/probe.c"), "{deps}");
    for name in ["first.h", "inc/second.h", "inc/nested.h"] {
        assert_eq!(deps.matches(name).count(), 2, "{deps}");
    }
}

#[test]
fn repeated_preincludes_run_per_translation_unit() {
    let work = make_workdir("preinclude_repeat");
    std::fs::write(work.join("set twice.h"),
        "#ifdef ONCE\n#define ANSWER 42\n#else\n#define ONCE 1\n#endif\n").unwrap();
    for src in ["a.c", "b.c"] {
        std::fs::write(work.join(src), "#ifdef LEAK\n#error state leaked\n#endif\n#define LEAK 1\nint x = ANSWER;\n").unwrap();
    }
    let out = Command::new(selcc_bin()).current_dir(&work)
        .args(["-E", "-include", "set twice.h", "-include", "set twice.h", "a.c", "b.c"])
        .output().unwrap();
    assert!(out.status.success(), "{}", String::from_utf8_lossy(&out.stderr));
    for file in ["a.i", "b.i"] {
        let text = std::fs::read_to_string(work.join(file)).unwrap();
        assert!(text.contains("int x = 42;"), "{text}");
    }
}

#[test]
fn preinclude_depfile_quotes_paths_and_preserves_mt() {
    let work = make_workdir("preinclude_deps");
    std::fs::write(work.join("with space.c"), "int x = VALUE;\n").unwrap();
    std::fs::write(work.join("a #$ header.h"), "#define VALUE 42\n").unwrap();
    for (opts, target) in [(vec![], r"out\ file.doj"), (vec!["-MT", "$(OBJ)"], "$(OBJ)")] {
        let out = Command::new(selcc_bin()).current_dir(&work)
            .args(["-c", "-MMD", "-MP", "-MF", "deps.d", "-o", "out file.doj"])
            .args(opts).args(["-include", "a #$ header.h", "with space.c"]).output().unwrap();
        assert!(out.status.success(), "{}", String::from_utf8_lossy(&out.stderr));
        let deps = std::fs::read_to_string(work.join("deps.d")).unwrap();
        assert!(deps.starts_with(&format!(r"{target}: with\ space.c")), "{deps}");
        assert_eq!(deps.matches(r"a\ \#$$\ header.h").count(), 2, "{deps}");
    }
}

#[test]
fn preinclude_errors_name_the_header() {
    let work = make_workdir("preinclude_errors");
    std::fs::write(work.join("main.c"), "int x;\n").unwrap();
    std::fs::write(work.join("bad.h"), "\n#error failed\n").unwrap();
    for (args, expected) in [
        (vec!["-include"], "missing argument for -include"),
        (vec!["-include", "gone.h", "main.c"], "<command-line>: error: cannot find include file: gone.h"),
        (vec!["-include", "bad.h", "main.c"], "bad.h:2:"),
        (vec!["-no-std-inc", "-include", "stddef.h", "main.c"], "cannot find include file: stddef.h"),
    ] {
        let out = Command::new(selcc_bin()).current_dir(&work).arg("-S").args(args).output().unwrap();
        let msg = String::from_utf8_lossy(&out.stderr);
        assert!(!out.status.success() && msg.contains(expected), "{msg}");
    }
}

/// Every name in a dependency file, the ordinary includes' as well as
/// the preincluded ones', is quoted the way GNU make reads it back; `%`
/// only where the name is a target, where it would make a pattern rule.
#[test]
fn depfile_quotes_every_header_as_make_reads_it() {
    let work = make_workdir("depfile_quoting");
    std::fs::create_dir(work.join("sub dir")).unwrap();
    let headers = ["h 1.h", "h#1.h", "h$1.h", "h:1.h", "h%1.h", "sub dir/q.h"];
    let mut src = String::new();
    for h in headers {
        std::fs::write(work.join(h), "").unwrap();
        src.push_str(&format!("#include \"{h}\"\n"));
    }
    src.push_str("int x;\n");
    std::fs::write(work.join("t.c"), src).unwrap();
    let out = Command::new(selcc_bin()).current_dir(&work)
        .args(["-c", "-MMD", "-MP", "-MF", "t.d", "-o", r"o %:\#.doj", "t.c"])
        .output().unwrap();
    assert!(out.status.success(), "{}", String::from_utf8_lossy(&out.stderr));
    let deps = std::fs::read_to_string(work.join("t.d")).unwrap();
    let quoted = [r"h\ 1.h", r"h\#1.h", "h$$1.h", r"h\:1.h", "h%1.h", r"sub\ dir/q.h"];
    let mut want = r"o\ \%\:\\\#.doj: t.c".to_string();
    for q in quoted {
        want.push_str(&format!(" \\\n  {q}"));
    }
    want.push('\n');
    for q in quoted {
        let q = if q == "h%1.h" { r"h\%1.h" } else { q };
        want.push_str(&format!("\n{q}:\n"));
    }
    assert_eq!(deps, want);
}

/// A directory named like a header is not the header: the search goes on
/// to the next directory, for an ordinary include and for -include.
#[test]
fn include_search_skips_directories() {
    let work = make_workdir("include_skips_dirs");
    for dir in ["src/cfg.h", "cfg.h", "inc"] {
        std::fs::create_dir_all(work.join(dir)).unwrap();
    }
    std::fs::write(work.join("inc/cfg.h"), "#define V 7\n").unwrap();
    std::fs::write(work.join("src/a.c"), "#include \"cfg.h\"\nint a = V;\n").unwrap();
    std::fs::write(work.join("b.c"), "int b = V;\n").unwrap();
    for args in [vec!["src/a.c"], vec!["-include", "cfg.h", "b.c"]] {
        let out = Command::new(selcc_bin()).current_dir(&work)
            .args(["-E", "-Iinc"]).args(&args).output().unwrap();
        assert!(out.status.success(), "{}", String::from_utf8_lossy(&out.stderr));
        let text = String::from_utf8(out.stdout).unwrap();
        assert!(text.contains(" = 7;"), "{text}");
    }
}

/// A diagnostic that has no line names its file alone: `file: error:`;
/// a backslash at the end of the file is on its last line.
#[test]
fn file_level_errors_name_the_file_alone() {
    let work = make_workdir("file_level_errors");
    std::fs::write(work.join("empty.c"), "\n").unwrap();
    std::fs::write(work.join("tail.c"), "int x;\n\\").unwrap();
    for (file, expected) in [
        ("empty.c", "empty.c: error: a translation unit"),
        ("tail.c", "tail.c:2: error: a backslash"),
    ] {
        let out = Command::new(selcc_bin()).current_dir(&work).args(["-S", file]).output().unwrap();
        let msg = String::from_utf8_lossy(&out.stderr);
        assert!(!out.status.success() && msg.contains(expected), "{msg}");
    }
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
/// 5.1.1.3p1): one warning a line and kind, at its line, and the source
/// compiles.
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
    let at = |line: u32, msg: &str| format!("selcc: {}:{line}: warning: {msg}", src.display());
    assert_eq!(
        lines,
        [
            at(2, "pointers to integer types that differ in sign only (C99 6.5.16.1p1)"),
            at(2, "== or != of pointers to incompatible types (C99 6.5.9p2)"),
            at(2, "a relation of pointers to incompatible types (C99 6.5.8p2)"),
            at(1, "pointers to integer types that differ in sign only (C99 6.5.16.1p1)"),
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
            &[("k", 7)][..],
        ),
        (
            "defined.c",
            "void abort(void);\n\
             int f(void) { abort(); }\n\
             void abort(void) { }\n\
             _Noreturn void exit(int c) { for (;;) { } }\n\
             int g(void) { exit(0); }\n",
            &[("f", 2)][..],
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
        let want: Vec<String> = warned
            .iter()
            .map(|(f, line)| format!("selcc: {}:{line}: warning: control reaches end of non-void function '{f}'", src.display()))
            .collect();
        assert_eq!(stderr.lines().collect::<Vec<_>>(), want, "{name}: stderr: {stderr}");
    }
    let _ = std::fs::remove_dir_all(&dir);
}

/// A non-void function's end is reached at its closing brace, where
/// the warning goes; a standard pragma whose state selcc's code keeps
/// draws none, one it does not keep is warned of as ignored.
#[test]
fn end_reached_at_the_brace_and_standard_pragmas() {
    let dir = make_workdir("endbrace");
    let src = dir.join("e.c");
    std::fs::write(
        &src,
        "#pragma STDC FP_CONTRACT OFF\n\
         #pragma STDC CX_LIMITED_RANGE ON\n\
         #pragma STDC FENV_ACCESS ON\n\
         int f(int x)\n\
         {\n\
         \x20 if (x)\n\
         \x20   return 1;\n\
         }\n",
    )
    .unwrap();
    let out = Command::new(selcc_bin())
        .args(["-proc", "ADSP-21565", "-S", "-o"])
        .arg(dir.join("e.s"))
        .arg(&src)
        .output()
        .expect("failed to spawn selcc");
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(out.status.success(), "stderr: {stderr}");
    let at = |line: u32, msg: &str| format!("selcc: {}:{line}: warning: {msg}", src.display());
    assert_eq!(
        stderr.lines().collect::<Vec<_>>(),
        [at(3, "#pragma STDC FENV_ACCESS ON ignored"), at(8, "control reaches end of non-void function 'f'")],
        "stderr: {stderr}"
    );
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
            format!("selcc: {}:14: warning: control reaches end of non-void function 'missing'", src.display()),
            format!("selcc: {}:15: warning: control reaches end of non-void function 'empty'", src.display()),
        ],
        "stderr: {stderr}"
    );
    let _ = std::fs::remove_dir_all(&dir);
}

/// A build that fixes its time (SOURCE_DATE_EPOCH) gets that time for
/// __DATE__ and __TIME__, in UTC whatever the time zone, so the same
/// source preprocesses to the same text whenever it is built; a value
/// that is no number of seconds is an error where they are used, and
/// none where they are not.
#[test]
fn source_date_epoch_fixes_date_and_time() {
    let work = make_workdir("sde");
    std::fs::write(work.join("d.c"), "const char *d = __DATE__, *t = __TIME__;\n").unwrap();
    std::fs::write(work.join("n.c"), "int n = 1;\n").unwrap();
    let pp = |sde: &str, file: &str| {
        Command::new(selcc_bin())
            .current_dir(&work)
            .env("SOURCE_DATE_EPOCH", sde)
            .env("TZ", "Pacific/Kiritimati")
            .args(["-E", file])
            .output()
            .unwrap()
    };
    let out = pp("1767311999", "d.c");
    let text = String::from_utf8_lossy(&out.stdout);
    assert!(out.status.success(), "{}", String::from_utf8_lossy(&out.stderr));
    assert!(text.contains(r#"d = "Jan  1 2026", *t = "23:59:59";"#), "{text}");
    for bad in ["soon", "-1", "1.5", ""] {
        let out = pp(bad, "d.c");
        let err = String::from_utf8_lossy(&out.stderr);
        assert!(!out.status.success(), "{bad:?}");
        assert!(err.contains("SOURCE_DATE_EPOCH must be whole seconds since 1970 for __DATE__"), "{err}");
        assert!(pp(bad, "n.c").status.success(), "{bad:?}");
    }
    let _ = std::fs::remove_dir_all(&work);
}
