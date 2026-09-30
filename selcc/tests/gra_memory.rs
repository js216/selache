// SPDX-License-Identifier: GPL-3.0
// gra_memory.rs --- Register allocation of a long function in bounded memory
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

/// Eight thousand calls in one function, each with constants of its own: some
/// sixty thousand instructions and twenty thousand values, few of them
/// live at once.  Liveness kept per instruction over every value took
/// memory in their product, and a fuzz case of seven thousand lines ran
/// the compiler out of it.
#[test]
fn a_long_function_is_allocated_in_little_memory() {
    let mut src = String::from("extern void f(int, int);\nint g(void)\n{\n");
    for k in 0..8000 {
        src += &format!("    f({k}, {});\n", k + 100_000);
    }
    src += "    return 0;\n}\n";
    let opts = selcc::cli::Options { processor: Some("ADSP-21565".into()), ..Default::default() };
    PEAK.store(NOW.load(Ordering::Relaxed), Ordering::Relaxed);
    let before = NOW.load(Ordering::Relaxed);
    let asm = selcc::compile_to_asm(&src, "long.c", &opts).expect("compiles");
    let peak = PEAK.load(Ordering::Relaxed) - before;
    assert!(asm.matches("f.").count() >= 8000, "every call emitted");
    assert!(peak < 200 << 20, "compiling took {} MB at its peak", peak >> 20);
}
