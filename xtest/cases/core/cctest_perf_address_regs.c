// SPDX-License-Identifier: GPL-3.0
// cctest_perf_address_regs.c --- loads through indices, a store kept in place
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb7044c6c */
/* @exp_ticks 0x21fc */
/* @sim_err 1392 */
/* @max_ticks 76000 */
/* @slow_without address_regs */

/* re[z] and im[z] are loads through addresses the loop computes, and
   *last a store to one it keeps: each through an I register of its own,
   set as soon as the address is made, or before the loop. */
static int re[256], im[256], last[4];
static unsigned at[512];
static volatile int len = 200;

static int power(const unsigned *a, int *keep, int n)
{
   int s = 0;
   for (int i = 0; i < n; i++) {
      const unsigned z = a[2 * i], y = a[2 * i + 1];
      const int v = re[z] + re[y] - im[z] + im[y];
      *keep = v;
      s += v;
   }
   return s;
}

int test_main(void)
{
   for (int i = 0; i < 256; i++) {
      re[i] = i % 13 - 6;
      im[i] = i % 7;
   }
   for (int i = 0; i < 512; i++)
      at[i] = (unsigned)(i * 37) % 256U;
   unsigned acc = 0;
   const int n = len;
   for (int r = 0; r < 16; r++)
      acc = acc * 31U + (unsigned)power(&at[r], &last[r & 3], n);
   return (int)(acc + (unsigned)last[1]);
}
