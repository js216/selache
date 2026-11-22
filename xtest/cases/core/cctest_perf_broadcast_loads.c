// SPDX-License-Identifier: GPL-3.0
// cctest_perf_broadcast_loads.c --- one coefficient for both SIMD lanes
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc717aac8 */
/* @exp_ticks 0x1a93 */
/* @sim_err 1089 */
/* @max_ticks 56000 */
/* @slow_without broadcast_hoist,broadcast_loads */

/* Two sums over neighbouring words, each weighted by the same c[j]: the
   firmware's half-band pairs.  In SIMD mode c[j] is one broadcast load
   into both lanes; pipelined, a multiply reads the last c[j] in the
   instruction that loads the next.  Broadcasting is switched on once
   around the q loop, not in each pass. */
static float buf[512], c[64], out[256];
static volatile unsigned vpairs = 7U, vw = 2U, vm = 64U;

static void pairs(float *restrict o, const float *lo, const float *hi, const float *k, unsigned n, unsigned m,
                  unsigned w)
{
   for (unsigned q = 0U; q < m; q++) {
      const float *l = &lo[2U * q * w];
      const float *h = &hi[2U * q * w];
      float s0 = 0.5F * l[w];
      float s1 = 0.5F * l[w + 1U];

      for (unsigned j = 0U; j < n; j++) {
         s0 += k[j] * (l[0] + h[0]);
         s1 += k[j] * (l[1] + h[1]);
         l -= 2U * w;
         h += 2U * w;
      }
      o[q * w] = s0;
      o[(q * w) + 1U] = s1;
   }
}

int test_main(void)
{
   for (unsigned i = 0U; i < 512U; i++)
      buf[i] = (float)((int)(i * 37U % 101U) - 50) * 0.125F;
   for (int j = 0; j < 64; j++)
      c[j] = (float)(j % 5) - 2.0F;
   const unsigned n = vpairs, w = vw;
   unsigned acc = 0;
   for (unsigned r = 0U; r < 8U; r++) {
      pairs(out, &buf[w * (2U * n - 1U) + 2U * r], &buf[w * (2U * n + 1U) + r], &c[r], n, vm, w);
      for (int q = 0; q < 128; q++)
         acc = acc * 33U + (unsigned)(int)(out[q] * 8.0F);
   }
   return (int)acc;
}
