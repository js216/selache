// SPDX-License-Identifier: GPL-3.0
// determinism.rs --- seld's output is a function of its inputs
// Copyright (c) 2026 Jakob Kastelic

//! A hash map or set iterates in an order drawn at random each run, so
//! anything that walks one can reach the image (#16: which definition
//! gave an alias its value).  seld keeps its tables in ordered maps and
//! sets, which iterate by key; this test keeps it so.  The corpus-wide
//! check, each case linked twice and compared, is xtest/linktwice.py.

use std::path::Path;

#[test]
fn seld_uses_no_hash_ordered_containers() {
    let src = Path::new(env!("CARGO_MANIFEST_DIR")).join("src");
    let mut found = Vec::new();
    for entry in std::fs::read_dir(&src).unwrap() {
        let path = entry.unwrap().path();
        if path.extension().is_some_and(|e| e == "rs") {
            let text = std::fs::read_to_string(&path).unwrap();
            for (n, line) in text.lines().enumerate() {
                if ["HashMap", "HashSet", "RandomState"].iter().any(|t| line.contains(t)) {
                    found.push(format!("{}:{}: {}", path.display(), n + 1, line.trim()));
                }
            }
        }
    }
    assert!(found.is_empty(), "hash-ordered containers in seld:\n{}", found.join("\n"));
}
