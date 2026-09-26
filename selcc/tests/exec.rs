// SPDX-License-Identifier: GPL-3.0
// exec.rs --- Compile C, link it with the startup code and run it in selsim
// Copyright (c) 2026 Jakob Kastelic

//! Tests that check what compiled code computes rather than what it looks
//! like.  Each program's `main` returns a value; the test compiles it
//! with selcc, assembles and links it against libsel's startup and
//! runtime, runs it in the simulator and reads R0 when it halts.

use std::path::PathBuf;
use std::sync::atomic::{AtomicU64, Ordering};

use selsim::machine::{Machine, Stop};

const PROC: &str = "ADSP-21565";

fn root() -> PathBuf {
    PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("..")
}

static COUNTER: AtomicU64 = AtomicU64::new(0);

fn assemble(asm: &str) -> Vec<u8> {
    selas::assemble_text(asm, Some(PROC), &[], &[], selas::supports_visa(Some(PROC)))
        .unwrap_or_else(|e| panic!("selas: {e}\n{asm}"))
}

/// What a run gave: R0 at the halt, the cycles it took and the code.
struct Run {
    r0: u32,
    cycles: u64,
    asm: String,
}

/// Compile `src`, run it, and return R0 at the halt with the cycle
/// count.
fn exec_cycles(src: &str) -> (u32, u64) {
    let r = run(src);
    (r.r0, r.cycles)
}

fn run(src: &str) -> Run {
    let n = COUNTER.fetch_add(1, Ordering::SeqCst);
    let dir = std::env::temp_dir().join(format!("selcc_exec_{}_{n}", std::process::id()));
    std::fs::create_dir_all(&dir).unwrap();
    let opts = selcc::cli::Options {
        processor: Some(PROC.into()),
        char_size: 8,
        include_dirs: vec![root().join("libsel/include").to_string_lossy().into_owned()],
        ..Default::default()
    };
    let asm = selcc::compile_to_asm(src, "t.c", &opts).unwrap_or_else(|e| panic!("selcc: {e}"));
    let mut objs = Vec::new();
    for (name, text) in [
        ("t", asm.clone()),
        ("startup", std::fs::read_to_string(root().join("libsel/src/support/startup.s")).unwrap()),
        ("runtime", std::fs::read_to_string(root().join("libsel/src/support/runtime.s")).unwrap()),
    ] {
        let p = dir.join(format!("{name}.doj"));
        std::fs::write(&p, assemble(&text)).unwrap();
        objs.push(p.to_string_lossy().into_owned());
    }
    let link = seld::link(&seld::cli::Options {
        ldf_file: Some(root().join("libsel/link.ldf").to_string_lossy().into_owned()),
        input_files: objs,
        processor: Some(PROC.into()),
        ..Default::default()
    })
    .unwrap_or_else(|e| panic!("seld: {e}"));
    let _ = std::fs::remove_dir_all(&dir);
    let prog = selsim::load::load(&link.image).unwrap();
    let mut m = Machine::new(&prog);
    match m.run(20_000_000) {
        Stop::Halted => Run {
            r0: (m.r[0] >> 8) as u32,
            cycles: m.cycles,
            asm,
        },
        other => panic!("{other:?}\n{asm}"),
    }
}

/// Whether this run uses the graph allocator and the loop passes.
fn graph() -> bool {
    std::env::var("SELCC_REGALLOC").as_deref() == Ok("graph")
}

fn exec(src: &str) -> u32 {
    exec_cycles(src).0
}

#[test]
fn returns_a_constant() {
    assert_eq!(exec("int main(void) { return 0x55; }"), 0x55);
}

/// `!a + !b` merges two values at labels; each arm's copy must reach
/// the add.
#[test]
fn logical_not_merges_at_labels() {
    let src = "volatile int va = 0, vb = 5;
               int main(void) { int a = va; int b = vb; return !a + !b; }";
    assert_eq!(exec(src), 1);
}

/// More values live at once than there are registers, across a loop.
#[test]
fn pressure_across_a_loop() {
    let src = "volatile int seed = 3;
        int main(void) {
            int a = seed, b = a + 1, c = b + 2, d = c + 3, e = d + 4, f = e + 5;
            int g = f + 6, h = g + 7, i = h + 8, j = i + 9, k = j + 10, l = k + 11;
            int m = l + 12, n = m + 13, o = n + 14, p = o + 15, q = p + 16;
            int s = 0;
            for (int t = 0; t < seed; t++)
                s += a + b + c + d + e + f + g + h + i + j + k + l + m + n + o + p + q + t;
            return s;
        }";
    let (a, b, c, d, e, f) = (3, 4, 6, 9, 13, 18);
    let (g, h, i, j, k, l) = (24, 31, 39, 48, 58, 69);
    let (m, n, o, p, q) = (81, 94, 108, 123, 139);
    let sum = a + b + c + d + e + f + g + h + i + j + k + l + m + n + o + p + q;
    assert_eq!(exec(src), 3 * sum + 3);
}

/// Values live across calls, in and out of loops.
#[test]
fn values_survive_calls() {
    let src = "int twice(int x) { return x + x; }
        volatile int n = 5;
        int main(void) {
            int acc = 1, k = 7;
            for (int i = 0; i < n; i++) acc = acc + twice(i) + k;
            return acc * 3 + k;
        }";
    // acc = 1 + sum(2i + 7) for i < 5 = 1 + 20 + 35 = 56
    assert_eq!(exec(src), 56 * 3 + 7);
}

/// Floats in a loop, with an array walk.
#[test]
fn a_float_loop() {
    let src = "float x[8] = {1, 2, 3, 4, 5, 6, 7, 8};
        volatile int n = 8;
        int main(void) {
            float c = 0.5f, s = 0.25f, acc = 0.0f;
            for (int i = 0; i < n; i++) acc += c * x[i] + s * x[n - 1 - i];
            return (int)acc;
        }";
    // sum x = 36: 0.5 * 36 + 0.25 * 36 = 27
    assert_eq!(exec(src), 27);
}

/// A struct-return slot's address feeds both the hidden argument and the
/// copy-out after the call; `forward_frameaddr_spill_to_hidden_arg` once
/// rewrote only the first and the struct came back from near address 0.
#[test]
fn a_struct_return_slot_survives_a_second_consumer() {
    let src = "struct S0 { unsigned long long f0; unsigned short f1; signed char f2;
                          unsigned char f3; long long f4; unsigned int f5; };
               union U2 { const unsigned char f0; };
               static union U2 g_4 = {1};
               static struct S0 g_8 = {9,9,9,9,9,9};
               static struct S0 pick(union U2 p) {
                  struct S0 a = {1,2,3,4,5,6};
                  struct S0 b = {0xFFFFFFFFFFFFFFFFULL,0x6F38,-3,0x5B,3,0x8FC8FA0D};
                  return p.f0 ? b : a;
               }
               int main(void){ g_8 = pick(g_4); return (int)g_8.f1; }";
    assert_eq!(exec(src), 0x6F38);
}

/// A while condition with comma-separated assignments runs every time.
#[test]
fn a_comma_while_condition_accumulates() {
    let src = "volatile int lim = 4;
               int f(int n) { int i = 0, sum = 0; while ((sum += i, ++i, i <= n)) ; return sum; }
               int main(void) { return f(lim); }";
    assert_eq!(exec(src), 1 + 2 + 3 + 4);
}

/// The bound of a counted loop read through a pointer survives until the DO.
#[test]
fn a_dynamic_loop_bound_through_a_pointer() {
    let src = "struct view { const int *data; int len; };
               int v[5] = {1, 2, 3, 4, 5};
               struct view w = {v, 5};
               int f(const struct view *p) { int s = 0; for (int i = 0; i < p->len; i++) s += p->data[i]; return s; }
               int main(void) { return f(&w); }";
    assert_eq!(exec(src), 15);
}

/// A local read once from memory keeps that value while the loop whose
/// condition reads it stores over the memory, or changes what it was
/// computed from.
#[test]
fn a_loop_bound_local_is_read_once() {
    let src = "struct A { unsigned n; unsigned pad; };
               unsigned f(struct A *a, unsigned *d)
               { const unsigned n = a->n; unsigned t = 0;
                 for (unsigned r = 0U; r < n; r++) { *d = 1; t++; } return t; }
               unsigned g(unsigned *p)
               { unsigned n = *p; unsigned t = 0; while (t < n) { *p = 0; t++; } return t; }
               unsigned h(unsigned a)
               { unsigned n = a; unsigned t = 0; while (t < n) { a = 0; t++; } return t + a; }
               unsigned k(unsigned *p)
               { unsigned n = *p; unsigned r; *p = 9, r = n; return r; }
               int main(void) { struct A a = {5, 0}; unsigned w = 6, v = 7;
                                return (int)(f(&a, &a.n) | g(&w) << 4 | h(3) << 8 | k(&v) << 12); }";
    assert_eq!(exec(src), 0x7365);
}

/// A local set from a comparison is that comparison's value only until
/// something assigns the local or what the comparison read.
#[test]
fn a_boolean_local_keeps_its_own_value() {
    let src = "int g;
               static void bump(void) { g = 7; }
               int main(void) {
                 int a = 0; int r = (g == 0); int q = (a == 0); int w = (g == 0);
                 r = r * 2 + 1;
                 a = 5;
                 bump();
                 int s = 0;
                 for (int k = 0; k < 3; k++) { s += q; a = k; q = (a == 1) * 4; }
                 return r | q << 4 | w << 8 | s << 12; }";
    assert_eq!(exec(src), 3 | 0 << 4 | 1 << 8 | 5 << 12);
}

/// An indirect call pushes below the frame as a direct one does: the
/// callee-saved registers a function keeps across it survive, with and
/// without arguments on the stack.
#[test]
fn indirect_calls_keep_the_callers_saved_registers() {
    let src = "static int (*fib_fp)(int);
               static int fib(int n) { if (n <= 1) return n; return fib_fp(n - 1) + fib_fp(n - 2); }
               static int (*sum_fp)(int, int, int, int, int);
               static int sum5(int a, int b, int c, int d, int e) { return a + 2 * b + 3 * c + 4 * d + 5 * e; }
               static int twice(int k) { return sum_fp(k, 1, 2, 3, 4) + sum_fp(k, k, k, k, k) * k; }
               int main(void) { fib_fp = fib; sum_fp = sum5; return fib_fp(8) * 1000 + twice(3); }";
    assert_eq!(exec(src), 21 * 1000 + (3 + 2 + 6 + 12 + 20) + 45 * 3);
}

/// An inlined helper writes the caller's locals through out-pointers.
#[test]
fn inlined_out_pointers_write_the_callers_locals() {
    let src = "static void divmod(int a, int b, int *q, int *r) { *q = a / b; *r = a % b; }
               int main(void) { int q, r; divmod(17, 5, &q, &r);
                                return (q == 3 && r == 2) ? 0x55 : 0xAA; }";
    assert_eq!(exec(src), 0x55);
}

/// A call's result kept across a second call.
#[test]
fn a_call_result_survives_another_call() {
    let src = "int g(int x) { return x * 3; }
               volatile int sink;
               void h(int x) { sink = x; }
               int f(int a) { int t = g(a); h(a); return t; }
               int main(void) { return f(7) + sink; }";
    assert_eq!(exec(src), 21 + 7);
}

/// A stack-passed char parameter and a load through a pointer parameter.
#[test]
fn a_stack_passed_char_is_kept_apart_from_a_pointer_load() {
    let src = "void put(char *buf, int size, int *pos, char c) {
                   if (*pos < size) buf[*pos] = c;
                   (*pos)++;
               }
               int main(void) { char b[4]; int pos = 0; put(b, 4, &pos, 'x'); return b[0] + pos; }";
    assert_eq!(exec(src), 'x' as u32 + 1);
}

/// Counted loops of the shapes lowering gives, run for counts that
/// include zero: each becomes a hardware loop and has to run exactly as
/// often as the C says, leaving its counter as the C leaves it.
#[test]
fn counted_loops_run_their_count() {
    let src = "#include <stdint.h>
        uint32_t a[40], b[40];
        void copy1(volatile uint32_t *dst, const uint32_t *src, unsigned n)
        { for (unsigned k = 0; k < n; k++) dst[k] = src[k]; }
        unsigned copy2(uint32_t *dst, const uint32_t *src, unsigned n)
        { while (n--) *dst++ = *src++; return n; }
        int copy3(uint32_t *dst, const uint32_t *src, int n)
        { int k; for (k = 0; k < n; k++) *dst++ = *src++; return k; }
        int down(int n) { int s = 0; for (int k = n; k > 0; k--) s += k; return s; }
        unsigned upto(unsigned lo, unsigned hi) { unsigned s = 0; for (unsigned k = lo; k != hi; k++) s += k; return s; }
        volatile int z = 0, five = 5, ten = 10;
        int main(void) {
            for (int i = 0; i < 40; i++) { a[i] = 0; b[i] = i + 100; }
            copy1(a, b, z);
            if (a[0] != 0) return 1;
            copy1(a, b, five);
            if (a[4] != 104 || a[5] != 0) return 2;
            if (copy2(a + 10, b, z) != 0xFFFFFFFFu) return 3;
            if (copy2(a + 10, b, ten) != 0xFFFFFFFFu || a[19] != 109 || a[20] != 0) return 4;
            if (copy3(a + 20, b, z) != 0) return 5;
            if (copy3(a + 20, b, -five) != 0) return 6;
            if (copy3(a + 20, b, five) != 5 || a[24] != 104 || a[25] != 0) return 7;
            if (down(z) != 0 || down(five) != 15) return 8;
            if (upto(five, ten) != 5 + 6 + 7 + 8 + 9 || upto(ten, ten) != 0) return 9;
            return 0x55;
        }";
    let r = run(src);
    assert_eq!(r.r0, 0x55, "{}", r.asm);
    if graph() {
        // All five are hardware loops, or this tests nothing new.
        let dos = r.asm.lines().filter(|l| l.contains("LCNTR =") && l.contains("UNTIL LCE")).count();
        assert!(dos >= 6, "expected the loops on LCNTR:\n{}", r.asm);
    }
}

/// Bitfield writes, and a local whose address a helper takes in a loop.
#[test]
fn bitfields_and_address_taken_loop_locals() {
    let src = "struct s { signed int f0 : 12; signed int f1 : 12; };
        volatile int sink;
        void f(void) { struct s v; v.f0 = 256; v.f1 = 1563; v.f1 = -44; sink = v.f1; }
        int g(void) { struct { int s : 8; } bf; bf.s = -1; return bf.s == -1; }
        static void inc(int *p) { *p += 1; }
        int h(void) { int pos = 0; while (pos < 3) inc(&pos); return pos; }
        int main(void) { f(); return (sink == -44) + 2 * g() + 4 * (h() == 3); }";
    assert_eq!(exec(src), 7);
}
