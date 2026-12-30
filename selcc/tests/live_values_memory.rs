// SPDX-License-Identifier: GPL-3.0
// live_values_memory.rs --- Many values live at once allocated in bounded memory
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

/// Twelve nested calls, each passing two structures of 48 words by
/// value: the outer calls' words are loaded before the inner calls run,
/// so over a thousand values are live at once among a few thousand.
/// The graph allocator kept their interference in tree sets, and again
/// for Briggs's test, the linear one a live set for each instruction:
/// memory in the product: 2.3 and 3.3 GB for a callmix fuzz case of
/// 100 KB, 55 MB here with the graph allocator.
#[test]
fn many_values_live_at_once_are_allocated_in_little_memory() {
    let (depth, words) = (12, 48);
    let mut src = format!("struct S {{ int m[{words}]; }};\n");
    for k in 0..2 * depth + 2 {
        let init: Vec<String> = (0..words).map(|j| ((k * 7 + j) % 97).to_string()).collect();
        src += &format!("struct S s{k} = {{{{{}}}}};\n", init.join(", "));
    }
    src += "static __attribute__((noinline)) int f(struct S a, struct S b, int x)\n";
    src += "{ return a.m[x & 7] + b.m[(x >> 3) & 7] + x; }\n";
    let mut e = String::from("1");
    for k in 0..depth {
        e = format!("f(s{}, s{}, {e})", 2 * k, 2 * k + 1);
    }
    src += &format!("int test_main(void) {{ return {e}; }}\n");
    let opts = selcc::cli::Options { processor: Some("ADSP-21565".into()), ..Default::default() };
    for linear in [false, true] {
        if linear {
            std::env::set_var("SELCC_REGALLOC", "linear");
        }
        PEAK.store(NOW.load(Ordering::Relaxed), Ordering::Relaxed);
        let before = NOW.load(Ordering::Relaxed);
        let asm = selcc::compile_to_asm(&src, "nest.c", &opts).expect("compiles");
        let peak = PEAK.load(Ordering::Relaxed) - before;
        assert!(asm.contains("test_main.:"), "test_main emitted");
        println!("PEAK linear={linear} {} KB for {} bytes of source", peak >> 10, src.len());
        assert!(peak < 16 << 20, "compiling (linear: {linear}) took {} MB at its peak", peak >> 20);
    }
    std::env::remove_var("SELCC_REGALLOC");
}
