// SPDX-License-Identifier: GPL-3.0
// cctest_perf_mve.c --- a loaded value read again after two products
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbfc19cd6 */
/* @exp_ticks 0x1135 */
/* @sim_err 353 */
/* @also_off pair_passes */
/* @max_ticks 35500 */
/* @slow_without mve,one_stage */

/* x[i] is read by the first product and again by the sum two products
   later; pipelined, the next iteration loads x[i + 1] before that sum.
   Kernels unrolled twice give each of the two a register of its own. */

#include <stdint.h>

#pragma section("seg_l1_block3_bss")
static int32_t xs[256];
#pragma section("seg_l1_block3_bss")
static int32_t ys[256];
static int32_t zs[256];

__attribute__((noinline)) static void again(int32_t *restrict z, const int32_t *restrict x, const int32_t *restrict y)
{
   for (uint32_t i = 0U; i < 256U; i++) {
      const int32_t v = x[i];
      z[i] = ((v * y[i]) * 3) + v;
   }
}

__attribute__((noinline)) static uint32_t dot(const int32_t *x, const int32_t *y)
{
   uint32_t s = 0U;
   for (uint32_t i = 0U; i < 256U; i++)
      s += (uint32_t)(x[i] * y[i]);
   return s;
}

int test_main(void)
{
   for (int32_t k = 0; k < 256; k++) {
      xs[k] = (k * 7) - 300;
      ys[k] = (k * 13) & 255;
   }
   uint32_t acc = 0U;
   for (uint32_t r = 0U; r < 20U; r++) {
      again(zs, xs, ys);
      acc = (acc * 33U) ^ dot(zs, ys);
      xs[r] += 1;
   }
   return (int)acc;
}
