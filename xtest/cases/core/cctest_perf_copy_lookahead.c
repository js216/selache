// SPDX-License-Identifier: GPL-3.0
// cctest_perf_copy_lookahead.c --- a call's result kept where it arrives
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x28e61 */
/* @sim_err 13402 */
/* @max_ticks 1350000 */
/* @slow_without copy_lookahead */

/* The value the call returns in R0 is compared with one computed after
   the call: the computation keeps out of R0, so the result is not copied
   out of it on every pass. */
static volatile int n = 20000;

static __attribute__((noinline)) unsigned short narrow(int i)
{
   if (i >= 0 && i <= 0x400000)
      return (unsigned short)(signed char)i;
   return (unsigned short)i;
}

int test_main(void)
{
   const int m = n;
   int bad = 0;
   for (int i = 0; i < m; i++)
      if (narrow(i) != (unsigned short)(signed char)i)
         bad++;
   return bad;
}
