// SPDX-License-Identifier: GPL-3.0
// cctest_perf_offset_walks.c --- butterflies reaching h elements on
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd10ee023 */
/* @exp_ticks 0x1075 */
/* @sim_err 338 */
/* @max_ticks 37956 */
/* @slow_without offset_walks */
/* @also_off address_regs */

/* ar[j + h] with h fixed for the loop walks a DAG register of its own,
   as ar[j] does, instead of adding h, scaling and moving the sum each
   pass: a radix-2 decimation in frequency stage of the firmware's FFT. */
static float re[512], im[512], wr[128], wi[128];
static volatile unsigned half = 64U;

static void dif(float *restrict ar, float *restrict ai, const float *c, const float *s, unsigned h)
{
   for (unsigned j = 0U; j < h; j++) {
      const float xr = ar[j], xi = ai[j], yr = ar[j + h], yi = ai[j + h];
      const float dr = xr - yr, di = xi - yi;
      ar[j] = xr + yr;
      ai[j] = xi + yi;
      ar[j + h] = dr * c[j] - di * s[j];
      ai[j + h] = dr * s[j] + di * c[j];
   }
}

int test_main(void)
{
   for (int i = 0; i < 512; i++) {
      re[i] = (float)(i % 7) - 3.0F;
      im[i] = (float)(i % 5) - 2.0F;
   }
   for (int j = 0; j < 128; j++) {
      wr[j] = (float)(j % 3) - 1.0F;
      wi[j] = (float)(j % 2);
   }
   for (int g = 0; g < 4; g++)
      dif(&re[128 * g], &im[128 * g], wr, wi, half);
   unsigned h = 0;
   for (int i = 0; i < 512; i++)
      h = h * 31U + (unsigned)(int)re[i] + 7U * (unsigned)(int)im[i];
   return (int)h;
}
