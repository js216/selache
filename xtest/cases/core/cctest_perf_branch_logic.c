// SPDX-License-Identifier: GPL-3.0
// cctest_perf_branch_logic.c --- `if (c) t ^= p;` as a conditional XOR
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x47da06ce */
/* @exp_ticks 0x124c */
/* @sim_err 750 */
/* @max_ticks 45000 */
/* @slow_without branch_logic */

/* Each word folded in by XOR, AND or OR as its bits decide: one
   conditional compute each, no branch. */
static unsigned tab[256];

static __attribute__((noinline)) unsigned fold(const unsigned *p, int n)
{
   unsigned x = 0, a = 0xffffffffu, o = 0;
   for (int i = 0; i < n; i++) {
      unsigned v = p[i];
      if (v & 1u)
         x ^= v;
      if (v & 2u)
         a &= v;
      if ((int)v < 0)
         o |= v;
   }
   return x + a + o;
}

int test_main(void)
{
   unsigned s = 0x2545f491u;
   for (int i = 0; i < 256; i++) {
      s = s * 1664525u + 1013904223u;
      tab[i] = s;
   }
   unsigned h = 0;
   for (int r = 0; r < 20; r++)
      h = h * 7u + fold(tab, 256 - r);
   return (int)h;
}
