// SPDX-License-Identifier: GPL-3.0
// cctest_perf_cond_compares.c --- 64-bit compares that branch
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x562204f2 */
/* @exp_ticks 0x7605 */
/* @sim_err 2418 */
/* @max_ticks 256700 */
/* @slow_without cond_compares */

/* Each pass tests two 64-bit values for equality and order, and each
   test guards more than one operation, and the call through a pointer
   leaves the function open to a jump from anywhere, so the compare's
   flags go to a branch: the low words are compared only where the high
   words are equal. */
static unsigned long long a[64], b[64];
static volatile int n = 64;

static unsigned step(unsigned u, unsigned t)
{
   return u * 5U + t;
}

static unsigned (*volatile op)(unsigned, unsigned) = step;

static __attribute__((noinline)) unsigned scan(int m)
{
   unsigned (*f)(unsigned, unsigned) = op;
   unsigned t = 1, u = 0;
   for (int i = 0; i < m; i++) {
      if (a[i] == b[i]) {
         t = t * 3U + (unsigned)i;
         u ^= t;
      }
      if (a[i] < b[i]) {
         u = f(u, t);
         t ^= u >> 3;
      }
   }
   return t + u;
}

int test_main(void)
{
   unsigned long long z = 0x9e3779b97f4a7c15ULL;
   for (int i = 0; i < 64; i++) {
      z = z * 6364136223846793005ULL + 1442695040888963407ULL;
      a[i] = z >> (i & 7);
      b[i] = (i % 3 == 0) ? a[i] : a[i] ^ (z << (i & 31));
   }
   unsigned t = 0;
   for (int r = 0; r < 40; r++)
      t = t * 7U + scan(n - (r & 3));
   return (int)(t & 0x7fffffffU);
}
