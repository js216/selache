// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_fir.c --- libsel's FIR accelerator driver against a C reference FIR
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x1ee39b */
/* @sim_err 323896 */
/* @board_only */

/* Passes of FIR0 through sel_fir_run, single rate, decimating and
   interpolating, short and long filters (past the 1024-tap block), a
   ring started part way, buffers in L1 and in L2, each output against a
   C FIR summing in the accelerator's order (selfir.h): taps k mod 4 in
   four sums, a 1024-tap block at a time.  The answer is 0x55; for the
   first pass wrong, 0x60 + its index when an output is off the reference
   but within 1e-6 of the sum of its products' magnitudes (the order is
   not the accelerator's), 0x80 + its index when it is further off or
   the pass did not finish.  @board_only: the accelerator is the
   SHARC+'s. */

#include <math.h>
#include <selfir.h>

#define MAX_IN 2400U
#define MAX_TAPS 1500U
#define MAX_OUT 256U

#pragma section("seg_l1_block2_bss")
static float l1_coefs[MAX_TAPS];
#pragma section("seg_l1_block2_bss")
static float l1_in[MAX_IN];
#pragma section("seg_l1_block2_bss")
static float l1_out[MAX_OUT];
#pragma section("seg_l2_bss")
static float l2_coefs[MAX_TAPS];
#pragma section("seg_l2_bss")
static float l2_in[MAX_IN];
#pragma section("seg_l2_bss")
static float l2_out[MAX_OUT];

struct pass {
   unsigned taps, window, ratio, up, in_count, in_at, l2;
};

static const struct pass passes[] = {
   { 1, 16, 1, 0, 0, 0, 0 },
   { 5, 64, 1, 0, 0, 0, 0 },
   { 64, 128, 1, 0, 0, 0, 1 },
   { 300, 255, 1, 0, 0, 0, 0 },
   { 1500, 16, 1, 0, 0, 0, 1 },
   { 32, 64, 2, 0, 0, 0, 0 },
   { 50, 32, 8, 0, 0, 0, 1 },
   { 16, 64, 2, 1, 0, 0, 0 },
   { 33, 96, 4, 1, 0, 0, 1 },
   { 8, 32, 1, 0, 64, 50, 0 },
   { 8, 32, 1, 0, 64, 50, 1 },
};

static unsigned rng = 777U;

static float rnd(void)
{
   rng = rng * 1103515245U + 12345U;
   return (float)((rng >> 8) & 0xFFFFU) / 32768.0f - 1.0f;
}

/* Point p of the input stream, interpolated when up: zero between
   the samples. */
static float point(const float *in, const struct pass *t, unsigned count, unsigned p)
{
   if (t->up) {
      if (p % t->ratio != 0U)
         return 0.0f;
      p /= t->ratio;
   }
   return in[(t->in_at + p) % count];
}

/* 0 when out matches, 1 near, 2 off. */
static int compare(const float *coefs, const float *in, const volatile float *out,
                   const struct pass *t, unsigned count)
{
   int worst = 0;
   unsigned j;

   for (j = 1; j < t->window; j++) {
      const unsigned first = t->up ? j : j * t->ratio;
      float total = 0.0f, mag = 0.0f;
      unsigned b, k;

      for (b = 0; b < t->taps; b += 1024U) {
         float m[4];
         const unsigned end = t->taps - b < 1024U ? t->taps : b + 1024U;

         m[0] = total;
         m[1] = m[2] = m[3] = 0.0f;
         for (k = b; k < end; k++) {
            const float y = coefs[k] * point(in, t, count, first + k);

            m[k & 3U] += y;
            mag += fabsf(y);
         }
         total = (m[0] + m[1]) + (m[2] + m[3]);
      }
      if (out[j] != total) {
         if (fabsf(out[j] - total) > 1.0e-6f * mag + 1.0e-30f)
            return 2;
         worst = 1;
      }
   }
   return worst;
}

int test_main(void)
{
   unsigned i, j;

   sel_fir_init();
   for (i = 0; i < sizeof passes / sizeof passes[0]; i++) {
      const struct pass *t = &passes[i];
      float *coefs = t->l2 ? l2_coefs : l1_coefs;
      float *in = t->l2 ? l2_in : l1_in;
      float *out = t->l2 ? l2_out : l1_out;
      struct sel_fir_pass p;
      unsigned count = t->in_count ? t->in_count :
                       t->up ? (t->taps + t->ratio - 2U) / t->ratio + t->window / t->ratio :
                               t->taps - 1U + t->window * t->ratio;
      int r;

      for (j = 0; j < t->taps; j++)
         coefs[j] = rnd();
      for (j = 0; j < count; j++)
         in[j] = rnd();
      for (j = 0; j < t->window; j++)
         out[j] = 0.0f;
      p.coefs = coefs;
      p.in = in;
      p.out = out;
      p.taps = t->taps;
      p.window = t->window;
      p.ratio = t->ratio;
      p.up = t->up;
      p.in_count = t->in_count;
      p.in_at = t->in_at;
      if (sel_fir_run(&p) == 0U)
         return (int)(0x80U + i);
      r = compare(coefs, in, out, t, count);
      if (r != 0)
         return (int)((r == 1 ? 0x60U : 0x80U) + i);
   }
   return 0x55;
}
