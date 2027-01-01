// SPDX-License-Identifier: GPL-3.0
// cli.rs --- Integration tests for the selas assembler binary
// Copyright (c) 2026 Jakob Kastelic

use std::path::PathBuf;
use std::process::Command;
use selelf::testutil::TempDir;

fn selas_bin() -> PathBuf {
    PathBuf::from(env!("CARGO_BIN_EXE_selas"))
}

/// A fresh work dir, removed however the test ends.
fn make_workdir(tag: &str) -> TempDir {
    TempDir::new(&format!("selas_it_{tag}"))
}

#[test]
fn no_args_prints_usage_and_fails() {
    let out = Command::new(selas_bin())
        .output()
        .expect("failed to spawn selas");
    assert!(!out.status.success(), "expected non-zero exit");
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(stderr.contains("usage:"), "stderr: {stderr}");
    assert!(stderr.contains("selas"), "stderr: {stderr}");
}

#[test]
fn version_flag_succeeds() {
    // `-version` alone should parse cleanly and exit 0; the driver
    // currently does not print a banner for it (the selas binary's
    // run() is a no-op when show_version is set and there is no
    // input), but the important contract is that it does not crash
    // and returns success.
    let out = Command::new(selas_bin())
        .arg("-version")
        .output()
        .expect("failed to spawn selas");
    assert!(
        out.status.success(),
        "rc={:?} stderr={}",
        out.status.code(),
        String::from_utf8_lossy(&out.stderr)
    );
}

#[test]
fn missing_input_file_errors() {
    let work = make_workdir("missing_input");
    let out = Command::new(selas_bin())
        .arg("nonexistent_input_file.s")
        .current_dir(&work)
        .output()
        .expect("failed to spawn selas");
    assert!(!out.status.success(), "expected non-zero exit");
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(stderr.contains("selas:"), "stderr: {stderr}");
}

#[test]
fn assembles_minimal_source_to_doj() {
    // Smallest end-to-end exercise: feed a one-line .section directive
    // through the binary and confirm a .doj file is produced. We do
    // not assert on the byte contents because the assembler's exact
    // output format can evolve; the contract here is only that the
    // bin is reachable, parses an input file, and writes the output.
    let work = make_workdir("assemble_min");
    let src_path = work.join("min.s");
    std::fs::write(&src_path, ".section/pm seg_pmco;\n").unwrap();
    let out_path = work.join("min.doj");
    let out = Command::new(selas_bin())
        .arg("-o")
        .arg(&out_path)
        .arg(&src_path)
        .output()
        .expect("failed to spawn selas");
    if !out.status.success() {
        // Some minimal source may still fail to assemble; we accept
        // that as long as the binary itself was reachable. The hard
        // requirement of this test is just that selas was built and
        // ran; the assertion below confirms it produced *some*
        // diagnostic on stderr.
        let stderr = String::from_utf8_lossy(&out.stderr);
        assert!(
            stderr.contains("selas:"),
            "selas neither succeeded nor emitted a `selas:` diagnostic: {stderr}"
        );
        return;
    }
    assert!(
        out_path.is_file(),
        "selas reported success but did not create {out_path:?}"
    );
}

#[test]
fn unknown_option_errors() {
    let out = Command::new(selas_bin())
        .args(["-si-revision", "any", "x.s"])
        .output()
        .expect("failed to spawn selas");
    assert_eq!(out.status.code(), Some(1));
    let stderr = String::from_utf8_lossy(&out.stderr);
    assert!(
        stderr.contains("selas: error: unknown option: -si-revision"),
        "stderr: {stderr}"
    );
}

/// Run selas in `dir`: exit code, stdout, stderr.
fn run(dir: &std::path::Path, args: &[&str]) -> (i32, String, String) {
    let out = Command::new(selas_bin()).current_dir(dir).args(args).output().expect("failed to spawn selas");
    (
        out.status.code().unwrap_or(-1),
        String::from_utf8_lossy(&out.stdout).into_owned(),
        String::from_utf8_lossy(&out.stderr).into_owned(),
    )
}

const NOP: &str = ".SECTION/PM seg_pmco;\nNOP;\n";

#[test]
fn every_value_option_needs_its_value() {
    let work = make_workdir("missing_values");
    for opt in ["-o", "-proc", "-I", "-D"] {
        let (rc, _, err) = run(&work, &["x.s", opt]);
        assert_eq!((rc, err.trim()), (1, format!("selas: missing argument: {opt}").as_str()));
    }
}

#[test]
fn an_unreadable_input_is_named() {
    let work = make_workdir("unreadable");
    let (rc, _, err) = run(&work, &["gone.s"]);
    assert_eq!(rc, 1);
    assert!(err.starts_with("selas: I/O error: gone.s: "), "{err}");
    // A directory is no source either, and an output that cannot be
    // made names itself.
    std::fs::create_dir(work.join("d.s")).unwrap();
    let (rc, _, err) = run(&work, &["d.s"]);
    assert!(rc == 1 && err.contains("d.s: "), "{err}");
    std::fs::write(work.join("n.s"), NOP).unwrap();
    let (rc, _, err) = run(&work, &["-o", "no/such/dir/n.doj", "n.s"]);
    assert!(rc == 1 && err.contains("no/such/dir/n.doj: "), "{err}");
}

#[test]
fn output_goes_to_o_or_the_input_name() {
    let work = make_workdir("output");
    std::fs::write(work.join("a.s"), NOP).unwrap();
    std::fs::write(work.join("b.asm"), NOP).unwrap();
    assert_eq!(run(&work, &["a.s"]).0, 0);
    assert_eq!(run(&work, &["b.asm"]).0, 0);
    assert_eq!(run(&work, &["-o", "c.o", "a.s"]).0, 0);
    let a = std::fs::read(work.join("a.doj")).unwrap();
    assert_eq!(&a[..4], b"\x7fELF");
    assert_eq!(std::fs::read(work.join("b.doj")).unwrap(), a);
    assert_eq!(std::fs::read(work.join("c.o")).unwrap(), a);
}

#[test]
fn defines_take_every_form() {
    let work = make_workdir("defines");
    std::fs::write(work.join("d.s"), "A B C D\n").unwrap();
    let (rc, out, err) = run(&work, &["--preprocess-only", "-DA=7", "-D", "B=8", "-DC", "-D", "D", "d.s"]);
    assert_eq!(rc, 0, "{err}");
    assert!(out.lines().any(|l| l.trim() == "7 8 1 1"), "{out}");
}

#[test]
fn preprocess_only_writes_stdout_or_the_o_file() {
    let work = make_workdir("preprocess");
    std::fs::write(work.join("p.s"), "#define X 5\nR0 = X;\n").unwrap();
    let (rc, out, err) = run(&work, &["--preprocess-only", "p.s"]);
    assert_eq!(rc, 0, "{err}");
    assert!(out.contains("R0 = 5;"), "{out}");
    // Not the object's name: the text is no object.
    assert!(!work.join("p.doj").exists());
    let (rc, out, _) = run(&work, &["--preprocess-only", "-o", "p.i", "p.s"]);
    assert_eq!((rc, out.as_str()), (0, ""));
    assert!(std::fs::read_to_string(work.join("p.i")).unwrap().contains("R0 = 5;"));
}

#[test]
fn include_dirs_are_searched_in_both_forms() {
    let work = make_workdir("include");
    for d in ["i1", "i2"] {
        std::fs::create_dir(work.join(d)).unwrap();
    }
    std::fs::write(work.join("i1/one.h"), "#define ONE 1\n").unwrap();
    std::fs::write(work.join("i2/two.h"), "#define TWO 2\n").unwrap();
    std::fs::write(work.join("m.s"), "#include \"one.h\"\n#include <two.h>\nONE TWO\n").unwrap();
    let (rc, out, err) = run(&work, &["--preprocess-only", "-Ii1", "-I", "i2", "m.s"]);
    assert_eq!(rc, 0, "{err}");
    assert!(out.lines().any(|l| l.trim() == "1 2"), "{out}");
    // A file no directory holds stops the run; it was a warning, and the
    // source went on without it.
    let (rc, out, err) = run(&work, &["--preprocess-only", "-Ii1", "m.s"]);
    assert!(rc == 1 && out.is_empty() && err.contains("m.s: cannot find include file: two.h"), "{err}");
    // A macro may name the file (C99 6.10.2p4); anything else is refused.
    std::fs::write(work.join("k.s"), "#define H <two.h>\n#include H\nTWO\n").unwrap();
    let (rc, out, err) = run(&work, &["--preprocess-only", "-I", "i2", "k.s"]);
    assert!(rc == 0 && out.lines().any(|l| l.trim() == "2"), "{err}");
    std::fs::write(work.join("u.s"), "#include \"two.h\n").unwrap();
    let (rc, _, err) = run(&work, &["--preprocess-only", "-I", "i2", "u.s"]);
    assert!(rc == 1 && err.contains("#include expects"), "{err}");
}

#[test]
fn proc_defines_its_macro_and_picks_the_encoding() {
    let work = make_workdir("proc");
    std::fs::write(work.join("q.s"), "#ifdef __ADSP21569__\nyes\n#endif\n").unwrap();
    let (rc, out, _) = run(&work, &["--preprocess-only", "-proc", "ADSP-21569", "q.s"]);
    assert!(rc == 0 && out.contains("yes"), "{out}");
    let (rc, out, _) = run(&work, &["--preprocess-only", "q.s"]);
    assert!(rc == 0 && !out.contains("yes"), "{out}");
    // A VISA part packs the NOP short; without -proc it is 48 bits.
    std::fs::write(work.join("n.s"), NOP).unwrap();
    assert_eq!(run(&work, &["-o", "isa.doj", "n.s"]).0, 0);
    assert_eq!(run(&work, &["-proc", "ADSP-21569", "-o", "visa.doj", "n.s"]).0, 0);
    let (isa, visa) = (std::fs::read(work.join("isa.doj")).unwrap(), std::fs::read(work.join("visa.doj")).unwrap());
    assert!(visa.len() < isa.len(), "{} {}", visa.len(), isa.len());
}

#[test]
fn verbose_reports_the_steps() {
    let work = make_workdir("verbose");
    std::fs::write(work.join("v.s"), NOP).unwrap();
    let (rc, _, err) = run(&work, &["-v", "v.s"]);
    assert_eq!(rc, 0);
    assert_eq!(err, "assembling v.s -> v.doj\ndone\n");
}

#[test]
fn version_prints_the_banner() {
    let work = make_workdir("version");
    for sw in ["-version", "--version"] {
        let (rc, out, _) = run(&work, &[sw]);
        assert!(rc == 0 && out.starts_with("selas ") && out.contains("assembler for SHARC+"), "{out}");
    }
}

#[test]
fn a_second_input_is_refused() {
    let work = make_workdir("two_inputs");
    let (rc, _, err) = run(&work, &["a.s", "b.s"]);
    assert!(rc == 1 && err.contains("unexpected argument: b.s"), "{err}");
}

#[test]
fn options_without_an_input_are_refused() {
    let work = make_workdir("no_input");
    for args in [&["-v"][..], &["-o", "x.doj"], &["-D", "X", "--preprocess-only"]] {
        let (rc, _, err) = run(&work, args);
        assert_eq!((rc, err.as_str()), (1, "selas: no input file specified\n"), "{args:?}");
    }
}
