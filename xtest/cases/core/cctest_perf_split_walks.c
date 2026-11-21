// SPDX-License-Identifier: GPL-3.0
// cctest_perf_split_walks.c --- an array scaled in place
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd3ba5b30 */
/* @exp_ticks 0x1538 */
/* @sim_err 435 */
/* @max_ticks 46000 */
/* @slow_without split_walks */

/* x[i] is read and written where it was read: the reads go through one
   I register and the writes through another set from the same address,
   so the next read need not wait for this write, and the iterations
   overlap. */
#pragma section("seg_l1_block2_bss")
static float xs[1024];
static volatile int len = 1000;

__attribute__((noinline)) static void scale(float *x, int n, float k)
{
   for (int i = 0; i < n; i++)
      x[i] = x[i] * k + 1.0F;
}

int test_main(void)
{
   for (int i = 0; i < 1024; i++)
      xs[i] = (float)(i * 37 % 101 - 50) * 4.0F;
   const int n = len;
   for (int r = 0; r < 4; r++)
      scale(xs, n, 0.5F);
   unsigned acc = 0;
   for (int i = 0; i < 1024; i++)
      acc = acc * 31U + (unsigned)(int)(xs[i] * 16.0F);
   return (int)acc;
}
