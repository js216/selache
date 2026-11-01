// SPDX-License-Identifier: GPL-3.0
// dead_code_memory.rs --- Many short-lived variables compiled in bounded memory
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

/// A thousand blocks, each with a variable assigned twice and read only
/// there: remove_dead kept the definitions reaching every block of every
/// variable assigned more than once, 142 MB here and 18 GB for a YARPGen
/// function, where only the blocks a variable is live in need them.
#[test]
fn many_short_lived_variables_compile_in_little_memory() {
    let mut src = String::from("volatile int v;\nint f(int x)\n{\n    int r = 0;\n");
    for k in 0..1000 {
        src += &format!("    {{ int a = v + {k}; if (v > {k}) a = v * {k}; r ^= a; }}\n");
    }
    src += "    return r;\n}\n";
    let opts = selcc::cli::Options { processor: Some("ADSP-21565".into()), ..Default::default() };
    PEAK.store(NOW.load(Ordering::Relaxed), Ordering::Relaxed);
    let before = NOW.load(Ordering::Relaxed);
    let asm = selcc::compile_to_asm(&src, "dead.c", &opts).expect("compiles");
    let peak = PEAK.load(Ordering::Relaxed) - before;
    assert!(asm.contains("f.:"), "f emitted");
    assert!(peak < 25 << 20, "compiling took {} MB at its peak", peak >> 20);
}
