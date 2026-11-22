// SPDX-License-Identifier: GPL-3.0
// cctest_perf_if_convert.c --- short arms of a branch under its condition
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff97c021 */
/* @exp_ticks 0x40c9 */
/* @sim_err 2654 */
/* @max_ticks 140000 */
/* @slow_without if_convert */

/* The largest of 64-bit words, the low words compared only where the
   high ones are equal; how many have a low bit set, by the 0 or 1 of a
   conversion to _Bool; a value chosen between two: no branch but the
   loop's. */
static long long tab[256];

static __attribute__((noinline)) unsigned scan(const long long *p, int n)
{
   long long hi = p[0];
   unsigned c = 0, s = 0;
   for (int i = 0; i < n; i++) {
      long long v = p[i];
      if (v > hi)
         hi = v;
      c += (_Bool)(v & 3);
      unsigned w = (unsigned)v, x;
      if ((int)w < 0)
         x = w >> 3;
      else
         x = w;
      s ^= x;
   }
   return (unsigned)(hi ^ (hi >> 32)) + c * 7u + s;
}

int test_main(void)
{
   unsigned long long s = 0x2545f4914f6cdd1dull;
   for (int i = 0; i < 256; i++) {
      s = s * 6364136223846793005ull + 1442695040888963407ull;
      tab[i] = (long long)s;
   }
   unsigned h = 0;
   for (int r = 0; r < 8; r++)
      h = h * 7u + scan(tab, 256 - r);
   return (int)h;
}
