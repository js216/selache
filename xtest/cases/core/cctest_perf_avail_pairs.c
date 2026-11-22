// SPDX-License-Identifier: GPL-3.0
// cctest_perf_avail_pairs.c --- a 64-bit value read twice is loaded once
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x728f0f33 */
/* @exp_ticks 0x193a */
/* @sim_err 1034 */
/* @max_ticks 56000 */
/* @slow_without avail_pairs */

/* hash() reads *seed three times with no store between, and the next
   call reads what the last one stored; fold() reads each record's
   64-bit member twice for `w ^ (w >> 32)`. */
typedef unsigned long long u64;

struct rec {
   int k;
   u64 w;
   unsigned char c;
};

static struct rec tab[48];
static volatile int n = 48;

static __attribute__((noinline)) void hash(u64 *seed, u64 v)
{
   *seed ^= v + 0x9e3779b9ULL + (*seed << 6) + (*seed >> 2);
}

static __attribute__((noinline)) unsigned fold(const struct rec *p, int m)
{
   unsigned h = 7;
   for (int i = 0; i < m; i++)
      h = h * 31u + (unsigned)(p[i].w ^ (p[i].w >> 32)) + p[i].c;
   return h;
}

int test_main(void)
{
   const int m = n;
   u64 x = 0x243f6a8885a308d3ULL;
   for (int i = 0; i < m; i++) {
      x = x * 6364136223846793005ULL + 1442695040888963407ULL;
      tab[i].k = i;
      tab[i].w = x;
      tab[i].c = (unsigned char)(x >> 56);
   }
   u64 seed = 0;
   unsigned h = 0;
   for (int r = 0; r < 8; r++) {
      for (int i = 0; i < m; i++)
         hash(&seed, tab[i].w);
      h = h * 5 + fold(tab, m);
   }
   return (int)(h ^ (unsigned)(seed ^ (seed >> 32)));
}
