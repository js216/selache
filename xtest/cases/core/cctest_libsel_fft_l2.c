// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_fft_l2.c --- libsel's FFT of 4096 points with its data in L2
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x29efe */
/* @sim_err 27484 */
/* @board_only */

/* The real and imaginary parts in L2, the twiddles in L1: the whole
   transform by sel_fft_rev on one copy of the input; on another, every
   pass but the last by sel_fft_stage_part in parts of 16 units, then
   the last (the last two stages) by sel_fft_stage.  Both must give the same output,
   bit for bit.  Most of the cycles are the kernels' L2 loads and
   stores: SIMD pairs in the passes, single words in the last.  The
   answer is 0x55, else 0x100 + the check that failed.  @board_only:
   the stages are SHARC+ assembly. */

#include <selfft.h>

#define N 4096U
#define LOG2N 12U
#define PART 16U

#pragma section("seg_l2_bss")
static float re[N] __attribute__((aligned(8)));
#pragma section("seg_l2_bss")
static float im[N] __attribute__((aligned(8)));
#pragma section("seg_l2_bss")
static float re2[N] __attribute__((aligned(8)));
#pragma section("seg_l2_bss")
static float im2[N] __attribute__((aligned(8)));
#pragma section("seg_l1_block3_bss")
static float twr[N] __attribute__((aligned(8)));
#pragma section("seg_l1_block3_bss")
static float twi[N] __attribute__((aligned(8)));

static unsigned rng = 4545U;

static float rnd(void)
{
   rng = rng * 1103515245U + 12345U;
   return (float)((rng >> 8) & 0xFFFFU) / 32768.0f - 1.0f;
}

int test_main(void)
{
   const unsigned units = SEL_FFT_UNITS(N);
   struct sel_fft f;
   unsigned j, s, u, next = 0U;

   if (sel_fft_init(&f, N, twr, twi) != 0)
      return 0x101;
   for (j = 0; j < N; j++) {
      re[j] = re2[j] = rnd();
      im[j] = im2[j] = rnd();
   }
   sel_fft_rev(&f, re, im);
   for (s = 0U; s < LOG2N - 2U; s = next)
      for (u = 0; u < units; u += PART)
         next = sel_fft_stage_part(&f, re2, im2, s, u, u + PART);
   if (sel_fft_stage(&f, re2, im2, LOG2N - 2U) != 0U)
      return 0x102;
   for (j = 0; j < N; j++)
      if (re[j] != re2[j] || im[j] != im2[j])
         return 0x103;
   return 0x55;
}
