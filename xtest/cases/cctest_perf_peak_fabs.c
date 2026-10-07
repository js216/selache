// SPDX-License-Identifier: GPL-3.0
// cctest_perf_peak_fabs.c --- cctest case perf_peak_fabs
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd9f89542 */
/* @exp_ticks 0xc7ad */
/* @sim_err 21387 */
/* @max_ticks 600000 */
/* @slow_without inline_fabs */

// The largest magnitude among two channels' samples, as a peak meter
// keeps it while it copies them.

#include <math.h>
#include <stdint.h>

static float peak_copy(float *dst, const float *a, const float *b, unsigned n, float pk)
{
   for (unsigned k = 0U; k < n; k++) {
      const float x = a[k];
      const float y = b[k];

      pk = (fabsf(x) > pk) ? fabsf(x) : pk;
      pk = (fabsf(y) > pk) ? fabsf(y) : pk;
      dst[2U * k] = x;
      dst[(2U * k) + 1U] = y;
   }
   return pk;
}

#pragma section("seg_l1_block2_bss")
static float a[512];
#pragma section("seg_l1_block3_bss")
static float b[512];
static float d[1024];

int test_main(void)
{
   for (unsigned k = 0U; k < 512U; k++) {
      a[k] = (float)((int)((k * 37U) & 255U) - 128);
      b[k] = (float)((int)((k * 91U) & 127U) - 64) * 1.5F;
   }
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 16U; rep++) {
      a[rep * 7U] = (float)(200 + (int)rep) * ((rep & 1U) ? -1.0F : 1.0F);
      const float pk = peak_copy(d, a, b, 512U, 0.0F);
      sum = (sum * 3U) ^ (uint32_t)(int32_t)pk ^ (uint32_t)(int32_t)d[rep * 9U];
   }
   return (int)sum;
}
