// SPDX-License-Identifier: GPL-3.0
// exec.rs --- Compile C, link it with the startup code and run it in selsim
// Copyright (c) 2026 Jakob Kastelic

//! Tests that check what compiled code computes rather than what it looks
//! like.  Each program's `main` returns a value; the test compiles it
//! with selcc, assembles and links it against libsel's startup and
//! runtime, runs it in the simulator and reads R0 when it halts.

use std::path::PathBuf;

use selsim::machine::{Machine, Stop};
use selelf::testutil::TempDir;

const PROC: &str = "ADSP-21565";

fn root() -> PathBuf {
    PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("..")
}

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
    run_with_asm(src, &[])
}

/// `run`, with more assembly sources linked in.
fn run_with_asm(src: &str, extra: &[&str]) -> Run {
    setup();
    let dir = TempDir::new("selcc_exec");
    let opts = selcc::cli::Options {
        processor: Some(PROC.into()),
        include_dirs: vec![root().join("libsel/include").to_string_lossy().into_owned()],
        ..Default::default()
    };
    let asm = selcc::compile_to_asm(src, "t.c", &opts).unwrap_or_else(|e| panic!("selcc: {e}"));
    let fdiv = std::fs::read_to_string(root().join("libsel/src/support/fdiv.c")).unwrap();
    let fdiv_asm = selcc::compile_to_asm(&fdiv, "fdiv.c", &opts).unwrap_or_else(|e| panic!("selcc fdiv.c: {e}"));
    let mut objs = Vec::new();
    for (name, text) in [
        ("t", asm.clone()),
        ("startup", std::fs::read_to_string(root().join("libsel/src/support/startup.s")).unwrap()),
        ("runtime", std::fs::read_to_string(root().join("libsel/src/support/runtime.s")).unwrap()),
        ("fdiv", fdiv_asm.clone()),
    ]
    .into_iter()
    .chain(extra.iter().enumerate().map(|(k, a)| (["x0", "x1", "x2", "x3"][k.min(3)], a.to_string())))
    {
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

/// Whether this is the `exec_linear` binary, which runs these tests
/// again under the linear allocator (SELCC_NO=graph), but for the few
/// whose cost goes to what only the graph allocator does.
fn linear_run() -> bool {
    env!("CARGO_CRATE_NAME") == "exec_linear"
}

/// What a test binary turns off and arms before its first compile.
fn setup() {
    static ONCE: std::sync::Once = std::sync::Once::new();
    ONCE.call_once(|| {
        if linear_run() {
            selcc::switches::turn_off(&["graph"]);
            // The linear allocator's self-check costs little here (the
            // graph one's would add half again to the graph run).
            selcc::regalloc::arm_verify();
        }
    });
}

/// Whether this run uses the graph allocator and the loop passes.
fn graph() -> bool {
    setup();
    std::env::var("SELCC_REGALLOC").as_deref() != Ok("linear") && !selcc::switches::off("graph")
}

fn exec(src: &str) -> u32 {
    exec_cycles(src).0
}

/// A word-addressed table (`.SECTION/DM/NW`, five bytes a 40-bit word
/// in the object) in L1 and in L2: the link lays each word down as the
/// 32-bit normal word the memory holds (the top 32 of its 40 bits), and
/// every name of it, from code, from C and from a data word, is its
/// normal-word address (the byte address over four in L1, from
/// 0x08000000 for L2's bytes from 0x20000000, selelf memmap.rs).
/// Checked on the board too (2026-12-11): the same program returned 0.
const NW_TABLE: &str = "
.SECTION/DM/NW seg_dmda;
.GLOBAL nwtab.;
.ALIGN 2;
.VAR nwtab. = 0x11223344;
.VAR = 1.5;
.VAR/40 = 0x3F22F9836E;
.VAR = nwtab.;
.VAR = nwtab. + 2;
.VAR = nwtab2.;
.SECTION/DM/NW seg_l2;
.GLOBAL nwtab2.;
.VAR nwtab2. = 0xCAFEF00D;
.VAR = -1;
.SECTION/PM seg_pmco;
.GLOBAL nwget., nwbase.;
nwget.:
      I4 = R4;
      R0 = DM(I4, M5);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
nwbase.:
      R0 = nwtab.;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
";

const NW_MAIN: &str = "
    extern unsigned nwtab[], nwtab2[];
    unsigned nwget(unsigned a);
    unsigned nwbase(void);
    static int in_l1(unsigned a) { return a >= 0x90000 && a < 0xE8000; }
    static int in_l2(unsigned a) { return a >= 0x08000000 && a < 0x08040000; }
    int main(void) {
        unsigned t = (unsigned)nwtab, t2 = (unsigned)nwtab2;
        int bad = 0;
        if (t != nwbase()) bad |= 1;
        if (!in_l1(t)) bad |= 2;
        if (!in_l2(t2)) bad |= 4;
        if (nwget(t) != 0x11223344) bad |= 8;
        if (nwget(t + 1) != 0x3FC00000) bad |= 0x10;
        if (nwget(t + 2) != 0x3F22F983) bad |= 0x20;
        if (nwget(t + 3) != t) bad |= 0x40;
        if (nwget(t + 4) != t + 2) bad |= 0x80;
        if (nwget(t + 5) != t2) bad |= 0x100;
        if (nwget(t2) != 0xCAFEF00D) bad |= 0x200;
        if (nwget(t2 + 1) != 0xFFFFFFFF) bad |= 0x400;
        if (t % 2) bad |= 0x800;
        return bad;
    }";

#[test]
fn a_word_addressed_table_reads_back_through_its_normal_words() {
    let r = run_with_asm(NW_MAIN, &[NW_TABLE]);
    assert_eq!(r.r0, 0, "{}", r.asm);
}

/// A pointer difference in a static initializer is the integer it
/// comes to, converted to its object's type (C99 6.5.6p9, 6.7.8p11):
/// a float member given it by a designator held the integer's bits,
/// and a _Bool, as an object or a member, held 3 (item 240).  Each
/// wrong value sets its own bit.
#[test]
fn a_pointer_difference_initializer_converts() {
    let src = "int a[4];
               struct F { float f; } f1 = { .f = &a[3] - &a[0] };
               struct G { float f; } f2 = { &a[3] - &a[0] };
               _Bool b1 = &a[3] - &a[0];
               struct B { _Bool b; } b3 = { &a[3] - &a[0] };
               int main(void) {
                 int bad = 0;
                 bad |= (f1.f != 3.0f) << 0;
                 bad |= (f2.f != 3.0f) << 1;
                 bad |= (b1 != 1) << 2;
                 bad |= (b3.b != 1) << 3;
                 return 0x100 | bad;
               }";
    assert_eq!(exec(src), 0x100);
}

/// The same in a member of another size than four bytes given it by a
/// designator, and in a packed one: refused as "a pointer difference is
/// four bytes", a _Bool's too (item 240).
#[test]
fn a_pointer_difference_initializes_members_of_any_size() {
    let src = "int a[400];
               struct D { char c; double d; } d1 = { 1, .d = &a[3] - &a[0] };
               struct S { char c; short sh; } s1 = { 1, .sh = &a[3] - &a[0] }, s2 = { 1, &a[3] - &a[0] };
               struct C { char c; char d; } c1 = { 1, .d = &a[300] - &a[0] };
               struct I { int i; } i1 = { .i = (char)(&a[300] - &a[0]) };
               struct B { _Bool b; } b2 = { .b = &a[3] - &a[0] };
               #pragma pack(1)
               struct P { char c; _Bool b; float f; short s; } p1 = { 1, .b = &a[2] - &a[0], .f = &a[2] - &a[0], .s = &a[5] - &a[0] };
               struct Q { char c; short s; } q1[2] = { { 1, &a[3] - &a[0] }, [1].s = &a[2] - &a[0] };
               #pragma pack()
               int main(void) {
                 int bad = 0;
                 bad |= (d1.d != 3.0) << 0;
                 bad |= (s1.sh != 3 || s2.sh != 3) << 1;
                 bad |= (c1.d != (char)300) << 2;
                 bad |= (i1.i != 44) << 3;
                 bad |= (p1.c != 1 || p1.b != 1 || p1.f != 2.0f || p1.s != 5) << 4;
                 bad |= (q1[0].s != 3 || q1[1].s != 2 || q1[1].c != 0) << 5;
                 bad |= (b2.b != 1) << 6;
                 return 0x100 | bad;
               }";
    assert_eq!(exec(src), 0x100);
}

/// A packed member's bit-field that crosses a word boundary, inside a
/// structure at a byte offset in its word, takes its value; selcc
/// refused it ("a bit-field crossing a word boundary cannot be
/// initialized").  And `&"abc"[4]`, one past the literal's last
/// element, is an address constant (C99 6.5.6p8, 6.6p9), which selcc
/// refused as outside the literal.  Found by item 179.
#[test]
fn a_nested_packed_bit_field_crossing_a_word_initializes() {
    let src = "#pragma pack(1)
               struct P { char c; struct { char d; int bf : 30; } s; char e; } p = { 1, { 2, 0x2345678 }, 3 };
               #pragma pack()
               static const char *s4 = &\"abc\"[4];
               int main(void) {
                 int bad = 0;
                 bad |= (p.c != 1 || p.s.d != 2 || p.e != 3) << 0;
                 bad |= (p.s.bf != 0x2345678) << 1;
                 bad |= (s4[-1] != 0 || s4[-2] != 'c') << 2;
                 return 0x100 | bad;
               }";
    assert_eq!(exec(src), 0x100);
}

/// A type name whose parenthesized declarator holds a run-time length,
/// `sizeof (int (*[n])(void))`, is an array of n pointers, its length
/// evaluated where sizeof is (C99 6.5.3.4p2); selcc refused it ("selcc
/// cannot take a type name of variable length here").  Found by item
/// 179.
#[test]
fn a_parenthesized_variable_length_type_name() {
    let src = "__attribute__((noinline)) int size(int n) {
                 int a = sizeof (int (*[n])(void));
                 int b = sizeof (char (*[n + 1])[7]);
                 int c = sizeof (int (*[n++]));
                 return a * 256 + b * 16 + c + n;
               }
               int main(void) { return size(3); }";
    assert_eq!(exec(src), 12 * 256 + 16 * 16 + 12 + 4);
}

/// A `float _Complex` named parameter of a variadic function keeps
/// both its parts, as a local does; selcc refused it ("named parameter
/// of a variadic function has type Complex").  From the complex on the
/// named arguments are pushed, as for any callee, directly and through
/// a pointer.  Found by item 179.
#[test]
fn a_variadic_function_takes_a_complex_named_parameter() {
    let src = "#include <stdarg.h>
               union U { int i; char c; };
               __attribute__((noinline)) int g(int a, float _Complex z, int c, ...) {
                 va_list ap;
                 va_start(ap, c);
                 int k = va_arg(ap, int);
                 va_end(ap);
                 float *p = (float *)&z;
                 return a * 4096 + (int)p[0] * 256 + (int)p[1] * 16 + c + k - 2;
               }
               __attribute__((noinline)) int f(float _Complex z, union U u, ...) {
                 va_list ap;
                 va_start(ap, u);
                 int k = va_arg(ap, int);
                 va_end(ap);
                 float *p = (float *)&z;
                 return (int)p[0] * 4096 + (int)p[1] * 256 + u.i * 16 + k;
               }
               int main(void) {
                 float _Complex z = 3.0f;
                 float *q = (float *)&z;
                 q[1] = 5.0f;
                 union U u = { 7 };
                 int (*fp)(int, float _Complex, int, ...) = g;
                 return f(z, u, 9) - 3 * 4096 - 5 * 256 - 7 * 16 - 9 + g(1, z, 2, 4) + fp(1, z, 2, 6) * 256;
               }";
    assert_eq!(exec(src), 0x1354 + 0x1356 * 256);
}

/// A member of a local structure initialized by a call that returns
/// its structure type is set whole (C99 6.7.8p13), the braces around
/// it not elided: selcc took the call for the first of the member's
/// scalars, and refused it as "a structure or union and an
/// incompatible type" when the function was only declared or called
/// through a pointer.  Found by item 179.
#[test]
fn a_call_returning_a_structure_initializes_a_member() {
    let src = "struct S { int a, b; };
               struct O { int c; struct S s; int d; };
               struct S g(void);
               __attribute__((noinline)) struct S g(void) { struct S r = { 3, 4 }; return r; }
               __attribute__((noinline)) int f(struct S (*fp)(void)) {
                 struct O o = { 1, g(), 2 };
                 struct O p = { 5, fp(), 6 };
                 struct O q = { .s = (*fp)(), .c = 7 };
                 return o.c + o.s.a * 16 + o.s.b * 256 + o.d * 4096
                        + (p.c + p.s.a + p.s.b + p.d) * 65536 + (q.c + q.s.b + q.d) * 1048576;
               }
               int main(void) { return f(g); }";
    assert_eq!(exec(src), 1 + 3 * 16 + 4 * 256 + 2 * 4096 + 18 * 65536 + 11 * 1048576);
}

/// A function only declared above its use, named as a value, is its
/// address whatever it returns: `h(g)` with `struct S g(void);`
/// passed the two words at g's address, a `double` one two words, a
/// `float` one a float.  The prototype's entry among the globals is
/// its return type and was taken for the name's.  Item 241.
#[test]
fn a_declared_function_passed_as_an_argument_is_its_address() {
    let src = "struct S { int a, b; };
               struct S g(void);
               double d(void);
               float fl(void);
               __attribute__((noinline)) int h(struct S (*fp)(void), double (*dp)(void), float (*flp)(void), int k) {
                 return fp().b * 256 + (int)dp() * 16 + (int)flp() + k;
               }
               __attribute__((noinline)) int main(void) {
                 struct S (*p)(void) = 1 ? g : 0;
                 return h(g, d, fl, 1) + h((0, g), d, fl, 0) * 4096 + (p == g) * 16777216;
               }
               struct S g(void) { struct S r = { 3, 4 }; return r; }
               double d(void) { return 5.0; }
               float fl(void) { return 7.0f; }";
    assert_eq!(exec(src), 0x458 + 0x457 * 4096 + 16777216);
}

#[test]
fn returns_a_constant() {
    assert_eq!(exec("int main(void) { return 0x55; }"), 0x55);
}

/// A value kept for the return is read by the return: on the way that
/// skips the loop, R0 must still hold 2 when the copy of it into the
/// value stored to `b` is folded away (cctest_gcc_dg_pr115933).
#[test]
fn a_return_value_outlives_a_copy_of_it() {
    let src = "int a, b;
               __attribute__((noinline)) unsigned c(void) {
                 int d, e = d = 2;
                 if (a < 0)
                   for (e = 0; e < 1; e++)
                     d = 0;
                 b = e;
                 return d;
               }
               int main(void) { return c() * 16 + b; }";
    assert_eq!(exec(src), 0x22);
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

/// A walk by a step known only at run time, read at a loop's top, splits
/// the loop on its count, the one-pass copy behind the code under labels
/// the split makes.  In a function with an `asm` statement those were
/// numbered past the `asm` statement's own labels, near `Label::MAX`, and
/// wrapped to label 0: the function's first label moved to the copy.
#[test]
fn a_split_loop_beside_an_asm_statement() {
    let src = "int a[40];
               static __attribute__((noinline)) int stride(const int *p, int step, int n, int c)
               { int t = 0; if (c) t = 3; asm(\"NOP;\"); for (int k = 0; k < n; k++) { t = t * 7 + *p; p += step; }
                 if (c > 1) t += 11; return t; }
               static int want(int step, int n, int c)
               { int t = c ? 3 : 0; for (volatile int k = 0; k < n; k++) t = t * 7 + a[step * k]; return t + (c > 1 ? 11 : 0); }
               int main(void) {
                 for (int k = 0; k < 40; k++) a[k] = k * k - 5;
                 int r = 0;
                 for (int c = 0; c < 3; c++)
                   for (int n = 0; n < 4; n++)
                     r = r * 2 + (stride(a, c + 2, n, c) == want(c + 2, n, c));
                 return r; }";
    let run = run(src);
    assert_eq!(run.r0, 0xFFF, "{}", run.asm);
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

/// An array of function pointers takes its length from its initializer
/// at file scope too, after a comma, and after an `extern` declaration
/// (C99 6.7.8p22); `sizeof` gave a diagnostic, and the calls run.
#[test]
fn function_pointer_arrays_sized_by_their_initializers() {
    let src = "static int one(void) { return 1; }
        static int two(void) { return 2; }
        int (*p[])(void) = { one }, (*q[])(void) = { one, two, two };
        extern int (*r[])(void);
        int (*r[])(void) = { two, two, one, two, one };
        static int (*const s[])(void) = { two, one };
        int main(void) {
            static int (*b[])(void) = { one, two };
            int acc = 0;
            for (unsigned k = 0; k < sizeof r / sizeof r[0]; k++) acc = acc * 3 + r[k]();
            for (unsigned k = 0; k < sizeof q / sizeof q[0]; k++) acc = acc * 3 + q[k]();
            return acc * 64 + (int)(sizeof p + sizeof s + sizeof b);
        }";
    // r: 2,2,1,2,1 -> 2*81+2*27+9+2*3+1 = 232; q: 1,2,2 -> 232*27 + 9 + 6 + 2
    assert_eq!(exec(src), (232 * 27 + 17) * 64 + 4 + 8 + 8);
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

/// A helper's trailing `return;` ends the helper, not the caller it is
/// inlined into: the stores after the call still happen (item 235).
#[test]
fn an_inlined_trailing_return_returns_from_the_helper_only() {
    let src = "static volatile int v = 5;
               static int g1, g2;
               static void z(int a) { g1 = a; return; }
               static void y(int a) { if (a > 2) g1 += a; else g1 -= a; return; }
               void w(void) { int a = v; z(a); g2 = 9; }
               int u(void) { int a = v; y(a); return g1 * 100; }
               int main(void) { int r; w(); r = u(); return r + g1 + g2; }";
    assert_eq!(exec(src), 1000 + 10 + 9);
}

/// A pointer to a compound literal read only at constant indices keeps
/// no storage; taking an element's address gives it some after all
/// (`*&q[1]` and `&q[2]` found no `q`).
#[test]
fn an_address_of_a_literal_alias_element_has_storage() {
    let src = "static volatile int v = 5;
               int main(void) {
                   int a = v, s = 0, j;
                   for (j = 0; j < 2; j++) {
                       int *q = (int[]){a, 7, -3};
                       int *r = &q[2];
                       s += q[0] + *&q[1] + *r;
                   }
                   { int *q = (int[]){a, 1}; s = s * 10 + *&q[1]; }
                   return s;
               }";
    assert_eq!(exec(src), (2 * (5 + 7 - 3)) * 10 + 1);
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

/// The DAG registers a function's code writes, other than the ones the
/// compiler keeps for itself, each restored before it returns.
fn dag_regs_restored(asm: &str) {
    for line in asm.lines() {
        let l = line.trim();
        let Some((dst, _)) = l.split_once('=') else { continue };
        let dst = dst.trim();
        let kept = [
            "I4", "I6", "I7", "I12", "I13", "M4", "M5", "M6", "M7", "M12", "M13", "M14", "M15", "B4", "B12", "B13",
        ];
        let dag = dst.len() >= 2
            && matches!(&dst[..1], "I" | "M" | "B")
            && dst[1..].chars().all(|c| c.is_ascii_digit());
        if dag && !kept.contains(&dst) {
            assert!(
                asm.contains(&format!("{dst}=DM (")),
                "{dst} is written and never restored:\n{asm}"
            );
        }
    }
}

/// Word pointers stepped through a counted loop: several accesses a
/// pointer, offsets, strides constant and variable, a pointer read after
/// the loop.  In graph mode they are walked in DAG registers.
#[test]
fn pointer_walks() {
    let src = "int a[40], b[40];
               static __attribute__((noinline)) int *copy(int *d, const int *s, unsigned n)
               { for (unsigned k = 0; k < n; k++) *d++ = *s++; return d; }
               static __attribute__((noinline)) int pairs(const int *p, int n)
               { int t = 0; for (int k = 0; k < n; k++) { t += p[0] * 3 + p[1]; p += 2; } return t; }
               static __attribute__((noinline)) int stride(const int *p, int step, int n)
               { int t = 0; for (int k = 0; k < n; k++) { t = t * 7 + *p; p += step; } return t; }
               static __attribute__((noinline)) void back(int *d, const int *s, int n)
               { d += n; for (int k = 0; k < n; k++) { --d; *d = *s + d[1] * 0; s += 3; } }
               static __attribute__((noinline)) int *fill(int *p, int n) { for (int k = 0; k < n; k++) *p++ = k; return p; }
               int main(void) {
                 for (int k = 0; k < 40; k++) { a[k] = k * k - 5; b[k] = 0; }
                 int *e = copy(b, a, 12);
                 int r = (e - b == 12) && b[11] == 116 && b[12] == 0;
                 r = r * 2 + (pairs(a, 6) == 3 * (-5 - 1 + 11 + 31 + 59 + 95) + (-4 + 4 + 20 + 44 + 76 + 116));
                 int want = 0; for (int k = 0; k < 8; k++) want = want * 7 + a[5 * k];
                 r = r * 2 + (stride(a, 5, 8) == want);
                 back(b, a, 5);
                 r = r * 2 + (b[4] == a[0] && b[0] == a[12]);
                 r = r * 2 + (fill(b, 0) == b && fill(b, 3) == b + 3 && b[2] == 2 && b[3] == a[3]);
                 return r; }";
    let run = run(src);
    assert_eq!(run.r0, 0x1F, "{}", run.asm);
    if graph() {
        assert!(run.asm.contains("(I0,M6)") || run.asm.contains("(I0,M"), "no DAG walk:\n{}", run.asm);
        dag_regs_restored(&run.asm);
    }
}

/// A global's bit-field written before a call is read again after it:
/// the call may have written it.
#[test]
fn global_bit_field_after_a_call() {
    let src = "struct S { int s : 30; } s;
               static __attribute__((noinline)) void foo(void) { s.s *= 2; }
               int main(void) { s.s = 24; foo(); return s.s == 48; }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
}

/// `long long` bit-fields are laid out in one 64-bit unit as GCC lays
/// them, and one that runs from a word into the next is read and written
/// in both.
#[test]
fn long_long_bit_fields_across_words() {
    let src = "struct s { unsigned long long a:8, b:32, c:20; signed long long d:12, e:30; };
               volatile unsigned long long src = 0xcdef1234;
               int main(void) {
                 struct s x = {0};
                 x.a = 12; x.b = src; x.c = 0xABCDE; x.d = -5; x.e = -123456789;
                 union { struct s s; unsigned w[4]; } p; p.s = x;
                 return x.a == 12 && x.b == 0xcdef1234 && x.c == 0xABCDE && x.d == -5 && x.e == -123456789
                     && p.w[0] == 0xEF12340Cu && p.w[1] == 0x0ABCDECDu && p.w[2] == 0x432EBFFBu && p.w[3] == 0x38Au && sizeof x == 16; }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
}

/// A string literal initializes a row of a local byte array, braced or
/// not; and an array arm of `?:` is a pointer to its first element.
#[test]
fn string_rows_and_array_arms() {
    let src = "volatile int i0 = 0;
               int main(void) {
                 char a[2][3] = { \"12\", \"ab\" };
                 const char b[2][3] = { { \"x\" }, \"yz\" };
                 const char *p = i0 ? \"1\" : a[1];
                 return (a[0][1] == '2' && a[0][2] == 0 && a[1][1] == 'b' && b[0][0] == 'x' && b[0][1] == 0
                         && b[1][1] == 'z' && p == &a[1][0] && p[1] == 'b'); }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
}

/// A float's fpclassify is computed in line by unsigned compares of its
/// bits: each class comes out, the unsigned ones included.
#[test]
fn float_fpclassify_in_line() {
    let src = "volatile float fz = 0.0f, fone = 1.5f, fsub = 1e-40f;
               int main(void) {
                 float inf = 1.0f / fz, nan = fz / fz;
                 int c[5] = { __builtin_fpclassify(10, 11, 12, 13, 14, nan), __builtin_fpclassify(10, 11, 12, 13, 14, -inf),
                              __builtin_fpclassify(10, 11, 12, 13, 14, fone), __builtin_fpclassify(10, 11, 12, 13, 14, fsub),
                              __builtin_fpclassify(10, 11, 12, 13, 14, fz) };
                 return c[0] == 10 && c[1] == 11 && c[2] == 12 && c[3] == 13 && c[4] == 14; }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
}

/// A struct defined in a block is its own type, hiding an outer one of
/// its tag only until the block ends; it may point at itself.
#[test]
fn block_scope_struct_tags() {
    let src = "struct S { int a; };
               int main(void) {
                 int r;
                 { struct S { int x, y, a; } s = {1, 2, 3}; r = s.a * 10 + (int)sizeof s; }
                 struct S t = { 7 };
                 int q;
                 { struct N { struct N *next; int v; } a, b; a.next = &b; b.v = 9; q = a.next->v; }
                 return r * 1000 + t.a * 100 + (int)sizeof t * 10 + q; }";
    let run = run(src);
    assert_eq!(run.r0, 42 * 1000 + 700 + 40 + 9, "{}", run.asm);
}

/// A VLA declared after a label a `goto` returns to is sized each time
/// round, and freed by the jump: at the same size it lands at the same
/// address (C99 6.2.4p6).  The label sits in a dead `if (0)`, which kept
/// the first pass's count known to the size.
#[test]
fn a_backward_goto_frees_and_resizes_a_vla() {
    let src = "int main(void) {
                 int n = 0, ok = 1; void *first = 0;
                 if (0) { lab:; }
                 int x[n % 7 + 1];
                 for (int i = 0; i <= n % 7; i++) x[i] = i;
                 if (n % 7 == 6) { if (!first) first = x; else ok &= (void *)x == first; }
                 int s = 0; for (int i = 0; i <= n % 7; i++) s += x[i];
                 ok &= s == (n % 7) * (n % 7 + 1) / 2;
                 n++; if (n < 50) goto lab;
                 return ok && first != 0; }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
}

/// A typedef in a block names its type there and hides an outer one of
/// the same name until the block ends; several declarators, a function
/// type and an attribute are all taken.
#[test]
fn block_scope_typedefs() {
    let src = "typedef int T;
               static int twice(int x) { return 2 * x; }
               volatile int k = 1;
               int main(void) {
                 int r = 0;
                 {
                   typedef struct { double d; int a[3]; } T, *TP;
                   typedef int F(int), U __attribute__((unused));
                   T s[2]; TP p = &s[k]; F *f = twice;
                   p->d = 2.5; p->a[2] = 7;
                   r += (sizeof(T) == 20) + 2 * (s[1].a[2] == 7 && s[1].d == 2.5) + 4 * (f(3) == 6);
                 }
                 T t = 3;
                 return r + 8 * (sizeof t == 4 && t == 3); }";
    let run = run(src);
    assert_eq!(run.r0, 15, "{}", run.asm);
}

/// An array before `->` or `*` is a pointer to its first element.
#[test]
fn arrow_and_star_on_an_array() {
    let src = "typedef struct B { int *a; int b; } B;
               B d[2]; int x = 7;
               int main(void) { d->b = 3; d->a = &x; (*d).b += 1; d[1].b = 9;
                 struct { int v; } e[1]; e->v = 5;
                 return d[0].b == 4 && *d->a == 7 && (d + 1)->b == 9 && e[0].v == 5; }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
}

/// A block-scope static of a struct defined in that block is laid out
/// as the block defines it: doubles take two words, and every function
/// pointer of a row is kept.
#[test]
fn block_scope_struct_statics_keep_their_layout() {
    let src = "static int one(int x) { return x + 1; }
               static int two(int x) { return x + 2; }
               volatile int k = 1;
               int main(void) {
                 struct row { double x; int (*p)(int); int (*q)(int); };
                 static const struct row t[] = { { 2.5, one, two }, { -1.0, two, one } };
                 return (t[k].x == -1.0) + 2 * (t[k].p(0) == 2) + 4 * (t[k].q(0) == 1) + 8 * (t[0].x == 2.5); }";
    let run = run(src);
    assert_eq!(run.r0, 15, "{}", run.asm);
}

/// A union named through a typedef puts every member at offset 0, its
/// 64-bit ones too.
#[test]
fn typedef_union_members_share_their_storage() {
    let src = "typedef union { double d; unsigned long long u; } dbl;
               volatile double x = -2.5;
               int main(void) { dbl v; v.d = x; v.u &= 0x7fffffffffffffffULL;
                 return v.d == 2.5 && (unsigned)(v.u >> 52) == 0x400; }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
}

/// An attribute after a function declarator applies to that function:
/// `noinline` there keeps the calls, as before the name.
#[test]
fn attributes_after_a_function_declarator() {
    let src = "static int twice(int x) __attribute__((__noinline__));
               extern int thrice(int x) __attribute__((noinline)), once(int);
               static int twice(int x) { return x * 2; }
               int thrice(int x) { return x * 3; }
               int once(int x) { return x; }
               volatile int v[3] = {5, 7, 1};
               int main(void) { return twice(v[0]) + thrice(v[1]) * 16 + once(v[2]) * 1024; }";
    let run = run(src);
    assert_eq!(run.r0, 10 + 21 * 16 + 1024, "{}", run.asm);
    for name in ["twice.", "thrice."] {
        assert!(run.asm.contains(&format!("CJUMP {name} (DB)")), "{name} inlined:\n{}", run.asm);
    }
}

/// `__builtin_circptr` moves a pointer round a ring, computed inline or,
/// in a counted loop, by circular buffering; either way the L register is
/// zero again after the loop, so a later plain walk is not wrapped.
#[test]
fn circular_pointers() {
    let src = "#include <stdint.h>
               float ring[8], out[32];
               int ints[5] = {1, 2, 3, 4, 5};
               static __attribute__((noinline)) void turn(float *d, const float *x, unsigned step, unsigned n)
               { for (unsigned r = 0; r < n; r++) { const float v = *x;
                   x = __builtin_circptr(x, step * 4U, ring, 8U * 4U); *d++ = v * 2.0F; } }
               static __attribute__((noinline)) int back(const int *x, const int *base, int n)
               { int t = 0; for (int r = 0; r < n; r++) { t = t * 3 + *x;
                   x = __builtin_circptr(x, -4, base, 20); } return t; }
               static __attribute__((noinline)) int stepped(const int *x, int step, int n)
               { int t = 0; for (int r = 0; r < n; r++) { t += *x; x = __builtin_circptr(x, step * 4, ints, 20); } return t; }
               static __attribute__((noinline)) float sum(const float *p, int n)
               { float t = 0.0F; for (int k = 0; k < n; k++) t += *p++; return t; }
               int main(void) {
                 for (int k = 0; k < 8; k++) ring[k] = (float)k;
                 turn(out, &ring[6], 3, 10);
                 int r = 1;
                 for (int k = 0; k < 10; k++) r = r && out[k] == 2.0F * (float)((6 + 3 * k) % 8);
                 int want = 0; for (int k = 0; k < 7; k++) want = want * 3 + ints[(7 - k) % 5];
                 r = r * 2 + (back(&ints[2], ints, 7) == want);
                 r = r * 2 + (sum(out, 20) == 2.0F * (6+1+4+7+2+5+0+3+6+1));
                 r = r * 2 + (stepped(ints, 3, 6) == 1 + 4 + 2 + 5 + 3 + 1);
                 const float *q = __builtin_circptr(&ring[7], 4, ring, 32);
                 r = r * 2 + (q == ring);
                 return r; }";
    let run = run(src);
    assert_eq!(run.r0, 0x1F, "{}", run.asm);
    if graph() {
        assert!(run.asm.contains("L0 = 0x0") || run.asm.contains("L0=0x0") || run.asm.contains("L0 ="), "no circular walk:\n{}", run.asm);
        dag_regs_restored(&run.asm);
    }
}

/// Arrays indexed by a counted loop's counter: the element addresses
/// become pointers stepped with the counter, then DAG walks.
#[test]
fn indexed_walks() {
    let src = "int a[20], b[20]; float f[20];
               void copy(volatile int *d, const int *s, unsigned n)
               { for (unsigned k = 0; k < n; k++) d[k] = s[k]; }
               static int dot(const int *x, const int *y, int n)
               { int t = 0; for (int k = 0; k < n; k++) t += x[k] * y[k + 1]; return t; }
               static float fsum(int n) { float t = 0.0F; for (int k = 2; k < n; k++) t += f[k]; return t; }
               static void down(int *d, int n) { for (int k = n - 1; k >= 0; k--) d[k] = k * 3; }
               int main(void) {
                 for (int k = 0; k < 20; k++) { a[k] = k + 1; b[k] = 0; f[k] = (float)k; }
                 copy(b, a, 7);
                 int r = b[6] == 7 && b[7] == 0;
                 r = r * 2 + (dot(a, a, 4) == 1*2 + 2*3 + 3*4 + 4*5);
                 r = r * 2 + (fsum(6) == 2.0F + 3.0F + 4.0F + 5.0F);
                 down(b, 5);
                 r = r * 2 + (b[0] == 0 && b[4] == 12 && b[5] == 6);
                 return r; }";
    let run = run(src);
    assert_eq!(run.r0, 0xF, "{}", run.asm);
    if graph() {
        let copy = &run.asm[run.asm.find("copy.:").unwrap()..];
        let body: Vec<&str> = copy
            .lines()
            .skip_while(|l| !l.contains("LCNTR"))
            .skip(1)
            .take_while(|l| !l.starts_with(".L_branch"))
            .filter(|l| !l.ends_with(':'))
            .collect();
        assert_eq!(body.len(), 2, "copy loop:\n{}", body.join("\n"));
        dag_regs_restored(&run.asm);
    }
}

/// A local's range known from its declaration is gone after a block that
/// assigns it, at a label a goto reaches, and within an expression that
/// assigns it first: `c == 7U` is not folded from the `5U` there.
#[test]
fn ranges_from_declarations_end_where_they_may_change() {
    let src = "volatile unsigned k = 1;
               static int block(void) { unsigned c = 5U; { c = 200U * k; } return c == 5U; }
               static int label(void) { unsigned c = 5U; int n = 0;
                 again: if (c == 7U) return 9; c = 7U * k; if (n++ == 0) goto again; return 3; }
               static int expr(void) { unsigned c = 5U; return (c = 7U * k, c == 7U); }
               int main(void) { return block() * 100 + label() * 10 + expr(); }";
    assert_eq!(exec(src), 91);
}

/// clipf limits the magnitude keeping the sign, copysignf takes the
/// second operand's sign, fminf and fmaxf order the two; for a NaN they do
/// as C has it, not as the float ALU's MIN, MAX and COPYSIGN (all ones).
#[test]
fn float_alu_builtins() {
    let src = "float copysignf(float, float); float fminf(float, float); float fmaxf(float, float);
               volatile float a = 40000.0F, b = -2.5F, c = 3.0F;
               volatile unsigned qn = 0x7FC00000u, nqn = 0xFFC00000u;
               static unsigned bits(float f) { union { float f; unsigned u; } v; v.f = f; return v.u; }
               int main(void) {
                 union { unsigned u; float f; } p, n; p.u = qn; n.u = nqn;
                 int z = fminf(p.f, c) == 3.0F && fminf(c, p.f) == 3.0F;
                 z = z && fmaxf(n.f, b) == -2.5F && fmaxf(b, n.f) == -2.5F;
                 z = z && fminf(p.f, 2.0F) == 2.0F && fmaxf(2.0F, n.f) == 2.0F;
                 z = z && bits(fminf(p.f, n.f)) << 1 == 0xFF800000u;
                 z = z && bits(copysignf(n.f, c)) == 0x7FC00000u && bits(copysignf(p.f, b)) == 0xFFC00000u;
                 z = z && copysignf(0.5F, n.f) == -0.5F && copysignf(c, p.f) == 3.0F;
                 z = z && c + copysignf(0.5F, n.f) == 2.5F;
                 z = z && __builtin_clipf(p.f, 9.0F) + copysignf(0.5F, p.f) != 0.0F;
                 if (!z) return 0;
                 int r = __builtin_clipf(a, 32767.0F) == 32767.0F;
                 r = r * 2 + (__builtin_clipf(-a, -32767.0F) == -32767.0F);
                 r = r * 2 + (__builtin_clipf(b, 4.0F) == -2.5F);
                 r = r * 2 + (copysignf(0.5F, b) == -0.5F && copysignf(-c, c) == 3.0F);
                 r = r * 2 + (fminf(b, c) == -2.5F && fmaxf(b, c) == 3.0F);
                 r = r * 2 + ((int)(__builtin_clipf(b, 9.0F) + copysignf(0.5F, b)) == -3);
                 return r; }";
    assert_eq!(exec(src), 0x3F);
}

/// Float results read by the very next compute, a stall each
/// (Programming Reference, table 4-36).
fn float_stalls(body: &[&str]) -> usize {
    let dest = |l: &str| -> Option<(String, bool)> {
        let (lhs, rhs) = l.trim().split_once('=')?;
        let d = lhs.trim().to_string();
        let float = d.starts_with('F') || rhs.contains("TRUNC") || rhs.contains("FIX");
        (d.len() >= 2 && d[1..].chars().all(|c| c.is_ascii_digit())).then_some((d[1..].to_string(), float))
    };
    body.windows(2)
        .filter(|w| {
            let Some((n, true)) = dest(w[0]) else { return false };
            // Only the compute reads through the ALU or multiplier; a data
            // move alongside it reads the register file.
            let compute = w[1].split(" , ").next().unwrap_or("");
            let Some((_, rhs)) = compute.trim().split_once('=') else { return false };
            if compute.trim_start().starts_with("DM") {
                return false;
            }
            rhs.split(|c: char| !c.is_ascii_alphanumeric())
                .any(|t| t == format!("R{n}") || t == format!("F{n}"))
        })
        .count()
}

/// The instructions between a function's DO and its loop end.
fn loop_body<'a>(asm: &'a str, func: &str) -> Vec<&'a str> {
    let f = &asm[asm.find(&format!("{func}.:")).unwrap()..];
    f.lines()
        .skip_while(|l| !l.contains("LCNTR"))
        .skip(1)
        .take_while(|l| !l.starts_with(".L_branch"))
        .filter(|l| !l.ends_with(':'))
        .take_while(|l| !l.trim_start().starts_with('L'))
        .collect()
}

/// The stream's X and Y records in C, against the same arithmetic done
/// record by record: circular rings, turned, as floats and as int16
/// pairs.  In graph mode the loops take no more cycles than the
/// hand-written ones in stream_asm.s, 10 and 19.
#[test]
fn stream_records_in_c() {
    for (src, func, most) in [(XY, "stream_xy", 10), (XY16, "stream_xy16", 19)] {
        let run = run(src);
        assert_eq!(run.r0, 0x100, "{func}:\n{}", run.asm);
        if graph() {
            let body = loop_body(&run.asm, func);
            // Cycles: an instruction each, and a cycle for each stall.
            let cycles = body.len() + float_stalls(&body);
            assert!(cycles <= most, "{func} loop:\n{}", body.join("\n"));
            dag_regs_restored(&run.asm);
        }
    }
}

const XY: &str = "#include <stdint.h>
struct xy_args {
   uint32_t xb, xl, xi;
   uint32_t yb, yl, yi;
   uint32_t step;
   uint32_t dst;
   uint32_t n;
   float c, s;
};

void stream_xy(const struct xy_args *a)
{
   const float *x = (const float *)a->xi;
   const float *y = (const float *)a->yi;
   const float *const xb = (const float *)a->xb;
   const float *const yb = (const float *)a->yb;
   const uint32_t xl = a->xl * 4U;
   const uint32_t yl = a->yl * 4U;
   const uint32_t step = a->step * 4U;
   float *d = (float *)a->dst;
   const float c = a->c;
   const float s = a->s;
   const uint32_t n = a->n;

   for (uint32_t r = 0U; r < n; r++) {
      const float fa = *x;
      const float fb = *y;

      x = __builtin_circptr(x, step, xb, xl);
      y = __builtin_circptr(y, step, yb, yl);
      *d++ = (c * fa) + (s * fb);
      *d++ = (c * fb) - (s * fa);
   }
}

static float rx_buf[16];
static float ry_buf[16];
static uint32_t out[16];
static struct xy_args xa;

int main(void)
{
   const float c = 0.75F, sn = -0.5F;
   unsigned bad = 0U;
   for (unsigned k = 0U; k < 16U; k++) {
      rx_buf[k] = (float)k + 0.25F;
      ry_buf[k] = 100.0F - (float)k;
   }
   for (uint32_t start = 0U; start < 16U; start += 5U) {
      for (unsigned k = 0U; k < 16U; k++)
         out[k] = 0xDEADBEEFU;
      xa.xb = (uint32_t)rx_buf; xa.xl = 16U; xa.xi = (uint32_t)&rx_buf[start & 15U];
      xa.yb = (uint32_t)ry_buf; xa.yl = 16U; xa.yi = (uint32_t)&ry_buf[start & 15U];
      xa.step = 3U; xa.dst = (uint32_t)out; xa.n = 8U; xa.c = c; xa.s = sn;
      stream_xy(&xa);
      for (unsigned r = 0U; r < 8U; r++) {
         const uint32_t i = (start + (3U * r)) & 15U;
         const float a = rx_buf[i], b = ry_buf[i];
         const float x = (c * a) + (sn * b);
         const float y = (c * b) - (sn * a);
         if (out[2U * r] != *(const uint32_t *)(const void *)&x ||
             out[2U * r + 1U] != *(const uint32_t *)(const void *)&y)
            bad++;
      }
   }
   return (int)(0x100 + bad);
}
";

const XY16: &str = "#include <stdint.h>
struct xy_args {
   uint32_t xb, xl, xi;
   uint32_t yb, yl, yi;
   uint32_t step;
   uint32_t dst;
   uint32_t n;
   float c, s;
};

// v as int16 counts: clipped to full scale, rounded half away from zero.
static inline uint32_t q16(const float v)
{
   return (uint32_t)(int32_t)(__builtin_clipf(v, 32767.0F) +
                              __builtin_copysignf(0.5F, v)) & 0xFFFFU;
}

void stream_xy16(const struct xy_args *a)
{
   const float *x = (const float *)a->xi;
   const float *y = (const float *)a->yi;
   const float *const xb = (const float *)a->xb;
   const float *const yb = (const float *)a->yb;
   const uint32_t xl = a->xl * 4U;
   const uint32_t yl = a->yl * 4U;
   const uint32_t step = a->step * 4U;
   uint32_t *d = (uint32_t *)a->dst;
   const float c = a->c;
   const float s = a->s;
   const uint32_t n = a->n;

   for (uint32_t r = 0U; r < n; r++) {
      const float fa = *x;
      const float fb = *y;

      x = __builtin_circptr(x, step, xb, xl);
      y = __builtin_circptr(y, step, yb, yl);
      *d++ = q16((c * fa) + (s * fb)) | (q16((c * fb) - (s * fa)) << 16);
   }
}

static uint32_t q16_ref(const float v)
{
   float c = v;
   if (c > 32767.0F)
      c = 32767.0F;
   if (c < -32767.0F)
      c = -32767.0F;
   const int32_t q = (int32_t)((c < 0.0F) ? (c - 0.5F) : (c + 0.5F));
   return (uint32_t)q & 0xFFFFU;
}

static float rx_buf[16];
static float ry_buf[16];
static uint32_t out[16];
static struct xy_args xa;

int main(void)
{
   const float c = 0.75F * 401.0F, sn = -0.5F * 401.0F;
   unsigned bad = 0U;
   for (unsigned k = 0U; k < 16U; k++) {
      rx_buf[k] = (float)k + 0.25F;
      ry_buf[k] = 100.0F - (float)k;
   }
   rx_buf[3] = -0.0F; ry_buf[3] = 0.0F;
   for (uint32_t start = 0U; start < 16U; start += 5U) {
      for (unsigned k = 0U; k < 16U; k++)
         out[k] = 0xDEADBEEFU;
      xa.xb = (uint32_t)rx_buf; xa.xl = 16U; xa.xi = (uint32_t)&rx_buf[start & 15U];
      xa.yb = (uint32_t)ry_buf; xa.yl = 16U; xa.yi = (uint32_t)&ry_buf[start & 15U];
      xa.step = 3U; xa.dst = (uint32_t)out; xa.n = 8U; xa.c = c; xa.s = sn;
      stream_xy16(&xa);
      for (unsigned r = 0U; r < 8U; r++) {
         const uint32_t i = (start + (3U * r)) & 15U;
         const float a = rx_buf[i], b = ry_buf[i];
         const float x = (c * a) + (sn * b);
         const float y = (c * b) - (sn * a);
         if (out[r] != (q16_ref(x) | (q16_ref(y) << 16U)))
            bad++;
      }
      if (out[8] != 0xDEADBEEFU)
         bad++;
   }
   return (int)(0x100 + bad);
}
";

/// An `asm` statement's own labels: a loop inside it, a jump to its end,
/// and the same names in two statements of one function, each its own.
#[test]
fn asm_local_labels() {
    let src = r#"
        static int tri(int n)
        {
            int r;
            asm("R0 = 0; R1 = %1; LCNTR = %1, DO last UNTIL LCE; R0 = R0 + R1; last: R1 = R1 - 1; %0 = PASS R0"
                : "=r"(r) : "r"(n) : "r0", "r1");
            return r;
        }
        static int max2(int a, int b)
        {
            int m, k;
            asm("%0 = PASS %1; COMP(%0, %2); IF GE JUMP done; %0 = PASS %2; done:" : "=r"(m) : "r"(a), "r"(b));
            asm("%0 = PASS %1; COMP(%0, %2); IF GE JUMP done; %0 = PASS %2; done:" : "=r"(k) : "r"(m), "r"(7));
            return k;
        }
        volatile int five = 5, three = 3, nine = 9;
        int main(void)
        {
            return tri(five) | max2(three, 2) << 8 | max2(2, nine) << 12 | max2(1, 2) << 16;
        }"#;
    let run = run(src);
    assert_eq!(run.r0, 15 | 7 << 8 | 9 << 12 | 7 << 16, "{}", run.asm);
    let labels = run.asm.lines().filter(|l| l.trim_start().starts_with(".L_asm") && l.ends_with(':')).count();
    assert!(labels >= 3, "{}", run.asm);
}

/// A volatile read stays where the program put it: substituting a
/// single-use local's initializer moved `t0 = TMR` down to `t1 - t0`, past
/// the loop and the volatile store, so the two timer reads were adjacent
/// and the function returned t0 - t1.
#[test]
fn volatile_reads_keep_their_place() {
    let src = r#"
        #define TMR (*(volatile unsigned *)0x31018064)
        static int arr1[64];
        volatile int sink;
        int main(void)
        {
            int acc = 0;
            unsigned t0 = TMR;
            for (int i = 0; i < 64; i++) acc += arr1[i];
            unsigned t1 = TMR;
            sink = acc;
            return (int)(t1 - t0);
        }"#;
    let run = run(src);
    let d = run.r0 as i32;
    assert!((64..10_000).contains(&d), "timed {d} cycles for 64 iterations:\n{}", run.asm);
}

/// The same label in the first `asm` statement of two functions is two
/// labels: the statement numbers restart in each function, and a shared
/// name sent one function's jump into the other.
#[test]
fn asm_labels_are_per_function() {
    let src = r#"
        int down(int n)
        {
            int r;
            asm("%0 = PASS %1; top: %0 = %0 - 1; IF GT JUMP top" : "=r"(r) : "r"(n));
            return r;
        }
        int twice(int n)
        {
            int r;
            asm("%0 = PASS %1; COMP(%0, %0); IF EQ JUMP top; %0 = PASS %0; top: %0 = %0 + %0" : "=r"(r) : "r"(n));
            return r;
        }
        volatile int four = 4, six = 6;
        int main(void)
        {
            return down(four) | twice(six) << 8;
        }"#;
    let run = run(src);
    assert_eq!(run.r0, 12 << 8, "{}", run.asm);
    let mut labels: Vec<&str> = run
        .asm
        .lines()
        .map(str::trim)
        .filter(|l| l.starts_with(".L_asm") && l.ends_with("top:"))
        .collect();
    assert_eq!(labels.len(), 2, "{}", run.asm);
    labels.dedup();
    assert_eq!(labels.len(), 2, "one label for two functions:\n{}", run.asm);
}

/// A jump or loop out of an `asm` statement, or to a place given as a
/// number, is refused: the compiler could not follow it.
#[test]
fn asm_control_must_stay_inside() {
    for body in [
        "JUMP nowhere",
        "JUMP (PC, 3)",
        "CALL here; here: NOP",
        "LCNTR = 2, DO end UNTIL LCE; end:",
        "IF EQ JUMP x (DB); x: NOP",
        "a: NOP; a: NOP",
    ] {
        let src = format!("int main(void) {{ asm(\"{body}\"); return 0; }}");
        let opts = selcc::cli::Options {
            processor: Some(PROC.into()),
            ..Default::default()
        };
        assert!(selcc::compile_to_asm(&src, "t.c", &opts).is_err(), "{body} was taken");
    }
    // The same shapes kept inside the statement are taken.
    let src = "int main(void) { asm(\"JUMP x; NOP; x: IF EQ JUMP y (DB); NOP; NOP; y: NOP\"); return 0; }";
    let opts = selcc::cli::Options {
        processor: Some(PROC.into()),
        ..Default::default()
    };
    assert!(selcc::compile_to_asm(src, "t.c", &opts).is_ok());
}

/// A counted loop whose body ends in an `if`: with the counter update
/// gone, the `if`'s join is the body's end, and the loop must still end
/// on an instruction of its own for the jump to stay inside it.
#[test]
fn a_loop_ending_in_an_if() {
    let src = "static unsigned udiv(unsigned n, unsigned d)
               { unsigned q = 0, r = 0; int i;
                 for (i = 0; i < 32; i++) {
                   r = (r << 1) | (n >> 31); n <<= 1; q <<= 1;
                   if (r >= d) { r -= d; q |= 1U; } }
                 return q; }
               volatile unsigned a = 1000003, b = 7;
               int main(void) { return (int)udiv(a, b); }";
    assert_eq!(exec(src), 1000003 / 7);
}

/// Counting the words before the first nonzero one without a branch: the
/// comparison with zero reuses the flags of the OR before it, and its 0 or
/// 1 is added conditionally, three instructions a word.  Also a count up
/// by a signed compare and one down, which keep their compares.
#[test]
fn a_branch_free_zero_count() {
    let src = "#include <stdint.h>
               volatile uint32_t ring[8];
               unsigned skip(const volatile uint32_t *p, unsigned n)
               { uint32_t seen = 0; unsigned zeros = 0;
                 for (unsigned k = 0; k < n; k++) {
                   seen |= *p; p = __builtin_circptr(p, 4, ring, 32); zeros += (seen == 0U); }
                 return zeros; }
               int below(const int *p, int n, int lim)
               { int c = 100; for (int k = 0; k < n; k++) c -= (p[k] < lim); return c; }
               int vals[6] = {5, -3, 9, 0, -7, 2};
               int main(void) {
                 ring[5] = 0; ring[6] = 0; ring[7] = 0; ring[0] = 0; ring[1] = 4; ring[2] = 0;
                 unsigned a = skip(&ring[5], 7), b = skip(&ring[2], 3), c = skip(&ring[1], 1);
                 return (int)(a | b << 4 | c << 8) | below(vals, 6, 1) << 12; }";
    let run = run(src);
    assert_eq!(run.r0, 4 | 3 << 4 | 0 << 8 | 97 << 12, "{}", run.asm);
    if graph() {
        let body = loop_body(&run.asm, "skip");
        assert_eq!(body.len(), 3, "skip loop:\n{}", body.join("\n"));
    }
}

/// The text of `func` in `asm`.
fn function<'a>(asm: &'a str, func: &str) -> &'a str {
    let f = &asm[asm.find(&format!("{func}.:")).unwrap()..];
    &f[..f.find("JUMP (M14,I12)").unwrap()]
}

/// `func` steps its rings on DAGs: nothing computes a wrap with the
/// conditional moves `__builtin_circptr` is otherwise.
fn rings_on_dags(asm: &str, func: &str) {
    let f = function(asm, func);
    assert!(!f.contains("IF GE R") && !f.contains("IF LT R"), "a ring step is not on a DAG:\n{f}");
}

/// A circular walk read at an offset from the pointer, as C's `x[1]` is,
/// with its one step round the ring by `__builtin_circptr`: a pair of
/// taps a turn of a decimating FIR over a ring that wraps.
#[test]
fn a_circular_walk_with_offsets() {
    let src = "int ring[16], co[8], out[8];
               static __attribute__((noinline)) void fir(const int *w, int n, int pairs, int ratio)
               { for (int j = 0; j < n; j++) {
                   const int *x = w; const int *c = co; int s0 = 0, s1 = 0;
                   for (int k = 0; k < pairs; k++) {
                     s0 += c[0] * x[0]; s1 += c[1] * x[1];
                     x = __builtin_circptr(x, 8, ring, 64); c += 2; }
                   out[j] = s0 + s1;
                   w = __builtin_circptr(w, ratio * 4, ring, 64); } }
               int main(void) {
                 for (int i = 0; i < 16; i++) ring[i] = i * i - 20;
                 for (int k = 0; k < 8; k++) co[k] = k + 1;
                 fir(&ring[10], 5, 4, 2);
                 int bad = 0;
                 for (int j = 0; j < 5; j++) {
                   int want = 0;
                   for (int k = 0; k < 8; k++) want += co[k] * ring[(10 + 2 * j + k) & 15];
                   bad += out[j] != want; }
                 return bad; }";
    let run = run(src);
    assert_eq!(run.r0, 0, "{}", run.asm);
    if graph() {
        rings_on_dags(&run.asm, "fir");
    }
}

/// A circular walk stepped twice a turn, read at the pointer and past it
/// between the steps.
#[test]
fn a_circular_walk_stepped_twice() {
    let src = "int ring[12], out[4];
               static __attribute__((noinline)) int sum(const int *x, int n)
               { int a = 0, b = 0;
                 for (int k = 0; k < n; k++) {
                   a += x[0] * 3 + x[1]; x = __builtin_circptr(x, 8, ring, 48);
                   b += x[0] - x[1] * 5; x = __builtin_circptr(x, 8, ring, 48); }
                 return a * 1000 + b; }
               int main(void) {
                 for (int i = 0; i < 12; i++) ring[i] = i * 7 - 30;
                 int a = 0, b = 0;
                 for (int k = 0; k < 5; k++) {
                   int p = (8 + 4 * k) % 12;
                   a += ring[p] * 3 + ring[p + 1];
                   b += ring[(p + 2) % 12] - ring[(p + 2) % 12 + 1] * 5; }
                 return sum(&ring[8], 5) == a * 1000 + b; }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
    if graph() {
        let body = loop_body(&run.asm, "sum");
        assert!(!body.iter().any(|l| l.contains("COMP")), "the ring steps are not on a DAG:\n{}", body.join("\n"));
    }
}

/// An aggregate initialised to zero is zero in every word, whatever the
/// stack held there before, and the locals beside it keep their values.
#[test]
fn a_zero_initialiser_zeroes_every_word() {
    let src = "struct run { const char *p; long len; char c; };
               struct body { struct run r[10]; int n; long len; };
               static int dirty(int k) { int a[40]; for (int i = 0; i < 40; i++) a[i] = k + i; return a[k & 31]; }
               static int sum(const int *w, int n) { int s = 0; for (int i = 0; i < n; i++) s += w[i] != 0; return s; }
               static int zeroed(int k) {
                 int before = k * 3;
                 struct body b = { .n = 0, .len = 0 };
                 float f[12] = { 0.0F };
                 int big[70] = { 0 };
                 int after = k * 5;
                 return sum((const int *)&b, sizeof b / sizeof(int)) + sum((const int *)f, 12) + sum(big, 70)
                        + (before + after != k * 8); }
               int main(void) { int d = dirty(7); return zeroed(dirty(9)) + (d != 14); }";
    let run = run(src);
    assert_eq!(run.r0, 0, "{}", run.asm);
}

/// A byte read in several tests is read once; a volatile register read
/// twice is read twice.  selsim's TIMER0 count is the cycle count, so two
/// reads of it differ.
#[test]
fn loads_reused_but_not_volatile_ones() {
    let src = "static int kind(const char *s) {
                 int n = 0;
                 for (; *s; s++) {
                   if (*s == '%' || *s == '#') n += 10;
                   else if (*s >= 'a' && *s <= 'z') n++; }
                 return n; }
               static unsigned twice(void) {
                 volatile unsigned *t = (volatile unsigned *)0x31018064;
                 unsigned a = *t;
                 unsigned b = *t;
                 return b - a; }
               int main(void) { return kind(\"ab%c#zZ\") * 2 + (twice() != 0); }";
    let run = run(src);
    assert_eq!(run.r0, 49, "{}", run.asm);
}

/// Each byte of a 64-bit value at a run-time index, unsigned and signed.
#[test]
fn bytes_of_a_long_long() {
    let src = "static unsigned long long v = 0x80F1E2D3C4B5A697ULL;
               static unsigned char ub(int i) { return (unsigned char)((v >> (i * 8)) & 0xFF); }
               static signed char sb(int i) { return (signed char)((v >> (i * 8)) & 0xFF); }
               int main(void) {
                 static const unsigned char want[8] = {0x97, 0xA6, 0xB5, 0xC4, 0xD3, 0xE2, 0xF1, 0x80};
                 int bad = 0;
                 for (volatile int i = 0; i < 8; i++)
                   bad += ub(i) != want[i] || sb(i) != (signed char)want[i];
                 return bad; }";
    assert_eq!(run(src).r0, 0);
}

/// A global read twice with a write through a pointer to it between,
/// and a loop that keeps a global in a register while it counts: each
/// read sees the write, and the loop's value reaches memory.
#[test]
fn global_reads_see_writes() {
    let src = "int g, h, arr[8];
               static int twice(int *p) { int a = g; *p = a + 5; return a * 100 + g; }
               static void count(int n) { for (int i = 0; i < n; i++) h = h * 3 + arr[i]; }
               static void step(int k) { h = h + k; }
               int main(void) {
                 g = 2;
                 int t = twice(&g);
                 for (int i = 0; i < 8; i++) arr[i] = i;
                 h = 1; count(5); step(4); count(0); step(1);
                 return (t == 207) + 2 * (g == 7) + 4 * (h == 3 * (3 * (3 * (3 * (3 + 0) + 1) + 2) + 3) + 4 + 4 + 1); }";
    assert_eq!(run(src).r0, 7);
}

/// A pointer an inner loop walks and leaves where the next run of it,
/// from the loop around, carries on: the walk hands its end back.
#[test]
fn a_walk_carries_on_in_the_next_run() {
    let src = "int a[64], y[8];
               void mv(int *y, const int *a, unsigned rows, unsigned m)
               { for (unsigned i = 0U; i < rows; i++) {
                   int s = 0;
                   for (unsigned k = 0U; k < m; k++) { s += a[0]; a += 1; }
                   y[i] = s; } }
               int main(void) {
                 for (int k = 0; k < 64; k++) a[k] = k;
                 mv(y, a, 4, 3);
                 return y[0] + 16 * y[1] + 256 * y[2] + 4096 * y[3]; }";
    assert_eq!(run(src).r0, 0x1f5c3);
}

/// A counted loop around a counted loop: both on the loop hardware, the
/// outer loop's pointers on DAGs.  A row pointer steps round a ring of
/// nine words, and the inner loop reads through a copy of it; the result
/// pointer steps once a row.
/// A third loop inside is left a compare-and-branch loop.
#[test]
fn a_loop_around_a_loop() {
    let src = "int ring[10], out[8];
               static __attribute__((noinline)) void rows(int *o, const int *w, int n, int m)
               { for (int j = 0; j < n; j++) {
                   const int *x = w; int s = 0;
                   for (int k = 0; k < m; k++) s += x[k] * (k + 1);
                   *o++ = s;
                   w = __builtin_circptr(w, 12, ring, 36); } }
               static __attribute__((noinline)) int deep(int n)
               { int s = 0;
                 for (int a = 0; a < n; a++)
                   for (int b = 0; b < n; b++)
                     for (int c = 0; c < n; c++) s += a * 100 + b * 10 + c;
                 return s; }
               int main(void) {
                 for (int i = 0; i < 10; i++) ring[i] = i * i - 7;
                 rows(out, &ring[6], 8, 3);
                 int bad = 0;
                 for (int j = 0; j < 8; j++) {
                   int s = 0;
                   for (int k = 0; k < 3; k++) s += ring[(6 + 3 * j) % 9 + k] * (k + 1);
                   bad += s != out[j]; }
                 return bad * 1000 + (deep(4) == 10656); }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
    if graph() {
        let f = function(&run.asm, "rows");
        let labels: Vec<&str> = f.lines().filter_map(|l| l.strip_suffix(':')).collect();
        let back = f.lines().filter_map(|l| l.trim().strip_prefix("JUMP ")).any(|t| {
            let t = t.trim_end_matches(';');
            labels.iter().position(|&l| l == t).is_some_and(|p| f.find(&format!("JUMP {t}")) > f.find(&format!("{}:", labels[p])))
        });
        assert!(!back, "both loops on the loop hardware:\n{f}");
        rings_on_dags(&run.asm, "rows");
    }
}

/// Two halves of a loop's work on neighbouring words run as one SIMD
/// body: a dot product kept as even and odd sums, a scale-and-offset of
/// pairs in place.  A body whose halves differ -- a complex product, where
/// each half reads both words -- stays scalar, and so does a copy from one
/// pointer to another, where the store of the first half may be the word
/// the second half reads: here it is.
#[test]
fn neighbouring_halves_run_in_simd() {
    let src = "float a[16], b[16], c[16];
               float dot(const float *x, const float *y, int n)
               { float e = 0.0F, o = 0.0F;
                 for (int k = 0; k < n; k++) { e += x[0] * y[0]; o += x[1] * y[1]; x += 2; y += 2; }
                 return e + 2.0F * o; }
               void scale(float *d, float k, float m, int n)
               { for (int i = 0; i < n; i++) { d[0] = d[0] * k + m; d[1] = d[1] * k + m; d += 2; } }
               void scale2(float *d, const float *s, float k, float m, int n)
               { for (int i = 0; i < n; i++) { d[0] = s[0] * k + m; d[1] = s[1] * k + m; d += 2; s += 2; } }
               float cmag(const float *z, int n)
               { float re = 0.0F, im = 0.0F;
                 for (int k = 0; k < n; k++) { re += z[0] * z[0] - z[1] * z[1]; im += z[0] * z[1]; z += 2; }
                 return re + im; }
               int main(void) {
                 for (int i = 0; i < 16; i++) { a[i] = (float)i; b[i] = 0.5F * (float)(i + 1); }
                 float e = 0.0F, o = 0.0F;
                 for (int i = 0; i < 16; i += 2) { e += a[i] * b[i]; o += a[i + 1] * b[i + 1]; }
                 int r = dot(a, b, 8) == e + 2.0F * o;
                 for (int i = 0; i < 16; i++) c[i] = a[i];
                 scale(c, 3.0F, 1.0F, 8);
                 int ok = 1;
                 for (int i = 0; i < 16; i++) ok = ok && c[i] == (float)i * 3.0F + 1.0F;
                 scale2(c + 1, c, 2.0F, 0.0F, 7);
                 float w = a[0] * 3.0F + 1.0F;
                 for (int i = 1; i < 15; i++) { w = w * 2.0F; ok = ok && c[i] == w; }
                 r = r * 2 + ok;
                 float re = 0.0F, im = 0.0F;
                 for (int i = 0; i < 16; i += 2) { re += a[i] * a[i] - a[i + 1] * a[i + 1]; im += a[i] * a[i + 1]; }
                 r = r * 2 + (cmag(a, 8) == re + im);
                 return r; }";
    let run = run(src);
    assert_eq!(run.r0, 7, "{}", run.asm);
    if graph() {
        let simd_in = |f: &str| {
            let body = &run.asm[run.asm.find(&format!("{f}.:")).unwrap()..];
            let body = &body[..body.find(".GLOBAL").unwrap_or(body.len())];
            body.contains("BIT SET MODE1 0x200000")
        };
        assert!(simd_in("dot") && simd_in("scale"), "{}", run.asm);
        // Its halves differ; the other's stores may be where it reads.
        assert!(!simd_in("cmag") && !simd_in("scale2"), "{}", run.asm);
    }
}

/// Under a packing below a word a member's words may sit off their word
/// boundary, where in SIMD an access takes the whole word the address
/// falls in (PEy the next): a unit with such a struct runs its loops'
/// halves one at a time.  Here the halves of `scale` and `dot`, on the
/// words of an array one byte into a packed struct, would pair.
#[test]
fn words_off_their_boundary_stay_out_of_simd() {
    for pack in [1, 2] {
        let src = format!(
            "#pragma pack({pack})
             struct P {{ char c; int a[16]; }};
             #pragma pack()
             struct P p, q;
             void scale(struct P *s, int k, int n)
             {{ for (int i = 0; i < n; i++) {{ s->a[2 * i] = s->a[2 * i] * k + 1; s->a[2 * i + 1] = s->a[2 * i + 1] * k + 1; }} }}
             int dot(const struct P *x, const struct P *y, int n)
             {{ int e = 0, o = 0;
                for (int i = 0; i < n; i++) {{ e += x->a[2 * i] * y->a[2 * i]; o += x->a[2 * i + 1] * y->a[2 * i + 1]; }}
                return e + 2 * o; }}
             int main(void) {{
               for (int i = 0; i < 16; i++) {{ p.a[i] = i + 0x1000; q.a[i] = 3 - i; }}
               scale(&p, 3, 8);
               int ok = 1;
               for (int i = 0; i < 16; i++) ok = ok && p.a[i] == (i + 0x1000) * 3 + 1;
               int e = 0, o = 0;
               for (int i = 0; i < 16; i += 2) {{ e += p.a[i] * q.a[i]; o += p.a[i + 1] * q.a[i + 1]; }}
               return ok * 2 + (dot(&p, &q, 8) == e + 2 * o); }}"
        );
        let run = run(&src);
        assert_eq!(run.r0, 3, "pack({pack}):\n{}", run.asm);
        assert!(!run.asm.contains("BIT SET MODE1 0x200000"), "pack({pack}): a SIMD region:\n{}", run.asm);
    }
}

/// The instruction right after `BIT SET MODE1 PEYEN` runs in SISD or in
/// SIMD by the board's timing, so nothing that differs between the two
/// goes there: the S registers a region takes its constants in are set
/// before the switch.  Here `turn`'s passes pair, `c` and `s` in S4 and
/// S5; with `S4=R4` moved after the switch the board swapped R4 and S4
/// at times, one lane turning by a stale sine, and selsim stops there.
#[test]
fn twins_are_set_before_the_simd_switch() {
    let src = "float co[64], si[64], tc[64], ts[64];
               void turn(float *const to_c, float *const to_s, const float *const a,
                         const float *const b, const unsigned n, const float c, const float s)
               { for (unsigned i = 0; i < n; i++) { const float x = a[i]; const float y = b[i];
                   to_c[i] = (x * c) - (y * s); to_s[i] = (y * c) + (x * s); } }
               int main(void) {
                 for (int i = 0; i < 64; i++) { co[i] = (float)i + 1.0f; si[i] = (float)i * 0.5f - 3.0f; }
                 volatile float vc = 0.8f, vs = 0.6f;
                 int ok = 1;
                 for (unsigned n = 2; n < 64; n += 9) {
                   turn(tc, ts, co, si, n, vc, vs);
                   for (unsigned i = 0; i < n; i++) {
                     volatile float x = co[i], y = si[i];
                     volatile float p = x * vc, q = y * vs, u = y * vc, v = x * vs;
                     ok = ok && tc[i] == p - q && ts[i] == u + v; } }
                 return ok; }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
    // Pairing is a loop pass of the graph allocator's; the linear one's
    // code has no switch to look after, and a region in it would say the
    // linear run is not linear.
    assert_eq!(run.asm.contains("BIT SET MODE1 0x200000"), graph(), "a SIMD region under the graph allocator only:\n{}", run.asm);
    let lines: Vec<&str> = run.asm.lines().map(str::trim).collect();
    for (k, l) in lines.iter().enumerate() {
        if l.starts_with("BIT SET MODE1 0x200000") {
            let next = lines.get(k + 1).copied().unwrap_or("");
            assert!(!next.starts_with('S') && !next.contains("DM") && !next.contains("PM"), "`{next}` right after the switch:\n{}", run.asm);
        }
    }
}

/// Walks in the same loop take DAG1 and DAG2 in turn: the second walks
/// over the PM bus, with its own M registers, circular or not, and the
/// function puts back the DAG2 registers it used.
#[test]
fn walks_take_both_dags() {
    let src = "int a[20], b[20], ring[8];
               int mix(const int *x, const int *y, int *d, int n)
               { int t = 0;
                 for (int k = 0; k < n; k++) {
                   t += *x * 3 - *y; *d = *x + *y; x += 2; y = __builtin_circptr(y, 4, ring, 32); d += 1; }
                 return t; }
               int main(void) {
                 for (int i = 0; i < 20; i++) a[i] = i * 5 - 7;
                 for (int i = 0; i < 8; i++) ring[i] = 100 - i * i;
                 int t = mix(a, &ring[5], b, 9), want = 0, ok = 1;
                 for (int k = 0; k < 9; k++) {
                   want += a[2 * k] * 3 - ring[(5 + k) % 8];
                   ok = ok && b[k] == a[2 * k] + ring[(5 + k) % 8]; }
                 return (t == want) + 2 * ok; }";
    let run = run(src);
    assert_eq!(run.r0, 3, "{}", run.asm);
    if graph() {
        let body = loop_body(&run.asm, "mix");
        assert!(body.iter().any(|l| l.contains("PM (I") || l.contains("PM(I")), "no walk on DAG2:\n{}", body.join("\n"));
        dag_regs_restored(&run.asm);
    }
}

/// An array declared `extern` inside a function body, defined further
/// down: its elements are as wide as their type says, a 32-bit one four
/// bytes on and a 64-bit one eight.
#[test]
fn a_block_scope_extern_array_keeps_its_element_type() {
    let src = "unsigned get(unsigned i) { extern unsigned cnt[4]; return cnt[i]; }
               unsigned long long wide(void) { extern unsigned long long w[2]; return w[1]; }
               unsigned cnt[4] = {11, 22, 33, 44};
               unsigned long long w[2] = {5, 0x100000007ULL};
               int main(void) {
                 return (get(2) == 33) + 2 * (get(3) == 44) + 4 * (wide() == 0x100000007ULL); }";
    let run = run(src);
    assert_eq!(run.r0, 7, "{}", run.asm);
}

/// `__attribute__((aligned(N)))` puts a file-scope object on an N-byte
/// boundary, after a byte that leaves the next free one off it, whether
/// it is initialised or zero-filled, the attribute before or after it.
#[test]
fn an_aligned_object_starts_on_its_boundary() {
    let src = "char pad1 = 1;
               float a[3] __attribute__((aligned(8)));
               char pad2 = 2;
               __attribute__((aligned(32))) static int b[2] = {1, 2};
               char pad3;
               int c[2] __attribute__((aligned(16))) = {3, 4};
               int main(void) {
                 unsigned pa = (unsigned)a, pb = (unsigned)b, pc = (unsigned)c;
                 a[2] = 1.5f;
                 return (pa % 8 == 0) + 2 * (pb % 32 == 0) + 4 * (pc % 16 == 0) + 8 * (b[1] == 2 && c[1] == 4 && pad1 + pad2 == 3 && a[2] == 1.5f); }";
    let run = run(src);
    assert_eq!(run.r0, 15, "{}", run.asm);
}

/// Three pointers walked by three strides passed in, two of them on one
/// DAG: each steps by its own stride's M register, not another walk's.
#[test]
fn walks_by_different_strides_keep_their_own_steps() {
    let src = "int a[64], b[64], c[64];
               __attribute__((noinline)) int sum(const int *p, const int *q, const int *r, unsigned n,
                                                 unsigned s1, unsigned s2, unsigned s3) {
                 int t = 0;
                 for (unsigned i = 0; i < n; i++) { t += *p * 3 + *q * 5 + *r * 7; p += s1; q += s2; r += s3; }
                 return t; }
               int main(void) {
                 for (int i = 0; i < 64; i++) { a[i] = i; b[i] = 100 + i; c[i] = 1000 + i; }
                 int want = 0;
                 for (int i = 0; i < 8; i++) want += a[i] * 3 + b[2 * i] * 5 + c[3 * i] * 7;
                 return sum(a, b, c, 8, 1, 2, 3) == want; }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
}

/// A store through a restrict pointer leaves the next iteration's loads
/// through the others free to start before it: the loop is
/// modulo-scheduled, the same loop without restrict is not, and both
/// compute the same.
#[test]
fn a_restrict_store_lets_the_next_iteration_start() {
    // Pipelining and pairing are the point, the graph allocator's alone;
    // the linear run would spend minutes on the values the graph run
    // checks.
    if linear_run() {
        return;
    }
    let src = |q: &str| {
        format!(
            "float x[600], w[600], y[600], z[600];
             __attribute__((noinline)) void axpy(float *{q} y, const float *{q} x, const float *{q} w, float a, unsigned n) {{
               for (unsigned i = 0; i < n; i++) y[i] = x[i] * a + w[i]; }}
             int main(void) {{
               for (int i = 0; i < 600; i++) {{ x[i] = (float)(3 * i + 1); w[i] = (float)(1000 - i); }}
               for (int r = 0; r < 64; r++) axpy(y, x, w, (float)(3 + r % 8), 600);
               for (int i = 0; i < 600; i++) z[i] = x[i] * 10.0F + w[i];
               for (int i = 0; i < 600; i++) if (y[i] != z[i]) return 0;
               return 1; }}"
        )
    };
    let (plain, fast) = (run(&src("")), run(&src("restrict")));
    assert_eq!(plain.r0, 1, "{}", plain.asm);
    assert_eq!(fast.r0, 1, "{}", fast.asm);
    // The linear allocator pipelines no loop, restrict or not.
    if graph() {
        assert!(fast.cycles * 4 < plain.cycles * 3, "restrict {} cycles, plain {}:\n{}", fast.cycles, plain.cycles, fast.asm);
    }
}

/// Two walks of one restrict pointer, a store a word ahead of the load:
/// what the store writes the next iteration reads, restrict or not.
#[test]
fn walks_of_one_restrict_pointer_keep_their_order() {
    let src = "int x[64], y[65], z[65];
               __attribute__((noinline)) void run(int *restrict y, const int *restrict x, unsigned n) {
                 for (unsigned i = 0; i < n; i++) y[i + 1] = y[i] * 3 + x[i]; }
               int main(void) {
                 for (int i = 0; i < 64; i++) x[i] = i - 7;
                 y[0] = z[0] = 5;
                 run(y, x, 60);
                 for (int i = 0; i < 60; i++) z[i + 1] = z[i] * 3 + x[i];
                 for (int i = 0; i <= 60; i++) if (y[i] != z[i]) return 0;
                 return 1; }";
    let r = run(src);
    assert_eq!(r.r0, 1, "{}", r.asm);
}

/// Seven tap pairs over restrict pointers, the taps held in registers:
/// overlapped, the outputs need more registers than there are, and still
/// run faster than the same loop without restrict, which is not
/// overlapped.  The values are whole numbers, which every order of the
/// sums gives exactly.
#[test]
fn seven_tap_pairs_over_restrict_pointers_overlap() {
    // Pipelining and pairing are the point, the graph allocator's alone;
    // the linear run would spend minutes on the values the graph run
    // checks.
    if linear_run() {
        return;
    }
    let src = |q: &str| {
        format!(
            "float lo[400], hi[400], out[200], want[200];
             __attribute__((noinline)) void taps(float *{q} o, const float *{q} l, const float *{q} h, const float *c, unsigned m) {{
               const float c0 = c[0], c1 = c[1], c2 = c[2], c3 = c[3], c4 = c[4], c5 = c[5], c6 = c[6];
               for (unsigned q = 0; q < m; q++) {{
                 o[q] = 0.5F * l[13] + c0 * (l[12] + h[0]) + c1 * (l[10] + h[2]) + c2 * (l[8] + h[4]) + c3 * (l[6] + h[6])
                      + c4 * (l[4] + h[8]) + c5 * (l[2] + h[10]) + c6 * (l[0] + h[12]);
                 l += 2; h += 2; }} }}
             int main(void) {{
               static const float c[7] = {{3, -5, 7, 11, -13, 17, 19}};
               for (int i = 0; i < 400; i++) {{ lo[i] = (float)(2 * (i % 37) - 30); hi[i] = (float)(50 - i % 23); }}
               for (int r = 0; r < 32; r++) taps(out, lo, hi, c, 180);
               for (int q = 0; q < 180; q++) {{
                 float s = 0.5F * lo[2 * q + 13];
                 for (int j = 0; j < 7; j++) s += c[j] * (lo[2 * q + 12 - 2 * j] + hi[2 * q + 2 * j]);
                 want[q] = s; }}
               for (int q = 0; q < 180; q++) if (out[q] != want[q]) return 0;
               return 1; }}"
        )
    };
    let (plain, fast) = (run(&src("")), run(&src("restrict")));
    assert_eq!(plain.r0, 1, "{}", plain.asm);
    assert_eq!(fast.r0, 1, "{}", fast.asm);
    // The linear allocator overlaps no loop, restrict or not.
    if graph() {
        assert!(fast.cycles < plain.cycles, "restrict {} cycles, plain {}:\n{}", fast.cycles, plain.cycles, fast.asm);
    }
}

/// An address before the start of an object in a static initializer
/// (C99 6.5.6p8 leaves it undefined; gcc folds it): the linker
/// places it a word below the array, and a step forward reaches it.
#[test]
fn an_address_before_an_object_is_linked_below_it() {
    let src = "static int arr[4] = {1, 2, 3, 4};
               static int *p = arr - 1;
               static int *q = &arr[0] - 2;
               int main(void) { return (p + 1 == arr) + 2 * (q + 2 == arr) + 4 * (*(p + 3) == 3); }";
    let r = run(src);
    assert_eq!(r.r0, 7, "{}", r.asm);
}

/// An array of a variable-length typedef (`typedef int r[n]; r a[3];` is
/// `int a[3][n]`): each row n ints apart, and the object 3 n of them.
#[test]
fn an_array_of_a_variable_length_type_strides_by_its_rows() {
    let src = "int f(int n) {
                 typedef int r[n];
                 r a[3];
                 for (int i = 0; i < 3; i++)
                   for (int j = 0; j < n; j++)
                     a[i][j] = i * 10 + j;
                 int s = 0;
                 for (int i = 0; i < 3; i++)
                   s += a[i][n - 1];
                 return s + (int)(sizeof a / sizeof(int)) + 100 * (int)(&a[1][0] - &a[0][0]);
               }
               int main(void) { return f(4); }";
    let r = run(src);
    assert_eq!(r.r0, 51 + 400, "{}", r.asm);
}

/// Two fixed levels of a typedef with a variable level and a fixed one:
/// `typedef int r[n][2]; r a[2][3];` is `int a[2][3][n][2]`, each level
/// stepping over the ones after it, and sizeof a row the same.
#[test]
fn fixed_levels_of_a_variable_length_typedef_stride_by_their_rows() {
    let src = r"int f(int n) {
   typedef int r[n][2];
   r a[2][3];
   int k = 0;
   for (int i = 0; i < 2; i++)
      for (int j = 0; j < 3; j++)
         for (int x = 0; x < n; x++)
            for (int y = 0; y < 2; y++)
               a[i][j][x][y] = k++;
   return a[1][2][n - 1][1] + 1000 * (int)(sizeof a[0] / sizeof(int)) + 100000 * (int)(sizeof a / sizeof(int));
}
int main(void) { return f(3) % 1000000; }
";
    let r = run(src);
    assert_eq!(r.r0, 618_035, "{}", r.asm);
}

/// A 32-bit integer converts to `float` rounding to nearest, ties to
/// even; FLOAT alone truncates on this part.
#[test]
fn word_to_float_rounds_to_nearest() {
    let src = "volatile int imax = 2147483647, tie = 16777219, ntie = -2147483585;
        volatile unsigned umax = 0xFFFFFFFFu, uhalf = 0x80000081u;
        static unsigned bits(float f) { union { float f; unsigned u; } v; v.f = f; return v.u; }
        int main(void) {
            return (bits((float)imax) == 0x4f000000u)
                 | (bits((float)tie) == 0x4b800002u) << 1
                 | (bits((float)ntie) == 0xcf000000u) << 2
                 | (bits((float)umax) == 0x4f800000u) << 3
                 | (bits((float)uhalf) == 0x4f000001u) << 4;
        }";
    assert_eq!(exec(src), 0x1f);
}

/// A 64-bit integer converts to `float` with one rounding, to nearest.
#[test]
fn long_long_to_float_rounds_to_nearest() {
    let src = "volatile long long smax = 9223372036854775807LL, stie = -0x1000001000000000LL;
        volatile unsigned long long uabove = 0x8000008000000001ull, ulow = 0x00000001FFFFFF7Full;
        static unsigned bits(float f) { union { float f; unsigned u; } v; v.f = f; return v.u; }
        int main(void) {
            return (bits((float)smax) == 0x5f000000u)
                 | (bits((float)stie) == 0xdd800000u) << 1
                 | (bits((float)uabove) == 0x5f000001u) << 2
                 | (bits((float)ulow) == 0x50000000u) << 3;
        }";
    assert_eq!(exec(src), 0xf);
}

/// The single-FLOAT path for bounded integers keeps the value, and does
/// not take a wrapped unsigned value for a small one.
#[test]
fn bounded_integers_convert_exactly() {
    let src = "volatile int x = 37, m = -5; volatile short s = -32768;
        static unsigned bits(float f) { union { float f; unsigned u; } v; v.f = f; return v.u; }
        int main(void) {
            return (bits((float)((x & 63) - 32)) == 0x40a00000u)
                 | (bits((float)s) == 0xc7000000u) << 1
                 | (bits((float)(unsigned)(m & 7)) == 0x40400000u) << 2
                 | (bits((float)(unsigned)((m & 7) - 8)) == 0x4f800000u) << 3
                 | (bits((float)((m & 7) + 4294967295u)) == 0x40000000u) << 4;
        }";
    assert_eq!(exec(src), 0x1f);
}

/// Every access to a volatile local reaches memory, the qualifier
/// spelled out or carried by a typedef: two stores, then the read.
#[test]
fn a_volatile_local_keeps_every_access() {
    for src in [
        "int main(void) { volatile int j = 1; j = 2; return j; }",
        "typedef volatile int vi; int main(void) { vi j = 1; j = 2; return j; }",
    ] {
        let r = run(src);
        assert_eq!(r.r0, 2);
        let stores = r.asm.lines().filter(|l| l.trim_start().starts_with("DM (")).count();
        let loads = r.asm.lines().filter(|l| l.contains("=DM (") && !l.contains("I12=")).count();
        assert!(stores >= 2 && loads >= 1, "{src}\n{}", r.asm);
    }
}

/// A NaN operand makes `<`, `<=`, `>`, `>=` and `==` false and `!=` true,
/// in a value, a branch and the branch's inverse alike.  COMP leaves EQ,
/// LT and LE false on an unordered pair and their complements true, so
/// `a > b` must be tested as `b < a`, and `!(a > b)` is not `a <= b`.
#[test]
fn a_nan_compares_unordered_in_every_form() {
    let src = r"volatile unsigned nan_bits = 0x7fc00000U;
volatile float vone = 1.0f;
static float nan_of(void) { union { unsigned u; float f; } x; x.u = nan_bits; return x.f; }
int main(void) {
   float n = nan_of(), a = vone;
   unsigned bad = 0, k;
   bad |= (unsigned)(a > n) << 0 | (unsigned)(a >= n) << 1 | (unsigned)(n > a) << 2
        | (unsigned)(n >= a) << 3 | (unsigned)(a < n) << 4 | (unsigned)(a <= n) << 5
        | (unsigned)(n == n) << 6 | (unsigned)!(n != a) << 7;
   if (a > n) bad |= 1U << 8;
   if (n >= a) bad |= 1U << 9;
   if (n < a) bad |= 1U << 10;
   if (a <= n) bad |= 1U << 11;
   if (!(a > n)) {} else bad |= 1U << 12;
   if (!(a >= n)) {} else bad |= 1U << 13;
   if (!(n < a)) {} else bad |= 1U << 14;
   if (!(n <= a)) {} else bad |= 1U << 15;
   bad |= (a > n ? 1U : 0U) << 16 | (unsigned)((a > n ? a : n) == a) << 17;
   for (k = 0; !(n >= a) && k < 3; k++) {}
   bad |= (unsigned)(k != 3) << 18;
   for (k = 0; n > a && k < 3; k++) {}
   bad |= (unsigned)(k != 0) << 19;
   bad |= (unsigned)(n > 0.0f) << 20 | (unsigned)(0.0f <= n) << 21 | (unsigned)!n << 22;
   return (int)bad;
}";
    let r = run(src);
    assert_eq!(r.r0, 0, "{}", r.asm);
}

/// A volatile read the source makes only on one side of `?:`, `&&` or
/// `||` is made only there: evaluating it unconditionally to save the
/// branch read a device register the program did not read.
#[test]
fn a_conditional_volatile_read_is_not_speculated() {
    for (body, want) in [
        ("sink = c ? v : 0;", 0x05),
        ("sink = c && v;", 0x01),
        ("sink = !c || rs.b;", 0x11),
        ("sink = c ? va[1] : 0;", 0x07),
    ] {
        let src = format!(
            "volatile int v = 5; struct r {{ int a; volatile int b; }} rs = {{ 1, 6 }};
             volatile int va[2] = {{ 0, 7 }}; int sink;
             __attribute__((noinline)) void f(int c) {{ {body} }}
             int main(void) {{ f(0); int a = sink; f(1); return a << 4 | sink; }}"
        );
        let r = run(&src);
        assert_eq!(r.r0, want, "{body}");
        let f = &r.asm[r.asm.find("\nf.:").expect("f")..];
        let f = &f[..f[1..].find(".SECTION").map_or(f.len(), |e| e + 1)];
        assert!(f.contains("JUMP .L_branch"), "{body}\n{f}");
    }
}

/// Division at the IEEE edges: an infinite operand, a zero divisor, an
/// overflowing quotient, a divisor past 2^126, a signed zero dividend and
/// a NaN.  RECIPS gives 0 past 2^126 and inf for 0, and the Markstein
/// residual of an infinite quotient is inf - inf, so each needs its fix.
#[test]
fn division_at_the_ieee_edges() {
    let src = r"static const unsigned rows[][3] = {
   {0x7f800000U, 0x40000000U, 0x7f800000U}, {0x40000000U, 0xff800000U, 0x80000000U},
   {0x7f800000U, 0x7f800000U, 0x7fc00000U}, {0xc0000000U, 0x00000000U, 0xff800000U},
   {0x00000000U, 0x00000000U, 0x7fc00000U}, {0x80000000U, 0x40000000U, 0x80000000U},
   {0x00000000U, 0xc0000000U, 0x80000000U}, {0x7f7fffffU, 0x3f000000U, 0x7f800000U},
   {0x7f7fffffU, 0x7effffffU, 0x40000000U}, {0x40400000U, 0xfe800000U, 0x81400000U},
   {0x3f800000U, 0x7fc00000U, 0x7fc00000U}, {0x40c00000U, 0x40400000U, 0x40000000U},
};
static unsigned rep(float f) { union { float f; unsigned u; } x; x.f = f; return x.u; }
static float bits(unsigned u) { union { float f; unsigned u; } x; x.u = u; return x.f; }
static int is_nan(unsigned u) { return (u & 0x7fffffffU) > 0x7f800000U; }
int main(void) {
   unsigned bad = 0;
   for (unsigned i = 0; i < sizeof rows / sizeof rows[0]; i++) {
      volatile float a = bits(rows[i][0]), b = bits(rows[i][1]);
      unsigned q = rep(a / b), want = rows[i][2];
      if (is_nan(want) ? !is_nan(q) : q != want)
         bad |= 1U << i;
   }
   return (int)bad;
}";
    let r = run(src);
    assert_eq!(r.r0, 0, "{}", r.asm);
}

/// `sizeof` of a compound literal is the size of its type, an array of
/// unknown size completed by its initializer.
#[test]
fn sizeof_a_compound_literal_is_its_type_size() {
    let src = "struct s { int a; int b; };
        int main(void) { return sizeof (struct s){ 1, 2 } * 100 + sizeof (int[]){ 1, 2, 3 }; }";
    assert_eq!(exec(src), 812);
}

/// An object lives while its block runs (C99 6.2.4p5), from before its
/// declaration: `b` is alive when the jump back runs the inner block
/// again, so the inner block's array must not take `b`'s slot.
#[test]
fn an_object_declared_after_a_block_keeps_its_slot_through_a_jump_back() {
    let src = "int main(void) {
                 int n = 0, t = 0; int *p = 0;
               L: { volatile int a[16]; for (int i = 0; i < 16; i++) a[i] = 7; n += a[0]; }
                 if (p) return *p * 100 + n;
                 int b = 5; p = &b; t++;
                 if (t < 3) goto L;
                 return -1; }";
    let run = run(src);
    assert_eq!(run.r0, 514, "{}", run.asm);
}

/// Blocks never alive at once share their frame: two 64-word arrays one
/// after the other take 64 words, not 128.
#[test]
fn blocks_never_alive_at_once_share_their_slots() {
    let src = "int main(void) {
                 int r = 0;
                 { volatile int a[64]; for (int i = 0; i < 64; i++) a[i] = i; r += a[5]; }
                 { volatile int b[64]; for (int i = 0; i < 64; i++) b[i] = 2 * i; r += b[7]; }
                 return r; }";
    let run = run(src);
    assert_eq!(run.r0, 19, "{}", run.asm);
    let frame: u32 = run
        .asm
        .lines()
        .find_map(|l| l.trim().strip_prefix("I7=MODIFY (I7,-0x")?.strip_suffix(")(NW);").and_then(|h| u32::from_str_radix(h, 16).ok()))
        .expect("a frame");
    assert!(frame < 100, "frame of {frame} words:\n{}", run.asm);
}

/// A byte store reads its register: the constant 3, the loop's first
/// index and the byte stored, came from one load the copy beside it
/// took over, and the store wrote a register nothing had set (calloc
/// stored garbage).
#[test]
fn a_byte_store_keeps_the_constant_it_stores() {
    let src = "static unsigned char b[8];
               static void fill(unsigned char *p, int n) { for (int i = 3; i < n; i++) p[i] = 3; }
               int main(void) { fill(b, 8); return b[3] + b[7]; }";
    let run = run(src);
    assert_eq!(run.r0, 6, "{}", run.asm);
}

/// An `asm` statement that turns SIMD on and off itself owns that region:
/// its own instructions are not taken for compiled code inside one.
#[test]
fn an_asm_statement_may_run_simd_itself() {
    let src = "static unsigned buf[2] = {0x11111111u, 0x22222222u};
               static unsigned res[1];
               int main(void) {
                 asm volatile(\"R8 = I2; I2 = %0; NOP; NOP; NOP; NOP;\"
                              \"BIT SET MODE1 0x200000; NOP; NOP;\"
                              \"R0 = DM(I2, M5); NOP; NOP;\"
                              \"BIT CLR MODE1 0x200000; NOP; NOP;\"
                              \"R1 = S0; I2 = %1; DM(0, I2) = R1; I2 = R8;\"
                              : : \"r\"(buf), \"r\"(res) : \"r0\", \"r1\", \"r8\", \"memory\");
                 return (int)(res[0] >> 24); }";
    let run = run(src);
    assert_eq!(run.r0, 0x22, "{}", run.asm);
}

/// A comparison of known values converts both to their common type
/// first: against an unsigned int an int -1 is 0xffffffff, and -2 is
/// below it.  Comparing them as they stood folded `x != 0xffffffffu` true.
#[test]
fn a_folded_comparison_converts_to_the_common_type() {
    let src = "typedef int T;
               int main(void) {
                 T x; int y; int r = 0;
                 x = -1; y = -2;
                 if (x != 0xffffffffu) r |= 1;
                 if (x == 0xffffffffu) r |= 2;
                 if (y < 0xffffffffu) r |= 4;
                 return r; }";
    let run = run(src);
    assert_eq!(run.r0, 6, "{}", run.asm);
}

/// An identifier's scope begins just after its declarator (C99 6.2.1p7):
/// the object `x` hides the typedef name for the rest of its block, the
/// typedef name back once the block ends, and an initializer may take
/// the address of the object it initializes, at file scope as in a block.
#[test]
fn a_declarator_is_in_scope_from_its_end() {
    let src = "typedef char x;
               void *u = &u;
               static int back(void) { { int x = 3; x++; } return sizeof(x); }
               int main(void) {
                 int a = sizeof(x), x = 5, c = sizeof(x);
                 void *v = &v;
                 return a + 10 * c + 100 * x + 1000 * (u == &u) + 2000 * (v == &v) + 4000 * back(); }";
    let run = run(src);
    assert_eq!(run.r0, 1 + 40 + 500 + 1000 + 2000 + 4000, "{}", run.asm);
}

/// Parentheses around a whole declarator with its own suffix declare
/// what it does (C99 6.7.5p6): `((*f)(int))` is a pointer to a function,
/// `((*a)[2])` a pointer to an array, as objects, parameters and type
/// names.
#[test]
fn a_parenthesized_declarator_keeps_its_suffix() {
    let src = "static int dbl(int v) { return 2 * v; }
               int ((*fp)(int)) = dbl;
               int arr[2] = { 3, 4 };
               int ((*pa)[2]) = &arr;
               static int call(int ((*f)(int)), int v) { return f(v); }
               int main(void) {
                 int ((*lp)(int)) = dbl;
                 int ((*la)[2]) = pa;
                 return fp(5) + 100 * call(lp, 1) + 1000 * (int)sizeof(*pa) + 10000 * (*la)[1]
                        + 100000 * (int)sizeof(int ((*)[3])); }";
    let run = run(src);
    assert_eq!(run.r0, 10 + 200 + 8000 + 40000 + 400000, "{}", run.asm);
}

/// A pointer to a frame object writes a word past the first of it, after
/// a store to that word and a branch; the load on the fallthrough path
/// reads what the pointer wrote, not the register of the earlier store.
#[test]
fn a_frame_slot_written_through_a_pointer_is_reloaded() {
    let src = "struct T { int a; int b; int c; };
               int f(volatile int *k, int v) {
                   struct T t = {1, 2, 3};
                   struct T *volatile p = &t;
                   int r = 0;
                   t.b = v;
                   if (*k == 0) { p->b = v + 5; r = t.b; }
                   return r * 10 + t.a;
               }
               int main(void) { volatile int k = 0; return f(&k, 4); }";
    let run = run(src);
    assert_eq!(run.r0, 91, "{}", run.asm);
}

/// A declaration of an object of an incomplete structure and the one that
/// completes the structure, `struct X {int v;} x`, name one type (C99
/// 6.2.7p2, 6.7.2.3p4): the second is no conflict.
#[test]
fn a_struct_completed_by_a_redeclaration_is_one_type() {
    let src = "extern struct X x;
               extern union U u;
               struct X { int v; int w; } x = { 3, 4 };
               union U { int i; char c; } u;
               int main(void) { struct X y = x; u.i = 50; return y.v + 10 * x.w + u.i + (int)sizeof x; }";
    let run = run(src);
    assert_eq!(run.r0, 3 + 40 + 50 + 8, "{}", run.asm);
}

/// A wide string literal initializing an automatic array of wchar_t is
/// its characters, then zeros (C99 6.7.8p15, p21), bare or braced, as a
/// member or a row: the array held the address of the literal's copy.
#[test]
fn an_automatic_wide_array_takes_the_characters() {
    let src = "struct s { int w[4]; int k; };
               int main(void) {
                 int a[4] = L\"abc\";
                 int b[] = { L\"de\" };
                 struct s v = { L\"fg\", 7 };
                 int m[2][3] = { L\"hi\", L\"jk\" };
                 int *p = (int[3]){ L\"l\" };
                 return (a[1] == 'b') + 2 * (a[3] == 0) + 4 * (b[1] == 'e') + 8 * (sizeof b == 12)
                        + 16 * (v.w[1] == 'g' && v.w[2] == 0 && v.k == 7) + 32 * (m[1][1] == 'k')
                        + 64 * (p[0] == 'l' && p[2] == 0); }";
    let run = run(src);
    assert_eq!(run.r0, 127, "{}", run.asm);
}

/// A static function's file-scope names mean at a call what they mean at
/// the callee (C99 6.2.1p4), whether the call is inlined or evaluated:
/// declared below the caller, or hidden there by a caller's own object or
/// enumerator, they are still the file's.  The caller of `g` refused
/// `late` as undeclared, and the others read their own `late`, `a` or `Q`.
#[test]
fn a_callee_body_keeps_its_own_names() {
    let src = "static unsigned g(void);
               static unsigned early = 1;
               unsigned f(void) { return g() + early; }
               static unsigned late = 20;
               static unsigned g(void) { return late; }
               static int rd(void) { return late; }
               static void wr(void) { late = 300; }
               static int at(int *p) { int a[1] = { 9 }; return *p + a[0] * 0; }
               enum { Q = 4000 };
               static int q(void) { return Q; }
               int main(void) {
                 int late = 5000;
                 int a[1] = { 2 };
                 int r = (int)f() + rd() + at(a);
                 { enum { Q = 7 }; r += q(); }
                 wr();
                 return r + (int)g() + late; }";
    let run = run(src);
    assert_eq!(run.r0, 21 + 20 + 2 + 4000 + 300 + 5000, "{}", run.asm);
}

/// `typedef struct T { int a; };` defines the structure, with no typedef
/// name (C99 6.7p2), at file scope and in a block, and so does an
/// `extern` declaration of no declarator.
#[test]
fn a_typedef_of_no_declarator_defines_its_struct() {
    let src = "typedef struct L L;
               typedef struct L { int (*f)(void); L *next; };
               static int one(void) { return 1; }
               L head = { one, 0 };
               int main(void) {
                 typedef struct B { int b; int c; };
                 typedef enum { K = 30 };
                 extern struct E { int e; };
                 struct B x = { K, 400 };
                 struct E y = { 5000 };
                 return head.f() + x.b + x.c + 10 * (int)sizeof (struct B) + y.e; }";
    let run = run(src);
    assert_eq!(run.r0, 1 + 30 + 400 + 80 + 5000, "{}", run.asm);
}

/// An array member or element of a static object decays to an address
/// constant in a file-scope initializer (C99 6.3.2.1p3, 6.6p9): `f.unbuf`,
/// `b[2].unbuf`, `(&b[2])->unbuf`, positional or designated.
#[test]
fn a_static_array_member_is_an_address_constant() {
    let src = "struct f { int fd; unsigned char *buf; unsigned char unbuf[3]; unsigned char *rp; };
               struct f f;
               struct f b[3] = {
                 { .fd = 0 },
                 { .fd = -1, .buf = f.unbuf },
                 { 2, (&b[2])->unbuf, { 0 }, b[2].unbuf + 1 },
               };
               unsigned char *p = f.unbuf;
               int m[2][3];
               int *q = m[1];
               int main(void) {
                 return (b[1].buf == f.unbuf) + 2 * (b[2].buf == b[2].unbuf) + 4 * (b[2].rp == &b[2].unbuf[1])
                        + 8 * (p == &f.unbuf[0]) + 16 * (q == &m[1][0]); }";
    let run = run(src);
    assert_eq!(run.r0, 31, "{}", run.asm);
}

/// A helper copied into its caller keeps its declarations and its type
/// names its own (C99 6.2.1p4): its one `int y = g = v;` is not the
/// caller's y, and its `T` is not a typedef of the caller's block.
#[test]
fn an_inlined_helper_keeps_its_own_declarations() {
    let src = "typedef int T;
               int sink;
               static void store(void) { int y = sink = 6; }
               static void store_t(void) { T t = 300; sink = (int)sizeof t + t; }
               static int value_t(void) { T t = 300; return (int)sizeof t + t; }
               int main(void) {
                 int y = 1;
                 if (y) { store(); y += 10; }
                 typedef char T;
                 T c = 1;
                 store_t();
                 return y * 10000 + sink + value_t() + c; }";
    let run = run(src);
    assert_eq!(run.r0, 110000 + 304 + 304 + 1, "{}", run.asm);
}

/// Each declarator of a declaration with several elides braces as a
/// lone one does, and so does an initializer of a structure or typedef
/// name a block declares (C99 6.7.8p20): all were refused as past the
/// last member.
#[test]
fn a_block_declaration_elides_braces() {
    let src = "struct s { int x[2]; int y; };
               int main(void) {
                 struct s a = { 1, 2, 3 }, b = { 4, 5, 6 };
                 struct in { int x[2]; };
                 struct out { struct in i; int y; } c = { 7, 8, 9 };
                 typedef struct { int y; int x[2]; } T;
                 T e = { 11, 12, 13 };
                 return a.y + 10 * b.x[1] + 100 * c.y + 1000 * e.x[1]; }";
    let run = run(src);
    assert_eq!(run.r0, 3 + 50 + 900 + 13000, "{}", run.asm);
}

/// A character the source spells in UTF-8 is one wide character in a
/// wide literal, its code point (C99 6.4.4.4p11, 6.4.5p5): `L'á'` was its
/// last byte, 0xa1, and `L"aáb"` had five elements.
#[test]
fn a_utf8_character_is_one_wide_character() {
    let src = "static const int ws[] = L\"aáb\";
               int main(void) { int c = L'á'; return c * 100 + (int)(sizeof ws / sizeof ws[0]) * 10 + (ws[1] == 0xe1); }";
    let run = run(src);
    assert_eq!(run.r0, 22500 + 40 + 1, "{}", run.asm);
}

/// A typedef name in a file-scope declaration means the file's type
/// where a block declares a typedef of that name (C99 6.2.1p4): an
/// argument converts to the prototype's int, and a global of that type
/// is an int, not the block's char.
#[test]
fn a_file_scope_declaration_keeps_its_typedef() {
    let src = "typedef int T;
               static int got;
               static void take(T p);
               static void (*fp)(T);
               static T obj;
               int main(void) {
                 typedef char T;
                 fp = take;
                 take(400);
                 int a = got;
                 fp(401);
                 obj = 402;
                 return a + got + obj + (int)sizeof(T) * 10000; }
               static void take(int p) { got = p; }";
    let run = run(src);
    assert_eq!(run.r0, 400 + 401 + 402 + 10000, "{}", run.asm);
}

/// A block typedef's meaning ends with its block (C99 6.2.1p4): sizes
/// worked out after it, at file scope too, see the file's typedef again.
#[test]
fn a_block_typedef_ends_with_its_block() {
    let src = "typedef int T;
               static int inner(void) { typedef char T; T c = 1; return c; }
               static int after_fn[sizeof(T)];
               int main(void) {
                 { typedef char T; T c = 2; (void)c; }
                 int after_block[sizeof(T)];
                 return (int)sizeof after_fn * 100 + (int)sizeof after_block + inner() * 10000; }";
    let run = run(src);
    assert_eq!(run.r0, 1600 + 16 + 10000, "{}", run.asm);
}

/// What a `_Bool` bit-field holds is the value converted to `_Bool`, 1
/// for anything not 0 (C99 6.7.2.1p9, 6.3.1.2), not the value's low bit:
/// `s.b++` from 1 stored 0, and `{2}`, `= 2` and `{2.31f}` initialized
/// or set 0.  A plain `_Bool` initializer was stored as given, 2 for 2.
#[test]
fn a_bool_bitfield_holds_the_value_converted_to_bool() {
    let src = "struct B { unsigned pad : 7; _Bool b : 1; unsigned rest : 8; };
               struct B g_int = {0, 2, 0};
               struct B g_flt = {0, 2.31f, 0};
               _Bool g_two = 2;
               _Bool g_quarter = 0.25;
               volatile int two = 2;
               int main(void) {
                 struct B s = {0, 0, 0};
                 struct B l = {0, 4, 0};
                 int r = g_int.b + 2 * g_flt.b + 4 * g_two + 8 * g_quarter + 16 * l.b;
                 s.b = two;
                 r += 32 * s.b;
                 s.b = 1;
                 s.b++;
                 r += 64 * s.b;
                 s.b = 0;
                 s.b += two;
                 return r + 128 * s.b + 256 * (s.pad == 0 && s.rest == 0);
               }";
    let run = run(src);
    assert_eq!(run.r0, 511, "{}", run.asm);
}

/// Every declarator of a declaration is initialized as if declared alone:
/// after the first `,` brace elision went unhandled, so `s3 = {"Oi"}`,
/// through a union to a character array, filled s3 with garbage and
/// `q = {4, 5, 6}` was refused as running past the last member.
#[test]
fn each_declarator_of_a_group_gets_its_brace_elision() {
    let src = "struct A { char text[4]; };
               union U { struct A a; int b; };
               struct C { union U u; };
               struct P { int a[2]; int b; };
               int main(void) {
                 struct A a = {\"Hei\"};
                 struct C s2 = {a}, s3 = {\"Oi\"};
                 struct P p = {1, 2, 3}, q = {4, 5, 6};
                 int v[] = {1, 2}, w[] = {7, 8, 9};
                 return (s2.u.a.text[0] == 'H') + 2 * (s3.u.a.text[0] == 'O' && s3.u.a.text[2] == 0)
                        + 4 * (p.b == 3 && q.a[1] == 5 && q.b == 6) + 8 * (sizeof w == 3 * sizeof(int));
               }";
    let run = run(src);
    assert_eq!(run.r0, 15, "{}", run.asm);
}

/// A pointer to a variable-length array points at an object of the
/// array's run-time size (C99 6.5.3.4p2, 6.5.6p8): `sizeof *a` of
/// `int (*a)[n]` was 4 for a parameter and 0 for a row of a VLA object,
/// `sizeof *x` of `int (*x)[n][n + 2]` was 120, and `a + 1` stepped by
/// those sizes.
#[test]
fn pointers_to_vlas_count_whole_rows() {
    let src = "static int row_bytes(int z, int (*a)[z]) { return sizeof *a; }
               static int step(int n, int a[][n]) { return (char *)(a + 1) - (char *)a; }
               volatile int vz = 7;
               int main(void) {
                 int z = vz;
                 int arr[5][z];
                 static int big[2][7][9];
                 int (*x)[z][z + 2] = big;
                 int r = (row_bytes(z, arr) == 28) + 2 * (step(z, arr) == 28) + 4 * (sizeof *arr == 28);
                 r += 8 * (sizeof *x == 252) + 16 * ((char *)(*x + 1) - (char *)*x == 36);
                 return r + 32 * (&arr[3] - &arr[1] == 2) + 64 * (sizeof(long[2][z]) == 56);
               }";
    let run = run(src);
    assert_eq!(run.r0, 127, "{}", run.asm);
}

/// A later item overrides the earlier one for its subobject alone, the
/// items after that one keeping their places, and a scalar elided into a
/// row sets only its first element (C99 6.7.8p19, p20): `{1, 2, 3, [0] =
/// 9}` became {9, 3, 0}, and a local `{{1, 2, 3}, [0] = 2}` row {2, 0, 0}.
#[test]
fn a_designator_overrides_only_what_it_sets() {
    let src = "int main(void) {
                 volatile int z = 0;
                 int a[3] = { 1, 2, 3 + z, [0] = 9 };
                 int d[2][3] = { { 1, 2, 3 + z }, [0] = 2 };
                 return a[0] * 100000 + a[1] * 10000 + a[2] * 1000 + d[0][0] * 100 + d[0][1] * 10 + d[0][2]; }";
    let run = run(src);
    assert_eq!(run.r0, 923223, "{}", run.asm);
}

/// Items with their braces elided fill a union's first member up to a
/// designator naming another, and a string then a char make two rows of
/// an array of unknown size, `sizeof` of it known after (C99 6.7.8p20,
/// p22): both were refused.
#[test]
fn elision_reaches_unions_and_string_rows() {
    let src = "struct S1 { int x; char y[2]; };
               union U1 { struct S1 u; int i; };
               static union U1 t = { 42, 1, .i = 7 };
               static char bar[][6] = { \"Hello\", '\\0' };
               static unsigned n = sizeof(bar);
               int main(void) { char l[][6] = { \"Hi\", 'x', 'y' }; return t.i + (int)n * 10 + (int)sizeof l * 1000 + l[1][1]; }";
    let run = run(src);
    assert_eq!(run.r0, 7 + 120 + 12000 + 'y' as u32, "{}", run.asm);
}

/// A floating constant cast to _Bool is 1 unless it compares equal to 0
/// (C99 6.3.1.2): `(_Bool)0.1` and `(_Bool)-0.5` at file scope were 0.
#[test]
fn a_floating_constant_cast_to_bool_is_one() {
    let src = "static int g = (_Bool)0.1 + (_Bool)-0.5 * 2 + (_Bool)0.0 * 4;
               struct s { unsigned f : (_Bool)0.25 ? 3 : 5; };
               int main(void) { struct s v; v.f = 7; return g * 10 + v.f; }";
    let run = run(src);
    assert_eq!(run.r0, 37, "{}", run.asm);
}

/// Declarators and their scopes (C99 6.7.5, 6.2.1p4, 6.9.1p6, 6.7.5.2p4):
/// `char (x[3])[4]` is 12 bytes, a parameter list's enumerator leaves the
/// file's of that name alone, a K&R length names another parameter, and
/// a block's array of pointers to rows may have a run-time length.
#[test]
fn declarator_forms_and_their_scopes() {
    let src = "enum { FOO = 1 };
               extern int takes(enum { FOO = 4 } pp);
               static int knr(n, a) int n; int a[][n]; { return a[1][n - 1]; }
               static int ptrs(int x) { int (*p[x])[x + 1]; return (int)(sizeof p / sizeof p[0]); }
               int main(void) {
                 char (x[3])[4];
                 int m[2][3] = { { 1, 2, 3 }, { 4, 5, 6 } };
                 return (int)sizeof x + FOO * 100 + knr(3, m) * 1000 + ptrs(5) * 10000; }";
    let run = run(src);
    assert_eq!(run.r0, 12 + 100 + 6000 + 50000, "{}", run.asm);
}

/// Address constants made from an integer cast to a pointer, a function
/// designator under `*`, a string literal under `&`, and `&(&lit[2])[1]`,
/// and an arithmetic constant holding a conditional, were all refused in
/// a file-scope initializer (C99 6.6p8, p9).
#[test]
fn address_constants_of_every_shape_initialize_globals() {
    let src = "static int first(const char *s) { return s[0]; }
               void *p = (void *)&((char *)50)[2];
               int (*f1)(const char *) = *first;
               char (*c)[] = &\"Hello\";
               int *b = &(&((int []){1, 2, 3, 4, 5}[2]))[1];
               double g = 0.0 ? 55 : 11.0;
               int main(void) {
                 return ((unsigned long)p == 52) + 2 * (f1(\"A\") == 'A') + 4 * ((*c)[1] == 'e')
                        + 8 * (*b == 4) + 16 * (g == 11.0);
               }";
    let run = run(src);
    assert_eq!(run.r0, 31, "{}", run.asm);
}

#[test]
fn macro_rescan_call_args_span_lines_and_form_feed_is_space() {
    let src = "#define FOO PRINT\n#define PRINT(m) m\nint x = FOO(\n\n1\n);\n\x0c/* ff */\x0bint y = 2;\nint main(void) { return x + 2 * y; }\n";
    let run = run(src);
    assert_eq!(run.r0, 5, "{}", run.asm);
}

#[test]
fn conditional_with_null_arm_is_called_and_compound_literal_is_incremented() {
    let src = "static int ret10(void) { return 10; }
               int main(void) {
                 int a = (1 ? ret10 : (void *)0)();
                 int b = (0 ? (void *)0 : ret10)();
                 int c = (int){3}++;
                 int d = ++(int){3};
                 long long e = (long long){7}--;
                 int *p = &(int){5};
                 return (a == 10) + 2 * (b == 10) + 4 * (c == 3) + 8 * (d == 4) + 16 * (e == 7) + 32 * ((*p)++ == 5 && *p == 6);
               }";
    let run = run(src);
    assert_eq!(run.r0, 63, "{}", run.asm);
}

/// A member a static initializer leaves out is zero but still an object:
/// an array member decays to its own address, and reading `g.raw[3]` went
/// to address 3 (C99 6.7.8p10).
#[test]
fn an_unset_static_array_member_is_read_in_place() {
    let src = "struct S { int m1; unsigned char raw[4]; };
               static struct S g = { 1 };
               static struct S ga[2] = { { 2 } };
               int main(void) { return g.raw[3] + ga[1].raw[2] + g.m1 * 10 + ga[0].m1 * 100; }";
    let run = run(src);
    assert_eq!(run.r0, 210, "{}", run.asm);
}

/// A designator in a static member's own list names that member's member,
/// though the two be named alike, and one inside a narrow array's row
/// names an element of the row (C99 6.7.8p17): `{.m0 = {.m0 = 3}}` and
/// `{[2][0] = 253}` were refused.
#[test]
fn a_static_designator_names_its_own_member() {
    let src = "struct s0 { int m0; };
               struct s1 { struct s0 m0; int x; };
               static struct s1 a = { .m0 = { .m0 = 3 }, 4 };
               static struct s1 b = { .m0.m0 = 5 };
               static unsigned char d[3][1] = { [2][0] = 253 };
               int main(void) { return a.m0.m0 + a.x * 10 + b.m0.m0 * 100 + d[2][0] * 1000; }";
    let run = run(src);
    assert_eq!(run.r0, 3 + 40 + 500 + 253000, "{}", run.asm);
}

/// A designator chain in an automatic object sets the member it names,
/// a scalar for an array member there its first element (C99 6.7.8p17,
/// p20): `{[1].m1 = 5}` of short members left 0, and one of char members
/// was refused.
#[test]
fn a_local_designator_chain_reaches_its_member() {
    let src = "struct sh { short m0; short m1[1]; };
               struct ch { char m0[2]; char m1[1]; };
               int main(void) {
                 struct sh a[2] = { [1].m1 = 5 };
                 struct ch c[2] = { [0].m0[0] = 120 };
                 return a[1].m1[0] + c[0].m0[0] * 10; }";
    let run = run(src);
    assert_eq!(run.r0, 5 + 1200, "{}", run.asm);
}

/// A negative index on a constant pointer, a braced string for a pointer
/// and `->` through a pointer cast of `&x` are address constants too
/// (C99 6.6p9, 6.7.8p11).
#[test]
fn address_constants_through_casts_and_braces_initialize_globals() {
    let src = "void *q = (void *)&((char *)50)[-2];
               struct S2 { int i, j; };
               struct S3 { int k; struct S2 arr[2]; } s3 = { 1, { { 3, 7 }, { 9, 11 } } };
               struct S2 *s2p = { (struct S2 *)((struct S2 const *)&((struct S3 const *)&s3)->arr + 1) };
               int *pk = &((struct S3 *)&s3)->k;
               char *g44 = { \"foo\" };
               struct S2 *s2q = &((struct S2 *)&s3.arr)[1];
               int main(void) {
                 return ((unsigned long)q == 48) + 2 * (s2p->j == 11) + 4 * (*pk == 1) + 8 * (g44[1] == 'o')
                        + 16 * (s2q->i == 9);
               }";
    let run = run(src);
    assert_eq!(run.r0, 31, "{}", run.asm);
}

#[test]
fn dereferenced_address_of_a_function_is_that_function() {
    let src = "static int seven(void) { return 7; }
               int main(void) {
                 int (*p)(void) = *&seven;
                 int (*q)(void) = **&*&seven;
                 return p() + 2 * (*&seven)() + 4 * q();
               }";
    let run = run(src);
    assert_eq!(run.r0, 49, "{}", run.asm);
}

/// Designating a second member of a union initializes that member, its
/// other bytes zero, at file scope and in a block (C99 6.7.8p17, p19).
#[test]
fn a_union_initialized_through_two_members_holds_the_last() {
    let src = "struct S { union { struct { int i, j; } s1; struct { int i, j; } s2; } u; };
               struct S g1 = { .u.s1.j = 3, .u.s2.i = 7 };
               union U { struct { int i, j; } s1; int k; };
               union U g2 = { .s1.j = 3, .k = 7 };
               int main(void) {
                 struct S a = { .u.s2.j = 3, .u.s1.i = 7 };
                 struct S b = { .u.s1.j = 3, .u.s1.i = 7 };
                 union U c = { .s1.j = 3, .k = 7 };
                 return (g1.u.s1.i == 7 && g1.u.s1.j == 0) + 2 * (g2.k == 7 && g2.s1.j == 0)
                        + 4 * (a.u.s1.i == 7 && a.u.s1.j == 0) + 8 * (b.u.s1.i == 7 && b.u.s1.j == 3)
                        + 16 * (c.k == 7 && c.s1.j == 0);
               }";
    let run = run(src);
    assert_eq!(run.r0, 31, "{}", run.asm);
}

/// `sizeof` of a literal, of an arithmetic or relational operator or of
/// an arithmetic conditional is its type's size, a constant a bit-field
/// width or an enumerator may be (C99 6.5.3.4p2, 6.3.1.8, 6.6p6).
#[test]
fn sizeof_of_arithmetic_operands_is_an_integer_constant() {
    let src = "struct a { int x : sizeof(0 ? 1 : 2); int y : sizeof((char)1 + (char)1); };
               enum { E1 = sizeof(0 ? 1 : 2), E2 = sizeof((char)1 + (char)1), E3 = sizeof(1.0f * 2), E4 = sizeof('a' == 1),
                      E5 = sizeof((char)1 << 1), E6 = sizeof(1 ? 2.0f : 3) };
               int main(void) {
                 struct a s = { 7, 15 };
                 return E1 + E2 + E3 + E4 + E5 + E6 + 10 * (s.x == 7 && s.y == -1);
               }";
    let run = run(src);
    assert_eq!(run.r0, 34, "{}", run.asm);
}

/// A one-level variable length is evaluated once, where the declarator
/// or the typedef is (C99 6.7.5.2p4, 6.7.7p3): `int a[++x];` and
/// `typedef int A[++x];` each add one to x, used or not.
#[test]
fn a_variable_length_is_evaluated_once() {
    let src = "static int h(int x) {
                 int a[++x];
                 typedef int A[++x], B[++x];
                 A b;
                 a[0] = 1;
                 return x * 100 + (int)(sizeof a / sizeof a[0]) * 10 + (int)(sizeof b / sizeof b[0]) + a[0] - 1;
               }
               int main(void) { return h(5); }";
    let run = run(src);
    assert_eq!(run.r0, 867, "{}", run.asm);
}

/// An abstract declarator of a pointer to a function returning a pointer
/// to an array, `int (*(*)(void))[3]`, names a type in a cast and in
/// sizeof, and its variable length is evaluated (C99 6.7.6, 6.7.5.2p4).
#[test]
fn an_abstract_pointer_to_a_function_returning_an_array_pointer_is_a_type_name() {
    let src = "static int (*row(void))[3] { static int r[3] = { 4, 5, 6 }; return &r; }
               static int g(int i) { (int (*(*)(void))[++i])0; return i; }
               int main(void) {
                 int (*(*p)(void))[3] = (int (*(*)(void))[3])row;
                 return sizeof(int (*(*)(void))[3]) * 100 + (*p())[1] * 10 + g(5);
               }";
    let run = run(src);
    assert_eq!(run.r0, 456, "{}", run.asm);
}

/// An array whose element is a VLA typedef has the typedef's rows, `B
/// b[n]` with `typedef int B[x]` being `int b[n][x]`; and each length of
/// a declarator of more than one level is evaluated once (C99 6.7.5.2p4).
#[test]
fn an_array_of_a_vla_typedef_counts_its_rows() {
    let src = "static int f(int x, int n) {
                 typedef int B[x];
                 B b[n++], *p = b;
                 int a[++x][2];
                 b[n - 2][x - 2] = 5;
                 a[0][0] = 0;
                 return (sizeof b == 17 * 7 * sizeof(int)) + 2 * (sizeof b[0] == 7 * sizeof(int)) + 4 * (p[16][6] == 5)
                        + 8 * (n == 18) + 16 * (x == 8) + 32 * (sizeof a == 8 * 2 * sizeof(int)) + a[0][0];
               }
               int main(void) { volatile int x = 7, n = 17; return f(x, n); }";
    let run = run(src);
    assert_eq!(run.r0, 63, "{}", run.asm);
}

/// A length that writes a local, `int a[n++ * m];` with no initializer,
/// leaves the local's known value behind (C99 6.7.5.2p4).
#[test]
fn a_length_that_writes_a_local_forgets_its_value() {
    let src = "static int f(int m) {
                 int n = 17;
                 int a[n++ * m];
                 typedef int T[n++];
                 a[0] = 0;
                 return n + a[0];
               }
               int main(void) { volatile int m = 3; return f(m); }";
    let run = run(src);
    assert_eq!(run.r0, 19, "{}", run.asm);
}

/// A small-typed variable a for statement's init declares with a constant
/// is stepped by the loop, so the test reads the stepped value from the
/// second pass on: `i < 1` with `i` 0 is not true forever.
#[test]
fn a_for_init_value_the_loop_steps_is_not_taken_for_the_test() {
    let src = "volatile int n;
               int main(void) {
                   for (_Bool i = (_Bool)0; i < (_Bool)1; i += (_Bool)1) n++;
                   for (unsigned char c = 0; c < 4; c += 1) n += 2;
                   return n;
               }";
    let run = run(src);
    assert_eq!(run.r0, 9, "{}", run.asm);
}

/// A compound literal of character array type of unknown size is sized by
/// the string that initializes it, as a declaration is (C99 6.5.2.5p4,
/// 6.7.8p14): `(char []){"foo"}` holds four characters, at file scope too.
#[test]
fn a_char_array_compound_literal_is_sized_by_its_string() {
    let src = "char *p = (char []){ \"foo\" };
               int main(void) {
                 char *q = (char []){ \"bar\" };
                 return p[1] * 100 + (p[2] == 'o') * 10 + q[2] - 'r' + (int)sizeof (char []){ \"hello\" } - 6;
               }";
    let run = run(src);
    assert_eq!(run.r0, 11110, "{}", run.asm);
}

/// A variable length in a cast's type name is evaluated in its place in
/// the expression, and an operand of sizeof of variable length array type
/// is evaluated, a comma's array operand being a pointer (C99 6.5.4,
/// 6.5.3.4p2, 6.3.2.1p3).
#[test]
fn a_type_names_variable_length_is_evaluated_in_place() {
    let src = "static int f(int i, int n) {
                 void *p = 0;
                 int c = 0;
                 int (*q)[n] = 0;
                 p = (++i, (int (*)[i *= 10])p);
                 int s = (int)sizeof (*(c++, q));
                 int t = (int)sizeof (c++, *q);
                 return i * 1000 + s * 100 + t * 10 + c + (p != 0);
               }
               int main(void) { volatile int i = 4, n = 3; return f(i, n); }";
    let run = run(src);
    assert_eq!(run.r0, 51241, "{}", run.asm);
}

/// A loop whose step adds one to something else, `i += b + 1`, has an add
/// by one in its step that is not the counter's: it runs as many passes
/// as the step it takes, not as many as a step of one.
#[test]
fn a_computed_step_is_not_taken_for_a_step_of_one() {
    let src = "volatile int lim = 23; volatile _Bool one = 1;
               static int count(int end, _Bool b, unsigned short *a) {
                   int k = 0;
                   for (int i = 0; i < end; i += (int)b + 1) k += a[i];
                   return k;
               }
               unsigned short arr[23] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
               int main(void) { int (*volatile f)(int, _Bool, unsigned short *) = count; return f(lim, one, arr); }";
    let run = run(src);
    assert_eq!(run.r0, 12, "{}", run.asm);
}

/// A char array member whose last word another member shares sets its
/// own bytes (C99 6.7.8p19): laid out by whole words it zeroed the
/// `.m1 = 75` an earlier item had set in byte 6.
#[test]
fn an_array_member_keeps_its_neighbours() {
    let src = "struct s0 { char m0[2][3]; char m1; };
               int main(void) { struct s0 x = { .m1 = 75, .m0 = { { 0, 0, 4 }, { 77 } } };
                                return x.m1 + x.m0[0][2] * 100 + x.m0[1][0] * 1000; }";
    let run = run(src);
    assert_eq!(run.r0, 75 + 400 + 77000, "{}", run.asm);
}

/// A cast narrows a constant before `_Bool` tests it (C99 6.3.1.3):
/// `(_Bool)(short)402653184U` is 0, where the value unnarrowed gave 1.
#[test]
fn a_cast_narrows_a_constant_before_bool_tests_it() {
    let src = "typedef short half;
               _Bool g1, g2, g3;
               int main(void) { g1 = (_Bool)(short)402653184U; g2 = (_Bool)(unsigned short)0x10000;
                                g3 = (_Bool)(half)0x20000; return g1 + 2 * g2 + 4 * g3; }";
    let run = run(src);
    assert_eq!(run.r0, 0, "{}", run.asm);
}

/// A cast to a variably modified type in a parameter's bound fixes its
/// bound there, on entry with the parameter's (C99 6.9.1p10): `sizeof
/// *(++n, (char (*)[n])p)` is the n after the increment.
#[test]
fn a_cast_in_a_parameters_bound_fixes_its_bound_on_entry() {
    let src = "static char t[2];
               static int f(int n, char (*x)[sizeof (*(++n, (char (*)[n])&t))]) {
                 return (int)sizeof *x * 10 + n;
               }
               int main(void) { return f(1, &t); }";
    let run = run(src);
    assert_eq!(run.r0, 22, "{}", run.asm);
}

/// A floating value stored in a `_Bool` bit-field converts as to `_Bool`,
/// and one initializing a bit-field converts as to the field's type
/// (C99 6.7.2.1p9, 6.3.1.2, 6.3.1.4).
#[test]
fn a_float_converts_to_a_bit_fields_type() {
    let src = "struct s { _Bool a : 1; unsigned u : 3; };
               struct s g = { 0.5, 5.5 };
               volatile double d = 0.2;
               int main(void) {
                 struct s l;
                 l.a = d;
                 l.u = 6;
                 return g.a * 1000 + g.u * 100 + l.a * 10 + l.u;
               }";
    let run = run(src);
    assert_eq!(run.r0, 1516, "{}", run.asm);
}

/// A bit-field running from one word into the next replaces both parts
/// when stored, whatever the words held, and a static's initializer
/// sets both: under pack(1) `b` takes bits 7 to 34.
#[test]
fn a_bit_field_across_two_words_is_stored_and_initialized_whole() {
    let src = "#pragma pack(1)
               struct P { signed a : 7; unsigned b : 28; };
               #pragma pack()
               static struct P g = { -2, 0xfedcba9 };
               int main(void) { struct P p = { 5, 0xfffffff }; p.b = 0x123456;
                                return (g.a == -2 && g.b == 0xfedcba9) + 2 * (p.a == 5 && p.b == 0x123456); }";
    let run = run(src);
    assert_eq!(run.r0, 3, "{}", run.asm);
}

/// A `#pragma pack` among a struct's members packs the struct defined
/// after it (C99 6.10.6): `struct T` is 5 bytes, `struct S` 12.
#[test]
fn a_pragma_pack_among_members_packs_the_struct_after_it() {
    let src = "struct S { char a[3];
               #pragma pack(1)
               struct T { char b; int c; } d;
               #pragma pack()
               int e; } s;
               int main(void) { return sizeof s + 100 * sizeof(struct T); }";
    let run = run(src);
    assert_eq!(run.r0, 512, "{}", run.asm);
}

/// A long long static's initializer is computed in the types C gives it:
/// `(int)0x80000000u` is negative, so its high word is all ones.
#[test]
fn a_wide_static_takes_its_constant_in_its_types() {
    let src = "long long b = (int)0x80000000u;
               int main(void) { return b < 0; }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
}

/// strlen of a literal folds to the length of its string, which ends at
/// its first null character: `strlen("a\0bc")` is 1, not 4.
#[test]
fn strlen_of_a_literal_stops_at_its_null() {
    let src = "#include <string.h>
               int main(void) { return (int)strlen(\"a\\0bc\") * 10 + (int)strcspn(\"a\\0b\", \"b\"); }";
    let run = run(src);
    assert_eq!(run.r0, 11, "{}", run.asm);
}

/// `int (*a)[][n]` points to an array of unknown size of rows of n ints:
/// `(*a)[r]` steps r rows of n, where one typedef for the whole type
/// stepped by the wrong row size.
#[test]
fn rows_of_an_unsized_array_step_by_their_run_time_length() {
    let src = "static int m[3][5] = { { 0, 1, 2, 3, 4 }, { 10, 11, 12, 13, 14 }, { 20, 21, 22, 23, 24 } };
               static int get(int n, int r, int c) { int (*a)[][n] = (int (*)[][n])&m; return (*a)[r][c]; }
               int main(void) { return get(5, 2, 3) * 100 + get(3, 2, 1); }";
    let run = run(src);
    assert_eq!(run.r0, 2312, "{}", run.asm);
}

/// A global read first and last, with a busy stretch between: the
/// allocator loads it again rather than hold it in a register it would
/// have to save (SELCC_NO=load_remat), and the sum is the same.
#[test]
fn a_global_loaded_again_reads_its_value() {
    let src = "static int data[80];
               static int gv = 12345;
               static unsigned mix(const int *p, unsigned q) {
                 const unsigned a = (unsigned)gv * 3u + q;
                 const unsigned b = a * 3u + (unsigned)p[1] + (q << 1);
                 const unsigned c = b * 5u + (unsigned)p[2] + (q << 2);
                 const unsigned d = c * 7u + (unsigned)p[3] + (q << 3);
                 const unsigned e = d * 9u + (unsigned)p[4] + (q << 4);
                 return a * 3u + b * 5u + c * 7u + d * 9u + e * 11u + (unsigned)gv;
               }
               static unsigned (*volatile mixer)(const int *, unsigned) = mix;
               int main(void) {
                 unsigned acc = 0;
                 for (int i = 0; i < 80; i++)
                   data[i] = i * 37 - 500;
                 for (int r = 0; r < 3; r++)
                   for (int i = 0; i < 10; i++)
                     acc = acc * 31u + mixer(&data[i], (unsigned)r);
                 return (int)acc;
               }";
    let run = run(src);
    assert_eq!(run.r0, 0x5b1c_eaea, "{}", run.asm);
    let mix = &run.asm[run.asm.find("mix.:").expect("mix emitted")..];
    let mix = &mix[..mix.find("RFRAME").expect("mix returns")];
    assert_eq!(mix.matches("=DM (gv.)").count(), 2, "gv read twice in mix:\n{mix}");
}

/// Passes run two at a time (pair_passes), an odd count's first pass in
/// the loop as it was: every count from 0 to 9 and a large odd one, known
/// only at run time, against the same loop one pass at a time through
/// volatile pointers; pointers a word apart, which the test sends to the
/// loop as it was; and the walks read after the loop, where the pairs
/// must leave them as the passes one at a time would.
#[test]
fn passes_in_pairs_match_passes_one_at_a_time() {
    // Pipelining and pairing are the point, the graph allocator's alone;
    // the linear run would spend minutes on the values the graph run
    // checks.
    if linear_run() {
        return;
    }
    let src = "static float a[1100], b[1100], c[1100], ra[1100], rb[1100];
         static volatile unsigned counts[12] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 999, 1000};
         static volatile int apart[3] = {0, 1, -1};
         __attribute__((noinline)) float *fk(float *x, float *y, const float *z, unsigned n) {
           for (unsigned j = 0; j < n; j++) { float u = x[j], v = y[j]; x[j] = u + v * z[j]; y[j] = u - v; }
           return x + n; }
         __attribute__((noinline)) float *walk(float *x, const float *z, unsigned n) {
           while (n--) { float u = *x, w = *z++; *x++ = u * w + (u - w) * 0.5F; }
           return x; }
         static void slow(volatile float *x, volatile float *y, volatile const float *z, unsigned n) {
           for (unsigned j = 0; j < n; j++) { float u = x[j], v = y[j]; x[j] = u + v * z[j]; y[j] = u - v; } }
         static void fill(float *p, float *q) {
           for (int i = 0; i < 1100; i++) { p[i] = (float)(i % 37) * 0.25F - 3.0F; q[i] = (float)(i % 11) - 5.0F; c[i] = (float)(i % 5) * 0.5F; } }
         int main(void) {
           for (int t = 0; t < 12; t++) {
             unsigned n = counts[t];
             for (int k = 0; k < 3; k++) {
               int d = apart[k];
               fill(a, b); fill(ra, rb);
               float *end = fk(&a[40], d == 0 ? &b[40] : &a[40 + d], c, n);
               slow(&ra[40], d == 0 ? &rb[40] : &ra[40 + d], c, n);
               if (end != &a[40 + n]) return 100 + t;
               for (int i = 0; i < 1100; i++) if (a[i] != ra[i] || b[i] != rb[i]) return 200 + t * 4 + k;
             }
             fill(a, b); fill(ra, rb);
             float *e = walk(&a[3], c, n);
             if (e != &a[3 + n]) return 300 + t;
             volatile float *rp = &ra[3];
             for (unsigned i = 0; i < n; i++) { float u = rp[i], w = c[i]; rp[i] = u * w + (u - w) * 0.5F; }
             for (int i = 0; i < 1100; i++) if (a[i] != ra[i]) return 400 + t;
           }
           return 1; }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
    // Pairing is a loop pass of the graph allocator's.
    if graph() {
        assert!(run.asm.contains("BIT SET MODE1 0x200000"), "no loop ran in pairs:\n{}", run.asm);
    }
}

/// A fold of a float constant gives what the chip computes for the same
/// operation on a variable: a denormal reads as a zero of its sign in a
/// test, a compare and a negation (NEG gives the other zero), and NEG of
/// a NaN is all ones (the board, 2026-12-07, xtest/insn_fuzz.py).
#[test]
fn float_constant_folds_match_the_part_on_denormals_and_nans() {
    let src = "volatile float vd = 1e-40f, vz = 0.0f;
        volatile unsigned vnan = 0x7FC00000u;
        static unsigned bits(float f) { union { float f; unsigned u; } x; x.f = f; return x.u; }
        int main(void) {
            union { unsigned u; float f; } n; n.u = vnan;
            const float d = 1e-40f;
            int r = 0;
            r |= ((_Bool)1e-40f != (_Bool)vd) << 0;
            r |= ((1e-40f > 0.0f) != (vd > vz)) << 1;
            r |= (bits(-d) != bits(-vd)) << 2;
            r |= (bits(-d) != 0x80000000u) << 3;
            r |= (bits(-n.f) != 0xFFFFFFFFu) << 4;
            r |= ((_Bool)1e-40f != 0) << 5;
            return r;
        }";
    assert_eq!(exec(src), 0);
}

/// What gcc and clang take with a warning (`-Wcompare-distinct-pointer-
/// types`, `-Wpointer-sign`), selcc takes too, and the code reads each
/// object through the pointer's own type: comparisons of pointers to
/// distinct types, of every operator, and pointers to integer types of
/// one rank and other signedness assigned, initialized, passed and
/// returned, of every rank, qualified or not.  csmith writes both.
#[test]
fn distinct_and_sign_differing_pointers_work_as_cast() {
    let src = "
        struct A { int x; } sa[2]; struct B { int y; };
        int a[4] = { 1, -2, 3, -4 };
        signed char sc[2] = { -1, 2 }; unsigned char uc[2] = { 0xFF, 2 };
        short ss = -3; unsigned long long ull = 0xFFFFFFFFFFFFFFFFull;
        enum E { X, Y } ev = Y;
        unsigned *ga = &a[1];
        static unsigned char *pass(char *p) { return p; }
        static long sum(long *p, int n) { long s = 0; while (n--) s += *p++; return s; }
        static unsigned *back(int *p) { return p; }
        int main(void) {
            int r = 0;
            int *p = &a[1];
            unsigned *q = (unsigned *)&a[2];
            short *s = (short *)&a[1];
            struct B *b = (struct B *)&sa[1];
            r |= (p == q) << 0;
            r |= !(p != q) << 1;
            r |= !(p < q) << 2;
            r |= !(p <= q) << 3;
            r |= (p > q) << 4;
            r |= (p >= q) << 5;
            r |= !(s == p) << 6;
            r |= !(&sa[1] == b) << 7;
            r |= !(&sa[0] < b) << 8;
            {
                unsigned *u = p;
                const unsigned char *cu = sc;
                volatile signed char *vs = uc;
                long long *ll = &ull;
                unsigned short *us = &ss;
                unsigned *eu = &ev;
                r |= (*u != 0xFFFFFFFEu) << 9;
                r |= (cu[0] != 0xFF) << 10;
                r |= (vs[0] != -1) << 11;
                r |= (*ll != -1) << 12;
                r |= (*us != 0xFFFDu) << 13;
                r |= (*eu != 1u) << 14;
                u = &a[3];
                r |= (*u != 0xFFFFFFFCu) << 15;
            }
            r |= (*pass(sc) != 0xFF) << 16;
            r |= (sum((unsigned long *)a, 4) != -2) << 17;
            r |= (sum((long *)a, 4) != -2) << 18;
            r |= (*back(&a[3]) != 0xFFFFFFFCu) << 19;
            r |= (*ga != 0xFFFFFFFEu) << 20;
            return r;
        }";
    assert_eq!(exec(src), 0);
}

/// A struct passed by value twice in one expression, from a global
/// whose words past the first 32 the copy reaches by `I4 = MODIFY (I4,
/// n)`: the second copy's run of loads went through I12 while the
/// modify still stepped I4, which held the first result's slot, and the
/// load read far outside memory (a fuzz case of new_callmix.py).
#[test]
fn a_struct_copy_after_another_steps_its_own_index() {
    let src = "
        struct S0 { double m0[4]; unsigned long long m1; long long m2; float m3; double m4; int m5[3]; };
        struct S1 { unsigned short m0; unsigned short m1; unsigned m2; };
        struct S2 { struct S0 m0; unsigned long long m1; char m2; struct S0 m3; float m4[4]; unsigned char m5; };
        static struct S2 gs11 = {9.25, 16.0, 16.75, 7.75, 49, 9, 1.25, 9.0, 23, 57, 45, 25, 4, 13.25, 20.25, 5.5, 22.0, 36, 74, 19.0, 20.25, 14, 13, 15, 15.25, 11.0, 2.75, 21.5, 34};
        static struct S1 gs12 = {42, 91, 14};
        static struct S1 f0(short a0, struct S2 a1, float a2, struct S1 a3)
        {
           unsigned acc = 590070u;
           acc = acc * 31u + (unsigned)(int)(a1.m0.m0[0] * 4);
           acc = acc * 31u + (unsigned)(int)(a1.m0.m0[1] * 4);
           acc = acc * 31u + (unsigned)(int)(a1.m0.m0[2] * 4);
           acc = acc * 31u + (unsigned)(int)(a1.m0.m0[3] * 4);
           a1.m0.m0[1] = (double)(int)((acc >> 7) & 0x3ff) * 0.25 - 64;
           { struct S1 res;
              res.m0 = (unsigned short)(acc * 1u + 0u);
              res.m1 = (unsigned short)(acc * 3u + 1u);
              res.m2 = (unsigned)(acc * 5u + 2u);
              return res;
           }
        }
        static long long f4(struct S1 a0, struct S1 * a1, signed char a2)
        {
           unsigned acc = 166398u;
           return (long long)(((unsigned long long)acc << 6) ^ acc ^ 3u);
        }
        int main(void)
        {
           unsigned acc = 7u;
           acc = acc * 31u + (unsigned)((f4(f0((short)-31, gs11, (float)-4.75, (struct S1){99, 102, 26}), &gs12, (signed char)94)) ^ ((f4(f0((short)-31, gs11, (float)-4.75, (struct S1){99, 102, 26}), &gs12, (signed char)94)) >> 32));
           return (int)(acc & 0x7fffffffu);
        }";
    assert_eq!(exec(src), 0xa0f756);
}

/// A loop storing through a pointer it loads, then loading from a
/// fixed address, with both addresses in I4 one after the other: the
/// set of I4 for the load moved up past the store to fill the loop's
/// top, and the store went to the load's address (a fuzz case of
/// new_volatile.py).
#[test]
fn a_store_keeps_its_index_when_the_next_set_moves_up() {
    let src = "
        static unsigned acc;
        static volatile unsigned short v3 = 4101u;
        static volatile int va8[6] = {58, -26, 16, 1126156647, 2004706278, 29};
        static volatile int *p9 = &va8[2];
        struct B12 { unsigned f0 : 10; unsigned f1 : 3; unsigned f2 : 3; };
        static volatile struct B12 vb13;
        int main(void)
        {
           int i;
           acc = 1u;
           for (i = 0; i < 4; i++) {
              vb13.f2 ^= 85u;
              acc = acc * 31u + (unsigned)(v3);
              acc += (unsigned)i;
           }
           for (i = 0; i < 3; i++) {
              p9[1] = (int)((unsigned)p9[1] * 5u + 32767u);
              acc = acc * 31u + (unsigned)(va8[4]);
              acc += (unsigned)i;
           }
           return (int)((unsigned)va8[3] & 0x7fffffffu) ^ (int)(va8[4] != 2004706278);
        }";
    assert_eq!(exec(src), 0x4694d72c);
}

/// A conditional whose condition is a constant has the type both arms
/// give it (C99 6.5.15p5) when the taken arm is an object, a call or a
/// float: folding it to the taken arm kept that arm's own type, so `(1 ?
/// ll : 1ULL) - 2` compared signed and `(1 ? 1 : 2.0f) / 2` divided in
/// int (a mutant from emi_fuzz.py).  The static initializers the
/// folding served must keep their values without it.
#[test]
fn a_constant_conditional_keeps_the_type_of_both_arms() {
    let src = "
        static int x = 3;
        static long long w = 1LL;
        static volatile long long v = 1LL;
        static float fv = 1.5f;
        static long long ll(void) { return w; }
        static int *p = 1 ? &x : 0;
        static double e = (1 ? 1 : 2.0) / 2;
        static int n1 = 1 ? 2.5 : 3;
        static float f1 = 1 ? 2.5f : 3;
        static float f2 = 0 ? 2.5f : 3;
        static int *r = 1 ? 0 : &x;
        int main(void)
        {
           int n = 0;
           n |= (((1 ? w : 1ULL) - 2) > 0) ? 1 : 0;
           n |= (((1 ? v : (0 ? 1ULL : 2)) - 2) > 0) ? 2 : 0;
           n |= (((1 ? ll() : (0 ? 1ULL : 2)) - 2) > 0) ? 4 : 0;
           n |= (((0 ? (0 ? 1ULL : 2) : w) - 2) > 0) ? 8 : 0;
           n |= ((1 ? x : 2.0f) / 2 == 1.5f) ? 16 : 0;
           n |= ((0 ? 1.0f : x) / 2 == 1.5f) ? 32 : 0;
           n |= (sizeof(1 ? fv : 2.0) == 8) ? 64 : 0;
           n |= (*p == 3 && e == 0.5) ? 128 : 0;
           n |= (n1 == 2 && f1 == 2.5f && f2 == 3.0f && !r) ? 256 : 0;
           return n;
        }";
    assert_eq!(exec(src), 0x1ff);
}

/// A member of a global set to a constant, then changed by a call in a
/// block: the end of the block put back the constants known on the way
/// in, the call's forgetting them undone, and `s.s` read 24 after the
/// call doubled it (a mutant from emi_fuzz.py).
#[test]
fn a_call_in_a_block_forgets_a_global_member() {
    let src = "
        struct S { int s : 30; } s;
        int g, *gp;
        void foo (void) { s.s *= 2; }
        void bar (void) { g = 7; }
        void baz (void) { *gp = 9; }
        int main (void)
        {
          int x = 1, r = 0;
          s.s = 24;
          { foo (); }
          r |= s.s != 48;
          if (r == 0) { foo (); }
          r |= (s.s != 96) << 1;
          g = 1;
          { int g = 5; bar (); (void)g; }
          r |= (g != 7) << 2;
          gp = &x;
          { { baz (); } }
          r |= (x != 9) << 3;
          return r;
        }";
    assert_eq!(exec(src), 0);
}

/// The same through an arm of a conditional: where the arms joined the
/// constants known before them came back, the call's forgetting undone.
#[test]
fn a_call_in_a_conditional_arm_forgets_a_global_member() {
    let src = "
        struct S { int s : 30; } s;
        int g, k;
        int foo (void) { s.s *= 2; g = 7; return 0; }
        int main (void)
        {
          int r = 0, t;
          s.s = 24;
          t = k ? 1 : foo ();
          r |= s.s != 48;
          g = 1;
          t += k ? 1 : foo ();
          r |= (g != 7) << 1;
          s.s = 3;
          t += k || foo ();
          r |= (s.s != 6) << 2;
          s.s = 3;
          t += !k && foo ();
          r |= (s.s != 6) << 3;
          return r + t * 16;
        }";
    assert_eq!(exec(src), 0);
}

/// Two structs of bit fields each read before they are first written,
/// the second where the first was: storing a field reads the word
/// around it, and the mask of `v.f1 = 0` was found to clear nothing by
/// reasoning from the struct's one later write (a fuzz case of the
/// bitfield generator, with some passes turned off).
#[test]
fn a_struct_read_before_written_keeps_its_field_stores() {
    let src = "
        struct S {
           unsigned int f0 : 12;
           unsigned int f1 : 2;
           unsigned int f2 : 12;
           signed int f3 : 5;
           signed int f4 : 1;
        };
        static int sink;
        static void part0(void)
        {
           struct S v;
           int a = 1;
           v.f0 = 3728;
           v.f1 = 2;
           v.f2 = 3057;
           v.f3 = 9;
           v.f4 = 0;
           (void)((a != 1) ? (v.f3 = -2) : (v.f3 = 13));
           (void)((a != 1) ? (v.f1 = 1) : (v.f1 = 2));
           (void)(a || (v.f0++));
           if ((a == 1)) { v.f0 = 2871; }
           sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
        }
        static void part3(void)
        {
           struct S v;
           int a = 1;
           v.f0 = 4051;
           v.f1 = 0;
           v.f2 = 895;
           v.f3 = -5;
           v.f4 = -1;
           v.f2 ^= 587u;
           v.f2 += 2253u;
           (void)((a != 1) && (v.f3 = -3));
           v.f2 = 895;
           (void)((a == 1) && (v.f3 = -6));
           sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
        }
        int main(void)
        {
           sink = 0;
           part0();
           part3();
           return sink;
        }
    ";
    assert_eq!(exec(src), 0x10327);
}

/// A `_Complex` parameter whose address is taken is copied from the
/// stack into one two-word frame object: read through `(float *)&z`
/// at an index the compiler cannot see, both halves must be there.
/// They were two one-word objects, the address reached only the real
/// half, and the store of the imag half was deleted as never read
/// (found by the corpus mutation fuzzer).
#[test]
fn an_address_taken_complex_parameter_keeps_both_halves() {
    let src = "#include <complex.h>
        volatile int one = 1, zero = 0;
        float fpart(float _Complex z, int k) { return ((float *)&z)[k]; }
        float fsum(int a, float _Complex z, int k) {
            float *p = (float *)&z;
            return p[k] + p[k - 1] + (float)a;
        }
        int main(void) {
            int r = 0;
            r |= (fpart(1.0f + 2.0f * I, one) != 2.0f) << 0;
            r |= (fpart(1.0f + 2.0f * I, zero) != 1.0f) << 1;
            r |= (fsum(5, 1.0f + 2.0f * I, one) != 8.0f) << 2;
            return r;
        }";
    assert_eq!(exec(src), 0);
}

/// `E1 /= E2` and `E1 %= E2` with E1 narrower than a `long long` E2 are
/// done in 64 bits (C99 6.5.16.2p3, 6.3.1.8): the quotient of the low
/// words is another number, and a divisor with a zero low word divided
/// by zero.  Every kind of target: a local, a global, a volatile, a
/// bit-field, an element whose index has a side effect, through a
/// pointer; constant and run-time operands (a new_opmatrix.py fuzz
/// case).
#[test]
fn a_narrow_target_divides_by_a_long_long_in_64_bits() {
    let src = "
        struct B { unsigned f : 20; int g : 9; };
        static volatile unsigned a = 4294967294u;
        static volatile int b = -17879;
        static volatile unsigned long long big = 17290837054943824143ULL, p31 = 2147483648ULL;
        static volatile long long sbig = -3LL, wide = 4294967296LL;
        static unsigned gu = 4294967294u;
        static struct B bf = { 1000000, -200 };
        static int arr[3] = { 5, -100000, 7 };
        static int k(void) { static int n; return n++; }
        int main(void)
        {
            int r = 0;
            { unsigned t = a; t %= big; r |= (t != 4294967294u) << 0; }
            { int t = b; t /= p31; r |= (t != -1) << 1; }
            { unsigned t = a; t %= 17290837054943824143ULL; r |= (t != 4294967294u) << 2; }
            { unsigned t = 4294967294u; t %= 17290837054943824143ULL; r |= (t != 4294967294u) << 3; }
            { unsigned t = a; t /= big; r |= (t != 0) << 4; }
            { int t = 5; t /= wide; r |= (t != 0) << 5; }
            { int t = b; t %= wide; r |= (t != -17879) << 6; }
            { short t = -5; t /= p31; r |= (t != -1) << 7; }
            { signed char t = 100; t %= big; r |= (t != 100) << 8; }
            { unsigned char t = 200; t /= big; r |= (t != 0) << 9; }
            gu %= big; r |= (gu != 4294967294u) << 10;
            bf.f %= big; r |= (bf.f != 1000000) << 11;
            bf.g /= p31; r |= (bf.g != -1) << 12;
            arr[k()] /= wide; r |= (arr[0] != 0 || arr[1] != -100000) << 13;
            { int *p = &arr[1]; *p /= sbig; r |= (arr[1] != 33333) << 14; }
            { volatile unsigned v = 4294967294u; v %= big; r |= (v != 4294967294u) << 15; }
            { unsigned t = a; t *= big; r |= (t != (unsigned)(4294967294ULL * 17290837054943824143ULL)) << 16; }
            r |= (k() != 1) << 17;
            return r;
        }";
    assert_eq!(exec(src), 0);
}

/// A struct argument's `float` member converted from a `double` constant
/// while the call's other arguments fill the registers: the linear
/// allocator (SELCC_REGALLOC=linear) saved a value from the conversion's
/// clobber in R5, the high word it had just loaded (a callmix fuzz case).
#[test]
fn a_double_conversion_keeps_its_high_word_among_call_arguments() {
    let src = "
        struct S0 { float m0[2]; long long m1; };
        struct S1 { struct S0 m0; double m1[4]; signed char m2; struct S0 m3; unsigned short m4[1]; float m5; struct S0 m6; char m7[4]; unsigned long long m8; };

        static float seen, seen1; static unsigned seen2; static long long seen3; static unsigned long long seen4; static int seen5;
        static struct S0 f0(char a0, struct S0 a1, struct S1 a2, float a3, unsigned long long a4);
        static __attribute__((noinline)) unsigned f3(signed char a0, struct S1 * a1, long long a2, struct S0 a3, struct S0 a4, double a5, long long a6);
        static struct S1 gs26 = {9.5, 15.25, 60, 0.0, 3.25, 17.5, 17.5, 88, 4.25, 14.25, 42, 29, 20.25, 19.25, 23.5, 21, 0, 34, 73, 44, 83};
        static struct S0 gs27 = {23.0, 7.5, 55};
        static struct S0 (*const p_f0)(char, struct S0, struct S1, float, unsigned long long) = f0;
        static unsigned (*const p_f3)(signed char, struct S1 *, long long, struct S0, struct S0, double, long long) = f3;

        static struct S0 f0(char a0, struct S0 a1, struct S1 a2, float a3, unsigned long long a4)
        {
           unsigned acc = 750075u;
           seen = a2.m0.m0[0]; seen1 = a3; seen2 = (unsigned)a4; seen3 = a1.m1; seen4 = a2.m8; seen5 = a0;
           acc = acc * 31u + (unsigned)(int)(a2.m0.m0[0] * 4);
           { struct S0 res;
              res.m0[0] = (float)(int)((acc >> 0) & 0x3ff) * 0.25f - 64;
              return res;
           }
        }

        static __attribute__((noinline)) unsigned f3(signed char a0, struct S1 * a1, long long a2, struct S0 a3, struct S0 a4, double a5, long long a6)
        {
           unsigned acc = 942410u;
           acc = acc * 31u + (unsigned)(int)(a4.m0[0] * 4);
           return (unsigned)(acc * 7u + 3u);
        }

        int main(void)
        {
           unsigned acc = 7u;
           acc = acc * 31u + (unsigned)((f3((signed char)92, &gs26, (long long)-63, (struct S0){11.0, 21.0, 108}, p_f0((char)116, gs27, (struct S1){28.75, 16.25, 0, 21.0, 26.5, 6.25, 28.75, 46, 0.0, 20.25, 108, 62, 17.25, 27.75, 6.25, 41, 9, 26, 107, 83, 48}, (float)-32.75, (unsigned long long)32582), (double)-17.0, (long long)-175)));
           return (seen != 28.75f) | (seen1 != -32.75f) << 1 | (seen2 != 32582) << 2 | (seen3 != 55) << 3 | (seen4 != 48) << 4 | (seen5 != 116) << 5;
        }";
    assert_eq!(exec(src), 0);
}

/// The fold of a function returning through a pointer alias did `x op= v`
/// in `int` whatever `v`'s type: `x /= 3u` divides unsigned and
/// `x /= 2147483648ULL` in 64 bits (C99 6.5.16.2p3).
#[test]
fn a_folded_compound_assignment_converts_like_the_operator() {
    let src = "
        static int f1(void) { int x = -17879; int *p = &x; *p /= 2147483648ULL; return x; }
        static int f2(void) { int x = -17879; int *p = &x; *p /= 3u; return x; }
        static int f3(void) { int x = -17879; int *p = &x; x %= 5u; return *p; }
        static int f4(void) { int x = -16; int *p = &x; *p >>= 2u; return x; }
        static int f5(void) { int x = 7; int *p = &x; *p = x < 3u; return x; }
        static int f6(void) { int x = -7; int *p = &x; *p = x / 2u; return x; }
        int main(void)
        {
           return (f1() != -1) | (f2() != 1431649805) << 1 | (f3() != (int)(4294949417u % 5u)) << 2
               | (f4() != -4) << 3 | (f5() != 0) << 4 | (f6() != 2147483644) << 5;
        }";
    assert_eq!(exec(src), 0);
}

/// A `switch` on a `long long`, inlined into a loop: under the linear
/// allocator (SELCC_REGALLOC=linear) the reload of the low word between
/// the high words' compare and the low words' conditional one became a
/// register copy, which wrote the flags, and every case past the first
/// compared equal (a switch fuzz case at one optimisation level).
#[test]
fn a_long_long_switch_keeps_its_compare_flags() {
    let src = "
        static unsigned dispatch(long long k)
        {
           unsigned acc = 0u;

           switch (k) {
           case 24:
              acc = acc * 31u + 25u;
              break;
           case 25:
              acc = acc * 31u + 27u;
              break;
           case 26:
              acc = acc * 31u + 29u;
              break;
           case 27:
              acc = acc * 31u + 31u;
              break;
           case 28:
              acc = acc * 31u + 33u;
           default:
              acc = acc * 31u + 7u;
              break;
           case 29:
              acc = acc * 31u + 35u;
           case 30:
              acc = acc * 31u + 37u;
           case 31:
              acc = acc * 31u + 39u;
           case 33:
              acc = acc * 31u + 42u;
              break;
           case 34:
              acc = acc * 31u + 44u;
              break;
           case 35:
              acc = acc * 31u + 46u;
              break;
           case 36:
              acc = acc * 31u + 48u;
              break;
           case 37:
              acc = acc * 31u + 50u;
              break;
           case 38:
              acc = acc * 31u + 52u;
              break;
           case 39:
              acc = acc * 31u + 54u;
           case 41:
              acc = acc * 31u + 57u;
           case 42:
              acc = acc * 31u + 59u;
              break;
           case 44:
              acc = acc * 31u + 62u;
              break;
           case 46:
              acc = acc * 31u + 65u;
           case 47:
              acc = acc * 31u + 67u;
              break;
           case 48:
              acc = acc * 31u + 69u;
              break;
           case 50:
              acc = acc * 31u + 72u;
              break;
           case 51:
              acc = acc * 31u + 74u;
              break;
           case 53:
              acc = acc * 31u + 77u;
              break;
           case 54:
              acc = acc * 31u + 79u;
              break;
           case 56:
              acc = acc * 31u + 82u;
           case 57:
              acc = acc * 31u + 84u;
              break;
           }
           return acc;
        }

        static unsigned looped(long long n)
        {
           unsigned acc = 0u;
           long long i;

           for (i = 0; i < n; i++) {
              switch (i & 3) {
              case 0:
                 acc = acc * 3u + 1u;
                 break;
              case 1:
                 continue;
              case 2:
                 acc = acc * 5u + 2u;
              case 3:
                 acc = acc * 7u + 3u;
                 break;
              }
              acc += 1u;
           }
           return acc;
        }

        int main(void)
        {
           unsigned acc = 0u;
           long k;

           for (k = 21; k <= 60; k++)
              acc = acc * 31u + dispatch((long long)k);
           acc = acc * 31u + looped(5);
           return (acc & 0x3FFFFFFFu) != 0x11fe9df4;
        }";
    assert_eq!(exec(src), 0);
}

/// The frame `name`'s prologue reserves, in words.
fn frame_words(asm: &str, name: &str) -> u32 {
    let body = asm.split(&format!("\n{name}.:")).nth(1).unwrap_or_else(|| panic!("no {name}:\n{asm}"));
    let at = body.find("I7=MODIFY (I7,-0x").unwrap_or_else(|| panic!("no frame in {name}:\n{asm}"));
    let hex: String = body[at + 17..].chars().take_while(|c| c.is_ascii_hexdigit()).collect();
    u32::from_str_radix(&hex, 16).unwrap()
}

/// Calls nested three deep that pass and return 40-word structures by
/// value: each level holds the words of the arguments it has read while
/// its inner calls run, and those spill.  Spilled values never wanted at
/// once share their slots, so the frame stays near what the deepest
/// nesting holds at once (gcc -O0 takes 452 words), not a slot for every
/// word every call spilled (1308).
#[test]
fn nested_struct_calls_share_their_spill_slots() {
    let src = "
        struct B { unsigned w[40]; };

        static __attribute__((noinline)) struct B f(struct B a, struct B b, unsigned k)
        {
           struct B r;
           for (int i = 0; i < 40; i++)
              r.w[i] = a.w[i] * 3u + b.w[i] + k;
           return r;
        }

        static struct B x;

        __attribute__((noinline)) unsigned g(void)
        {
           struct B y = f(f(f(x, f(x, x, 1u), 2u), f(f(x, x, 3u), x, 4u), 5u),
                          f(x, f(x, f(x, x, 6u), 7u), 8u), 9u);
           unsigned s = 0u;
           for (int i = 0; i < 40; i++)
              s = s * 31u + y.w[i];
           return s;
        }

        int main(void)
        {
           for (int i = 0; i < 40; i++)
              x.w[i] = (unsigned)i * 7u + 1u;
           return (int)(g() & 0x7fffffffu);
        }";
    let r = run(src);
    assert_eq!(r.r0, 0x106dac0, "{}", r.asm);
    let words = frame_words(&r.asm, "g");
    assert!(words <= 480, "g's frame is {words} words:\n{}", r.asm);
}

/// A function whose first parameters are read at its start only, then a
/// divide's call in one arm of a branch (a yarpgen program, olevels with
/// the linear allocator).  The linear allocator never lets go of a
/// parameter's register and stored the dead first argument at that call;
/// with spilled values sharing slots it took the slot of a value the
/// branch still wanted.  The parameters keep slots of their own.
#[test]
fn a_dead_parameter_stored_at_a_call_keeps_its_own_slot() {
    let src = "
        #include <stddef.h>
        extern unsigned char var_10;
        extern unsigned short var_11;
        extern unsigned char var_12;
        extern unsigned short var_13;


        unsigned long long int seed = 0;
        void hash(unsigned long long int *seed, unsigned long long int const v) {
            *seed ^= v + 0x9e3779b9 + ((*seed)<<6) + ((*seed)>>2);
        }

        _Bool var_0 = (_Bool)0;
        unsigned int var_1 = 1649907528U;
        _Bool var_2 = (_Bool)0;
        short var_3 = (short)-2809;
        unsigned char var_4 = (unsigned char)155;
        int var_6 = 1166679138;
        unsigned char var_7 = (unsigned char)119;
        short var_8 = (short)18319;
        unsigned long long int var_9 = 4202133975069319860ULL;
        int zero = 0;
        unsigned char var_10 = (unsigned char)238;
        unsigned short var_11 = (unsigned short)14287;
        unsigned char var_12 = (unsigned char)180;
        unsigned short var_13 = (unsigned short)29817;
        void init(void) {
        }

        void checksum(void) {
            hash(&seed, var_10);
            hash(&seed, var_11);
            hash(&seed, var_12);
            hash(&seed, var_13);
        }
        void test(_Bool var_0, unsigned int var_1, _Bool var_2, short var_3, unsigned char var_4, int var_6, unsigned char var_7, short var_8, unsigned long long int var_9, int zero);

        int main(void) {
            init();
            test(var_0, var_1, var_2, var_3, var_4, var_6, var_7, var_8, var_9, zero);
            checksum();
            return (int)(seed ^ (seed >> 32));
        }

        #define max(a,b) ((a) > (b) ? (a) : (b))
        #define min(a,b) ((a) < (b) ? (a) : (b))
        void test(_Bool var_0, unsigned int var_1, _Bool var_2, short var_3, unsigned char var_4, int var_6, unsigned char var_7, short var_8, unsigned long long int var_9, int zero) {
            var_10 += ((/* implicit */unsigned char) ((((/* implicit */_Bool) max((var_1), (((/* implicit */unsigned int) max(((short)11553), (((/* implicit */short) (_Bool)1)))))))) ? (((((/* implicit */int) max((((/* implicit */unsigned short) var_8)), ((unsigned short)45193)))) * (((((/* implicit */int) var_0)) / (var_6))))) : (((/* implicit */int) var_0))));
            var_11 = ((/* implicit */unsigned short) ((((/* implicit */unsigned long long int) ((/* implicit */int) var_0))) > (var_9)));
            /* LoopNest 2 */
            for (unsigned short i_0 = (unsigned short)0/*0*/; i_0 < ((((/* implicit */int) ((/* implicit */unsigned short) var_7))) - (100))/*19*/; i_0 += ((((/* implicit */int) ((/* implicit */unsigned short) ((((/* implicit */_Bool) ((((/* implicit */_Bool) ((((/* implicit */int) (short)11537)) ^ (-588880185)))) ? (((/* implicit */long long int) ((int) var_2))) : (((long long int) var_4))))) ? (((/* implicit */int) var_8)) : (((/* implicit */int) ((((/* implicit */int) (short)-11554)) == (((((/* implicit */_Bool) var_3)) ? (((/* implicit */int) var_3)) : (((/* implicit */int) (_Bool)1))))))))))) + (4))/*4*/) 
            {
                for (unsigned int i_1 = ((((/* implicit */unsigned int) var_8)) - (18315U))/*4*/; i_1 < ((((/* implicit */unsigned int) var_9)) - (580608674U))/*18*/; i_1 += 1U/*1*/) 
                {
                    {
                        var_12 = ((/* implicit */unsigned char) (!(((/* implicit */_Bool) (unsigned short)48498))));
                        var_13 = ((/* implicit */unsigned short) (!(((/* implicit */_Bool) max(((unsigned short)5954), (((/* implicit */unsigned short) (short)-11552)))))));
                    }
                } 
            } 
        }";
    assert_eq!(exec(src), 0xac99a22c);
}

/// The frame `name` sets up for itself, 0 for none: its body alone, up
/// to the next function's label.
fn own_frame(asm: &str, name: &str) -> u32 {
    let body = asm.split(&format!("\n{name}.:")).nth(1).unwrap_or_else(|| panic!("no {name}:\n{asm}"));
    body.lines()
        .skip(1)
        .take_while(|l| !(l.ends_with(".:") && !l.starts_with(|c: char| c.is_whitespace() || c == '.')))
        .find_map(|l| l.trim().strip_prefix("I7=MODIFY (I7,-0x"))
        .map_or(0, |h| u32::from_str_radix(&h[..h.find(')').unwrap()], 16).unwrap())
}

/// A structure passed by value wholly on the stack is read where the
/// caller pushed it, not copied into the callee's frame: f's `b` takes
/// none of f's frame (136 words with the copy; `a`, partly in
/// registers, is still copied, its words wanted side by side).
#[test]
fn struct_params_on_the_stack_are_not_copied() {
    let src = "
        struct B { unsigned w[40]; };

        static __attribute__((noinline)) struct B f(struct B a, struct B b, unsigned k)
        {
           struct B r;
           for (int i = 0; i < 40; i++)
              r.w[i] = a.w[i] * 3u + b.w[i] + k;
           return r;
        }

        static struct B x;

        int main(void)
        {
           for (int i = 0; i < 40; i++)
              x.w[i] = (unsigned)i * 7u + 1u;
           struct B y = f(f(x, x, 1u), f(x, x, 2u), 3u);
           unsigned s = 0u;
           for (int i = 0; i < 40; i++)
              s = s * 31u + y.w[i];
           return (int)(s & 0x7fffffffu);
        }";
    let r = run(src);
    let mut x = [0u32; 40];
    for (i, w) in x.iter_mut().enumerate() {
        *w = i as u32 * 7 + 1;
    }
    let f = |a: &[u32; 40], b: &[u32; 40], k: u32| -> [u32; 40] {
        let mut r = [0u32; 40];
        for i in 0..40 {
            r[i] = a[i].wrapping_mul(3).wrapping_add(b[i]).wrapping_add(k);
        }
        r
    };
    let y = f(&f(&x, &x, 1), &f(&x, &x, 2), 3);
    let s = y.iter().fold(0u32, |s, &w| s.wrapping_mul(31).wrapping_add(w));
    assert_eq!(r.r0, s & 0x7fff_ffff, "{}", r.asm);
    let words = own_frame(&r.asm, "f");
    assert!(words <= 100, "f's frame is {words} words:\n{}", r.asm);
}

/// Stack-passed structure parameters written in the callee, member by
/// member and whole, and one whose address a call takes: the callee's
/// writes stay its own, the caller's objects keep their values for the
/// next call, and a K&R definition called with no prototype reads its
/// structure where it was pushed too.
#[test]
fn stack_struct_params_written_in_the_callee() {
    let src = "
        struct P { int x, y, z, w; };
        static int sum(const struct P *p) { return p->x + 2 * p->y + 3 * p->z + 5 * p->w; }
        static __attribute__((noinline)) void bump(struct P *p) { p->x += 100; p->w -= 7; }
        __attribute__((noinline)) int f(int a, int b, int c, struct P p, struct P q)
        {
           p.x += a;
           q.y *= b;
           bump(&q);
           struct P t = p;
           p = q;
           q = t;
           return sum(&p) * 7 + sum(&q) + c;
        }
        int kr();
        int kr(a, b, c, s) int a, b, c; struct P s;
        {
           s.z += a;
           return s.x + s.y * b + s.z * c + s.w;
        }
        int main(void)
        {
           struct P u = {1, 2, 3, 4}, v = {5, 6, 7, 8};
           int r = f(1, 2, 3, u, v);
           r += f(4, 5, 6, u, v);
           r += u.x + v.w * 3;
           r += kr(2, 3, 4, u);
           return r;
        }";
    let r = run(src);
    assert_eq!(r.r0, 2560, "{}", r.asm);
    // `t` and the saved registers; `p` and `q` stay where they were pushed.
    let words = own_frame(&r.asm, "f");
    let cap = if graph() { 14 } else { 22 };
    assert!(words <= cap, "f's frame is {words} words:\n{}", r.asm);
}

/// A pushed structure parameter's words, written and read in place and
/// 64 bits wide too, are reached as `DM(k, I6)`, not through an address
/// computed into I4 first for each access (`arg_offsets`).
#[test]
fn stack_struct_param_words_are_reached_from_the_frame_pointer() {
    let src = "
        struct Q { int x; long long y; int z; };
        __attribute__((noinline)) long long f(int a, int b, int c, struct Q q)
        {
           q.x += a;
           q.y -= b;
           q.z = q.x * c;
           return q.y + q.x + q.z;
        }
        int main(void)
        {
           struct Q u = {3, 0x100000005LL, 9};
           long long r = f(1, 2, 3, u) + f(4, 5, 6, u);
           return (int)(r ^ (r >> 32));
        }";
    let r = run(src);
    assert_eq!(r.r0, 0x46, "{}", r.asm);
    let body = r.asm.split("\nf.:").nth(1).unwrap().split("\nmain.:").next().unwrap();
    assert!(!body.contains("I4=I6"), "{}", r.asm);
}

/// A variadic function's named structure parameter, always pushed as the
/// last named one is, is read where it lies, beside the variadic
/// arguments `va_arg` walks.
#[test]
fn variadic_named_struct_param_is_not_copied() {
    let src = "
        #include <stdarg.h>
        struct P { int x, y, z, w; };
        __attribute__((noinline)) int v(int n, struct P s, ...)
        {
           va_list ap;
           va_start(ap, s);
           int t = s.x + s.y * 2 + s.z * 3 + s.w * 4;
           s.y += 50;
           for (int i = 0; i < n; i++)
              t = t * 3 + va_arg(ap, int);
           va_end(ap);
           return t + s.y;
        }
        __attribute__((noinline)) int v2(int a, struct P s, int b, ...)
        {
           va_list ap;
           va_start(ap, b);
           int t = s.x - s.w + a * b;
           t += va_arg(ap, int) * 5;
           va_end(ap);
           return t;
        }
        int main(void)
        {
           struct P u = {1, 2, 3, 4};
           return v(3, u, 7, 8, 9) + v(0, u) * 1000 + v2(2, u, 3, 11) * 100000 + u.y;
        }";
    let r = run(src);
    assert_eq!(r.r0, 5882960, "{}", r.asm);
    let words = own_frame(&r.asm, "v");
    assert!(words <= if graph() { 4 } else { 8 }, "v's frame is {words} words:\n{}", r.asm);
}

/// Inlined, a stack-passed structure parameter only read becomes the
/// call's argument words and one written becomes a frame object of the
/// caller's; narrow and 64-bit members and a one-word structure read
/// where they were pushed.
#[test]
fn stack_struct_params_inlined_and_narrow() {
    let src = "
        struct Q { int a[6]; };
        static int rd(int x, int y, int z, struct Q q) { return q.a[0] + q.a[5] * x + y - z; }
        static int wr(int x, int y, int z, struct Q q)
        {
           for (int i = 0; i < 6; i++)
              q.a[i] += x;
           int s = 0;
           for (int i = 0; i < 6; i++)
              s += q.a[i] * (i + 1);
           return s + y + z;
        }
        struct M { char c; short h; long long l; };
        __attribute__((noinline)) int m(int a, int b, int c, struct M s)
        {
           s.c += 1;
           s.l += a;
           return s.c + s.h * b + (int)(s.l >> 3) + c;
        }
        struct W { int v; };
        __attribute__((noinline)) int w1(int a, int b, int c, struct W s)
        {
           struct W t = {a};
           int o = s.v;
           s = t;
           return s.v * 2 + b + o * c;
        }
        int main(void)
        {
           struct Q g = {{1, 2, 3, 4, 5, 6}};
           int s = 0;
           for (int i = 0; i < 3; i++) {
              s += rd(i, 2, 3, g);
              s += wr(i, 1, 1, g);
           }
           struct M mm = {5, 7, 0x123456789LL};
           struct W ww = {9};
           return s + g.a[0] + m(1, 2, 3, mm) * 10 + w1(4, 5, 6, ww) * 1000 + mm.c;
        }";
    let r = run(src);
    assert_eq!(r.r0, 1813498230, "{}", r.asm);
    for callee in ["rd", "wr"] {
        assert!(!r.asm.contains(&format!("CJUMP {callee}. ")), "{callee} not inlined:\n{}", r.asm);
    }
    let words = own_frame(&r.asm, "m");
    assert!(words <= if graph() { 4 } else { 7 }, "m's frame is {words} words:\n{}", r.asm);
}

/// A `_Complex` parameter, always pushed, is read and written where the
/// caller pushed it, its address taken too.
#[test]
fn complex_params_are_not_copied() {
    let src = "
        #include <complex.h>
        __attribute__((noinline)) int cz(_Complex float z, float k)
        {
           z = z * k + 1.0f;
           return (int)(crealf(z) * 10.0f + cimagf(z));
        }
        __attribute__((noinline)) int cz2(int a, _Complex float z)
        {
           float *p = (float *)&z;
           p[0] += 2.0f;
           p[1] -= 1.0f;
           return (int)crealf(z) * a + (int)cimagf(z);
        }
        int main(void)
        {
           _Complex float z = 3.0f + 4.0f * I;
           return cz(z, 2.0f) + cz2(5, z) * 1000 + (int)crealf(z);
        }";
    let r = run(src);
    assert_eq!(r.r0, 28081, "{}", r.asm);
    // The linear allocator keeps its saves in the frame.
    assert!(own_frame(&r.asm, "cz2") <= if graph() { 0 } else { 6 }, "{}", r.asm);
}

/// A call passing structures on the stack loads each word where it
/// pushes it, and keeps no frame word for the pushes: the recursive f
/// passing two 24-word structures on took 124 words (48 for the loads
/// spilled ahead of the pushes, 48 kept for the pushes), its caller 97.
#[test]
fn struct_args_are_loaded_where_pushed() {
    let src = "
        struct B { unsigned w[24]; };

        static __attribute__((noinline)) unsigned f(unsigned d, unsigned k, unsigned m, struct B a, struct B b)
        {
           struct B c;
           for (int i = 0; i < 24; i++)
              c.w[i] = a.w[i] * 3u + b.w[(i + 1) % 24] + k;
           if (d == 0u)
              return c.w[0] ^ c.w[23] ^ m;
           return f(d - 1u, k + 1u, m * 7u, b, c) + c.w[d % 24u];
        }

        static struct B x, y;

        int main(void)
        {
           for (int i = 0; i < 24; i++) {
              x.w[i] = (unsigned)i * 7u + 1u;
              y.w[i] = (unsigned)i * 5u + 3u;
           }
           return (int)(f(12u, 1u, 3u, x, y) & 0x7fffffffu);
        }";
    let r = run(src);
    assert_eq!(r.r0, 0x2b221baf, "{}", r.asm);
    let words = own_frame(&r.asm, "f");
    assert!(words <= if graph() { 44 } else { 48 }, "f's frame is {words} words:\n{}", r.asm);
    let words = own_frame(&r.asm, "main");
    assert!(words <= 12, "main's frame is {words} words:\n{}", r.asm);
}

/// Fields of one structure pushed as a call's arguments are each loaded
/// at its push through the structure's address, which stays where it
/// was set: the copy of the address made for each field was left where
/// the field had been loaded, all of them live to their pushes, each in
/// a register of its own, and the address went through five of them
/// and both index registers (a firmware's error report, item 160).
#[test]
fn pushed_fields_share_their_base() {
    let src = "
        struct P { unsigned a, b, c, d, e, f, g, h, k; };

        static __attribute__((noinline)) unsigned g(unsigned i, unsigned a, unsigned b, unsigned c,
           unsigned d, unsigned e, unsigned f, unsigned h, unsigned k)
        {
           return i * 3u + a * 5u + b * 7u + c * 11u + d * 13u + e * 17u + f * 19u + h * 23u + k * 29u;
        }

        static const struct P *q;
        static unsigned n;

        static __attribute__((noinline)) unsigned walk(void)
        {
           unsigned s = 0u;
           for (unsigned i = 0u; i < n; i++)
              s ^= g(i, q[i].a, q[i].b, q[i].c ? 1u : 2u, q[i].d, q[i].e, q[i].f, q[i].h, q[i].k);
           return s;
        }

        static struct P t[3];

        int main(void)
        {
           for (unsigned i = 0u; i < 9u * 3u; i++)
              ((unsigned *)t)[i] = i * 37u + 1u;
           q = t;
           n = 3u;
           return (int)walk();
        }";
    let r = run(src);
    assert_eq!(r.r0, 0x1c07e, "{}", r.asm);
    let body = r.asm.split("\nwalk.:").nth(1).unwrap();
    let body = &body[..body.find("RFRAME").unwrap()];
    let sets = body.lines().filter(|l| l.trim_start().starts_with("I4=R") || l.trim_start().starts_with("I12=R")).count();
    // The linear allocator's code reads each field through an address of
    // its own.
    if graph() {
        assert_eq!(sets, 1, "walk sets an index register {sets} times:\n{}", r.asm);
    }
}

/// A volatile read stays where the source has it, not moved to the push
/// of the argument it is: `s`, read before `p[1]`, was pushed after it
/// and so read after it (item 160).
#[test]
fn volatile_args_keep_their_order() {
    let src = "
        static __attribute__((noinline)) unsigned g(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e, unsigned f)
        {
           return a + b * 3u + c * 5u + d * 7u + e * 11u + f * 13u;
        }

        static __attribute__((noinline)) unsigned f(volatile unsigned *p)
        {
           unsigned s = p[0];
           return g(1u, 2u, 3u, 4u, s, p[1]);
        }

        static volatile unsigned w[2] = {5u, 6u};

        int main(void)
        {
           return (int)f(w);
        }";
    let r = run(src);
    assert_eq!(r.r0, 183, "{}", r.asm);
    // The linear allocator's code works out p + 1 apart and moves no load.
    if graph() {
        let body = r.asm.split("\nf.:").nth(1).unwrap();
        let body = &body[..body.find("CJUMP").unwrap()];
        let lines: Vec<&str> = body.lines().collect();
        let first = lines.iter().position(|l| l.contains("=DM (I") || l.contains("=PM (I"));
        let second = lines.iter().position(|l| l.contains("(0x1,I"));
        assert!(first.is_some() && first < second, "p[1] read before p[0]:\n{}", r.asm);
    }
}

/// Two volatile accesses never share an instruction: a dual move or a
/// SIMD access makes both at once, in its buses' order rather than the
/// source's (C99 5.1.2.3p2).
#[test]
fn volatile_accesses_are_made_one_at_a_time() {
    let src = "
        volatile int va[64];
        int pa[64];
        volatile float vf[64];
        float pf[64];

        static __attribute__((noinline)) int sum(volatile int *p, volatile int *q, int n)
        {
           int s = 0;
           for (int i = 0; i < n; i++) {
              s += q[i];
              s ^= p[i];
           }
           return s;
        }

        static __attribute__((noinline)) void put(void)
        {
           for (int i = 0; i < 64; i++)
              va[i] = pa[i];
        }

        static __attribute__((noinline)) void scale(volatile float *p, float *q)
        {
           for (int i = 0; i < 64; i++)
              p[i] = q[i] * 2.0f;
        }

        int main(void)
        {
           for (int i = 0; i < 64; i++) {
              pa[i] = i;
              pf[i] = (float)i;
           }
           put();
           scale(vf, pf);
           return sum(va, va + 32, 32) + (int)vf[63];
        }";
    let r = run(src);
    let mut s = 0u32;
    for i in 0..32 {
        s += 32 + i;
        s ^= i;
    }
    assert_eq!(r.r0, s + 126, "{}", r.asm);
    for f in ["sum", "put", "scale"] {
        let body = r.asm.split(&format!("\n{f}.:")).nth(1).unwrap();
        let body = &body[..body.find("RTS").unwrap_or(body.len())];
        for l in body.lines() {
            let moves = l.matches("DM").count() + l.matches("PM").count();
            assert!(moves < 2, "{f}: two accesses in one instruction: {l}\n{body}");
            assert!(!l.contains("MODE1"), "{f}: a SIMD region: {l}\n{body}");
        }
    }
}

/// A short stored through a pointer or a subscript is one 16-bit store,
/// as its load is one 16-bit load: C99 6.3.2.3p7 keeps it aligned.  Two
/// byte stores tore a volatile one into two accesses.
#[test]
fn an_aligned_short_store_is_one_access() {
    let src = "
        struct S { unsigned a; unsigned short h[2]; };
        volatile struct S s;
        volatile unsigned short varr[4];
        unsigned short plain[4];

        static __attribute__((noinline)) void put(unsigned short *p, volatile unsigned short *q, unsigned short v, int i)
        {
           p[1] = v;
           *q = (unsigned short)(v + 1u);
           varr[i] = (unsigned short)(v + 2u);
           s.h[i - 1] = (unsigned short)(v + 3u);
        }

        int main(void)
        {
           put(plain, &varr[3], 0x1234, 2);
           return (int)(plain[1] + varr[3] + varr[2] + s.h[1] + plain[0] + varr[1] + s.h[0]);
        }";
    let r = run(src);
    assert_eq!(r.r0, 4 * 0x1234 + 6, "{}", r.asm);
    let body = r.asm.split("\nput.:").nth(1).unwrap();
    let body = &body[..body.find("RTS").unwrap_or(body.len())];
    assert!(!body.contains("(BW)"), "a short went out as bytes:\n{body}");
    let stores = body.lines().filter(|l| l.contains("DM (") && l.contains(")=R") && l.contains("(SW)")).count();
    assert_eq!(stores, 4, "{body}");
}

/// Every volatile read is made, its value used or not (C99 5.1.2.3p2):
/// an unused local's initializer, through pointers, of chars, shorts,
/// members and whole structs, under `!` and `&&`, in a comma, as a
/// dead store's value and as an unused call's argument (item 164:
/// `unsigned t = v[1];` with `t` never read made no load).
#[test]
fn every_volatile_read_is_made() {
    let src = "
        volatile unsigned v[4];
        volatile unsigned char vc[4];
        struct S { unsigned a; unsigned short h; unsigned char c; };
        volatile struct S vs;
        volatile unsigned long long vl;
        unsigned g;
        static unsigned id(unsigned x) { return x; }
        __attribute__((noinline)) void r_init(void) { unsigned t = v[1]; }
        __attribute__((noinline)) void r_char(void) { unsigned char t = vc[1]; }
        __attribute__((noinline)) void r_member(void) { unsigned t = vs.h; }
        __attribute__((noinline)) void r_arrow(volatile struct S *p) { unsigned t = p->a; }
        __attribute__((noinline)) void r_deref(volatile unsigned *p) { unsigned t = *p; }
        __attribute__((noinline)) void r_dead_store(void) { unsigned t = v[1]; t = 5u; g = t; }
        __attribute__((noinline)) void r_sum(void) { v[1] + 1u; }
        __attribute__((noinline)) void r_comma(void) { (void)(v[1], v[2]); }
        __attribute__((noinline)) void r_call(void) { id(v[1]); }
        __attribute__((noinline)) void r_wide(void) { unsigned long long t = vl; }
        __attribute__((noinline)) void r_struct(void) { struct S t = vs; }
        __attribute__((noinline)) void r_times_zero(void) { unsigned t = v[1] * 0u; }
        __attribute__((noinline)) void r_not(void) { unsigned t = !v[1]; }
        __attribute__((noinline)) void r_and(void) { unsigned t = v[1] && v[2]; }
        __attribute__((noinline)) void r_cond(void) { unsigned t = v[1] ? 1u : 2u; }
        __attribute__((noinline)) void r_cast(void) { unsigned t = *(volatile unsigned *)&g; }
        __attribute__((noinline)) unsigned r_sizeof(void) { unsigned t = sizeof v[1]; return t; }

        int main(void)
        {
           r_init(); r_char(); r_member(); r_arrow(&vs); r_deref(&v[0]); r_dead_store(); r_sum(); r_comma();
           r_call(); r_wide(); r_struct(); r_times_zero(); r_not(); r_and(); r_cond(); r_cast();
           return (int)r_sizeof();
        }";
    let r = run(src);
    assert_eq!(r.r0, 4, "{}", r.asm);
    let want = [
        ("r_init", 1), ("r_char", 1), ("r_member", 1), ("r_arrow", 1), ("r_deref", 1), ("r_dead_store", 1),
        ("r_sum", 1), ("r_comma", 2), ("r_call", 1), ("r_wide", 2), ("r_struct", 2), ("r_times_zero", 1),
        ("r_not", 1), ("r_and", 2), ("r_cond", 1), ("r_cast", 1), ("r_sizeof", 0),
    ];
    for (f, n) in want {
        let body = r.asm.split(&format!("\n{f}.:")).nth(1).unwrap_or_else(|| panic!("no {f}:\n{}", r.asm));
        let body = &body[..body.find(".SECTION").unwrap_or(body.len())];
        // Loads of data, not the frame's (`DM (-n,I6)`, `DM (M7,I6)`).
        let loads = body.lines().filter(|l| (l.contains("=DM (") || l.contains("=PM (")) && !l.contains(",I6)") && !l.contains("I6,")).count();
        assert_eq!(loads, n, "{f} makes {loads} loads, not {n}:\n{body}");
    }
}

/// A volatile member a packed struct leaves unaligned is read in bytes,
/// and every byte is read with the value unused (item 209: only the last
/// byte's load was kept).
#[test]
fn every_byte_of_an_unaligned_volatile_read_is_made() {
    let src = "
        #pragma pack(push, 1)
        struct P { char a; volatile int d; volatile unsigned long long l; volatile short h; };
        #pragma pack(pop)
        struct P g = { 1, 0x11223344, 0x5566778899aabbccULL, 0x7788 };
        __attribute__((noinline)) void r_int(void) { int t = g.d; }
        __attribute__((noinline)) void r_wide(void) { unsigned long long t = g.l; }
        __attribute__((noinline)) void r_short(void) { short t = g.h; }
        __attribute__((noinline)) int r_used(void) { return g.d == 0x11223344 && g.l == 0x5566778899aabbccULL && g.h == 0x7788; }
        int main(void) { r_int(); r_wide(); r_short(); return r_used(); }";
    let r = run(src);
    assert_eq!(r.r0, 1, "{}", r.asm);
    for (f, n) in [("r_int", 4), ("r_wide", 8), ("r_short", 2)] {
        let body = r.asm.split(&format!("\n{f}.:")).nth(1).unwrap_or_else(|| panic!("no {f}:\n{}", r.asm));
        let body = &body[..body.find(".SECTION").unwrap_or(body.len())];
        let loads = body.lines().filter(|l| (l.contains("=DM (") || l.contains("=PM (")) && !l.contains(",I6)") && !l.contains("I6,")).count();
        assert_eq!(loads, n, "{f} makes {loads} loads, not {n}:\n{body}");
    }
}

/// A volatile read in an inner loop unrolled early is made in every
/// copy, beside an equal read in the same copy (item 226: the copies'
/// loads, under fresh registers, were taken for plain ones and merged:
/// `R1 = R1 XOR R1`).
#[test]
fn an_unrolled_volatile_read_is_made_in_every_copy() {
    let src = "
        static volatile char va[2] = {3, 68};
        unsigned acc = 1;
        int main(void)
        {
           for (int i = 0; i < 4; i++) {
              for (int j = 0; j < 5; j++) {
                 va[acc % 2u] = (char)(va[acc % 2u] ^ va[acc % 2u]);
                 acc = acc * 31u + j;
              }
              acc += i;
           }
           return va[0] + va[1];
        }";
    let r = run(src);
    assert_eq!(r.r0, 0, "{}", r.asm);
    let body = r.asm.split("\nmain.:").nth(1).unwrap_or_else(|| panic!("no main:\n{}", r.asm));
    let body = &body[..body.find(".SECTION").unwrap_or(body.len())];
    let loads = body.lines().filter(|l| l.contains("(BWSE)") || l.contains("(BW)") && l.contains("=DM")).count();
    let stores = body.lines().filter(|l| l.contains("DM (") && l.contains(")=R") && l.contains("(BW)")).count();
    assert!(stores > 0 && loads == 2 * stores + 2, "{loads} loads for {stores} stores:\n{body}");
}

/// A bit-field is read and written in a container inside its struct:
/// the word from its storage unit's byte ran past the struct where the
/// unit is not in its last word, and a struct smaller than a word is
/// reached in bytes (item 210: `g.f = x` loaded and stored the word at
/// g + 2 of a 4-byte struct, `cs[i].b` the word over cs[i + 1 .. 3]).
#[test]
fn a_bit_field_is_reached_inside_its_struct() {
    let src = "
        struct B { unsigned a : 3; unsigned b : 8; unsigned short c : 5; unsigned d : 1; int e : 3; unsigned char f : 4; };
        struct C { unsigned char a : 4, b : 4; };
        struct D { unsigned char x; unsigned short h : 9; };
        struct B g;
        struct C cs[4];
        struct D ds;
        __attribute__((noinline)) void set(int x) { g.f = x; }
        __attribute__((noinline)) int get(void) { return g.f; }
        __attribute__((noinline)) void setc(int i, int x) { cs[i].b = x; }
        __attribute__((noinline)) int getc(int i) { return cs[i].a; }
        __attribute__((noinline)) void setd(int x) { ds.h = x; }
        __attribute__((noinline)) int getd(void) { return ds.h; }
        int main(void)
        {
           g.a = 5; g.b = 200; g.c = 20; g.d = 1; g.e = -3;
           set(12);
           for (int i = 0; i < 4; i++) { cs[i].a = i + 1; setc(i, 15 - i); }
           ds.x = 0x5a;
           setd(300);
           int bad = 0;
           if (get() != 12 || g.a != 5 || g.b != 200 || g.c != 20 || g.d != 1 || g.e != -3) bad |= 1;
           for (int i = 0; i < 4; i++)
              if (getc(i) != i + 1 || cs[i].b != 15 - i) bad |= 2;
           if (getd() != 300 || ds.x != 0x5a) bad |= 4;
           return bad;
        }";
    let r = run(src);
    assert_eq!(r.r0, 0, "{}", r.asm);
    // The field's bit tells the container: g.f at bit 20 of the word at
    // g, ds.h at bit 0 of the halfword at ds + 2 (the struct is aligned
    // to two bytes only); cs[i] in bytes.
    for (f, bytes, at) in [
        ("set", false, "BY 0x14:0x4"),
        ("get", false, "BY 0x14:0x4"),
        ("setc", true, "BY 0x4:0x4"),
        ("getc", true, "BY 0x0:0x4"),
        ("setd", false, "BY 0x0:0x9"),
        ("getd", false, "BY 0x0:0x9"),
    ] {
        let body = r.asm.split(&format!("\n{f}.:")).nth(1).unwrap_or_else(|| panic!("no {f}:\n{}", r.asm));
        let body = &body[..body.find(".SECTION").unwrap_or(body.len())];
        assert!(body.contains(at), "{f} reaches from the unit's byte:\n{body}");
        let data = body.lines().filter(|l| l.contains("DM (") && !l.contains(",I6)") && !l.contains("I6,"));
        assert!(data.clone().all(|l| l.contains("(BW)") == bytes), "{f}:\n{body}");
    }
}

/// A packed struct's wide bit-field is reached in words inside the
/// struct too, one word or two (item 210).
#[test]
fn a_packed_bit_field_is_reached_inside_its_struct() {
    let src = "
        #pragma pack(push, 1)
        struct P { unsigned char a : 4; unsigned long long x : 32; unsigned char z; unsigned char pad[4]; };
        struct Q { unsigned char a; unsigned y : 30; };
        #pragma pack(pop)
        struct P p = { 1, 0xaaaaaaaaULL, 7, { 0 } };
        struct Q q = { 2, 0x12345678 };
        __attribute__((noinline)) void setp(unsigned long long v) { p.x = v; }
        __attribute__((noinline)) void setq(unsigned v) { q.y = v; }
        int main(void)
        {
           int bad = 0;
           setp(0x55555555ULL);
           setq(0x2345678);
           if (p.x != 0x55555555ULL || p.a != 1 || p.z != 7) bad |= 1;
           if (q.y != 0x2345678 || q.a != 2) bad |= 2;
           return bad;
        }";
    let r = run(src);
    assert_eq!(r.r0, 0, "{}", r.asm);
    let body = r.asm.split("\nsetq.:").nth(1).unwrap();
    let body = &body[..body.find(".SECTION").unwrap_or(body.len())];
    assert!(body.contains("BY 0x0:0x1E"), "q.y is not the word at q + 1:\n{body}");
}

/// A compound assignment done in double to a bit-field whose lvalue has
/// a side effect evaluates that lvalue once (C99 6.5.16.2p3): the
/// holder's address is kept, through `.` and `->` alike.
#[test]
fn a_double_compound_assignment_to_a_bit_field_evaluates_its_lvalue_once() {
    let src = "struct S { unsigned lo : 3; unsigned bf : 5; int n; };
               struct S sa[3] = { { 1, 2, 0 }, { 1, 3, 0 }, { 1, 4, 0 } };
               int calls;
               struct S *at(int k) { calls++; return &sa[k]; }
               volatile double h = 1.5;
               int main(void) {
                 int i = 0;
                 sa[i++].bf += 2.5;
                 at(2)->bf *= h;
                 sa[i++].bf -= 1LL;
                 return sa[0].bf * 10000 + sa[1].bf * 1000 + sa[2].bf * 100 + i * 10 + calls
                        + (sa[0].lo + sa[1].lo + sa[2].lo == 3 ? 0 : 5000000);
               }";
    let run = run(src);
    assert_eq!(run.r0, 4 * 10000 + 2 * 1000 + 6 * 100 + 20 + 1, "{}", run.asm);
}

/// A complex compound assignment evaluates its target once (C99
/// 6.5.16.2p3), a call in it or another side effect: `*at() += w` was
/// refused, `z[i++] += w` stepped i twice.
#[test]
fn a_complex_compound_assignment_evaluates_its_target_once() {
    let src = "float _Complex z[3];
               int calls;
               float _Complex *at(int k) { calls++; return &z[k]; }
               int main(void) {
                 int i = 0;
                 z[0] = 1.0f; z[1] = 2.0f; z[2] = 3.0f;
                 z[i++] += 4.0f;
                 *at(2) *= 2.0f;
                 at(1)[0] -= 1.0f;
                 float *re = (float *)z;
                 return (int)re[0] * 1000 + (int)re[2] * 100 + (int)re[4] * 10 + i + calls * 10000;
               }";
    let run = run(src);
    assert_eq!(run.r0, 2 * 10000 + 5 * 1000 + 100 + 60 + 1, "{}", run.asm);
}

/// A `for` whose condition is false at its first test is dropped before
/// the loop is lowered, its condition worked out from the init's value;
/// each of these is true at first, and every operator of that working
/// out must give C's answer, or a loop that runs is dropped.
#[test]
fn loops_true_at_their_first_test_stay() {
    let src = "struct S { int i; unsigned u; } s;
        int main(void) {
            int n = 0, i;
            for (s.i = 1; s.i < 5 && s.i > 0; s.i++) n++;
            for (i = 2; i != 0 || i == 7; i--) n += 10;
            for (s.u = 3; !(s.u == 0) && ((s.u & 1) | 2); s.u--) n += 100;
            for (i = 6; i % 4 == 2 && i / 2 == 3; i++) n += 1000;
            for (i = -3; -i > 0 && ~i == 2 && i * 2 == -6 && (-i << 1) == 6
                         && i - 1 == -4 && (i ^ 1) == -4 && i + 3 <= 0 && i >= -3; i++)
                n += 10000;
            return n;
        }";
    assert_eq!(exec(src), 4 + 20 + 300 + 1000 + 10000);
}

/// A structure initialized by a whole structure (C99 6.7.8p13), the
/// object's name a parameter's in an earlier function: the parameter's
/// scope ends with its function, and the name is the global structure
/// again, not an int that would take the first member alone.
#[test]
fn a_parameter_name_ends_with_its_function() {
    let src = "struct In { int a, b; };
        struct Out { struct In in; int c; };
        struct In g = { 1, 2 };
        int f(int g) { return g + 1; }
        int main(void) {
            struct Out o = { g, 3 };
            return o.in.a * 100 + o.in.b * 10 + o.c + f(0) - 1;
        }";
    assert_eq!(exec(src), 123);
}

/// Members of a constant structure array read at compile time, bit-fields
/// among them: each reads back what the member holds, its initializer
/// converted to the field's width (C99 6.3.1.3p2 for the unsigned one).
#[test]
fn constant_bit_field_members_read_their_width() {
    let src = "struct B { unsigned u : 3; int s : 4; };
        static const struct B t[2] = { { 5, -3 }, { 9, 7 } };
        int main(void) {
            return t[0].u * 1000 + (t[0].s + 8) * 100 + t[1].u * 10 + t[1].s;
        }";
    assert_eq!(exec(src), 5517);
}

/// A designator that goes inside a member a braced list initialized
/// earlier overrides that one element and keeps the rest, and the
/// positional items after the list keep their places (C99 6.7.8p19).
#[test]
fn a_later_designator_inside_an_earlier_list() {
    let src = "struct S { int a[2]; int b, c; };
        struct T { struct S s; int d; };
        int main(void) {
            struct S x = { { 1, 2 }, 3, 4, .a[1] = 9 };
            static struct T y = { { { 5, 6 }, 7, 8 }, 10, .s.a[0] = 11 };
            struct T z = { { { 5, 6 }, 7, 8 }, 10, .s.b = 12 };
            return x.a[0] == 1 && x.a[1] == 9 && x.b == 3 && x.c == 4
                && y.s.a[0] == 11 && y.s.a[1] == 6 && y.s.b == 7 && y.s.c == 8 && y.d == 10
                && z.s.a[0] == 5 && z.s.a[1] == 6 && z.s.b == 12 && z.s.c == 8 && z.d == 10 ? 0x55 : 0xAA;
        }";
    assert_eq!(exec(src), 0x55);
}

/// A counted loop whose body only steps objects up and down becomes one
/// addition for each object: the steps of each are summed apart.
#[test]
fn a_loop_of_steps_sums_each_object_apart() {
    let src = "volatile int v = 0;
        int main(void) {
            int a = v, b = v + 100, c = v + 7, i;
            for (i = 0; i < 10; i++) { a++; b--; a++; --c; ++b; b--; }
            return a * 10000 + b * 10 + c + 3;
        }";
    assert_eq!(exec(src), 20 * 10000 + 90 * 10);
}

/// A call with constant arguments worked out at compile time: each
/// decrement steps its object down, the postfix one giving the old value.
#[test]
fn decrements_in_a_call_worked_out_at_compile_time() {
    let src = "static int down(int n) { int x = n; x--; x--; int y = x--; return x * 100 + y * 10 + n; }
        int main(void) { return down(5) + down(9) * 1000; }";
    assert_eq!(exec(src), 679235);
}

/// A packed bit-field across two words, stored from a value known at run
/// time: its high bits go into the second word and the field above it
/// there keeps its bits.
#[test]
fn a_bit_field_across_words_keeps_its_neighbours() {
    let src = "#pragma pack(1)
        struct B { unsigned a : 30; unsigned b : 6; unsigned c : 20; };
        #pragma pack()
        volatile unsigned v = 0;
        int main(void) {
            struct B s;
            s.a = 1 + v; s.c = 0xABCDE + v; s.b = 0x2A + v;
            struct B t = s;
            t.b = 0x15 + v;
            return s.a == 1 && s.b == 0x2A && s.c == 0xABCDE
                && t.a == 1 && t.b == 0x15 && t.c == 0xABCDE ? 0x55 : 0xAA;
        }";
    assert_eq!(exec(src), 0x55);
}

/// An address taken inside a call's argument list: the callee stores
/// through it, so the local is read back from memory after the call.
#[test]
fn an_address_passed_in_a_call_is_read_back() {
    let src = "static int set(int *p, int k) { *p = k; return 0; }
        static int add(int a, int b) { return a + b; }
        int main(void) { int x = 1, y = 2; int r = add(set(&x, 40), set(&y, 3)); return x + y + r; }";
    assert_eq!(exec(src), 43);
}

/// A constant assigned to a signed bit-field is cut to the field's width
/// and sign-extended from it: the assignment's value is the field's.
#[test]
fn a_constant_cut_to_a_signed_bit_field() {
    let src = "struct S { int f : 3; unsigned g : 3; } s;
        int main(void) { int a = (s.f = 5); int b = (s.g = 13); return 1000 + a * 100 + b * 10 + s.f; }";
    assert_eq!(exec(src), 1000 - 300 + 50 - 3);
}

/// `&&` of locals known at compile time: 1 and 1 is 1, 2 and 0 is 0.
#[test]
fn logical_and_of_known_locals() {
    let src = "volatile int v;
        int main(void) { int a = 1, b = 1, c = 2, d = 0; int x = a && b; int y = c && d; int z = c && a; return x * 100 + y * 10 + z + v; }";
    assert_eq!(exec(src), 101);
}

/// A packed struct initialised in a local with a short at an odd byte
/// offset: the short lands at its offset in the object itself.
#[test]
fn a_packed_local_with_an_odd_short_initialised() {
    let src = "#pragma pack(1)
        struct Q { char c; short s; int t; char d; short u; };
        #pragma pack()
        volatile int v = 3;
        int main(void) { int pad = v; struct Q q = { v, v + 1000, v + 5, v + 1, v + 2000 }; return q.c + q.s + q.t + q.d + q.u + pad * 0; }";
    assert_eq!(exec(src), 3 + 1003 + 8 + 4 + 2003);
}

/// A call the compiler works out at compile time keeps what the callee
/// stores through a pointer argument (item 206): the caller reads it.
#[test]
fn a_store_through_an_argument_of_a_folded_call() {
    let src = "struct T { int a, b; };
        static int put(int *p, int k) { *p = k; return 7; }
        static int g;
        static struct T mk(int k) { g = k; struct T t = { k, k + 1 }; return t; }
        int main(void) { int x = 1; put(&x, 40); int y = 2; int r = put(&y, 3); struct T t = mk(5); return x * 1000 + y * 100 + r * 10 + t.b - g; }";
    assert_eq!(exec(src), 40000 + 300 + 70 + 1);
}

/// Calls the compiler works out at compile time keep every side effect
/// the caller can see (item 206): stores through pointer arguments, to
/// globals, statics and volatile objects, in calls nested in arguments
/// and in other calls, each in the order the program makes them.
#[test]
fn folded_calls_keep_their_side_effects() {
    let v = [
        ("int g; static int put(int k) { g = k; return 0; } int main(void) { put(40); return g; }", 40),
        ("static int put(int k) { static int s; s += k; return s; } int main(void) { put(40); return put(2); }", 42),
        ("volatile int vg; static int put(int k) { vg = k; return 0; } int main(void) { put(40); return vg; }", 40),
        ("static int put(int *p, int k) { *p += k; return *p; } int main(void) { int a[3] = {1,2,3}; put(&a[1], 40); put(a, 5); return a[0] * 100 + a[1] + a[2]; }", 645),
        ("static int in(int *p) { *p = 9; return 1; } static int out(int *p) { return in(p) + *p; } int main(void) { int x = 1; int r = out(&x); return x * 100 + r; }", 910),
        ("static int put(int *p, int k) { *p = k; return 0; } int main(void) { int x = 1; int r = put(&x, 4) + put(&x, x + 1); return x * 10 + r; }", 50),
        ("struct S { int a; }; static int put(struct S *p, int k) { p->a = k; return 0; } int main(void) { struct S s = { 1 }; put(&s, 40); return s.a; }", 40),
        ("static int put(int *p, int k) { *p = k; return 0; } int main(void) { int x = 1; int *q = &x; put(q, 40); return *q + x; }", 80),
        ("static int bump(int *p) { return (*p)++; } int main(void) { int x = 5; int r = bump(&x) + bump(&x); return x * 100 + r; }", 711),
        ("static int put(char *p) { p[0] = 'a'; p[1] = 0; return 0; } int main(void) { char b[4] = \"xyz\"; put(b); return b[0] + b[2]; }", 97 + 122),
        ("static int put(int *p) { *p = 3; return 0; } static int twice(int *p) { put(p); return *p * 2; } int main(void) { int x = 1; return twice(&x) + x; }", 9),
    ];
    for (src, want) in v {
        assert_eq!(exec(src), want, "{src}");
    }
}

/// A `long long` converted to `_Bool` is 1 when either word is not 0
/// (C99 6.3.1.2): by initialization, assignment, compound assignment,
/// return, argument and stores through a member, bit-field, element and
/// pointer.  All but the cast once looked at the low word alone.
#[test]
fn a_long_long_to_bool_reads_both_words() {
    let src = "struct S { _Bool f; _Bool b : 1; };
        volatile unsigned long long big = 0xFFFFFF8000000000uLL;
        volatile long long sbig = -0x100000000LL;
        _Bool g;
        static __attribute__((noinline)) _Bool ret64(void) { return big; }
        static __attribute__((noinline)) int takes(_Bool b) { return b; }
        int main(void) {
            unsigned long long x = big;
            int r = 0, k = 0;
            _Bool a = x;                 r |= a << k++;
            _Bool c; c = x;              r |= c << k++;
            g = sbig;                    r |= g << k++;
            _Bool d = 0; d += x;         r |= d << k++;
            _Bool e = 0; e |= x;         r |= e << k++;
            _Bool f = 0; f ^= sbig;      r |= f << k++;
            r |= ret64() << k++;
            r |= takes(x) << k++;
            struct S s = {0, 0}; s.f = x; s.b = x; r |= s.f << k++; r |= s.b << k++;
            _Bool arr[2]; arr[1] = x;    r |= arr[1] << k++;
            _Bool *p = &arr[0]; *p = sbig; r |= arr[0] << k++;
            _Bool i = 1; i *= x;         r |= i << k++;
            _Bool j = (_Bool)x;          r |= j << k++;
            return r; }";
    assert_eq!(exec(src), 0x3FFF);
}

/// A `break` inside a block or `if` of a switch body ends the switch,
/// not the loop around it (C99 6.8.6.3).  The pass that works out a
/// function's constant return took such a break for the loop's own and
/// folded `f1` to 31.
#[test]
fn a_break_in_a_block_of_a_switch_leaves_the_switch_only() {
    let src = "static volatile int v = 7;
        static int f1(void) { for (int i = 0; i < 5; i++) { switch (10) { default: { if (i) return v; break; } } } return 31; }
        static int f2(void) { int n = 0; for (int i = 0; i < 5; i++) { switch (10) { case 10: if (i < 9) { n += 2; break; } n += 100; } } return n; }
        static int f3(void) { int n = 0, i = 0; while (i < 5) { switch (10) { default: { if (i > 9) n += 100; else { n += 3; break; } } n += 100; } i++; } return n; }
        static int f4(void) { int n = 0, i = 0; do { switch (10) { case 10: { { n += 4; break; } } } i++; } while (i < 5); return n; }
        int main(void) { return f1() * 0x1000 + f2() * 0x100 + f3() * 0x10 + f4(); }";
    assert_eq!(exec(src), 0x7000 + 10 * 0x100 + 15 * 0x10 + 20);
}

/// A constant stored in a 32-bit `unsigned int` bit-field is an unsigned
/// int when read (C99 6.3.1.1p2): folded as a signed value, `-2 >> 1`
/// gave -1.
#[test]
fn a_constant_in_a_32_bit_unsigned_bit_field_stays_unsigned() {
    let src = "volatile unsigned sink;
        struct S { unsigned int a : 11; unsigned int u : 32; int s : 32; };
        int main(void) {
            struct S t = {1, 2, 3};
            unsigned r = 0;
            t.u = -2; sink = t.u >> 1; r |= sink == 0x7FFFFFFFu;
            t.u = -8; sink = t.u / 3u; r |= (sink == 0x55555552u) << 1;
            t.u = -1; sink = t.u > 5; r |= (sink == 1) << 2;
            t.u = -3; sink = (unsigned)((long long)t.u >> 4); r |= (sink == 0x0FFFFFFFu) << 3;
            t.u = 5; t.u -= 7; sink = t.u >> 2; r |= (sink == 0x3FFFFFFFu) << 4;
            t.s = -2; sink = t.s >> 1; r |= (sink == 0xFFFFFFFFu) << 5;
            return r;
        }";
    assert_eq!(exec(src), 0x3F);
}

/// An unsigned 64-bit shift right by a constant of 32 or more clears
/// the high word: only the bits shifted down are left.
#[test]
fn unsigned_long_long_shifts_past_a_word_clear_the_high_word() {
    let src = "volatile unsigned long long v = 0xFFFFFFFFFFFFFFFFULL;
        int main(void) { unsigned long long a = v >> 32, b = v >> 40, c = v >> 63;
            return (int)((a >> 31) + (b >> 23) + (c << 4)) + (int)(a >> 32) + (int)(b >> 24) + (int)(c >> 1); }";
    assert_eq!(exec(src), 1 + 1 + 16);
}

/// More values pending across an indirect call than callee-saved
/// registers hold (each product waits for the sum the call is in): those
/// left in the registers a call clobbers are saved before the call
/// sequence moves I6 to the new frame, and so come back from the
/// caller's frame, under either allocator.
#[test]
fn values_survive_an_indirect_call_beside_many_others() {
    let src = "static int inc(int x) { return x + 1; }
        int (*volatile fp)(int) = inc;
        volatile int v[13] = {3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
        int main(void) {
            return v[0] * 2 + (v[1] * 3 + (v[2] * 4 + (v[3] * 5 + (v[4] * 6 + (v[5] * 7 + (v[6] * 8
                + (v[7] * 9 + (v[8] * 10 + (v[9] * 11 + (v[10] * 12 + (v[11] * 13 + (v[12] * 14 + (fp(v[0]))))))))))))));
        }";
    assert_eq!(exec(src), 1122);
}

/// A constant-initialized array in a loop body, written only inside a
/// switch there, is a fresh array each time round: the write keeps it
/// automatic (the static copy a read-only one gets would keep the
/// write for the next iteration).
#[test]
fn an_array_written_in_a_switch_is_fresh_each_iteration() {
    let src = "volatile int n = 3;
        int main(void) {
            int s = 0;
            for (int i = 0; i < n; i++) {
                int a[2] = {1, 2};
                switch (i) { case 1: a[0] = 10; break; default: break; }
                s += a[0] * 100 + a[1];
            }
            return s;
        }";
    assert_eq!(exec(src), 102 + 1002 + 102);
}

/// An outer loop's passes two at a time (jam_passes), each pass loading
/// its own twiddle before the inner loop: pass j + 1's is the next word,
/// against the same stage one pass at a time through volatile pointers.
/// Every array is longer than the walks go (three strides and a word),
/// so that wherever they lie the test before the loop takes the pairs.
#[test]
fn jammed_passes_load_their_own_values_before_the_inner_loop() {
    if linear_run() {
        return;
    }
    let src = "static float re[64], im[64], rr[64], ri[64], wr[64], wi[64];
        static volatile unsigned vh = 8U;
        __attribute__((noinline)) static void stage(float *ar, float *ai, const float *tr, const float *ti, unsigned h, unsigned groups)
        { for (unsigned j = 0U; j < h; j++) {
            const float c = tr[j], s = ti[j];
            for (unsigned g = 0U; g < groups; g++) {
              const unsigned p = (2U * h * g) + j, q = p + h;
              const float xr = ar[p], xi = ai[p], yr = ar[q], yi = ai[q];
              const float dr = xr - yr, di = xi - yi;
              ar[p] = xr + yr; ai[p] = xi + yi;
              ar[q] = (dr * c) - (di * s); ai[q] = (dr * s) + (di * c); } } }
        static void slow(volatile float *ar, volatile float *ai, volatile const float *tr, volatile const float *ti, unsigned h, unsigned groups)
        { for (unsigned j = 0U; j < h; j++) {
            const float c = tr[j], s = ti[j];
            for (unsigned g = 0U; g < groups; g++) {
              const unsigned p = (2U * h * g) + j, q = p + h;
              const float xr = ar[p], xi = ai[p], yr = ar[q], yi = ai[q];
              const float dr = xr - yr, di = xi - yi;
              ar[p] = xr + yr; ai[p] = xi + yi;
              ar[q] = (dr * c) - (di * s); ai[q] = (dr * s) + (di * c); } } }
        int main(void) {
            for (int i = 0; i < 64; i++) {
                re[i] = rr[i] = (float)(i % 7) - 3.0F;
                im[i] = ri[i] = (float)(i % 5) * 0.5F;
            }
            for (int i = 0; i < 32; i++) { wr[i] = (float)(i % 3) - 1.0F; wi[i] = (float)(i % 4) * 0.25F; }
            const unsigned h = vh;
            stage(re, im, wr, wi, h, 4U);
            slow(rr, ri, wr, wi, h, 4U);
            for (int i = 0; i < 64; i++) if (re[i] != rr[i] || im[i] != ri[i]) return 100 + i;
            return 1;
        }";
    let run = run(src);
    assert_eq!(run.r0, 1, "{}", run.asm);
}

/// Runs each program, the value each must return beside it, and reports
/// every one that returned something else.
fn exec_each(cases: &[(&str, u32)]) {
    let bad: Vec<String> = cases
        .iter()
        .enumerate()
        .filter_map(|(i, (src, want))| {
            let got = exec(src);
            (got != *want).then(|| format!("program {i} returned {got}, not {want}: {src}"))
        })
        .collect();
    assert!(bad.is_empty(), "{}", bad.join("\n"));
}

/// C99 6.8.4.2: a case or default label may sit anywhere in the
/// switch's body.  The pass that replaces a switch on a constant with
/// the return after its label read the labels at the body's own level
/// only, missed `{ case sizeof (int): break; }` and took `default`: the
/// first program returned 11, not 42.
#[test]
fn a_case_label_below_a_constant_switch_is_found() {
    exec_each(&[
        ("int x = 42; static int pick(void) { switch (4) { { case sizeof(int): break; } default: return 11; } return x; } int main(void){return pick();}", 42),
        ("static int f(void) { switch (2) { if (1) { case 2: return 5; } default: return 11; } } int main(void){return f();}", 5),
        ("static int f(void) { switch (2) { if (0) { case 2: return 5; } default: return 11; } } int main(void){return f();}", 5),
        ("int g; static int f(void) { switch (2) { if (g) ; else { case 2: return 6; } default: return 11; } } int main(void){return f();}", 6),
        ("static int f(void) { switch (2) { while (0) { case 2: return 7; } default: return 11; } } int main(void){return f();}", 7),
        ("static int f(void) { int i = 0; switch (2) { for (i = 0; i < 0; i++) { case 2: return 8; } default: return 11; } } int main(void){return f();}", 8),
        ("static int f(void) { int n = 0; switch (2) { default: n += 100; break; { { case 2: n += 3; } } n += 10; } return n; } int main(void){return f();}", 13),
        ("static int f(void) { switch (9) { case 1: return 1; { default: return 12; } } return 3; } int main(void){return f();}", 12),
        ("static int f(void) { int n = 0; switch (2) { do { case 2: n += 1; } while (0); default: n += 10; } return n; } int main(void){return f();}", 11),
        ("static int f(void) { int k = 2, n = 0; switch (k) { case 1: n = 1; { case 2: n += 4; } default: n += 10; } return n; } int main(void){return f();}", 14),
        ("static int f(int s) { switch (s) { { case 2: return 5; } default: return 11; } } int main(void){return f(2);}", 5),
        ("static int f(void) { int i = 0, n = 0; switch (2) { case 1: for (i = 0; i < 3; i++) { if (i > 5) { case 2: n += 100; } n++; } } return n; } int main(void){return f();}", 103),
        ("static int f(void) { int n = 0; switch (2) { case 1: if (0) { case 2: n = 5; } break; } return n; } int main(void){return f();}", 5),
        ("static int f(void) { int n = 0; switch (3) { case 1: n = 1; if (n) { default: n += 20; } } return n; } int main(void){return f();}", 20),
        ("static int f(void) { int n = 0; switch (2) { case 2: n = 1; if (0) { case 3: n = 30; } n += 2; } return n; } int main(void){return f();}", 3),
        ("static int f(void) { int n = 0; switch (2) { { int t = 4; case 2: n = 9; } } return n; } int main(void){return f();}", 9),
        ("static int f(void) { int n = 0; switch (2) { case 0: { case 1: n = 1; break; } lab: case 2: n = 2; } return n; } int main(void){return f();}", 2),
        ("static int f(void) { int k = 3, n = 0; switch (2) { case 1: k = 0; if (n) { case 2: n = 1; } if (k) n += 10; } return n; } int main(void){return f();}", 11),
        ("static int f(void) { int n = 0, i = 0; switch (2) { case 1: for (i = 0; i < 3; i++) { case 2: ; } n = 5; break; case 3: n = 7; } return n; } int main(void){return f();}", 5),
    ]);
}

/// A `for` whose test fails at once was replaced by its first clause,
/// dropping a case label in its body (C99 6.8.4.2) that the switch around
/// it still dispatches to: the second program returned 0, not 6.
#[test]
fn a_loop_never_run_keeps_its_case_label() {
    exec_each(&[
        ("volatile int s = 2; static int f(void) { int n = 0; switch (s) { case 1: if (0) { case 2: n = 5; } break; } return n; } int main(void){return f();}", 5),
        ("volatile int s = 2; static int f(void) { int i = 0, n = 0; switch (s) { case 1: for (i = 0; i < 0; i++) { case 2: n += 6; } break; } return n; } int main(void){return f();}", 6),
        ("volatile int s = 2; static int f(void) { int n = 0; switch (s) { case 1: while (0) { case 2: n += 7; } break; } return n; } int main(void){return f();}", 7),
        ("volatile int s = 2; static int f(void) { int n = 0, i = 0; switch (s) { case 1: for (i = 5; i < 8; i++) { case 2: n++; } } return n; } int main(void){return f();}", 8),
        ("volatile int s = 2; static int f(void) { int n = 0, i = 0; switch (s) { case 1: for (i = 0; i < 3; i++) { case 2: ; } n = 5; break; case 3: n = 7; } return n; } int main(void){return f();}", 5),
        ("volatile int s = 2; static int f(void) { int n = 0, i = 0; switch (s) { case 1: while (i < 3) { i++; case 2: ; } n = 5 + i; break; case 3: n = 7; } return n; } int main(void){return f();}", 8),
        ("volatile int s = 2; static int f(void) { int n = 0, i = 0; switch (s) { case 1: for (i = 0; i < 4; i++) { n += 2; case 2: n++; } } return n; } int main(void){return f();}", 10),
    ]);
}

/// A block, `if` arm or loop body holding a case label is entered from
/// the switch's dispatch too (C99 6.8.4.2), past what the switch's body
/// assigns ahead of it.  Lowering kept what it knew at the scope's top
/// when the scope ended: after `case 1: k = 0; while (g) { case 2: n =
/// 1; break; }`, `if (k)` was taken as false on the way from `case 2`.
#[test]
fn a_case_label_in_a_scope_forgets_what_the_switch_assigned() {
    exec_each(&[
        ("volatile int s = 2, g; static int f(void) { int k = 3, n = 0; switch (s) { case 1: k = 0; if (g) { case 2: n = 1; } if (k) n += 10; } return n; } int main(void){return f();}", 11),
        ("volatile int s = 2, g; static int f(void) { _Bool b = 1; int n = 0; switch (s) { case 1: b = 0; if (g) { case 2: n = 1; } if (b) n += 10; } return n; } int main(void){return f();}", 11),
        ("volatile int s = 2, g; static int f(void) { int k = 3, n = 0; switch (s) { case 1: k = 0; { { case 2: n = 1; } } if (k) n += 10; } return n; } int main(void){return f();}", 11),
        ("volatile int s = 2, g; static int f(void) { int k = 3, n = 0; switch (s) { case 1: k = 0; while (g) { case 2: n = 1; break; } if (k) n += 10; } return n; } int main(void){return f();}", 11),
        ("volatile int s = 2, g; static int f(void) { int k = 3, n = 0; switch (s) { case 1: k = 0; if (g) { default: n = 1; } if (k) n += 10; } return n; } int main(void){return f();}", 11),
        ("volatile int s = 2, g; static int f(void) { int k = 3, n = 0, i = 0; switch (s) { case 1: k = 0; for (i = 0; i < 2; i++) { case 2: n += 1; } if (k) n += 10; } return n; } int main(void){return f();}", 12),
        ("volatile int s = 2; static int f(void) { int k = 3, n = 0; switch (s) { case 1: k = 0; if (0) { case 2: n = 1; } n += k; } return n; } int main(void){return f();}", 4),
        ("volatile int s = 2; static int f(void) { int n = 0; unsigned char c = 200; switch (s) { case 1: c = 5; if (0) { case 2: n = 1; } if (c > 100) n += 10; } return n; } int main(void){return f();}", 11),
        ("volatile int s = 2; static int f(void) { int n = 0, k = 1; switch (s) { case 1: k = 9; { case 2: ; } n = k; } return n; } int main(void){return f();}", 1),
    ]);
}

/// A loop whose body is entered from outside by a `goto` (C99 6.8.6.1)
/// or by a case label of a switch around it comes back to its top with
/// values its facts from before the loop do not describe: `k = 0; for
/// (...) { if (k) n += 10; in: n += 1; }` entered at `in` with k = 3
/// dropped the `if`.
#[test]
fn a_jump_into_a_loop_body_forgets_at_its_top() {
    exec_each(&[
        ("volatile int s = 2, g; static int f(void) { int k = 3, n = 0, i = 0; switch (s) { case 1: k = 0; for (i = 0; i < 2; i++) { if (k) n += 10; case 2: n += 1; } } return n; } int main(void){return f();}", 12),
        ("volatile int s = 2; static int f(void) { int k = 3, n = 0, i = 0; if (s == 2) goto in; k = 0; for (i = 0; i < 2; i++) { if (k) n += 10; in: n += 1; } return n; } int main(void){return f();}", 12),
        ("volatile int s = 2; static int f(void) { int k = 3, n = 0, i = 0; switch (s) { case 1: k = 0; while (i < 2) { if (k) n += 10; case 2: n += 1; i++; } } return n; } int main(void){return f();}", 12),
        ("volatile int s = 2; static int f(void) { int k = 3, n = 0, i = 0; switch (s) { case 1: k = 0; do { if (k) n += 10; case 2: n += 1; } while (++i < 2); } return n; } int main(void){return f();}", 12),
        ("volatile int s = 2; static int f(void) { int k = 3, n = 0, i = 0; if (s == 2) goto in; k = 0; do { if (k) n += 10; in: n += 1; } while (++i < 2); return n; } int main(void){return f();}", 12),
    ]);
}

/// Duff's device and its kin: a case label inside a loop of the switch
/// body enters the loop in its middle (C99 6.8.4.2), with a constant
/// selector too.
#[test]
fn a_case_label_in_a_loop_of_a_switch_enters_it_midway() {
    exec_each(&[
        ("static int f(void) { int n = 0, c = 7; switch (c % 4) { case 0: do { n++; case 3: n++; case 2: n++; case 1: n++; } while ((c -= 4) > 0); } return n; } int main(void){return f();}", 7),
        ("static int f(void) { int i = 0, n = 0; switch (1) { case 0: for (; i < 3; i++) { n += 10; case 1: n += 1; } } return n; } int main(void){return f();}", 23),
        ("static int f(void) { int i = 0, n = 0; switch (1) { case 0: while (i < 3) { n += 10; case 1: n += 1; i++; } } return n; } int main(void){return f();}", 23),
        ("volatile int s = 2; static int f(void) { int i = 0, n = 0; switch (s) { case 1: for (i = 0; i < 3; i++) { if (i > 5) { case 2: n += 100; } n++; } } return n; } int main(void){return f();}", 103),
    ]);
}
