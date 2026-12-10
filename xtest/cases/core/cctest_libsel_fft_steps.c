// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_fft_steps.c --- libsel's FFT in steps: stages, parts of stages, set-up and bin table
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0xe3e9e9 */
/* @sim_err 2389849 */
/* @board_only */

/* For every size: every stage run by sel_fft_stage, and by
   sel_fft_stage_part in chunks of 1, 3 and 13 units, must give
   sel_fft_rev's output bit for bit; the twiddles filled by
   sel_fft_init_step in steps of 1, 7 and 100 entries must be
   sel_fft_init's; and sel_fft_bin_table, filled in two steps, must be
   sel_fft_bin.  The answer is 0x55, else 0x100 + log2(n) * 16 + the
   check that failed.  @board_only: the stages are SHARC+ assembly. */

#include <selfft.h>

#define MAX 16384U

#pragma section("seg_l1_block2_bss")
static float re[MAX] __attribute__((aligned(8)));
#pragma section("seg_l1_block3_bss")
static float im[MAX] __attribute__((aligned(8)));
static float re2[MAX] __attribute__((aligned(8)));
static float im2[MAX] __attribute__((aligned(8)));
static float twr[MAX] __attribute__((aligned(8)));
static float twi[MAX] __attribute__((aligned(8)));
static float twr2[MAX] __attribute__((aligned(8)));
static float twi2[MAX] __attribute__((aligned(8)));
static unsigned bins[MAX];

static unsigned rng = 4242U;

static float rnd(void)
{
   rng = rng * 1103515245U + 12345U;
   return (float)((rng >> 8) & 0xFFFFU) / 32768.0f - 1.0f;
}

static void fill(unsigned n)
{
   unsigned j;

   for (j = 0; j < n; j++) {
      re[j] = re2[j] = rnd();
      im[j] = im2[j] = rnd();
   }
}

static int same(unsigned n)
{
   unsigned j;

   for (j = 0; j < n; j++)
      if (re[j] != re2[j] || im[j] != im2[j])
         return 0;
   return 1;
}

int test_main(void)
{
   static const unsigned chunks[] = { 1U, 3U, 13U };
   static const unsigned steps[] = { 1U, 7U, 100U };
   struct sel_fft f, g;
   unsigned n, lg, c, s, j, k;

   for (n = SEL_FFT_MIN, lg = 3; n <= SEL_FFT_MAX; n *= 2U, lg++) {
      const unsigned units = SEL_FFT_UNITS(n), tws = SEL_FFT_TWIDDLES(n);
      const unsigned fail = 0x100U + lg * 16U;

      if (sel_fft_init(&f, n, twr, twi) != 0)
         return (int)fail;
      fill(n);
      sel_fft_rev(&f, re, im);
      s = 0U;
      do
         s = sel_fft_stage(&f, re2, im2, s);
      while (s != 0U);
      if (!same(n))
         return (int)(fail + 1U);
      for (c = 0; c < 3U; c++) {
         fill(n);
         sel_fft_rev(&f, re, im);
         s = 0U;
         do {
            unsigned u, next = (n >> (s + 1U)) < 4U ? 0U : s + 1U;

            for (u = 0; u < units; u += chunks[c])
               sel_fft_stage_part(&f, re2, im2, s, u,
                                  u + chunks[c] < units ? u + chunks[c] : units);
            s = next;
         } while (s != 0U);
         if (!same(n))
            return (int)(fail + 2U + c);
      }
      for (c = 0; c < 3U; c++) {
         if (sel_fft_plan(&g, n, twr2, twi2) != 0)
            return (int)(fail + 5U);
         for (j = 0; j < tws; j += steps[c])
            sel_fft_init_step(&g, j, j + steps[c] < tws ? j + steps[c] : tws);
         for (j = 0; j < tws; j++)
            if (twr[j] != twr2[j] || twi[j] != twi2[j])
               return (int)(fail + 6U + c);
      }
      sel_fft_bin_table(n, bins, 0U, n / 3U);
      sel_fft_bin_table(n, bins, n / 3U, n);
      for (k = 0; k < n; k++)
         if (bins[k] != sel_fft_bin(n, k))
            return (int)(fail + 9U);
      for (k = 0; k < n; k++) {
         unsigned r = 0U, b, x = k;

         for (b = 1U; b < n; b <<= 1U) {
            r = (r << 1U) | (x & 1U);
            x >>= 1U;
         }
         if (bins[k] != r)
            return (int)(fail + 10U);
      }
   }
   return 0x55;
}
