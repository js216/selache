// SPDX-License-Identifier: GPL-3.0
// cctest_perf_limit_fminmax.c --- cctest case perf_limit_fminmax
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe47cdbdf */
/* @exp_ticks 0x49df */
/* @sim_err 3026 */
/* @max_ticks 300000 */
/* @slow_without inline_fminmax */

// Samples limited to a window and rounded half away from zero, as a
// converter's scaling does it, by the C99 functions.

#include <math.h>
#include <stdint.h>

static void limit_round(int32_t *dst, const float *src, unsigned n, float lo, float hi)
{
   for (unsigned k = 0U; k < n; k++) {
      const float v = fminf(fmaxf(src[k], lo), hi);

      dst[k] = (int32_t)(v + copysignf(0.5F, v));
   }
}

#pragma section("seg_l1_block2_bss")
static float s[512];
#pragma section("seg_l1_block3_bss")
static int32_t d[512];

int test_main(void)
{
   for (unsigned k = 0U; k < 512U; k++)
      s[k] = (float)((int)((k * 37U) & 255U) - 128) * 1.25F;
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 16U; rep++) {
      s[rep * 7U] = (float)(200 + (int)rep) * ((rep & 1U) ? -1.0F : 1.0F);
      limit_round(d, s, 512U, -100.0F, 120.0F);
      sum = (sum * 3U) ^ (uint32_t)d[rep * 9U] ^ (uint32_t)d[511U - rep];
   }
   return (int)sum;
}
