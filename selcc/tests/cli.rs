// SPDX-License-Identifier: GPL-3.0
// cli.rs --- Integration tests for the selcc compiler driver binary
// Copyright (c) 2026 Jakob Kastelic

use std::path::PathBuf;
use std::process::Command;
use selelf::testutil::TempDir;

fn selcc_bin() -> PathBuf {
    PathBuf::from(env!("CARGO_BIN_EXE_selcc"))
}

/// A fresh work dir, removed however the test ends.
fn make_workdir(tag: &str) -> TempDir {
    TempDir::new(&format!("selcc_it_{tag}"))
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
}

/// Run selcc in `dir`: exit code, stdout, stderr.
fn run_in(dir: &std::path::Path, args: &[&str]) -> (i32, String, String) {
    let out = Command::new(selcc_bin()).current_dir(dir).args(args).output().expect("failed to spawn selcc");
    (
        out.status.code().unwrap_or(-1),
        String::from_utf8_lossy(&out.stdout).into_owned(),
        String::from_utf8_lossy(&out.stderr).into_owned(),
    )
}

fn root() -> PathBuf {
    PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("..")
}

fn libsel(path: &str) -> String {
    root().join("libsel").join(path).to_string_lossy().into_owned()
}

/// R0 when the linked program `dxe` halts in the simulator.
fn run_dxe(dxe: &std::path::Path) -> u32 {
    let image = std::fs::read(dxe).unwrap();
    let prog = selsim::load::load(&image).unwrap();
    let mut m = selsim::machine::Machine::new(&prog);
    assert_eq!(m.run(20_000_000), selsim::machine::Stop::Halted);
    (m.r[0] >> 8) as u32
}

#[test]
fn every_value_option_needs_its_value() {
    let work = make_workdir("missing_values");
    for opt in ["-o", "-proc", "-I", "-include", "-D", "-U", "-T", "-L", "-MF", "-MT"] {
        let (rc, _, err) = run_in(&work, &["x.c", opt]);
        assert_eq!((rc, err.trim()), (1, format!("selcc: error: missing argument for {opt}").as_str()));
    }
}

/// Whatever the step, an input or output that cannot be opened is named.
#[test]
fn unreadable_files_are_named() {
    let work = make_workdir("unreadable");
    std::fs::write(work.join("ok.c"), "int x;\n").unwrap();
    std::fs::write(work.join("ok.s"), ".SECTION/PM seg_pmco;\nNOP;\n").unwrap();
    for (args, expected) in [
        (vec!["-E", "gone.c"], "selcc: gone.c: "),
        (vec!["-S", "gone.c"], "selcc: gone.c: "),
        (vec!["-c", "gone.c"], "selcc: gone.c: "),
        (vec!["-c", "gone.s"], "selcc: gone.s: "),
        (vec!["-S", "-o", "new.s", "gone.s"], "selcc: gone.s: "),
        (vec!["-T", "x.ldf", "gone.c"], "selcc: gone.c: "),
        (vec!["-T", "x.ldf", "gone.s"], "selcc: gone.s: "),
        (vec!["-T", "gone.ldf", "ok.c"], "selcc: I/O error: gone.ldf: "),
        (vec!["-E", "-o", "no/dir/x.i", "ok.c"], "selcc: no/dir/x.i: "),
        (vec!["-S", "-o", "no/dir/x.s", "ok.c"], "selcc: no/dir/x.s: "),
        (vec!["-c", "-o", "no/dir/x.doj", "ok.c"], "selcc: no/dir/x.doj: "),
        (vec!["-c", "-o", "no/dir/x.doj", "ok.s"], "selcc: no/dir/x.doj: "),
    ] {
        let (rc, _, err) = run_in(&work, &args);
        assert!(rc == 1 && err.starts_with(expected), "{args:?}: {err}");
    }
    let (rc, _, err) = run_in(&work, &["-c", "-MMD", "-MF", "no/dir/x.d", "ok.c"]);
    assert!(rc == 1 && err.starts_with("selcc: no/dir/x.d: "), "{err}");
    std::fs::remove_file(work.join("ok.doj")).unwrap();
    let left: Vec<_> = std::fs::read_dir(&*work).unwrap().map(|e| e.unwrap().file_name()).collect();
    assert_eq!(left.len(), 2, "a failed step left a file behind: {left:?}");
}

/// A header selcc finds but cannot read is named with why, and one
/// that includes itself with no guard stops at the include depth limit.
#[test]
fn headers_it_cannot_take_are_refused() {
    use std::os::unix::fs::PermissionsExt;
    let work = make_workdir("headers");
    std::fs::write(work.join("self.h"), "#include \"self.h\"\n").unwrap();
    std::fs::write(work.join("a.c"), "#include \"self.h\"\nint x;\n").unwrap();
    let (rc, _, err) = run_in(&work, &["-S", "a.c"]);
    assert!(rc == 1 && err.contains("include depth exceeds maximum of 200"), "{err}");
    std::fs::write(work.join("shut.h"), "int y;\n").unwrap();
    std::fs::set_permissions(work.join("shut.h"), std::fs::Permissions::from_mode(0o000)).unwrap();
    std::fs::write(work.join("b.c"), "#include \"shut.h\"\n").unwrap();
    // Permissions stop no superuser.
    if std::fs::read(work.join("shut.h")).is_err() {
        let (rc, _, err) = run_in(&work, &["-S", "b.c"]);
        assert!(rc == 1 && err.contains("cannot read") && err.contains("shut.h"), "{err}");
    }
    std::fs::set_permissions(work.join("shut.h"), std::fs::Permissions::from_mode(0o644)).unwrap();
}

#[test]
fn an_input_of_no_known_kind_is_refused() {
    let work = make_workdir("input_kinds");
    std::fs::write(work.join("x.doj"), "").unwrap();
    for (args, expected) in [
        (vec!["-c", "x.txt"], "unknown input type: x.txt"),
        (vec!["-T", "l.ldf", "x.txt"], "unknown input type: x.txt"),
        (vec!["-c", "x.doj"], "cannot -c a pre-assembled object: x.doj"),
        (vec!["-S", "x.doj"], "cannot compile non-C input with -S: x.doj"),
        (vec!["x.doj"], "-T <ldf> (required when linking)"),
        (vec!["-c"], "no input"),
    ] {
        let (rc, _, err) = run_in(&work, &args);
        assert!(rc == 1 && err.contains(expected), "{args:?}: {err}");
    }
}

/// -c writes an object per source next to it, or the -o file for one;
/// -S the same with assembly, - being stdout; -E and -P the preprocessed
/// text, each source's to its .i when there are several.
#[test]
fn each_stop_writes_its_own_output() {
    let work = make_workdir("stops");
    std::fs::create_dir(work.join("d")).unwrap();
    std::fs::write(work.join("d/a.c"), "#define V 7\nint a = V;\n").unwrap();
    std::fs::write(work.join("b.c"), "int b = 2;\n").unwrap();
    std::fs::write(work.join("s.s"), ".SECTION/PM seg_pmco;\nNOP;\n").unwrap();
    let (rc, _, err) = run_in(&work, &["-c", "d/a.c", "b.c", "s.s"]);
    assert_eq!(rc, 0, "{err}");
    for f in ["d/a.doj", "b.doj", "s.doj"] {
        assert_eq!(&std::fs::read(work.join(f)).unwrap()[..4], b"\x7fELF", "{f}");
    }
    assert_eq!(run_in(&work, &["-c", "-o", "one.doj", "b.c"]).0, 0);
    assert_eq!(std::fs::read(work.join("one.doj")).unwrap(), std::fs::read(work.join("b.doj")).unwrap());
    let (rc, asm, _) = run_in(&work, &["-S", "-o", "-", "d/a.c"]);
    assert!(rc == 0 && asm.contains("a. = 0x00000007"), "{asm}");
    assert_eq!(run_in(&work, &["-S", "d/a.c", "b.c"]).0, 0);
    assert_eq!(std::fs::read_to_string(work.join("d/a.s")).unwrap(), asm);
    assert!(work.join("b.s").is_file());
    // -S on assembly copies it to -o, and is nothing without.
    assert_eq!(run_in(&work, &["-S", "-o", "copy.s", "s.s"]).0, 0);
    assert_eq!(std::fs::read(work.join("copy.s")).unwrap(), std::fs::read(work.join("s.s")).unwrap());
    for stop in ["-E", "-P"] {
        let (rc, text, _) = run_in(&work, &[stop, "d/a.c"]);
        assert!(rc == 0 && text.contains("int a = 7;"), "{text}");
        let (rc, text, _) = run_in(&work, &[stop, "-o", "-", "d/a.c"]);
        assert!(rc == 0 && text.contains("int a = 7;"), "{text}");
    }
    assert_eq!(run_in(&work, &["-E", "-o", "a.i", "d/a.c"]).0, 0);
    assert!(std::fs::read_to_string(work.join("a.i")).unwrap().contains("int a = 7;"));
    assert_eq!(run_in(&work, &["-E", "d/a.c", "b.c"]), (0, String::new(), String::new()));
    assert!(std::fs::read_to_string(work.join("d/a.i")).unwrap().contains("int a = 7;"));
    assert!(std::fs::read_to_string(work.join("b.i")).unwrap().contains("int b = 2;"));
}

#[test]
fn macros_are_defined_and_undefined_in_both_forms() {
    let work = make_workdir("macros");
    std::fs::write(work.join("m.c"), "#ifdef GONE\n#error gone\n#endif\nint v[] = { A, B, C, D };\n").unwrap();
    let (rc, text, err) = run_in(&work, &["-E", "-DA=1", "-D", "B=2", "-DC", "-D", "D", "-DGONE", "-UGONE", "m.c"]);
    assert!(rc == 0 && text.contains("int v[] = { 1, 2, 1, 1 };"), "{text}{err}");
    let (rc, _, err) = run_in(&work, &["-E", "-DA", "-DB", "-DC", "-DD", "-D", "GONE", "-U", "GONE", "m.c"]);
    assert_eq!(rc, 0, "{err}");
    let (rc, _, err) = run_in(&work, &["-E", "-DA", "-DB", "-DC", "-DD", "-DGONE", "m.c"]);
    assert!(rc == 1 && err.contains("gone"), "{err}");
}

#[test]
fn include_dirs_take_both_forms_and_std_headers_can_be_left_out() {
    let work = make_workdir("includes");
    for d in ["i1", "i2"] {
        std::fs::create_dir(work.join(d)).unwrap();
    }
    std::fs::write(work.join("i1/one.h"), "#define ONE 1\n").unwrap();
    std::fs::write(work.join("i2/two.h"), "#define TWO 2\n").unwrap();
    std::fs::write(work.join("m.c"), "#include <one.h>\n#include \"two.h\"\n#include <stddef.h>\nint v = ONE + TWO;\n").unwrap();
    let (rc, text, err) = run_in(&work, &["-E", "-Ii1", "-I", "i2", "m.c"]);
    assert!(rc == 0 && text.contains("int v = 1 + 2;"), "{err}");
    let (rc, _, err) = run_in(&work, &["-E", "-Ii1", "m.c"]);
    assert!(rc == 1 && err.contains("two.h"), "{err}");
    let (rc, _, err) = run_in(&work, &["-E", "-no-std-inc", "-Ii1", "-Ii2", "m.c"]);
    assert!(rc == 1 && err.contains("stddef.h"), "{err}");
}

/// -proc picks the part's encoding when the code is assembled;
/// -char-size-8 changes nothing, char being 8 bits anyway.
#[test]
fn proc_and_char_size() {
    let work = make_workdir("proc");
    std::fs::write(work.join("p.c"), "int c(void) { return sizeof(char) * 8 + (char)-1; }\n").unwrap();
    let (_, plain, _) = run_in(&work, &["-S", "-o", "-", "-proc", "ADSP-21569", "p.c"]);
    let (_, sized, _) = run_in(&work, &["-S", "-o", "-", "-proc", "ADSP-21569", "-char-size-8", "p.c"]);
    assert!(plain.contains("c.:"), "{plain}");
    assert_eq!(plain, sized);
    // selcc's code is VISA code, assembled as such without -proc too (it
    // was refused: RFRAME has no 48-bit form); a part without VISA
    // cannot take it.
    let (rc, _, err) = run_in(&work, &["-c", "-o", "none.doj", "p.c"]);
    assert_eq!(rc, 0, "{err}");
    assert_eq!(run_in(&work, &["-c", "-proc", "ADSP-21569", "-o", "visa.doj", "p.c"]).0, 0);
    assert_eq!(std::fs::read(work.join("none.doj")).unwrap(), std::fs::read(work.join("visa.doj")).unwrap());
    let (rc, _, err) = run_in(&work, &["-c", "-proc", "ADSP-21489", "p.c"]);
    assert!(rc == 1 && err.contains("RFRAME has no 48-bit form"), "{err}");
    // An assembly source follows -proc: 48-bit code without it.
    std::fs::write(work.join("n.s"), ".SECTION/PM seg_pmco;\nNOP;\n").unwrap();
    assert_eq!(run_in(&work, &["-c", "-o", "isa.doj", "n.s"]).0, 0);
    assert_eq!(run_in(&work, &["-c", "-proc", "ADSP-21569", "-o", "nvisa.doj", "n.s"]).0, 0);
    let (isa, visa) = (std::fs::read(work.join("isa.doj")).unwrap(), std::fs::read(work.join("nvisa.doj")).unwrap());
    assert!(visa.len() < isa.len(), "{} {}", visa.len(), isa.len());
}

/// The dependency file goes next to the object by default, with -MD as
/// well as -MMD, and has the headers' own rules only with -MP.
#[test]
fn depfile_defaults() {
    let work = make_workdir("depfile_defaults");
    std::fs::create_dir(work.join("o")).unwrap();
    std::fs::write(work.join("h.h"), "").unwrap();
    std::fs::write(work.join("t.c"), "#include \"h.h\"\nint t;\n").unwrap();
    for sw in ["-MMD", "-MD"] {
        assert_eq!(run_in(&work, &["-c", sw, "-o", "o/t.doj", "t.c"]).0, 0);
        assert_eq!(std::fs::read_to_string(work.join("o/t.d")).unwrap(), "o/t.doj: t.c \\\n  h.h\n");
        std::fs::remove_file(work.join("o/t.d")).unwrap();
    }
    assert_eq!(run_in(&work, &["-c", "-MMD", "-MP", "t.c"]).0, 0);
    assert_eq!(std::fs::read_to_string(work.join("t.d")).unwrap(), "t.doj: t.c \\\n  h.h\n\nh.h:\n");
    // Without -MMD the other switches write nothing.
    assert_eq!(run_in(&work, &["-c", "-MP", "-MF", "x.d", "-MT", "y", "t.c"]).0, 0);
    assert!(!work.join("x.d").exists());
}

#[test]
fn features_and_help() {
    let work = make_workdir("features");
    for sw in ["-features", "-print-features"] {
        let (rc, out, _) = run_in(&work, &[sw]);
        assert!(rc == 0 && !out.is_empty() && out.lines().all(|l| !l.is_empty() && !l.contains(' ')), "{out}");
    }
    let (rc, out, _) = run_in(&work, &["-help"]);
    assert!(rc == 0 && out.contains("C compiler for SHARC+"), "{out}");
}

/// Linking: C, assembly and objects in one command, with a description
/// file (-T) that takes its startup object from a -L directory; the
/// image goes to -o, or a.out, and the program runs.
#[test]
fn selcc_links_what_it_is_given() {
    let work = make_workdir("link");
    std::fs::create_dir(work.join("lib")).unwrap();
    let ldf = std::fs::read_to_string(libsel("link.ldf")).unwrap();
    let ldf = ldf.replacen("$OBJECTS = $COMMAND_LINE_OBJECTS;", "$OBJECTS = crt.doj, $COMMAND_LINE_OBJECTS;", 1);
    assert!(ldf.contains("crt.doj"));
    std::fs::write(work.join("t.ldf"), ldf).unwrap();
    let inc = libsel("include");
    let proc = ["-proc", "ADSP-21569", "-I", &inc];
    let startup = libsel("src/support/startup.s");
    let mut args = proc.to_vec();
    args.extend(["-c", "-o", "lib/crt.doj", &startup]);
    let (rc, _, err) = run_in(&work, &args);
    assert_eq!(rc, 0, "{err}");
    let mut args = proc.to_vec();
    let fdiv = libsel("src/support/fdiv.c");
    args.extend(["-c", "-o", "fdiv.doj", &fdiv]);
    assert_eq!(run_in(&work, &args).0, 0);
    std::fs::write(work.join("main.c"), "extern int seven(void);\nint main(void) { return seven() * 6; }\n").unwrap();
    std::fs::write(work.join("seven.c"), "int seven(void) { return 7; }\n").unwrap();
    let runtime = libsel("src/support/runtime.s");
    let mut args = proc.to_vec();
    args.extend(["-T", "t.ldf", "-L", "lib", "-verbose", "-o", "p.dxe", "main.c", "seven.c", &runtime, "fdiv.doj"]);
    let (rc, _, err) = run_in(&work, &args);
    assert_eq!(rc, 0, "{err}");
    assert!(err.contains("Loaded 5 input objects"), "{err}");
    assert_eq!(run_dxe(&work.join("p.dxe")), 42);
    // Without -o the image is a.out; without -verbose the link is quiet
    // but for its memory use, and no temp dir is left behind.
    let mut args = proc.to_vec();
    args.extend(["-T", "t.ldf", "-L", "lib", "main.c", "seven.c", &runtime, "fdiv.doj"]);
    let (rc, _, err) = run_in(&work, &args);
    assert!(rc == 0 && !err.contains("Loaded"), "{err}");
    assert_eq!(std::fs::read(work.join("a.out")).unwrap(), std::fs::read(work.join("p.dxe")).unwrap());
    // The startup object is in no -L directory, or an input fails.
    let mut args = proc.to_vec();
    args.extend(["-T", "t.ldf", "main.c", "seven.c", &runtime, "fdiv.doj"]);
    let (rc, _, err) = run_in(&work, &args);
    assert!(rc == 1 && err.contains("startup object `crt.doj` is in none of the -L directories"), "{err}");
    std::fs::write(work.join("bad.c"), "int f(void) { return }\n").unwrap();
    let mut args = proc.to_vec();
    args.extend(["-T", "t.ldf", "-L", "lib", "-o", "bad.dxe", "main.c", "bad.c"]);
    let (rc, _, err) = run_in(&work, &args);
    assert!(rc == 1 && err.contains("bad.c:1:") && !work.join("bad.dxe").exists(), "{err}");
}

/// selcc raises a low stack limit it may raise and starts again; where
/// it may not, it compiles on a thread of its own.  Either way the
/// output is the same.
#[cfg(target_os = "linux")]
#[test]
fn the_stack_limit_is_raised_or_worked_around() {
    use std::os::unix::process::CommandExt;
    #[repr(C)]
    struct Rlimit {
        cur: std::ffi::c_ulong,
        max: std::ffi::c_ulong,
    }
    extern "C" {
        fn setrlimit(resource: std::ffi::c_int, rlim: *const Rlimit) -> std::ffi::c_int;
    }
    const RLIMIT_STACK: std::ffi::c_int = 3;
    let work = make_workdir("stack_limit");
    // Deep enough nesting to need more than 8 MB of stack in a debug
    // build's parser and passes.
    let depth = 2000;
    let src = format!("int f(int x) {{ return {}x{}; }}\n", "(".repeat(depth), ")".repeat(depth));
    std::fs::write(work.join("deep.c"), src).unwrap();
    let compile = |cur: u64, max: u64| {
        let mut cmd = Command::new(selcc_bin());
        cmd.current_dir(&work).args(["-S", "-o", "-", "deep.c"]);
        // SAFETY: setrlimit is async-signal-safe and touches no memory
        // of this process but the struct it reads.
        unsafe {
            cmd.pre_exec(move || {
                let lim = Rlimit { cur: cur as _, max: max as _ };
                if setrlimit(RLIMIT_STACK, &lim) != 0 {
                    return Err(std::io::Error::last_os_error());
                }
                Ok(())
            });
        }
        let out = cmd.output().unwrap();
        assert!(out.status.success(), "{cur} {max}: {}", String::from_utf8_lossy(&out.stderr));
        out.stdout
    };
    let inf = u64::MAX;
    let raised = compile(8 << 20, inf);
    assert_eq!(compile(8 << 20, 8 << 20), raised);
    assert_eq!(compile(inf, inf), raised);
    assert_eq!(compile(2 << 30, inf), raised);
}
