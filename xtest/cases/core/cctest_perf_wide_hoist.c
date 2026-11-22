// SPDX-License-Identifier: GPL-3.0
// cctest_perf_wide_hoist.c --- 64-bit invariants computed before the loop
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x699e020f */
/* @exp_ticks 0x3d1c */
/* @sim_err 2504 */
/* @max_ticks 136000 */
/* @slow_without wide_hoist */

/* A 64-bit product and a difference with a 64-bit constant, of values
   the loop does not change, are computed once before it. */
static unsigned tab[64];
static volatile int n = 64;
static unsigned long long out;

static __attribute__((noinline)) void mix(const unsigned *p, int m, unsigned long long q, long long k)
{
   unsigned long long acc = out;
   int i = 0;
   while (i < m) {
      acc ^= q * q + p[i];
      acc += (unsigned long long)(k - 0x1234567890LL);
      i += 1 + (int)(acc & 1);
   }
   out = acc;
}

int test_main(void)
{
   const int m = n;
   for (int i = 0; i < m; i++)
      tab[i] = (unsigned)i * 0x9e3779b1U;
   for (int r = 0; r < 40; r++)
      mix(tab, m, 0x100000001ULL * (unsigned)r, -(long long)r);
   return (int)(out ^ out >> 32);
}
