// SPDX-License-Identifier: GPL-3.0
// cctest_perf_neg_literals.c --- a negated 64-bit literal is a constant
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf2fdf528 */
/* @exp_ticks 0x2116 */
/* @sim_err 8 */
/* @max_ticks 70000 */
/* @slow_without neg_literals */

/* A local record of negative 64-bit members, set up from literals at
   every call: each member is a constant, not a negation at run time. */
typedef unsigned long long u64;

struct rec {
   long long a, b, c, d;
   int k;
};

static volatile int z;

static __attribute__((noinline)) unsigned once(int k)
{
   struct rec r = { -3ll, -0x123456789ll, -77ll, -0x7edcba9876543210ll, k };
   r.a += z;
   u64 s = (u64)(r.a + r.b) ^ (u64)(r.c - r.d);
   return (unsigned)(s ^ (s >> 32)) + (unsigned)r.k;
}

int test_main(void)
{
   unsigned h = 0;
   for (int i = 0; i < 400; i++)
      h = h * 3u + once(i);
   return (int)h;
}
