// SPDX-License-Identifier: GPL-3.0
// cctest_perf_wide_locals.c --- long long locals kept in register pairs
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8624c31 */
/* @exp_ticks 0x2e50 */
/* @sim_err 1897 */
/* @max_ticks 160000 */
/* @slow_without wide_locals */

/* A loop's 64-bit accumulator and counter, locals of the function, stay
   in registers through the loop. */
static unsigned long long tab[64];
static volatile int n = 64;

static __attribute__((noinline)) unsigned long long fold(const unsigned long long *p, int m)
{
   unsigned long long acc = 0x0123456789abcdefULL;
   for (long long i = 0; i < m; i++)
      acc ^= p[i] + (unsigned long long)i;
   return acc;
}

int test_main(void)
{
   const int m = n;
   for (int i = 0; i < m; i++)
      tab[i] = (unsigned long long)i * 0x9e3779b97f4a7c15ULL;
   unsigned long long t = 0;
   for (int r = 0; r < 40; r++)
      t = t * 5 + fold(tab, m - (r & 7));
   return (int)(t ^ t >> 32);
}
