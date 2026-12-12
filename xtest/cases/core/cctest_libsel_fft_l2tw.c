// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_fft_l2tw.c --- libsel's FFT in steps with the data and the twiddles in L2
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x31680 */
/* @sim_err 32379 */
/* @board_only */

/* Everything in L2, the tables as well as the data: the twiddles built
   by sel_fft_init_step 64 entries a call, then every pass of 4096
   points by sel_fft_stage_part 16 units a call, the last two stages
   included.  The tables must match sel_fft_init's in L1, and the output
   sel_fft_rev's on a copy in L1, bit for bit.  Most of the cycles are
   the set-up's L2 stores and the passes' L2 loads and stores of the
   points and the twiddles.  The answer is 0x55, else 0x100 + the check
   that failed.  @board_only: the stages are SHARC+ assembly. */

#include <selfft.h>

#define N 4096U
#define LOG2N 12U
#define PART 16U
#define STEP 64U

#pragma section("seg_l2_bss")
static float re[N] __attribute__((aligned(8)));
#pragma section("seg_l2_bss")
static float im[N] __attribute__((aligned(8)));
#pragma section("seg_l2_bss")
static float twr[N] __attribute__((aligned(8)));
#pragma section("seg_l2_bss")
static float twi[N] __attribute__((aligned(8)));
#pragma section("seg_l1_block2_bss")
static float re1[N] __attribute__((aligned(8)));
#pragma section("seg_l1_block3_bss")
static float im1[N] __attribute__((aligned(8)));
#pragma section("seg_l1_block2_bss")
static float twr1[N] __attribute__((aligned(8)));
#pragma section("seg_l1_block3_bss")
static float twi1[N] __attribute__((aligned(8)));

static unsigned rng = 9091U;

static float rnd(void)
{
   rng = rng * 1103515245U + 12345U;
   return (float)((rng >> 8) & 0xFFFFU) / 32768.0f - 1.0f;
}

int test_main(void)
{
   const unsigned units = SEL_FFT_UNITS(N);
   const unsigned tws = SEL_FFT_TWIDDLES(N);
   struct sel_fft f, f1;
   unsigned j, s, u, next;

   if (sel_fft_plan(&f, N, twr, twi) != 0)
      return 0x101;
   for (j = 0; j < tws; j += STEP)
      sel_fft_init_step(&f, j, j + STEP < tws ? j + STEP : tws);
   if (sel_fft_init(&f1, N, twr1, twi1) != 0)
      return 0x102;
   for (j = 0; j < tws; j++)
      if (twr[j] != twr1[j] || twi[j] != twi1[j])
         return 0x103;
   for (j = 0; j < N; j++) {
      re[j] = re1[j] = rnd();
      im[j] = im1[j] = rnd();
   }
   sel_fft_rev(&f1, re1, im1);
   for (s = 0U; s < LOG2N; s = next) {
      next = s;
      for (u = 0; u < units; u += PART)
         next = sel_fft_stage_part(&f, re, im, s, u, u + PART);
      if (next == 0U)
         break;
   }
   for (j = 0; j < N; j++)
      if (re[j] != re1[j] || im[j] != im1[j])
         return 0x104;
   return 0x55;
}
