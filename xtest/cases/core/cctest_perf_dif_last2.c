// SPDX-License-Identifier: GPL-3.0
// cctest_perf_dif_last2.c --- an FFT's last two stages, four points a run
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8fec3800 */
/* @exp_ticks 0x8dc5 */
/* @sim_err 16 */
/* @max_ticks 293255 */
/* @slow_without dag_walks,forward_copies,fuse,graph,hoist,hwloops,index_walks,number_values,remove_dead,schedule_loops */

/* The SR835 analyzer's transform's last two stages at once (dsp/
   afft_fft.s's afft_dif_last2 in C), decimation in frequency, in place,
   planar: on each run of four points, the butterflies of the last but
   one stage with twiddles 1 and -i, then the last's with 1.  Built with
   -DDIF_LAST2_ASM the assembly runs instead, and with -DDIF_LAST2_STUB
   nothing, for the harness's own cycles. */
#include <stdint.h>
#include <string.h>

struct dif_last {
   float *re;
   float *im;
   unsigned quads;
};

#if defined(DIF_LAST2_ASM)
void afft_dif_last2(const struct dif_last *d);
#elif defined(DIF_LAST2_STUB)
static void afft_dif_last2(const struct dif_last *d) { (void)d; }
#else
static void afft_dif_last2(const struct dif_last *d)
{
   float *re = d->re;
   float *im = d->im;
   const unsigned quads = d->quads;

   for (unsigned q = 0U; q < quads; q++) {
      const float r0 = re[0], r1 = re[1], r2 = re[2], r3 = re[3];
      const float i0 = im[0], i1 = im[1], i2 = im[2], i3 = im[3];
      const float a0r = r0 + r2, b0r = r0 - r2;
      const float a0i = i0 + i2, b0i = i0 - i2;
      const float a1r = r1 + r3, b1r = r1 - r3;
      const float a1i = i1 + i3, b1i = i1 - i3;

      re[0] = a0r + a1r;
      re[1] = a0r - a1r;
      im[0] = a0i + a1i;
      im[1] = a0i - a1i;
      re[2] = b0r + b1i;
      re[3] = b0r - b1i;
      im[2] = b0i - b1r;
      im[3] = b0i + b1r;
      re += 4;
      im += 4;
   }
}
#endif

#define N 1024U

#pragma section("seg_l1_block2_bss")
static float pre[N];
#pragma section("seg_l1_block3_bss")
static float pim[N];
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
   }
   const unsigned n = vn;

   for (unsigned r = 0U; r < 4U; r++) {
      const struct dif_last d = {pre, pim, n / 4U};

      afft_dif_last2(&d);
   }
   for (unsigned i = 0U; i < N; i++) {
      uint32_t u, v;

      memcpy(&u, &pre[i], sizeof u);
      memcpy(&v, &pim[i], sizeof v);
      h = ((h ^ u) * 0x9E3779B1U) + v;
   }
   return (int)h;
}
