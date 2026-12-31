// SPDX-License-Identifier: GPL-3.0
// cctest_static_init_wide_truth.c --- the truth of a long long in a static initializer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfff */
/* @exp_ticks 0x1c */
/* @sim_err 8 */

/* A static initializer's `!` and `(_Bool)` of a long long tested only
 * its low word, so a value with only high bits set was false, and a
 * double initialized from `!1LL` was refused.  C99 6.5.3.3p5 and
 * 6.3.1.2: the truth is the whole value's.  xtest/fold_fuzz.py found
 * it. */

static long long a = !(9223372036854775808ULL);
static int b = !0x100000000LL;
static int c = (_Bool)0x100000000LL;
static int d = !!0x100000000LL;
static long long e = !(0x100000000LL + 0);
static _Bool f = 0x100000000LL;
static double g = !1LL;
static float h = !0x100000000LL;
static unsigned char i = (unsigned char)(_Bool)(1ULL << 40);
/* A cast to a narrower type in the operand, the same class. */
static long long k = !((unsigned char)(32768ULL));
static int l = (unsigned char)(_Bool)2 + !(short)65536;

int test_main(void)
{
    static int j = !0x100000000LL;
    int r = 0;
    r |= (a == 0) << 0;
    r |= (b == 0) << 1;
    r |= (c == 1) << 2;
    r |= (d == 1) << 3;
    r |= (e == 0) << 4;
    r |= (f == 1) << 5;
    r |= (g == 0.0) << 6;
    r |= (h == 0.0f) << 7;
    r |= (i == 1) << 8;
    r |= (j == 0) << 9;
    r |= (k == 1) << 10;
    r |= (l == 2) << 11;
    return r;
}
