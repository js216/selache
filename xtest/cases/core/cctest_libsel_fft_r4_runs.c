// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_fft_r4_runs.c --- the radix-4 kernel's short runs over L2
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x47b71 */
/* @sim_err 47000 */
/* @board_only */

/* libsel's radix-4 kernel in runs of 4 to 6 iterations, its data, its
   twiddles or both in L2, the rest in L1: a run's straight prologue,
   then a loop of one to three passes.  The PM accesses of the prologue
   and of the loop's first pass compete for the conflict cache, so the
   first pass's cost turns on where the prologue's entries go (selsim
   had the first pass of every run some 30 cycles short), and a PM
   access missing that cache between a PM load from L2 and an L2 read
   holds the read till the load's data are in.  The same calls on
   copies in L1 must give the same words: the answer is 0x55, else
   0x100 + the layout that differed.  @board_only: the kernel is SHARC+
   assembly. */

#include <string.h>

struct r4 {
   float *re;
   float *im;
   const float *tw_re;
   const float *tw_im;
   unsigned h, inner, outer, ginner;
};

void __sel_fft_r4(const struct r4 *d);

#define N 1024U
#define H 16U

#pragma section("seg_l2_bss")
static float re2[N] __attribute__((aligned(8)));
#pragma section("seg_l2_bss")
static float im2[N] __attribute__((aligned(8)));
#pragma section("seg_l2_bss")
static float twr2[N] __attribute__((aligned(8)));
#pragma section("seg_l2_bss")
static float twi2[N] __attribute__((aligned(8)));
#pragma section("seg_l1_block2_bss")
static float re1[N] __attribute__((aligned(8)));
#pragma section("seg_l1_block3_bss")
static float im1[N] __attribute__((aligned(8)));
#pragma section("seg_l1_block2_bss")
static float twr1[N] __attribute__((aligned(8)));
#pragma section("seg_l1_block3_bss")
static float twi1[N] __attribute__((aligned(8)));
#pragma section("seg_l1_block2_bss")
static float are[N] __attribute__((aligned(8)));
#pragma section("seg_l1_block3_bss")
static float aim[N] __attribute__((aligned(8)));

static void fill(void)
{
   for (unsigned j = 0; j < N; j++) {
      re1[j] = re2[j] = (float)(j % 7U) - 3.0f;
      im1[j] = im2[j] = (float)(j % 5U) - 2.0f;
      twr1[j] = twr2[j] = (float)(j % 3U) * 0.25f - 0.25f;
      twi1[j] = twi2[j] = (float)(j % 11U) * 0.125f - 0.5f;
   }
}

/* Runs of `inner` iterations, `outer` of them, from group g on. */
static void runs(float *re, float *im, const float *twr, const float *twi, unsigned inner, unsigned outer, unsigned g)
{
   struct r4 d;
   d.re = &re[4U * H * g];
   d.im = &im[4U * H * g];
   d.tw_re = &twr[N - 4U * H];
   d.tw_im = &twi[N - 4U * H];
   d.h = H;
   d.inner = inner;
   d.outer = outer;
   d.ginner = 0U;
   __sel_fft_r4(&d);
}

/* Layout l: bit 0 the data in L2, bit 1 the twiddles. */
static void sweep(unsigned l, float *re, float *im)
{
   const float *twr = l & 2U ? twr2 : twr1, *twi = l & 2U ? twi2 : twi1;
   unsigned g = 0;
   for (unsigned c = 0; c < 4U; c++)
      for (unsigned inner = 4U; inner <= 6U; inner++)
         for (unsigned outer = 1U; outer <= 2U; outer++) {
            runs(re, im, twr, twi, inner, outer, g);
            g = (g + 2U) % (N / (4U * H) - 1U);
         }
}

int test_main(void)
{
   for (unsigned l = 1; l < 4U; l++) {
      fill();
      sweep(l, l & 1U ? re2 : re1, l & 1U ? im2 : im1);
      if (l & 1U) {
         memcpy(are, re2, sizeof are);
         memcpy(aim, im2, sizeof aim);
      } else {
         memcpy(are, re1, sizeof are);
         memcpy(aim, im1, sizeof aim);
      }
      fill();
      sweep(0, re1, im1);
      if (memcmp(are, re1, sizeof are) != 0 || memcmp(aim, im1, sizeof aim) != 0)
         return (int)(0x100U + l);
   }
   return 0x55;
}
