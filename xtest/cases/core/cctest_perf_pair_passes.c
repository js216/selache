// SPDX-License-Identifier: GPL-3.0
// cctest_perf_pair_passes.c --- butterflies two at a time on PEx and PEy
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc8233407 */
/* @exp_ticks 0x488c */
/* @sim_err 1486 */
/* @max_ticks 150000 */
/* @slow_without pair_passes */

/* One in-place stage of butterflies, a + b into a and (a - b) w into b,
   over planar real and imaginary arrays: passes j and j + 1 touch
   neighbouring words through the same pointers and nothing the other
   reads, so they run as one SIMD pass, behind a test of the count and
   of the pointers' distances. */
#include <stdint.h>
#include <string.h>

#define N 512U

#pragma section("seg_l1_block2_bss")
static float re[N];
#pragma section("seg_l1_block3_bss")
static float im[N];
#pragma section("seg_l1_block2_bss")
static float wr[N / 2U];
#pragma section("seg_l1_block3_bss")
static float wi[N / 2U];
static volatile unsigned vh = N / 2U;

static void stage(float *ar, float *ai, const float *tr, const float *ti, unsigned h)
{
   float *const br = ar + h;
   float *const bi = ai + h;

   for (unsigned j = 0U; j < h; j++) {
      const float xr = ar[j], xi = ai[j], yr = br[j], yi = bi[j];
      const float dr = xr - yr, di = xi - yi;

      ar[j] = xr + yr;
      ai[j] = xi + yi;
      br[j] = (dr * tr[j]) - (di * ti[j]);
      bi[j] = (dr * ti[j]) + (di * tr[j]);
   }
}

int test_main(void)
{
   uint32_t x = 2463534242U, h = 0U;

   for (unsigned i = 0U; i < N; i++) {
      x = (x * 1664525U) + 1013904223U;
      re[i] = (float)((int32_t)x >> 20) * 0.0009765625F;
      x = (x * 1664525U) + 1013904223U;
      im[i] = (float)((int32_t)x >> 20) * 0.0009765625F;
   }
   for (unsigned i = 0U; i < N / 2U; i++) {
      x = (x * 1664525U) + 1013904223U;
      wr[i] = (float)((int32_t)x >> 16) * 0.0000305175781F;
      x = (x * 1664525U) + 1013904223U;
      wi[i] = (float)((int32_t)x >> 16) * 0.0000305175781F;
   }
   const unsigned hh = vh;
   for (unsigned r = 0U; r < 4U; r++)
      stage(re, im, wr, wi, hh);
   for (unsigned i = 0U; i < N; i++) {
      uint32_t u, v;

      memcpy(&u, &re[i], sizeof u);
      memcpy(&v, &im[i], sizeof v);
      h = ((h ^ u) * 0x9E3779B1U) + v;
   }
   return (int)h;
}
