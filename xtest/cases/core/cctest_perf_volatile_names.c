// SPDX-License-Identifier: GPL-3.0
// cctest_perf_volatile_names.c --- a volatile global beside reused loads
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf2162308 */
/* @exp_ticks 0x4f0e */
/* @sim_err 3239 */
/* @max_ticks 168000 */
/* @slow_without volatile_names */
/* @also_off volatile_loads */

/* The volatile counter is read and written by its name, so the loads
   through pointers stay free to reuse: each a[i] is loaded once for the
   test and the sum, not again in each arm. */
static volatile unsigned calls;
static int t[256];

static int clip_sum(const int *a, int n, int k)
{
   int s = 0;
   calls = calls + 1U;
   for (int i = 0; i < n; i++) {
      if (a[i] > k)
         s += a[i] - k;
      else if (a[i] < -k)
         s += a[i] + k;
      else
         s ^= a[i];
   }
   return s;
}

int test_main(void)
{
   for (int i = 0; i < 256; i++)
      t[i] = (i * 37) % 61 - 30;
   unsigned acc = 0;
   for (int r = 0; r < 16; r++)
      acc = acc * 31U + (unsigned)clip_sum(&t[r], 240, r);
   return (int)(acc + calls);
}
