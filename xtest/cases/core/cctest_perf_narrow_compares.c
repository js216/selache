// SPDX-License-Identifier: GPL-3.0
// cctest_perf_narrow_compares.c --- 64-bit compares of widened words
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3b380428 */
/* @exp_ticks 0x18fc */
/* @sim_err 1024 */
/* @max_ticks 61300 */
/* @slow_without narrow_compares */

/* Each compare is of a word widened to 64 bits against a constant or
   another word widened the same way: only the words are compared. */
static unsigned tab[64];
static volatile int n = 64;

static __attribute__((noinline)) int below(const unsigned *p, int m, unsigned long long lim)
{
   int c = 0;
   for (int i = 0; i < m; i++) {
      if ((unsigned long long)p[i] < 1000ULL)
         c++;
      if ((long long)(int)p[i] > -7LL)
         c += 2;
      if ((unsigned long long)p[i] <= (unsigned long long)(unsigned)lim)
         c += 4;
   }
   return c;
}

int test_main(void)
{
   const int m = n;
   for (int i = 0; i < m; i++)
      tab[i] = (unsigned)i * 0x9e3779b1U >> (i & 15);
   int t = 0;
   for (int r = 0; r < 40; r++)
      t = t * 5 + below(tab, m, 70000ULL + (unsigned)r);
   return t;
}
