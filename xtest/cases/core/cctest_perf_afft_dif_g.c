// SPDX-License-Identifier: GPL-3.0
// cctest_perf_afft_dif_g.c --- an FFT stage of decimation in frequency
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc54ea535 */
/* @exp_ticks 0x9dc7 */
/* @sim_err 8 */
/* @max_ticks 326359 */
/* @slow_without address_regs,dag_walks,derived_walks,forward_copies,fuse,graph,groups,hoist,hwloops,index_walks,multifunction,offset_walks,remove_dead,schedule_loops */

/* The SR835 analyzer's transform's stages (dsp/afft_fft.s's afft_dif_g in C):
   one stage, in place and planar, its butterflies in turn, each through every group with its twiddle held: a + b into a, (a - b) w into b.
   The assembly runs butterflies j and j + 1 at once in SIMD.  Built with
   -DDIF_G_ASM the assembly runs instead, and with -DDIF_G_STUB nothing,
   for the harness's own cycles. */
#include <stdint.h>
#include <string.h>

struct dif_planar {
   float *re;
   float *im;
   const float *tw_re;
   const float *tw_im;
   unsigned h;
   unsigned groups;
   unsigned pairs;
};

#if defined(DIF_G_ASM)
void afft_dif_g(const struct dif_planar *d);
#elif defined(DIF_G_STUB)
static void afft_dif_g(const struct dif_planar *d) { (void)d; }
#else
static void butterfly(float *const pr, float *const pi, float *const qr, float *const qi, const float wr, const float wi)
{
   const float ar = *pr, ai = *pi, br = *qr, bi = *qi;
   const float dr = ar - br;
   const float di = ai - bi;

   *pr = ar + br;
   *pi = ai + bi;
   *qr = (dr * wr) - (di * wi);
   *qi = (dr * wi) + (di * wr);
}

static void afft_dif_g(const struct dif_planar *d)
{
   float *const re = d->re;
   float *const im = d->im;
   const float *const tw_re = d->tw_re;
   const float *const tw_im = d->tw_im;
   const unsigned h = d->h;
   const unsigned groups = d->groups;

   for (unsigned j = 0U; j < h; j++) {
      const float wr = tw_re[j];
      const float wi = tw_im[j];

      for (unsigned g = 0U; g < groups; g++)
         butterfly(&re[(2U * h * g) + j], &im[(2U * h * g) + j], &re[(2U * h * g) + j + h], &im[(2U * h * g) + j + h], wr, wi);
   }
}
#endif

#define N 1024U
#define S 6U

#pragma section("seg_l1_block2_bss")
static float pre[N];
#pragma section("seg_l1_block3_bss")
static float pim[N];
#pragma section("seg_l1_block2_bss")
static float twr[N];
#pragma section("seg_l1_block3_bss")
static float twi[N];
static volatile unsigned vn = N;

int test_main(void)
{
   uint32_t h = 0U;
   uint32_t x = 12345U;

   for (unsigned i = 0U; i < N; i++) {
      x = (x * 1664525U) + 1013904223U;
      pre[i] = (float)((int32_t)x >> 20) * 0.0009765625F;
      x = (x * 1664525U) + 1013904223U;
      pim[i] = (float)((int32_t)x >> 20) * 0.0009765625F;
      x = (x * 1664525U) + 1013904223U;
      twr[i] = (float)((int32_t)x >> 16) * 0.0000305175781F;
      x = (x * 1664525U) + 1013904223U;
      twi[i] = (float)((int32_t)x >> 16) * 0.0000305175781F;
   }
   const unsigned n = vn;
   const unsigned hh = n >> (S + 1U);
   const unsigned at = n - (2U * hh);

   for (unsigned r = 0U; r < 4U; r++) {
      const struct dif_planar d = {pre, pim, &twr[at], &twi[at], hh, 1U << S, hh / 2U};

      afft_dif_g(&d);
   }
   for (unsigned i = 0U; i < N; i++) {
      uint32_t u, v;

      memcpy(&u, &pre[i], sizeof u);
      memcpy(&v, &pim[i], sizeof v);
      h = ((h ^ u) * 0x9E3779B1U) + v;
   }
   return (int)h;
}
