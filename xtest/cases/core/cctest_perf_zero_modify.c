// SPDX-License-Identifier: GPL-3.0
// cctest_perf_zero_modify.c --- reads where a walked pointer stands
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc72fc1c9 */
/* @exp_ticks 0x2df1 */
/* @sim_err 1882 */
/* @max_ticks 101200 */
/* @slow_without zero_modify */
/* @also_off one_stage,pair_passes */

/* Each of ar[j], ai[j], ar[j + h], ai[j + h] is read where its pointer
   stands and written there later: the read takes a post-modify by zero,
   which lets it share an instruction with a read through another
   pointer. */
#pragma section("seg_l1_block2_bss")
static int xr[1024];
#pragma section("seg_l1_block3_bss")
static int xi[1024];
static int cr[256], ci[256];
static volatile int len = 128;

static void dif(int *restrict re, int *restrict im, const int *wr, const int *wi, int h, int groups)
{
   for (int g = 0; g < groups; g++) {
      int *ar = &re[2 * h * g];
      int *ai = &im[2 * h * g];
      for (int j = 0; j < h; j++) {
         const int x = ar[j], y = ai[j], u = ar[j + h], v = ai[j + h];
         const int dr = x - u, di = y - v;
         ar[j] = x + u;
         ai[j] = y + v;
         ar[j + h] = dr * wr[j] - di * wi[j];
         ai[j + h] = dr * wi[j] + di * wr[j];
      }
   }
}

int test_main(void)
{
   for (int i = 0; i < 1024; i++) {
      xr[i] = i * 37 % 101 - 50;
      xi[i] = i * 53 % 97 - 48;
   }
   for (int i = 0; i < 256; i++) {
      cr[i] = i % 3 - 1;
      ci[i] = i % 5 - 2;
   }
   const int h = len;
   for (int r = 0; r < 4; r++)
      dif(xr, xi, cr, ci, h, 1024 / (2 * h));
   unsigned acc = 0;
   for (int i = 0; i < 1024; i++)
      acc = acc * 31U + (unsigned)(xr[i] ^ xi[i]);
   return (int)acc;
}
