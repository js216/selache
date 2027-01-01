// SPDX-License-Identifier: GPL-3.0
// fsio_guard.rs --- The tools read and write files through selelf::fsio
// Copyright (c) 2026 Jakob Kastelic

//! A bare `std::fs` read or write passes on an `io::Error` that does not
//! name the file, and every tool printed `No such file or directory`
//! that way for some input (item 174).  Outside its tests, no crate of
//! the workspace may call one unless the line builds its own error
//! (`map_err`, on it or the next) or drops it on purpose (`let _ =`,
//! `.ok()`).

use std::path::{Path, PathBuf};

const CALLS: &[&str] = &[
    "fs::read(",
    "fs::read_to_string(",
    "fs::write(",
    "fs::copy(",
    "fs::read_dir(",
    "fs::create_dir(",
    "File::create(",
    "File::open(",
];

fn sources(dir: &Path, out: &mut Vec<PathBuf>) {
    for entry in std::fs::read_dir(dir).unwrap() {
        let path = entry.unwrap().path();
        if path.is_dir() {
            sources(&path, out);
        } else if path.extension().is_some_and(|e| e == "rs") {
            out.push(path);
        }
    }
}

#[test]
fn no_tool_reads_or_writes_a_file_whose_error_is_unnamed() {
    let root = Path::new(env!("CARGO_MANIFEST_DIR")).join("..");
    let mut files = Vec::new();
    for entry in std::fs::read_dir(&root).unwrap() {
        let krate = entry.unwrap().path();
        if krate.join("Cargo.toml").is_file() && krate.join("src").is_dir() {
            sources(&krate.join("src"), &mut files);
        }
    }
    assert!(files.len() > 50, "found only {} sources under {}", files.len(), root.display());
    let mut bare = Vec::new();
    for file in files {
        if file.ends_with("selelf/src/fsio.rs") || file.ends_with("selelf/src/testutil.rs") {
            continue;
        }
        let text = std::fs::read_to_string(&file).unwrap();
        let lines: Vec<&str> = text.lines().collect();
        // The unit tests at the file's end may unwrap as they like.
        let end = lines
            .windows(2)
            .position(|w| w[0].trim() == "#[cfg(test)]" && w[1].trim_start().starts_with("mod tests"))
            .unwrap_or(lines.len());
        let code = |n: usize| lines.get(n).map_or("", |l| l.split("//").next().unwrap_or(""));
        for (n, line) in lines[..end].iter().enumerate() {
            // The call's line and the next, where a chained map_err or
            // ok() goes when the call is long.
            let both = format!("{} {}", code(n), code(n + 1).trim());
            if CALLS.iter().any(|c| code(n).contains(c))
                && !code(n).contains("fsio::")
                && !both.contains("map_err")
                && !both.contains(".ok()")
                && !code(n).trim_start().starts_with("let _ =")
            {
                bare.push(format!("{}:{}: {}", file.display(), n + 1, line.trim()));
            }
        }
    }
    assert!(bare.is_empty(), "use selelf::fsio, whose errors name the file:\n{}", bare.join("\n"));
}
