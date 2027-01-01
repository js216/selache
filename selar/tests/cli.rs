// SPDX-License-Identifier: GPL-3.0
// cli.rs --- Integration tests for the selar archive tool binary
// Copyright (c) 2026 Jakob Kastelic

use std::path::Path;
use std::process::Command;

use selelf::testutil::{make_sharc_object, TempDir};

/// Run selar in `dir`: exit code, stdout, stderr.
fn run(dir: &Path, args: &[&str]) -> (i32, String, String) {
    let out = Command::new(env!("CARGO_BIN_EXE_selar"))
        .current_dir(dir)
        .args(args)
        .output()
        .expect("failed to spawn selar");
    (
        out.status.code().unwrap_or(-1),
        String::from_utf8_lossy(&out.stdout).into_owned(),
        String::from_utf8_lossy(&out.stderr).into_owned(),
    )
}

/// A work dir holding a.doj, b.doj and c.doj, each defining its own
/// symbol.
fn objects(tag: &str) -> TempDir {
    let work = TempDir::new(&format!("selar_it_{tag}"));
    for n in ["a", "b", "c"] {
        std::fs::write(work.join(format!("{n}.doj")), make_sharc_object(&[&format!("_{n}")])).unwrap();
    }
    work
}

/// The members `lib` lists, a line each.
fn members(work: &Path, lib: &str) -> String {
    let (rc, out, err) = run(work, &["-p", lib]);
    assert_eq!(rc, 0, "{err}");
    out
}

#[test]
fn no_args_prints_usage() {
    let work = objects("usage");
    let (rc, _, err) = run(&work, &[]);
    assert_eq!(rc, 1);
    for opt in ["-c", "-a", "-r", "-d", "-e", "-p", "-i <file>", "-v", "-version", "wildcards"] {
        assert!(err.contains(opt), "{opt}: {err}");
    }
}

#[test]
fn version_alone_prints_it() {
    let work = objects("version");
    for sw in ["-version", "--version", "-VERSION"] {
        let (rc, out, _) = run(&work, &[sw]);
        assert!(rc == 0 && out.starts_with("selar "), "{sw}: {out}");
    }
}

#[test]
fn command_line_errors() {
    let work = objects("errors");
    for (args, expected) in [
        (vec!["-i"], "selar: error: missing argument for -i\n"),
        (vec!["-c", "-a", "l.a"], "selar: error: only one action switch (-a/-c/-d/-e/-p/-r) allowed\n"),
        (vec!["l.a", "a.doj"], "selar: error: no action switch specified\n"),
        (vec!["-c"], "selar: error: no library file specified\n"),
        (vec!["-c", "l.a"], "selar: error: missing argument for object files\n"),
        (vec!["-a", "l.a"], "selar: error: missing argument for object files\n"),
        (vec!["-r", "l.a"], "selar: error: missing argument for object files\n"),
        (vec!["-d", "l.a"], "selar: error: missing argument for member names\n"),
        (vec!["-t", "l.a"], "selar: error: unknown option: -t\n"),
    ] {
        let (rc, _, err) = run(&work, &args);
        assert_eq!((rc, err.as_str()), (1, expected), "{args:?}");
    }
    assert!(!work.join("l.a").exists());
}

/// A file selar cannot read is named; so is a library it cannot write.
#[test]
fn unreadable_files_are_named() {
    let work = objects("unreadable");
    assert_eq!(run(&work, &["-c", "l.a", "a.doj"]).0, 0);
    for (args, expected) in [
        (vec!["-c", "-i", "gone.txt", "n.a"], "gone.txt: "),
        (vec!["-c", "n.a", "gone.doj"], "gone.doj: "),
        (vec!["-c", "no/dir/n.a", "a.doj"], "no/dir/n.a: "),
        (vec!["-a", "l.a", "gone.doj"], "gone.doj: "),
        (vec!["-r", "l.a", "gone.doj"], "gone.doj: "),
        (vec!["-p", "gone.a"], "gone.a: "),
        (vec!["-a", "gone.a", "a.doj"], "gone.a: "),
        (vec!["-d", "gone.a", "a.doj"], "gone.a: "),
        (vec!["-e", "gone.a"], "gone.a: "),
        (vec!["-r", "gone.a", "a.doj"], "gone.a: "),
    ] {
        let (rc, _, err) = run(&work, &args);
        assert!(rc == 1 && err.starts_with("selar: error: I/O error: ") && err.contains(expected), "{args:?}: {err}");
    }
    assert!(!work.join("n.a").exists());
    assert_eq!(members(&work, "l.a"), "a.doj\n");
}

/// -c, -a, -r and -d with -v, which names each file or member handled.
#[test]
fn each_action_changes_the_library() {
    let work = objects("actions");
    let (rc, _, err) = run(&work, &["-c", "-v", "l.a", "a.doj", "b.doj"]);
    assert_eq!((rc, err.as_str()), (0, "adding a.doj\nadding b.doj\ncreated l.a\n"));
    assert_eq!(members(&work, "l.a"), "a.doj\nb.doj\n");
    let (rc, _, err) = run(&work, &["-a", "-v", "l.a", "c.doj"]);
    assert_eq!((rc, err.as_str()), (0, "appending c.doj\n"));
    assert_eq!(members(&work, "l.a"), "a.doj\nb.doj\nc.doj\n");
    // -r puts the new contents in the member's place.
    std::fs::create_dir(work.join("new")).unwrap();
    let new_b = make_sharc_object(&["_b", "_b2"]);
    std::fs::write(work.join("new/b.doj"), &new_b).unwrap();
    let (rc, _, err) = run(&work, &["-r", "-v", "l.a", "new/b.doj"]);
    assert_eq!((rc, err.as_str()), (0, "replacing b.doj\n"));
    assert_eq!(members(&work, "l.a"), "a.doj\nb.doj\nc.doj\n");
    std::fs::create_dir(work.join("out")).unwrap();
    assert_eq!(run(&work.join("out"), &["-e", "../l.a", "b.doj"]).0, 0);
    assert_eq!(std::fs::read(work.join("out/b.doj")).unwrap(), new_b);
    std::fs::write(work.join("new/z.doj"), make_sharc_object(&["_z"])).unwrap();
    let (rc, _, err) = run(&work, &["-r", "l.a", "new/z.doj"]);
    assert_eq!((rc, err.as_str()), (1, "selar: error: member not found: z.doj\n"));
    let (rc, _, err) = run(&work, &["-d", "-v", "l.a", "a.doj"]);
    assert_eq!((rc, err.as_str()), (0, "deleting a.doj\n"));
    assert_eq!(members(&work, "l.a"), "b.doj\nc.doj\n");
    let (rc, _, err) = run(&work, &["-d", "l.a", "a.doj"]);
    assert_eq!((rc, err.as_str()), (1, "selar: error: member not found: a.doj\n"));
}

/// -e writes every member without names, else those the names match.
#[test]
fn extract_writes_members_to_files() {
    let work = objects("extract");
    assert_eq!(run(&work, &["-c", "l.a", "a.doj", "b.doj", "c.doj"]).0, 0);
    for (names, want) in [(vec![], vec!["a.doj", "b.doj", "c.doj"]), (vec!["b.doj"], vec!["b.doj"])] {
        let out = TempDir::new("selar_it_extract_out");
        let mut args = vec!["-e", "-v"];
        let lib = work.join("l.a").to_string_lossy().into_owned();
        args.push(&lib);
        args.extend(&names);
        let (rc, _, err) = run(&out, &args);
        assert_eq!(rc, 0, "{err}");
        let mut got: Vec<String> = std::fs::read_dir(&*out).unwrap().map(|e| e.unwrap().file_name().to_string_lossy().into_owned()).collect();
        got.sort();
        assert_eq!(got, want);
        for f in &want {
            assert_eq!(std::fs::read(out.join(f)).unwrap(), std::fs::read(work.join(f)).unwrap());
            assert!(err.contains(&format!("extracting {f}\n")), "{err}");
        }
    }
    let out = TempDir::new("selar_it_extract_wild");
    let lib = work.join("l.a").to_string_lossy().into_owned();
    assert_eq!(run(&out, &["-e", &lib, "?.doj"]).0, 0);
    assert_eq!(std::fs::read_dir(&*out).unwrap().count(), 3);
    let (rc, _, err) = run(&out, &["-e", &lib, "z*"]);
    assert_eq!((rc, err.as_str()), (1, "selar: error: member not found: z*\n"));
}

/// -p lists the members, or those any name matches, once each and in
/// the library's order; a name that matches none is an error.
#[test]
fn print_lists_chosen_members_once() {
    let work = objects("print");
    assert_eq!(run(&work, &["-c", "l.a", "a.doj", "b.doj", "c.doj"]).0, 0);
    assert_eq!(run(&work, &["-p", "l.a", "c.doj", "a.doj"]), (0, "a.doj\nc.doj\n".into(), String::new()));
    assert_eq!(run(&work, &["-p", "l.a", "*.doj", "b*"]), (0, "a.doj\nb.doj\nc.doj\n".into(), String::new()));
    assert_eq!(run(&work, &["-p", "l.a", "?.doj"]).1, "a.doj\nb.doj\nc.doj\n");
    let (rc, out, err) = run(&work, &["-p", "l.a", "a.doj", "z*"]);
    assert_eq!((rc, out.as_str(), err.as_str()), (1, "", "selar: error: member not found: z*\n"));
}

/// -i reads file names from a file, whitespace apart, after the ones
/// given before it.
#[test]
fn names_from_a_file() {
    let work = objects("names_file");
    std::fs::write(work.join("list.txt"), "b.doj\n  c.doj\ta.doj\n").unwrap();
    assert_eq!(run(&work, &["-c", "l.a", "a.doj", "-i", "list.txt"]).0, 0);
    assert_eq!(members(&work, "l.a"), "a.doj\nb.doj\nc.doj\na.doj\n");
    assert_eq!(run(&work, &["-d", "l.a", "-i", "list.txt"]).0, 0);
    assert_eq!(members(&work, "l.a"), "");
}

/// File names may hold `*` and `?`, in a directory or the working one;
/// a wildcard no file matches is an error.  A bare `*.doj` read the
/// directory "" and made an empty library, and a pattern that matched
/// nothing was passed over.
#[test]
fn file_wildcards() {
    let work = objects("wildcards");
    std::fs::create_dir(work.join("sub")).unwrap();
    std::fs::write(work.join("sub/x1.doj"), make_sharc_object(&["_x1"])).unwrap();
    std::fs::write(work.join("sub/x2.doj"), make_sharc_object(&["_x2"])).unwrap();
    std::fs::write(work.join("sub/y.txt"), "").unwrap();
    assert_eq!(run(&work, &["-c", "l.a", "*.doj"]).0, 0);
    assert_eq!(members(&work, "l.a"), "a.doj\nb.doj\nc.doj\n");
    assert_eq!(run(&work, &["-c", "m.a", "sub/x?.doj", "b*"]).0, 0);
    assert_eq!(members(&work, "m.a"), "x1.doj\nx2.doj\nb.doj\n");
    let (rc, _, err) = run(&work, &["-c", "n.a", "a.doj", "sub/*.o"]);
    assert_eq!((rc, err.as_str()), (1, "selar: error: no file matches sub/*.o\n"));
    let (rc, _, err) = run(&work, &["-c", "n.a", "gone/*.doj"]);
    assert!(rc == 1 && err.starts_with("selar: error: I/O error: gone: "), "{err}");
    assert!(!work.join("n.a").exists());
}
