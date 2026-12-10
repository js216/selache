// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_fft.c --- libsel's FFT against a direct DFT, every size, direction and window
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x7a94dd7 */
/* @sim_err 20565764 */
/* @board_only */

/* For every size from SEL_FFT_MIN to SEL_FFT_MAX, both directions and
   every window: random points, windowed, transformed by sel_fft or
   sel_ifft and checked against a direct DFT of the same points.  No bin
   may be further from the DFT's than TOL log2(n) times the input's
   root-sum-square, the order of every bin's magnitude; float FFT error
   grows as log2(n) ulps of that (the host's double reference puts the
   worst at 8e-8 log2(n)).  The DFT sums in float with compensation, its
   own error an ulp or so of the same.  Up to 256 points every bin is
   checked, above that 16 spread over the range, 0 and n / 2 among them.
   The answer is 0x55, or 0x100 + log2(n) * 16 + window * 2 + inverse for
   the first transform out of tolerance.  @board_only: libsel's stages
   are SHARC+ assembly, so the host has nothing to run. */

#include <math.h>
#include <selfft.h>

#define TOL 1.0e-6f

static float re[SEL_FFT_MAX] __attribute__((aligned(8)));
static float im[SEL_FFT_MAX] __attribute__((aligned(8)));
static float twr[SEL_FFT_MAX] __attribute__((aligned(8)));
static float twi[SEL_FFT_MAX] __attribute__((aligned(8)));
static float xr[SEL_FFT_MAX];
static float xi[SEL_FFT_MAX];
static float ct[SEL_FFT_MAX];
static float st[SEL_FFT_MAX];

static unsigned rng = 12345U;

static float rnd(void)
{
   rng = rng * 1103515245U + 12345U;
   return (float)((rng >> 8) & 0xFFFFU) / 32768.0f - 1.0f;
}

/* cos and sin of 2 pi m / n, each from an angle of at most pi / 4. */
static void circle(unsigned n)
{
   unsigned m;

   for (m = 0; m <= n / 8U; m++) {
      const float a = 6.2831853f * ((float)m / (float)n);
      const float c = cosf(a), s = sinf(a);
      const unsigned q = n / 4U;

      ct[m] = c;           st[m] = s;
      ct[q - m] = s;       st[q - m] = c;
      ct[q + m] = -s;      st[q + m] = c;
      ct[2U * q - m] = -c; st[2U * q - m] = s;
      ct[2U * q + m] = -c; st[2U * q + m] = -s;
      ct[3U * q - m] = -s; st[3U * q - m] = -c;
      ct[3U * q + m] = s;  st[3U * q + m] = -c;
      if (m != 0U) {
         ct[n - m] = c;    st[n - m] = -s;
      }
   }
}

/* Bin k of the direct DFT of xr, xi, the sign that of the exponent,
   scaled by 1 / n when inverse; compensated sums. */
static void dft(unsigned n, unsigned k, int inverse, float *outr, float *outi)
{
   float sr = 0.0f, si = 0.0f, cr = 0.0f, ci = 0.0f;
   unsigned j;

   for (j = 0; j < n; j++) {
      const unsigned m = (j * k) & (n - 1U);
      const float c = ct[m], s = inverse ? st[m] : -st[m];
      const float yr = (xr[j] * c - xi[j] * s) - cr;
      const float yi = (xr[j] * s + xi[j] * c) - ci;
      const float tr = sr + yr, ti = si + yi;

      cr = (tr - sr) - yr;
      ci = (ti - si) - yi;
      sr = tr;
      si = ti;
   }
   if (inverse) {
      sr /= (float)n;
      si /= (float)n;
   }
   *outr = sr;
   *outi = si;
}

/* Whether bin k is within limit of the direct DFT's. */
static int near(unsigned n, unsigned k, int inverse, float limit)
{
   float r, s, dr, di;

   dft(n, k, inverse, &r, &s);
   dr = re[k] - r;
   di = im[k] - s;
   return sqrtf(dr * dr + di * di) <= limit;
}

static int check(unsigned n, unsigned lg, int inverse)
{
   float energy = 0.0f, limit;
   unsigned j, i, step = n <= 256U ? 1U : n / 16U;

   for (j = 0; j < n; j++)
      energy += xr[j] * xr[j] + xi[j] * xi[j];
   limit = TOL * (float)lg * sqrtf(energy);
   if (inverse)
      limit /= (float)n;
   /* From each run of step bins a different one, so the low bits vary
      as much as the high. */
   for (i = 0; i < n; i += step)
      if (!near(n, i + (i / step) % step, inverse, limit))
         return 0;
   return near(n, n / 2U, inverse, limit);
}

int test_main(void)
{
   struct sel_fft f;
   unsigned n, lg, w, j;
   int inverse;

   if (sel_fft_init(&f, 4U, twr, twi) == 0 || sel_fft_init(&f, 24U, twr, twi) == 0)
      return 0xAA;
   for (n = SEL_FFT_MIN, lg = 3; n <= SEL_FFT_MAX; n *= 2U, lg++) {
      if (sel_fft_init(&f, n, twr, twi) != 0)
         return 0xAB;
      circle(n);
      for (w = 0; w < SEL_WINDOWS; w++)
         for (inverse = 0; inverse <= 1; inverse++) {
            for (j = 0; j < n; j++) {
               xr[j] = rnd();
               xi[j] = rnd();
            }
            sel_window_apply(w, xr, xi, n);
            for (j = 0; j < n; j++) {
               re[j] = xr[j];
               im[j] = xi[j];
            }
            if (inverse)
               sel_ifft(&f, re, im);
            else
               sel_fft(&f, re, im);
            if (!check(n, lg, inverse))
               return (int)(0x100U + lg * 16U + w * 2U + (unsigned)inverse);
         }
   }
   return 0x55;
}
