// SPDX-License-Identifier: GPL-3.0
// switch_memory.rs --- A switch of many cases compiled in bounded memory
// Copyright (c) 2026 Jakob Kastelic

use std::alloc::{GlobalAlloc, Layout, System};
use std::sync::atomic::{AtomicUsize, Ordering};

struct Peak;

static NOW: AtomicUsize = AtomicUsize::new(0);
static PEAK: AtomicUsize = AtomicUsize::new(0);

// SAFETY: every call goes to the system allocator unchanged; only the
// byte counts are recorded.
unsafe impl GlobalAlloc for Peak {
    unsafe fn alloc(&self, layout: Layout) -> *mut u8 {
        let p = unsafe { System.alloc(layout) };
        if !p.is_null() {
            let now = NOW.fetch_add(layout.size(), Ordering::Relaxed) + layout.size();
            PEAK.fetch_max(now, Ordering::Relaxed);
        }
        p
    }
    unsafe fn dealloc(&self, ptr: *mut u8, layout: Layout) {
        unsafe { System.dealloc(ptr, layout) };
        NOW.fetch_sub(layout.size(), Ordering::Relaxed);
    }
}

#[global_allocator]
static ALLOC: Peak = Peak;

/// Ten thousand cases in one switch took 58 MB: the passes each kept the
/// function's operations two or three times over, with tables of their
/// own per operation, and the statements stayed beside them to the end.
/// Then 32 MB, a compare and a branch a case before its body, where a
/// jump through a table goes now.
#[test]
fn a_switch_of_many_cases_compiles_in_little_memory() {
    let mut src = String::from("int f(int x)\n{\n    switch (x) {\n");
    for k in 0..10_000 {
        src += &format!("    case {}: return {};\n", 3 * k, k ^ 0x55);
    }
    src += "    default: return -1;\n    }\n}\n";
    let opts = selcc::cli::Options { processor: Some("ADSP-21565".into()), ..Default::default() };
    PEAK.store(NOW.load(Ordering::Relaxed), Ordering::Relaxed);
    let before = NOW.load(Ordering::Relaxed);
    let asm = selcc::compile_to_asm(&src, "switch.c", &opts).expect("compiles");
    let peak = PEAK.load(Ordering::Relaxed) - before;
    assert!(asm.contains("f.:"), "f emitted");
    assert!(peak < 25 << 20, "compiling took {} MB at its peak", peak >> 20);
}
