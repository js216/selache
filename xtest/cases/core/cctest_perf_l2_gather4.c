// SPDX-License-Identifier: GPL-3.0
// cctest_perf_l2_gather4.c --- four L2 streams scaled into two L1 arrays
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfe5bc3e3 */
/* @exp_ticks 0x4202 */
/* @sim_err 2659 */

/* Four sample streams sit in L2; each pass of the loop scales one sample
   of each by a common factor read from an L1 table and stores the four
   products to L1, the first two streams into the first halves of two
   arrays, the other two into their second halves.  Nothing in the loop
   pairs but the factor with one load.  Each array's two stores go on one
   bus (same_bus), so two of the loads go on DM and two stores on PM, a
   PM load from L2 right after a PM store to L1.  An earlier selsim had
   that load ask late, four cycles a pass more than with every load on PM
   and every store on DM; on the board the two take the same 52 cycles a
   pass, as selsim now has.  The streams are volatile, so the factor's
   load no longer pairs either: no instruction makes two reads in a
   function that reads a volatile object through a pointer, as nothing
   marks which read is the volatile one.  The budget keeps the loop at
   that. */

#include <stdint.h>

#define N 96U
#define PASSES 24U

#pragma section("seg_l2_bss")
static volatile float sa[N];
#pragma section("seg_l2_bss")
static volatile float sb[N];
#pragma section("seg_l2_bss")
static volatile float sc[N];
#pragma section("seg_l2_bss")
static volatile float sd[N];

static float fac[2U * N + 4U];
static float re[2U * N];
static float im[2U * N];

// cnt samples of each stream from s on, by the factors f on, f stepping
// fs a sample, into the arrays from t on.
__attribute__((noinline)) static void scale4(const volatile float *pa, const volatile float *pb,
                                             const volatile float *pc, const volatile float *pd,
                                             const float *f, const int fs, const unsigned cnt,
                                             const unsigned t)
{
   float *ar = &re[t];
   float *ai = &im[t];
   float *br = &re[N + t];
   float *bi = &im[N + t];

   for (unsigned i = 0U; i < cnt; i++) {
      const float k = *f;

      f += fs;
      *ar++ = *pa++ * k;
      *ai++ = *pb++ * k;
      *br++ = *pc++ * k;
      *bi++ = *pd++ * k;
   }
}

int test_main(void)
{
   for (unsigned i = 0U; i < N; i++) {
      sa[i] = (float)(int)(i % 13U) - 6.0F;
      sb[i] = (float)(int)(i % 7U) + 1.0F;
      sc[i] = (float)(int)(i % 11U) - 3.0F;
      sd[i] = (float)(int)(i % 5U) * 2.0F;
   }
   for (unsigned i = 0U; i < 2U * N + 4U; i++) {
      fac[i] = (float)(int)(i % 9U) - 4.0F;
   }
   uint32_t h = 0U;

   for (unsigned p = 0U; p < PASSES; p++) {
      const unsigned at = p % 5U;

      scale4(&sa[at], &sb[at], &sc[at], &sd[at], &fac[p % 3U], (int)(1U + (p & 1U)), N - at, 0U);
      h = (h * 31U) + (uint32_t)(int)re[p] + (uint32_t)(int)im[N + p] * 3U;
   }
   for (unsigned i = 0U; i < 2U * N; i++) {
      h = (h * 31U) + (uint32_t)(int)re[i] + (uint32_t)(int)im[i] * 3U;
   }
   return (int)h;
}
