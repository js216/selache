// SPDX-License-Identifier: GPL-3.0
// cctest_perf_restrict_taps.c --- cctest case perf_restrict_taps
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8fe13e20 */
/* @exp_ticks 0x2f40 */
/* @sim_err 1935 */
/* @max_ticks 104000 */
/* @slow_without dag2,dag_walks,forward_copies,fuse,graph,hoist,hwloops,index_walks,pipeline,remove_dead,restrict_alias */

// Seven tap pairs of a half-band over restrict pointers, the taps held in
// registers as a decimator holds them: the store does not keep the next
// output's loads waiting, so outputs overlap.  The values are whole
// numbers, which every machine and every order of the sums gives exactly.

#include <stdint.h>

#define M 180U

#pragma section("seg_l1_block2_bss")
static float lo[2U * M + 16U];
#pragma section("seg_l1_block3_bss")
static float hi[2U * M + 16U];
#pragma section("seg_l1_bss")
static float out[M];

static const float taps_c[7] = {3.0F, -5.0F, 7.0F, 11.0F, -13.0F, 17.0F, 19.0F};

__attribute__((noinline)) static void taps(float *restrict o, const float *restrict l, const float *restrict h,
                                           const float *c, uint32_t m)
{
   const float c0 = c[0];
   const float c1 = c[1];
   const float c2 = c[2];
   const float c3 = c[3];
   const float c4 = c[4];
   const float c5 = c[5];
   const float c6 = c[6];

   for (uint32_t q = 0U; q < m; q++) {
      o[q] = (0.5F * l[13]) + (c0 * (l[12] + h[0])) + (c1 * (l[10] + h[2])) + (c2 * (l[8] + h[4])) +
             (c3 * (l[6] + h[6])) + (c4 * (l[4] + h[8])) + (c5 * (l[2] + h[10])) + (c6 * (l[0] + h[12]));
      l += 2;
      h += 2;
   }
}

int test_main(void)
{
   uint32_t s = 0U;

   for (uint32_t i = 0U; i < (2U * M) + 16U; i++) {
      lo[i] = (float)(int32_t)((2U * (i % 37U)) - 30U);
      hi[i] = (float)(int32_t)(50U - (i % 23U));
   }
   for (uint32_t r = 0U; r < 16U; r++) {
      taps(out, lo, hi, taps_c, M);
      for (uint32_t q = 0U; q < M; q += 7U)
         s = (s * 33U) + (uint32_t)(int32_t)out[q];
   }
   return (int)s;
}
