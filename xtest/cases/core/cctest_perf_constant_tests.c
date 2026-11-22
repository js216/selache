// SPDX-License-Identifier: GPL-3.0
// cctest_perf_constant_tests.c --- branches on 0s and 1s made on each path
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x34acf180 */
/* @exp_ticks 0x99d3 */
/* @sim_err 6301 */
/* @max_ticks 322500 */
/* @slow_without constant_tests */

/* A loop whose test is a 64-bit compare and whose body tests the truth
   of floats twice: each !f is a 0 or a 1 set on each side of a branch,
   and each side goes on to where its own constant leads. */
static int tab[64];
static float fl[64];
static int out[64];
static volatile int n = 64;

static __attribute__((noinline)) int pick(const int *p, const float *q, int *o, long long m)
{
   int s = 0;
   for (long long i = 0; i < m; i++) {
      s += !!q[i] ? p[i] : 3;
      s ^= !!(q[i] - 4.0f) ? 0 : 5;
      o[i] = !!(q[i] - 2.0f) ? s : -s;
   }
   return s;
}

int test_main(void)
{
   const int m = n;
   for (int i = 0; i < m; i++)
      { tab[i] = (i * 7) & 5; fl[i] = (float)tab[i]; }
   unsigned t = 0;
   for (int r = 0; r < 40; r++)
      t = t * 3U + (unsigned)pick(tab, fl, out, m - (r & 3)) + (unsigned)out[r];
   return (int)(t & 0x7fffffffU);
}
