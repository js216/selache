// SPDX-License-Identifier: GPL-3.0
// cctest_perf_put_ab.c --- two channels windowed into a transform's input
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xca4a1380 */
/* @exp_ticks 0x314b */
/* @sim_err 2020 */
/* @max_ticks 101969 */
/* @slow_without compare_loops,dag_walks,derived_walks,forward_copies,fuse,graph,hoist,hwloops,index_walks,inline_fabs,pipeline,select_flags */

/* An FFT analyzer's input gathering (dsp/fftk_asm.s's afft_put_ab in
   C): count samples of A and B times a window walked by ws words, 1 or
   -1, into the real and imaginary parts, the peak raised to the largest
   |a| or |b|.  Built with -DPUT_AB_ASM, the assembly runs instead, and
   with -DPUT_AB_STUB nothing, for the harness's own cycles. */
#include <math.h>
#include <stdint.h>
#include <string.h>

struct put_ab {
   const volatile float *a;
   const volatile float *b;
   const float *w;
   int ws;
   unsigned count;
   float *out_re;
   float *out_im;
   float peak;
};

#if defined(PUT_AB_ASM)
void afft_put_ab(struct put_ab *p);
#elif defined(PUT_AB_STUB)
static void afft_put_ab(struct put_ab *p) { (void)p; }
#else
static void afft_put_ab(struct put_ab *p)
{
   const volatile float *const a = p->a;
   const volatile float *const b = p->b;
   const float *const w = p->w;
   const int ws = p->ws;
   const unsigned count = p->count;
   float *const re = p->out_re;
   float *const im = p->out_im;
   float peak = p->peak;

   for (unsigned k = 0U; k < count; k++) {
      const float x = a[k];
      const float y = b[k];
      const float c = w[(int)k * ws];

      re[k] = x * c;
      im[k] = y * c;
      const float ax = fabsf(x);
      const float ay = fabsf(y);
      const float big = (ax > ay) ? ax : ay;

      peak = (big > peak) ? big : peak;
   }
   p->peak = peak;
}
#endif

#define N 256U

#pragma section("seg_l1_block2_bss")
static float sa[N], sb[N], win[N];
#pragma section("seg_l1_block3_bss")
static float ore[N], oim[N];
static volatile unsigned vn = N;

int test_main(void)
{
   uint32_t h = 0U;

   uint32_t x = 12345U;

   for (unsigned i = 0U; i < N; i++) {
      x = (x * 1664525U) + 1013904223U;
      sa[i] = (float)((int32_t)x >> 20) * 0.0009765625F;
      x = (x * 1664525U) + 1013904223U;
      sb[i] = (float)((int32_t)x >> 20) * 0.0009765625F;
      x = (x * 1664525U) + 1013904223U;
      win[i] = (float)(x >> 24) * 0.00390625F;
   }
   const unsigned n = vn;
   float peak = 0.0F;

   for (unsigned r = 0U; r < 8U; r++) {
      struct put_ab p = {sa, sb, (r & 1U) ? &win[n - 1U] : win, (r & 1U) ? -1 : 1, n, ore, oim, peak};

      afft_put_ab(&p);
      peak = p.peak;
      for (unsigned i = 0U; i < n; i += 7U) {
         uint32_t u, v;

         memcpy(&u, &ore[i], sizeof u);
         memcpy(&v, &oim[i], sizeof v);
         h = ((h ^ u) * 0x9E3779B1U) + v;
      }
   }
   uint32_t u;

   memcpy(&u, &peak, sizeof u);
   return (int)(h ^ u);
}
