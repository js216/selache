// SPDX-License-Identifier: GPL-3.0
// cctest_compare_across_fmul.c --- a float compare read past a multiply
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x41200000 */
/* @exp_ticks 0x37 */
/* @sim_err 8 */

/* cctest_perf_put_ab's loop with data where |a| holds the peak, 10.0f.
   The pipeliner puts the window's multiply between the compare of |a|
   and |b| and the conditional copy that reads it; counting the multiply
   as a flag write, drop_unread_compares found the compare unread and
   removed it, so `(ax > ay) ? ax : ay` always took ay (4.0f, 0x40800000)
   -- the perf case's own data has |b| at the peak. */
#include <math.h>
#include <string.h>
struct put_ab { const volatile float *a; const volatile float *b; const float *w; int ws; unsigned count; float *out_re; float *out_im; float peak; };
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
static float sa[8] = {1, -10, 2, 3, 0, 0, 0, 0}, sb[8] = {1, 2, 3, 4, 0, 0, 0, 0}, win[8] = {1, 1, 1, 1, 1, 1, 1, 1};
static float ore[8], oim[8];
static volatile unsigned vn = 8;
int test_main(void)
{
   struct put_ab p = {sa, sb, win, 1, vn, ore, oim, 0.0f};
   afft_put_ab(&p);
   unsigned u;
   memcpy(&u, &p.peak, sizeof u);
   return (int)u;
}
