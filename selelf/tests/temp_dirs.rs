// SPDX-License-Identifier: GPL-3.0
// temp_dirs.rs --- no test or xtest script leaves files in the temp dir
// Copyright (c) 2026 Jakob Kastelic

//! The temp dir is memory on the machines that run the tests and the
//! fuzzers, and a test that fails or panics before its cleanup line used
//! to leave its dir there: thousands piled up.  So the workspace's tests
//! make their scratch dirs only through `testutil::TempDir`, which is
//! removed however the test ends, and every xtest script that makes temp
//! files first gives itself a temp dir of its own (scratch.py), removed
//! when it exits or is stopped.  These tests hold the sources to that;
//! xtest/tmpcheck.sh checks a whole test run.

use std::path::{Path, PathBuf};

use selelf::testutil::TempDir;

fn root() -> PathBuf {
    Path::new(env!("CARGO_MANIFEST_DIR")).parent().unwrap().to_path_buf()
}

/// Every file under `dir` whose name ends in `ext`, skipping build dirs.
fn files(dir: &Path, ext: &str, out: &mut Vec<PathBuf>) {
    let Ok(rd) = std::fs::read_dir(dir) else { return };
    for e in rd.flatten() {
        let p = e.path();
        let name = e.file_name();
        let name = name.to_string_lossy();
        if p.is_dir() {
            if !matches!(&*name, "target" | "build" | "cases" | "corpus" | "artifacts") && !name.starts_with('.') {
                files(&p, ext, out);
            }
        } else if name.ends_with(ext) {
            out.push(p);
        }
    }
}

fn rel(p: &Path) -> String {
    p.strip_prefix(root()).unwrap_or(p).to_string_lossy().into_owned()
}

#[test]
fn tests_make_temp_dirs_only_through_testutil() {
    // The helper itself, selcc's link (its own guard removes the dir)
    // and the fuzz target (one file a process, removed after each run).
    let allowed = ["selelf/src/testutil.rs", "selcc/src/main.rs", "fuzz/fuzz_targets/seld_link.rs"];
    let mut rs = Vec::new();
    files(&root(), ".rs", &mut rs);
    assert!(rs.len() > 50, "found only {} Rust files under {}", rs.len(), root().display());
    let mut bad = Vec::new();
    for p in &rs {
        let r = rel(p);
        if allowed.contains(&r.as_str()) || r == "selelf/tests/temp_dirs.rs" {
            continue;
        }
        let text = std::fs::read_to_string(p).unwrap();
        for (i, line) in text.lines().enumerate() {
            if line.contains("temp_dir()") || line.contains("/../../tmp") {
                bad.push(format!("{r}:{}: {}", i + 1, line.trim()));
            }
        }
    }
    assert!(bad.is_empty(), "make scratch dirs with selelf::testutil::TempDir:\n{}", bad.join("\n"));
}

#[test]
fn xtest_scripts_that_make_temp_files_have_a_temp_dir_of_their_own() {
    let mut py = Vec::new();
    files(&root().join("xtest"), ".py", &mut py);
    assert!(py.len() > 20, "found only {} xtest scripts", py.len());
    let mut bad = Vec::new();
    for p in &py {
        let r = rel(p);
        if r == "xtest/scratch.py" {
            continue;
        }
        let text = std::fs::read_to_string(p).unwrap();
        if text.contains("tempfile") && !text.contains("scratch.private_tmpdir()") {
            bad.push(r);
        }
    }
    assert!(bad.is_empty(), "these use tempfile without scratch.private_tmpdir():\n{}", bad.join("\n"));
}

#[test]
fn a_temp_dir_is_removed_when_its_test_panics() {
    let path = std::panic::catch_unwind(|| {
        let d = TempDir::new("selelf_tempdir_panic");
        std::fs::write(d.join("f"), b"x").unwrap();
        std::fs::create_dir(d.join("sub")).unwrap();
        std::fs::write(d.join("sub/g"), b"y").unwrap();
        assert!(d.path().is_dir());
        std::panic::panic_any(d.path().to_path_buf());
    })
    .unwrap_err()
    .downcast::<PathBuf>()
    .unwrap();
    assert!(!path.exists(), "{} survived the panic", path.display());
}

#[test]
fn temp_dirs_of_one_tag_are_distinct() {
    let (a, b) = (TempDir::new("selelf_tempdir_twice"), TempDir::new("selelf_tempdir_twice"));
    assert_ne!(a.path(), b.path());
    assert!(a.path().is_dir() && b.path().is_dir());
    let p = a.path().to_path_buf();
    drop(a);
    assert!(!p.exists() && b.path().is_dir());
}
