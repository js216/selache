// SPDX-License-Identifier: GPL-3.0
// cctest_wide_static_constants.c --- a 64-bit static's initializer in the types C gives it
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 8 */

/* The constant initializing a long long object is computed in its own
   types and then converted (C99 6.3.1.3, 6.3.1.8): (int)0x80000000u is
   negative, (unsigned)16 - 32 wraps in 32 bits, and an address constant
   cast to int and less 32 is the int -16. */
struct st {
   int m;
};

static unsigned long long a = (unsigned long long)(int)0x80000000u;
static long long b = (int)0x80000000u;
static unsigned long long c = (unsigned)16 - 32;
static unsigned long long d = (int)(unsigned)&((struct st *)16)->m - 32;
static unsigned long long e = (unsigned)(unsigned long)&((struct st *)16)->m - 32;

static int wide(void)
{
   int bad = 0;
   bad |= (a != 0xffffffff80000000ull) << 0;
   bad |= (b != -2147483647ll - 1) << 1;
   bad |= (c != 0xfffffff0ull) << 2;
   bad |= (d != (unsigned long long)(int)-16) << 3;
   bad |= (e != 0xfffffff0ull) << 4;
   return bad;
}

static int (*volatile call)(void) = wide;

int test_main(void)
{
   return call();
}
