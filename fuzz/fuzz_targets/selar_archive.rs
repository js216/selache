// SPDX-License-Identifier: GPL-3.0
// selar_archive.rs --- fuzz selar on an arbitrary archive or member
// Copyright (c) 2026 Jakob Kastelic

#![no_main]

use libfuzzer_sys::fuzz_target;
use selelf::archive::{self, Archive, Member};

/// Write `arch` and read it back: the same members must come back.
fn round_trip(arch: &Archive) {
    let Ok(bytes) = selar::archive::write(arch) else {
        return;
    };
    let back = archive::read(&bytes).expect("selar reads back what it wrote");
    assert_eq!(back.members.len(), arch.members.len());
    for (a, b) in arch.members.iter().zip(&back.members) {
        assert_eq!(a.name, b.name);
        assert_eq!(a.data, b.data);
    }
}

fuzz_target!(|data: &[u8]| {
    // The bytes as an archive: list it and write it again.
    if let Ok(arch) = archive::read(data) {
        let mut sink = Vec::new();
        let _ = selar::archive::print_members(&arch, &mut sink);
        round_trip(&arch);
    }
    // The bytes as an object put into a new archive (its symbols go
    // into the index).
    let mut arch = Archive::new();
    arch.members.push(Member {
        name: "fuzz.doj".to_string(),
        timestamp: 0,
        uid: 0,
        gid: 0,
        mode: 0o100666,
        data: data.to_vec(),
    });
    round_trip(&arch);
});
