// SPDX-License-Identifier: GPL-3.0
// cctest_perf_frame_reuse.c --- two blocks never alive at once share stack
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x150b */
/* @exp_ticks 0x53e */
/* @sim_err 215 */
/* @max_stack 6524 */
/* @slow_without frame_reuse */

/* Each level keeps an array in each of two blocks one after the other:
   they are never alive at once, so the frame holds one of them, not
   both, and twenty levels deep the stack is about half. */
static int walk(int n, int k)
{
   int r = 0;
   if (n == 0)
      return k;
   {
      volatile int a[64];
      for (int i = 0; i < 64; i++)
         a[i] = i * k + n;
      r += a[(k + n) & 63];
   }
   {
      volatile int b[64];
      for (int i = 0; i < 64; i++)
         b[i] = i ^ n;
      r += b[(k * 3 + n) & 63];
   }
   return r + walk(n - 1, k + 1);
}

int test_main(void)
{
   return walk(20, 1);
}
