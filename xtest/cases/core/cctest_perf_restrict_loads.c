// SPDX-License-Identifier: GPL-3.0
// cctest_perf_restrict_loads.c --- a restrict load read past stores
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x40abe3ed */
/* @exp_ticks 0x1c86 */
/* @sim_err 1169 */
/* @max_ticks 59200 */
/* @slow_without restrict_loads */

/* *w is read for re[i] and again for im[i], after the store to re[i]:
   w is restrict and re is not based on it, so the store leaves *w as it
   was, and it is read once a pass. */
#pragma section("seg_l1_block2_bss")
static int xa[512], xb[512];
#pragma section("seg_l1_block3_bss")
static int out_re[512], out_im[512];
static int win[1024];
static volatile int len = 500;

__attribute__((noinline)) static void put(const int *a, const int *b, const int *restrict w, int ws, int n, int *re, int *im)
{
   for (int i = 0; i < n; i++) {
      re[i] = a[i] * *w;
      im[i] = b[i] * *w;
      w += ws;
   }
}

int test_main(void)
{
   for (int i = 0; i < 512; i++) {
      xa[i] = i % 13 - 6;
      xb[i] = i % 7 - 3;
   }
   for (int i = 0; i < 1024; i++)
      win[i] = i % 17 - 8;
   const int n = len;
   unsigned acc = 0;
   for (int r = 0; r < 4; r++) {
      put(xa, xb, &win[r], 1 + (r & 1), n, out_re, out_im);
      for (int i = 0; i < 512; i++)
         acc = acc * 31U + (unsigned)(out_re[i] - out_im[i]);
   }
   return (int)acc;
}
