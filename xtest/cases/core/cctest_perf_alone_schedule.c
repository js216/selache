// SPDX-License-Identifier: GPL-3.0
// cctest_perf_alone_schedule.c --- integer products and sums, pipelined
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3eaea2bc */
/* @exp_ticks 0x1056 */
/* @sim_err 335 */
/* @max_ticks 35000 */
/* @slow_without alone_schedule */

/* An integer product and a sum each take a whole compute, so the body
   as it stands takes longer than either its chain or its four computes
   alone: pipelining it pays. */
static int t[256], v[256], w[256];
static volatile int len = 240;

static int dots(const int *a, const int *b, const int *c, int n)
{
   int s = 0, u = 0;
   for (int i = 0; i < n; i++) {
      s += a[i] * b[i];
      u += a[i] * c[i];
   }
   return s ^ (u << 1);
}

int test_main(void)
{
   for (int i = 0; i < 256; i++) {
      t[i] = i % 7 - 3;
      v[i] = i % 5;
      w[i] = 2 - i % 3;
   }
   unsigned acc = 0;
   const int n = len;
   for (int r = 0; r < 16; r++)
      acc = acc * 31U + (unsigned)dots(&t[r], v, w, n);
   return (int)acc;
}
