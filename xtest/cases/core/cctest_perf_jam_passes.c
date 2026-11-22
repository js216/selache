// SPDX-License-Identifier: GPL-3.0
// cctest_perf_jam_passes.c --- an outer loop's passes two at a time on PEx and PEy
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8687a403 */
/* @exp_ticks 0x47c4 */
/* @sim_err 2940 */
/* @max_ticks 149000 */
/* @slow_without jam_passes */

/* A stage of butterflies over planar real and imaginary arrays, each
   butterfly j through every group with its twiddle held: a + b into a,
   (a - b) w into b.  Outer passes j and j + 1 touch neighbouring words
   through the same pointers, so the inner loop runs both at once in SIMD,
   behind a test of the count and of the pointers' distances. */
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
static volatile unsigned vh = 8U;

static void stage(float *ar, float *ai, const float *tr, const float *ti, unsigned h, unsigned groups)
{
   for (unsigned j = 0U; j < h; j++) {
      const float c = tr[j], s = ti[j];

      for (unsigned g = 0U; g < groups; g++) {
         const unsigned p = (2U * h * g) + j, q = p + h;
         const float xr = ar[p], xi = ai[p], yr = ar[q], yi = ai[q];
         const float dr = xr - yr, di = xi - yi;

         ar[p] = xr + yr;
         ai[p] = xi + yi;
         ar[q] = (dr * c) - (di * s);
         ai[q] = (dr * s) + (di * c);
      }
   }
}

int test_main(void)
{
   uint32_t h = 0U;
   uint32_t x = 12345U;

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
      stage(re, im, wr, wi, hh, N / 16U);
   for (unsigned i = 0U; i < N; i++) {
      uint32_t u, v;

      memcpy(&u, &re[i], sizeof u);
      memcpy(&v, &im[i], sizeof v);
      h = ((h ^ u) * 0x9E3779B1U) + v;
   }
   return (int)h;
}
