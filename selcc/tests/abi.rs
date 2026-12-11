// SPDX-License-Identifier: GPL-3.0
// abi.rs --- Every libsel function keeps the registers the run-time model keeps
// Copyright (c) 2026 Jakob Kastelic

//! Code from another C compiler for the part calls libsel and is called
//! back by it, so libsel and every function selcc compiles keep what the
//! SHARC+ C run-time model has a function keep: R3, R5-R7, R9-R11,
//! R13-R15, the I, M and B registers but I4, I12 and I13 (and the stack's
//! I6 and I7), M4 and M12, B4, B12 and B13; M5-M7 and M13-M15 hold 0, 1
//! and -1, the L registers are zero but the stack's, and MODE1 is as it
//! was.  A call may destroy everything else.
//!
//! The test builds all of libsel and calls each function it exports from
//! `canary_call`, which fills the registers a function keeps with
//! canaries, calls a thunk compiled by selcc that calls the function, and
//! records what the registers hold afterwards.  Functions that take a
//! callback get one written in assembly that destroys every register a
//! call may destroy, as foreign code is free to; and a selcc function
//! with values live across calls of it checks the other direction.

use std::fmt::Write as _;
use std::path::{Path, PathBuf};

use selsim::machine::{Machine, Stop};

const PROC: &str = "ADSP-21565";

fn root() -> PathBuf {
    PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("..")
}

/// The registers a function keeps, and what `canary_call` puts in them.
const KEPT_R: &[u32] = &[3, 5, 6, 7, 9, 10, 11, 13, 14, 15];
const KEPT_DAG: &[u32] = &[0, 1, 2, 3, 5, 8, 9, 10, 11, 14, 15];
const KEPT_M: &[u32] = &[0, 1, 2, 3, 8, 9, 10, 11];

fn canary(class: char, n: u32) -> u32 {
    let base = match class {
        'R' => 0x1100_0000,
        'I' => 0x2200_0000,
        'M' => 0x3300_0000,
        _ => 0x4400_0000,
    };
    base + n * 0x0001_0101 + 0x55
}

/// What `canary_call` records after the call, in order, with the value
/// each must have; MODE1, last, is compared with its value at the start.
fn checked() -> Vec<(String, Option<u32>)> {
    let mut v: Vec<(String, Option<u32>)> = Vec::new();
    v.extend(KEPT_R.iter().map(|&n| (format!("R{n}"), Some(canary('R', n)))));
    v.extend(KEPT_DAG.iter().map(|&n| (format!("I{n}"), Some(canary('I', n)))));
    v.extend(KEPT_M.iter().map(|&n| (format!("M{n}"), Some(canary('M', n)))));
    v.extend(KEPT_DAG.iter().map(|&n| (format!("B{n}"), Some(canary('B', n)))));
    for (n, val) in [(5, 0), (6, 1), (7, u32::MAX), (13, 0), (14, 1), (15, u32::MAX)] {
        v.push((format!("M{n}"), Some(val)));
    }
    v.extend((0..16).filter(|&n| n != 6 && n != 7).map(|n| (format!("L{n}"), Some(0))));
    v.push(("MODE1".into(), None));
    v
}

/// `canary_call(f, save, got)`: keeps the caller's registers in `save`,
/// puts the canaries in, calls `f`, writes what `checked` names to `got`
/// and puts the caller's registers back.  `foreign_cmp` and
/// `foreign_void` destroy every register a call may destroy.
fn canary_asm() -> String {
    let mut a = String::new();
    let w = |a: &mut String, s: &str| {
        a.push_str("      ");
        a.push_str(s);
        a.push('\n');
    };
    a.push_str(".SECTION/SW seg_swco;\n.GLOBAL canary_call.;\ncanary_call.:\n");
    w(&mut a, "I7 = MODIFY (I7,-4)(NW);");
    w(&mut a, "DM(-2, I6) = R12;");
    w(&mut a, "DM(-3, I6) = R8;");
    w(&mut a, "I4 = R8;");
    let mut save: Vec<String> = KEPT_R.iter().map(|n| format!("R{n}")).collect();
    save.extend(KEPT_DAG.iter().map(|n| format!("I{n}")));
    save.extend(KEPT_M.iter().map(|n| format!("M{n}")));
    save.extend(KEPT_DAG.iter().map(|n| format!("B{n}")));
    for (k, r) in save.iter().enumerate() {
        if r.starts_with('R') {
            w(&mut a, &format!("DM({k}, I4) = {r};"));
        } else {
            w(&mut a, &format!("R0 = {r}; DM({k}, I4) = R0;"));
        }
    }
    // A write of Bn sets In too: the B registers first.
    for &n in KEPT_DAG {
        w(&mut a, &format!("R0 = 0x{:08X}; B{n} = R0;", canary('B', n)));
    }
    for &n in KEPT_DAG {
        w(&mut a, &format!("R0 = 0x{:08X}; I{n} = R0;", canary('I', n)));
    }
    for &n in KEPT_M {
        w(&mut a, &format!("R0 = 0x{:08X}; M{n} = R0;", canary('M', n)));
    }
    for &n in KEPT_R {
        w(&mut a, &format!("R{n} = 0x{:08X};", canary('R', n)));
    }
    w(&mut a, "I12 = R4;");
    w(&mut a, "R2 = I6;");
    w(&mut a, "I6 = I7;");
    w(&mut a, "JUMP (M13,I12) (DB);");
    w(&mut a, "DM (I7,M7)=R2;");
    w(&mut a, "DM (I7,M7)=.L_canary_ret-1;");
    a.push_str(".L_canary_ret:\n");
    w(&mut a, "I4 = DM(-2, I6);");
    for (k, (r, _)) in checked().iter().enumerate() {
        if r.starts_with('R') {
            w(&mut a, &format!("DM({k}, I4) = {r};"));
        } else {
            w(&mut a, &format!("R0 = {r}; DM({k}, I4) = R0;"));
        }
    }
    w(&mut a, "I4 = DM(-3, I6);");
    let at = |r: String| save.iter().position(|s| *s == r).unwrap();
    for &n in KEPT_DAG {
        w(&mut a, &format!("R0 = DM({}, I4); B{n} = R0;", at(format!("B{n}"))));
    }
    w(&mut a, "I4 = DM(-3, I6);");
    for &n in KEPT_DAG {
        w(&mut a, &format!("R0 = DM({}, I4); I{n} = R0;", at(format!("I{n}"))));
    }
    for &n in KEPT_M {
        w(&mut a, &format!("R0 = DM({}, I4); M{n} = R0;", at(format!("M{n}"))));
    }
    for &n in KEPT_R {
        w(&mut a, &format!("R{n} = DM({}, I4);", at(format!("R{n}"))));
    }
    for s in ["I12 = DM(M7, I6);", "JUMP (M14, I12) (DB);", "RFRAME;", "NOP;"] {
        w(&mut a, s);
    }
    a.push_str(".canary_call..end:\n      .type canary_call.,STT_FUNC;\n");
    // The registers a call may destroy, destroyed: the scratch data
    // registers and S registers, I4, I12 and I13 by way of B4, B12 and
    // B13, M4 and M12, the multiplier, PX, USTAT1-4, LCNTR and ASTAT.
    let clobber = |a: &mut String| {
        for r in ["R1", "R2", "R4", "R8", "R12"] {
            w(a, &format!("{r} = 0x5A5A5A5A;"));
        }
        for s in 0..16 {
            w(a, &format!("S{s} = R2;"));
        }
        for r in ["B4", "B12", "B13", "I4", "I13", "M4", "M12", "USTAT1", "USTAT2", "USTAT3", "USTAT4", "PX", "LCNTR"] {
            w(a, &format!("{r} = R2;"));
        }
        w(a, "MRF = R2 * R2 (SSI);");
        w(a, "MRB = R2 * R2 (SSI);");
        w(a, "R2 = R2 + R2;");
    };
    // int foreign_cmp(const void *a, const void *b): *a - *b.
    a.push_str(".GLOBAL foreign_cmp.;\nforeign_cmp.:\n");
    w(&mut a, "I4 = R4;");
    w(&mut a, "R0 = DM(0, I4);");
    w(&mut a, "I4 = R8;");
    w(&mut a, "R1 = DM(0, I4);");
    w(&mut a, "R0 = R0 - R1;");
    clobber(&mut a);
    w(&mut a, "I12 = DM(M7, I6);");
    w(&mut a, "R1 = 0x5A5A5A5A;");
    for s in ["JUMP (M14, I12) (DB);", "RFRAME;", "NOP;"] {
        w(&mut a, s);
    }
    a.push_str(".foreign_cmp..end:\n      .type foreign_cmp.,STT_FUNC;\n");
    // void foreign_void(...)
    a.push_str(".GLOBAL foreign_void.;\nforeign_void.:\n");
    w(&mut a, "R0 = 0x5A5A5A5A;");
    clobber(&mut a);
    w(&mut a, "I12 = DM(M7, I6);");
    w(&mut a, "R1 = 0x5A5A5A5A;");
    for s in ["JUMP (M14, I12) (DB);", "RFRAME;", "NOP;"] {
        w(&mut a, s);
    }
    a.push_str(".foreign_void..end:\n      .type foreign_void.,STT_FUNC;\n");
    a
}

/// Each libsel function the headers export, with a thunk body calling
/// it.  Left out: `abort`, `exit`, `_Exit` and `sel_assert_fail`, which
/// do not return (`exit` runs the `atexit` handlers, and `longjmp` is
/// called after `setjmp`).
const THUNKS: &[(&str, &str)] = &[
    ("__sel_zero_bss", "__sel_zero_bss();"),
    ("crealf", "vf = crealf(vc);"),
    ("cimagf", "vf = cimagf(vc);"),
    ("cabsf", "vf = cabsf(vc);"),
    ("conjf", "vc = conjf(vc);"),
    ("setjmp, longjmp", "if (setjmp(jb) == 0) longjmp(jb, 3);"),
    ("sel_fir_init, sel_fir_run", "fir();"),
    ("imaxabs", "vll = imaxabs(-vll);"),
    ("imaxdiv", "vimd = imaxdiv(vll, 7);"),
    ("strtoimax", "vll = strtoimax(\"-12345678901\", &vp, 10);"),
    ("strtoumax", "vll = (long long)strtoumax(\"0x123456789\", &vp, 16);"),
    ("putchar", "putchar('x');"),
    ("printf", "printf(\"%d %5.2f %s %llx %c %e %g\\n\", vi, 3.25, \"str\", vll, 'c', 1e-3, 2.5);"),
    ("vprintf", "callv(0, \"%d %s %f\\n\", vi, \"v\", 0.5);"),
    ("snprintf", "snprintf(buf, sizeof buf, \"%08x %-4d|%.3s\", 0xbeefu, -3, \"abcdef\");"),
    ("sprintf", "sprintf(buf, \"%u %lld %p\", 7u, -vll, (void *)buf);"),
    ("vsnprintf", "callv(1, \"%d %s %f\\n\", vi, \"v\", 0.5);"),
    ("vsprintf", "callv(2, \"%d %s %f\\n\", vi, \"v\", 0.5);"),
    ("puts", "puts(\"puts\");"),
    ("memcpy", "memcpy(buf, text, 40);"),
    ("memmove", "memmove(buf + 3, buf, 30);"),
    ("memset", "memset(buf, 'z', 50);"),
    ("memcmp", "vi = memcmp(buf, text, 20);"),
    ("memchr", "vp = memchr(text, 'q', 40);"),
    ("strcpy", "strcpy(buf, text);"),
    ("strncpy", "strncpy(buf, text, 30);"),
    ("strcat", "strcpy(buf, \"ab\"); strcat(buf, text);"),
    ("strncat", "strcpy(buf, \"ab\"); strncat(buf, text, 9);"),
    ("strcmp", "vi = strcmp(buf, text);"),
    ("strncmp", "vi = strncmp(buf, text, 12);"),
    ("strchr", "vp = strchr(text, 'o');"),
    ("strrchr", "vp = strrchr(text, 'o');"),
    ("strstr", "vp = strstr(text, \"lazy\");"),
    ("strpbrk", "vp = strpbrk(text, \"xyz\");"),
    ("strcspn", "vi = (int)strcspn(text, \"xyz\");"),
    ("strspn", "vi = (int)strspn(text, \"the qu\");"),
    ("strtok", "strcpy(buf, text); for (vp = strtok(buf, \" \"); vp; vp = strtok(0, \" \")) vi++;"),
    ("strlen", "vi = (int)strlen(text);"),
    ("strerror", "vp = strerror(2);"),
    ("fabs", "vd = fabs(-vd);"),
    ("fabsf", "vf = fabsf(-vf);"),
    ("sqrtf", "vf = sqrtf(vf);"),
    ("sinf", "vf = sinf(vf);"),
    ("cosf", "vf = cosf(vf);"),
    ("tanf", "vf = tanf(vf);"),
    ("asinf", "vf = asinf(0.3f);"),
    ("acosf", "vf = acosf(0.3f);"),
    ("atanf", "vf = atanf(vf);"),
    ("atan2f", "vf = atan2f(vf, -0.4f);"),
    ("expf", "vf = expf(vf);"),
    ("logf", "vf = logf(vf + 2.0f);"),
    ("log2f", "vf = log2f(vf + 2.0f);"),
    ("log10f", "vf = log10f(vf + 2.0f);"),
    ("powf", "vf = powf(vf + 1.5f, 2.7f);"),
    ("floorf", "vf = floorf(vf * 3.3f);"),
    ("ceilf", "vf = ceilf(vf * 3.3f);"),
    ("truncf", "vf = truncf(vf * 3.3f);"),
    ("roundf", "vf = roundf(vf * 3.3f);"),
    ("fmodf", "vf = fmodf(vf * 9.0f, 0.7f);"),
    ("frexpf", "vf = frexpf(vf * 100.0f, &ni);"),
    ("ldexpf", "vf = ldexpf(vf, 3);"),
    ("modff", "vf = modff(vf * 7.5f, &nf);"),
    ("fminf", "vf = fminf(vf, vf2);"),
    ("fmaxf", "vf = fmaxf(vf, vf2);"),
    ("copysign", "vd = copysign(vd, -1.0);"),
    ("copysignf", "vf = copysignf(vf, -1.0f);"),
    ("malloc, free", "vp = malloc(40); free(vp);"),
    ("calloc", "vp = calloc(5, 8); free(vp);"),
    ("realloc", "vp = malloc(8); vp = realloc(vp, 100); free(vp);"),
    ("atoi", "vi = atoi(\"-123\");"),
    ("atol", "vi = (int)atol(\"98765\");"),
    ("atoll", "vll = atoll(\"-9876543210\");"),
    ("strtol", "vi = (int)strtol(\"  -0x7f\", &vp, 0);"),
    ("strtoul", "vi = (int)strtoul(\"777\", &vp, 8);"),
    ("strtoll", "vll = strtoll(\"4294967296\", &vp, 10);"),
    ("strtoull", "vll = (long long)strtoull(\"ffffffffff\", &vp, 16);"),
    ("abs", "vi = abs(-vi);"),
    ("labs", "vi = (int)labs(-(long)vi);"),
    ("llabs", "vll = llabs(-vll);"),
    ("div", "vdv = div(vi, 7);"),
    ("ldiv", "vldv = ldiv(vi, 7L);"),
    ("lldiv", "vlldv = lldiv(vll, 7LL);"),
    ("rand", "vi = rand();"),
    ("srand", "srand(99u);"),
    ("atexit", "atexit(t_nop);"),
    ("bsearch", "vp = bsearch(&key, arr, 8, sizeof arr[0], cmp);"),
    ("bsearch, foreign", "vp = bsearch(&key, arr, 8, sizeof arr[0], foreign_cmp);"),
    ("qsort", "qsort(arr, 8, sizeof arr[0], cmp);"),
    ("qsort, foreign", "shuffle(); qsort(arr, 8, sizeof arr[0], foreign_cmp);"),
    ("sel_fft_init", "sel_fft_init(&plan, 64, twr, twi);"),
    ("sel_fft_plan", "sel_fft_plan(&plan2, 256, twr2, twi2);"),
    ("sel_fft_init_step", "sel_fft_init_step(&plan2, 0, SEL_FFT_TWIDDLES(256));"),
    ("sel_fft_init, 128", "sel_fft_init(&plan3, 128, twr2, twi2);"),
    ("sel_fft, 128", "sel_fft(&plan3, re2, im2);"),
    ("sel_ifft_rev, 128", "sel_ifft_rev(&plan3, re2, im2);"),
    ("sel_fft", "sel_fft(&plan, re, im);"),
    ("sel_ifft", "sel_ifft(&plan, re, im);"),
    ("sel_fft_init, 256", "sel_fft_init(&plan2, 256, twr2, twi2);"),
    ("sel_fft, 256", "sel_fft(&plan2, re2, im2);"),
    ("sel_ifft, 256", "sel_ifft(&plan2, re2, im2);"),
    ("sel_fft_rev", "sel_fft_rev(&plan, re, im);"),
    ("sel_ifft_rev", "sel_ifft_rev(&plan, re, im);"),
    ("sel_fft_bin", "vi = (int)sel_fft_bin(64, 5);"),
    ("sel_fft_stage", "vi = (int)sel_fft_stage(&plan, re, im, 0);"),
    ("sel_fft_stage_part", "vi = (int)sel_fft_stage_part(&plan, re, im, 0, 0, SEL_FFT_UNITS(64));"),
    ("sel_fft_bin_table", "sel_fft_bin_table(64, bins, 0, 64);"),
    ("sel_fft_bitrev", "sel_fft_bitrev(re, im, 64);"),
    ("sel_window", "vf = sel_window(1, 3, 64);"),
    ("sel_window_apply", "sel_window_apply(1, re, im, 64);"),
    ("isalnum", "vi = isalnum(vi & 127);"),
    ("isalpha", "vi = isalpha(vi & 127);"),
    ("isblank", "vi = isblank(vi & 127);"),
    ("iscntrl", "vi = iscntrl(vi & 127);"),
    ("isdigit", "vi = isdigit(vi & 127);"),
    ("isgraph", "vi = isgraph(vi & 127);"),
    ("islower", "vi = islower(vi & 127);"),
    ("isprint", "vi = isprint(vi & 127);"),
    ("ispunct", "vi = ispunct(vi & 127);"),
    ("isspace", "vi = isspace(vi & 127);"),
    ("isupper", "vi = isupper(vi & 127);"),
    ("isxdigit", "vi = isxdigit(vi & 127);"),
    ("tolower", "vi = tolower('Q');"),
    ("toupper", "vi = toupper('q');"),
    ("signal, raise", "signal(SIGINT, handler); raise(SIGINT);"),
    ("signal, raise, foreign", "signal(SIGINT, (void (*)(int))foreign_void); raise(SIGINT);"),
    ("int / and %", "vi = vi / vj + vi % vj + (int)((unsigned)vi / (unsigned)vj) + (int)((unsigned)vi % (unsigned)vj);"),
    ("long long / and %", "vll = vll / vll2 + vll % vll2 + (long long)((unsigned long long)vll / (unsigned long long)vll2);"),
    ("float /", "vf = vf / vf2;"),
    ("double / and conversions", "vd = vd / (double)vll; vll = (long long)vd; vd = (double)vll2;"),
    ("values across foreign calls", "keep();"),
];

/// The test program: the thunks, `main` calling each from `canary_call`,
/// and what libsel leaves to the program.
fn program() -> String {
    let checked = checked();
    let mut c = String::from(
        r#"#include <complex.h>
#include <ctype.h>
#include <inttypes.h>
#include <math.h>
#include <selfft.h>
#include <selfir.h>
#include <setjmp.h>
#include <signal.h>
#include <selbss.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void canary_call(void (*f)(void), unsigned *save, unsigned *got);
int foreign_cmp(const void *a, const void *b);
void foreign_void(void);

int putchar(int c) { return c; }

static unsigned save[64] = { 1 };
static unsigned got[80] = { 1 };
static volatile int vi = 1234567, vj = 37;
static volatile long long vll = 0x123456789LL, vll2 = 1234567LL;
static volatile float vf = 0.7f, vf2 = 0.25f;
static volatile double vd = 2.5;
static float _Complex vc = 1.5f;
static char *vp;
static int ni;
static float nf;
static char buf[128] = { 1 };
static const char text[] = "the quick brown fox jumps over the lazy dog";
static jmp_buf jb;
static imaxdiv_t vimd;
static div_t vdv;
static ldiv_t vldv;
static lldiv_t vlldv;
static int arr[8] = { 5, 3, 7, 1, 8, 2, 6, 4 };
static int key = 6;
static struct sel_fft plan = { 0 }, plan2 = { 0 }, plan3 = { 0 };
static float re[64] = { 1 }, im[64] = { 1 }, twr[64] = { 1 }, twi[64] = { 1 };
static float re2[256] = { 1 }, im2[256] = { 1 }, twr2[256] = { 1 }, twi2[256] = { 1 };
static unsigned bins[64] = { 1 };
static volatile int hits = 1, bad_keep = 0;

static void t_nop(void) { }
static int cmp(const void *a, const void *b) { return *(const int *)a - *(const int *)b; }
static void handler(int s) { hits += s; }
static void shuffle(void)
{
   for (int k = 0; k < 8; k++)
      arr[k] = (k * 5 + 3) & 7;
}
static void callv(int which, const char *fmt, ...)
{
   va_list ap;
   va_start(ap, fmt);
   if (which == 0)
      vprintf(fmt, ap);
   else if (which == 1)
      vsnprintf(buf, sizeof buf, fmt, ap);
   else
      vsprintf(buf, fmt, ap);
   va_end(ap);
}

#pragma section("seg_l1_block2_bss")
static float fir_coefs[8];
#pragma section("seg_l1_block2_bss")
static float fir_in[32];
#pragma section("seg_l1_block2_bss")
static float fir_out[32];

static void fir(void)
{
   struct sel_fir_pass p;
   for (int k = 0; k < 8; k++)
      fir_coefs[k] = (float)k;
   for (int k = 0; k < 32; k++)
      fir_in[k] = (float)(k & 5);
   p.coefs = fir_coefs;
   p.in = fir_in;
   p.out = fir_out;
   p.taps = 4;
   p.window = 16;
   p.ratio = 1;
   p.up = 0;
   p.in_count = 0;
   p.in_at = 0;
   sel_fir_init();
   sel_fir_run(&p);
}

/* The FFT's hand-written passes compute what they should: at every size
   from 8 to 256, sel_fft against a direct DFT and sel_ifft taking its
   output back; 0 when they do, else the first size that does not. */
static float fr[256], fi[256], ftr[256], fti[256], xr[256], xi[256];
static struct sel_fft fplan;
static unsigned fft_wrong(void)
{
   for (unsigned n = 8; n <= 256; n *= 2) {
      float tol = 1e-4f * (float)n;
      if (sel_fft_init(&fplan, n, ftr, fti) != 0)
         return n;
      for (unsigned k = 0; k < n; k++) {
         xr[k] = fr[k] = (float)((k * 7U + 3U) % 11U) - 5.0f;
         xi[k] = fi[k] = (float)((k * 5U + 1U) % 13U) - 6.0f;
      }
      sel_fft(&fplan, fr, fi);
      for (unsigned j = 0; j < n; j++) {
         float sr = 0.0f, si = 0.0f;
         for (unsigned k = 0; k < n; k++) {
            float a = -6.2831853f * (float)((j * k) % n) / (float)n;
            sr += xr[k] * cosf(a) - xi[k] * sinf(a);
            si += xr[k] * sinf(a) + xi[k] * cosf(a);
         }
         if (fabsf(sr - fr[j]) > tol || fabsf(si - fi[j]) > tol)
            return n;
      }
      sel_ifft(&fplan, fr, fi);
      for (unsigned k = 0; k < n; k++)
         if (fabsf(fr[k] - xr[k]) > 1e-3f || fabsf(fi[k] - xi[k]) > 1e-3f)
            return n + 1;
   }
   return 0;
}

/* Values live across calls of a function that destroys every register a
   call may destroy. */
__attribute__((noinline)) static void keep(void)
{
   int a = vi, b = vj, c = vi + 1, d = vj + 2, e = vi ^ 5, f = vj * 3;
   int g = vi - 7, h = vj << 2, i = vi >> 3, j = vj | 64, k = vi & 0xFF0;
   int s = a + b + c + d + e + f + g + h + i + j + k;
   foreign_void();
   int t = a + b + c + d + e + f + g + h + i + j + k;
   foreign_void();
   int u = a * 3 + b * 5 + c - d + e - f + g + h - i + j + k;
   foreign_void();
   if (s != t || u != a * 3 + b * 5 + c - d + e - f + g + h - i + j + k + 0 * vi)
      bad_keep = 1;
   if (a != vi || b != vj || k != (vi & 0xFF0))
      bad_keep = 1;
}

"#,
    );
    for (k, (_, body)) in THUNKS.iter().enumerate() {
        writeln!(c, "static void t{k}(void) {{ {body} }}").unwrap();
    }
    c.push_str("static void (*const thunks[])(void) = {\n");
    for k in 0..THUNKS.len() {
        writeln!(c, "   t{k},").unwrap();
    }
    c.push_str("};\nstatic const unsigned want[] = {\n");
    for (_, v) in &checked[..checked.len() - 1] {
        writeln!(c, "   0x{:08X}u,", v.unwrap()).unwrap();
    }
    write!(
        c,
        r#"}};

/* 0 when every function kept every register; else 256 times the first
   thunk's number, plus one, and the number of the first register it
   changed, plus one; 65535 for keep() computing the wrong sums; 65536
   times fft_wrong()'s answer for an FFT out of tolerance. */
int main(void)
{{
   unsigned mode1;
   canary_call(t_nop, save, got);
   mode1 = got[{n} - 1];
   for (unsigned t = 0; t < sizeof thunks / sizeof thunks[0]; t++) {{
      canary_call(thunks[t], save, got);
      for (unsigned k = 0; k < {n}; k++)
         if (got[k] != (k == {n} - 1 ? mode1 : want[k]))
            return (int)((t + 1) * 256 + k + 1);
   }}
   if (bad_keep)
      return 65535;
   return (int)fft_wrong() << 16;
}}
"#,
        n = checked.len()
    )
    .unwrap();
    c
}

fn sources(dir: &Path, ext: &str, out: &mut Vec<PathBuf>) {
    for e in std::fs::read_dir(dir).unwrap() {
        let p = e.unwrap().path();
        if p.is_dir() {
            sources(&p, ext, out);
        } else if p.extension().is_some_and(|x| x == ext) {
            out.push(p);
        }
    }
}

fn assemble(asm: &str, what: &str) -> Vec<u8> {
    selas::assemble_text(asm, Some(PROC), &[], &[], selas::supports_visa(Some(PROC)))
        .unwrap_or_else(|e| panic!("selas {what}: {e}"))
}

#[test]
fn libsel_keeps_the_registers_a_function_keeps() {
    let lib = root().join("libsel");
    let opts = selcc::cli::Options {
        processor: Some(PROC.into()),
        include_dirs: vec![lib.join("include").to_string_lossy().into_owned()],
        ..Default::default()
    };
    let mut c = Vec::new();
    sources(&lib.join("src"), "c", &mut c);
    let mut s = Vec::new();
    sources(&lib.join("src"), "s", &mut s);
    c.sort();
    s.sort();
    let mut units: Vec<(String, String)> = Vec::new();
    units.push(("abi_test.c".into(), program()));
    for p in &c {
        units.push((p.to_string_lossy().into_owned(), std::fs::read_to_string(p).unwrap()));
    }
    // Compile on a few threads; selcc is per unit.
    let next = std::sync::atomic::AtomicUsize::new(0);
    let threads = std::thread::available_parallelism().map_or(1, |n| n.get()).min(8);
    let mut objs: Vec<(usize, Vec<u8>)> = std::thread::scope(|sc| {
        let hs: Vec<_> = (0..threads)
            .map(|_| {
                sc.spawn(|| {
                    let mut done = Vec::new();
                    loop {
                        let k = next.fetch_add(1, std::sync::atomic::Ordering::SeqCst);
                        let Some((name, src)) = units.get(k) else { break };
                        let asm = selcc::compile_to_asm(src, name, &opts).unwrap_or_else(|e| panic!("selcc {name}: {e}"));
                        done.push((k, assemble(&asm, name)));
                    }
                    done
                })
            })
            .collect();
        hs.into_iter().flat_map(|h| h.join().unwrap()).collect()
    });
    objs.sort_by_key(|(k, _)| *k);
    let mut images: Vec<Vec<u8>> = objs.into_iter().map(|(_, o)| o).collect();
    images.push(assemble(&canary_asm(), "canary"));
    for p in &s {
        images.push(assemble(&std::fs::read_to_string(p).unwrap(), &p.to_string_lossy()));
    }
    let n = std::process::id();
    let dir = std::env::temp_dir().join(format!("selcc_abi_{n}"));
    std::fs::create_dir_all(&dir).unwrap();
    let mut files = Vec::new();
    for (k, img) in images.iter().enumerate() {
        let p = dir.join(format!("u{k}.doj"));
        std::fs::write(&p, img).unwrap();
        files.push(p.to_string_lossy().into_owned());
    }
    let link = seld::link(&seld::cli::Options {
        ldf_file: Some(lib.join("link.ldf").to_string_lossy().into_owned()),
        input_files: files,
        processor: Some(PROC.into()),
        ..Default::default()
    })
    .unwrap_or_else(|e| panic!("seld: {e}"));
    let _ = std::fs::remove_dir_all(&dir);
    let prog = selsim::load::load(&link.image).unwrap();
    let mut m = Machine::new(&prog);
    let stop = m.run(200_000_000);
    assert!(matches!(stop, Stop::Halted), "{stop:?}");
    let r0 = (m.r[0] >> 8) as u32;
    let checked = checked();
    let what = match r0 {
        0 => return,
        65535 => "values kept across calls of a function that destroys the registers a call may".to_string(),
        r if r >= 65536 => format!("the FFT of {} points is wrong ({r:#x})", r >> 16),
        r if r >= 256 && (r / 256 - 1) < THUNKS.len() as u32 && r % 256 >= 1 && (r % 256 - 1) < checked.len() as u32 => {
            format!("{} changes {}", THUNKS[(r / 256 - 1) as usize].0, checked[(r % 256 - 1) as usize].0)
        }
        r => format!("result {r:#x}"),
    };
    panic!("{what}");
}
