// SPDX-License-Identifier: GPL-3.0
// cctest_perf_bool_tests.c --- conversions to _Bool and 64-bit compares
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x30fcb333 */
/* @exp_ticks 0x3ad2 */
/* @sim_err 8 */
/* @max_ticks 125000 */
/* @slow_without bool_moves,cond_compares,direct_tests */

/* A test of (_Bool)x branches on x, and one of a 64-bit comparison on
   the comparison; a conversion to _Bool or a comparison's value kept is
   a conditional move, and the low words of a 64-bit compare are
   compared under condition, not branched around. */
static unsigned u[64];
static unsigned long long w[64];
static signed char c[64];
static volatile unsigned long long lim = 0x123456789ULL;

static int mix(int n)
{
   int t = 0;
   const unsigned long long k = lim;
   for (int i = 0; i < n; i++) {
      _Bool b = (_Bool)(u[i] & 6U);
      int x = ((_Bool)u[i]) ? c[i] : 3;
      if ((_Bool)(w[i] >> 40))
         x += 5;
      if (w[i] > k)
         x ^= 9;
      t += x + b + (w[i] <= k) + (_Bool)c[i];
   }
   return t;
}

int test_main(void)
{
   unsigned long long z = 0x9e3779b97f4a7c15ULL;
   for (int i = 0; i < 64; i++) {
      z = z * 6364136223846793005ULL + 1442695040888963407ULL;
      u[i] = (unsigned)(z >> 61);
      w[i] = z >> (unsigned)(i % 40);
      c[i] = (signed char)((int)(z >> 57) - 64);
   }
   unsigned t = 0;
   for (int r = 0; r < 20; r++)
      t = t * 3U + (unsigned)mix(64 - r);
   return (int)t;
}
