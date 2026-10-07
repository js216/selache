// SPDX-License-Identifier: GPL-3.0
// cctest_fft_radix2_4096.c --- a 4096-point complex FFT in C, as the firmware's spectra run it
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x13d44 */
/* @sim_err 33137 */

/* The transform the SR835's FFT mode runs, as plain C: radix-2 stages in
 * place on bit-reversed input, the longer of a group's butterflies or a
 * twiddle's groups inside.  Its budget holds selcc to walking every
 * pointer on the DAGs, the twiddles by a variable stride among them.  The
 * input is an impulse at 3, whose transform is the twiddles at 3k. */

#define N 4096U
#define LOG2N 12U
static float x[2U * N];
static float tw[N];

/* One radix-2 stage over all n points: whichever loop is longer runs
 * inside, the butterflies of a group or the groups of a twiddle. */
__attribute__((noinline)) static void fft(float *const v, const float *const w, const unsigned n, const unsigned bits)
{
   for (unsigned s = 0U; s < bits; s++) {
      const unsigned half = 1U << s;
      const unsigned groups = n >> (s + 1U);
      const unsigned step = 2U * groups;
      if (half >= groups) {
         for (unsigned g = 0U; g < n; g += 2U * half) {
            float *a = &v[2U * g];
            float *b = &v[2U * (g + half)];
            const float *t = w;
            for (unsigned j = 0U; j < half; j++) {
               const float wr = t[0], wi = t[1], br = b[0], bi = b[1];
               const float tr = (wr * br) - (wi * bi), ti = (wr * bi) + (wi * br);
               const float ar = a[0], ai = a[1];
               b[0] = ar - tr; b[1] = ai - ti; a[0] = ar + tr; a[1] = ai + ti;
               t += step; a += 2; b += 2;
            }
         }
      } else {
         for (unsigned j = 0U; j < half; j++) {
            const float wr = w[j * step], wi = w[(j * step) + 1U];
            float *a = &v[2U * j];
            float *b = &v[2U * (j + half)];
            for (unsigned g = 0U; g < groups; g++) {
               const float br = b[0], bi = b[1];
               const float tr = (wr * br) - (wi * bi), ti = (wr * bi) + (wi * br);
               const float ar = a[0], ai = a[1];
               b[0] = ar - tr; b[1] = ai - ti; a[0] = ar + tr; a[1] = ai + ti;
               a += 4U * half; b += 4U * half;
            }
         }
      }
   }
}

int test_main(void)
{
   /* Twiddles by recurrence from e^{-j 2 pi / N}. */
   const float c1 = 0.99999882345170190993F, s1 = 0.00153398018628476845F;
   float c = 1.0F, sn = 0.0F;
   for (unsigned k = 0U; k < N / 2U; k++) {
      tw[2U * k] = c; tw[2U * k + 1U] = -sn;
      const float nc = (c * c1) - (sn * s1);
      sn = (sn * c1) + (c * s1); c = nc;
   }
   /* An impulse at 3, bit-reversed: 3 = 000000000011 -> 110000000000. */
   for (unsigned k = 0U; k < 2U * N; k++) x[k] = 0.0F;
   x[2U * 3072U] = 1.0F;
   fft(x, tw, N, LOG2N);
   /* X[k] = e^{-j 2 pi 3 k / N}: the twiddle at 3k mod N, or minus it past
    * the half. */
   unsigned bad = 0U;
   for (unsigned k = 0U; k < N; k++) {
      const unsigned m = (3U * k) % N;
      const float sg = (m < N / 2U) ? 1.0F : -1.0F;
      const unsigned i = m % (N / 2U);
      const float er = x[2U * k] - (sg * tw[2U * i]);
      const float ei = x[2U * k + 1U] - (sg * tw[2U * i + 1U]);
      if ((er * er) + (ei * ei) > 1e-6F) bad++;
   }
   return (int)bad;
}
