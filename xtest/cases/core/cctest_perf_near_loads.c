// SPDX-License-Identifier: GPL-3.0
// cctest_perf_near_loads.c --- a sum of loads, a cycle a term
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x80d88066 */
/* @exp_ticks 0x488 */
/* @sim_err 186 */
/* @max_ticks 10500 */
/* @slow_without near_loads */

/* Each pass loads a[i] and adds it.  Loaded two cycles ahead of the add,
   a[i] would live longer than a kernel of one cycle, which would take
   two; loaded one cycle ahead, as the part allows, the kernel takes
   one. */
static int t[256];
static volatile int len = 240;

static int sum(const int *a, int n)
{
   int s = 0;
   for (int i = 0; i < n; i++)
      s += a[i];
   return s;
}

int test_main(void)
{
   for (int i = 0; i < 256; i++)
      t[i] = i % 11 - 5;
   unsigned acc = 0;
   const int n = len;
   for (int r = 0; r < 16; r++)
      acc = acc * 31U + (unsigned)sum(&t[r], n);
   return (int)acc;
}
