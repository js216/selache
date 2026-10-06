// SPDX-License-Identifier: GPL-3.0
// cctest_perf_chain_fir.c --- cctest case perf_chain_fir
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1897de00 */
/* @exp_ticks 0x750 */
/* @sim_err 5.13 */
/* @max_ticks 16471 */
/* @slow_without circptr,dag2,dag_setup,dag_walks,forward_copies,fuse,graph,groups,hoist,hwloops,index_walks,multifunction,outer_loops,outer_walks,pair_lanes,pipeline,remove_dead,twins,unswitch */

// A decimating FIR over a circular input ring, four taps a step.

#include <stdint.h>

#ifndef __SELACHE__
static void *circ(const void *p, long incr, const void *base, unsigned long len)
{
   long o = ((const char *)p - (const char *)base) + incr;
   if (o >= (long)len)
      o -= (long)len;
   if (o < 0)
      o += (long)len;
   return (void *)((const char *)base + o);
}
#define __builtin_circptr(p, i, b, l) circ((p), (i), (b), (l))
#endif

struct fir_args {
   uint32_t in_b, in_len, in_at, coef, taps, ratio;
   uint32_t out_b, out_len, out_at, n;
};

// n outputs: output j is the sum over k < taps of coef[k] in[at + j ratio
// + k], the input ring from in_at on and the output ring from out_at on,
// both circular.  taps is a multiple of four; the ring's length, in_at's
// place in it and ratio are even, so a pair of inputs never straddles the
// ring's end.
static void chain_fir_dec(const struct fir_args *a)
{
   const float *const in_b = (const float *)a->in_b;
   const uint32_t in_len = a->in_len * 4U;
   const float *w = (const float *)a->in_at;
   const float *const coef = (const float *)a->coef;
   const uint32_t quads = a->taps / 4U;
   const uint32_t ratio = a->ratio * 4U;
   const float *const out_b = (const float *)a->out_b;
   const uint32_t out_len = a->out_len * 4U;
   float *o = (float *)a->out_at;
   const uint32_t n = a->n;

   for (uint32_t j = 0U; j < n; j++) {
      const float *x = w;
      const float *c = coef;
      float s0 = 0.0F;
      float s1 = 0.0F;
      float s2 = 0.0F;
      float s3 = 0.0F;

      for (uint32_t k = 0U; k < quads; k++) {
         s0 += c[0] * x[0];
         s1 += c[1] * x[1];
         x = __builtin_circptr(x, 8, in_b, in_len);
         s2 += c[2] * x[0];
         s3 += c[3] * x[1];
         x = __builtin_circptr(x, 8, in_b, in_len);
         c += 4;
      }
      *o = (s0 + s2) + (s1 + s3);
      o = __builtin_circptr(o, 4, out_b, out_len);
      w = __builtin_circptr(w, ratio, in_b, in_len);
   }
}

#pragma section("seg_l1_block2_bss")
static float in[512];
#pragma section("seg_l1_block3_bss")
static float coef[64];
#pragma section("seg_l1_block2_bss")
static float out[64];
static struct fir_args fa;

int test_main(void)
{
   for (unsigned k = 0U; k < 512U; k++)
      in[k] = (float)((int)((k * 37U) & 63U) - 32);
   for (unsigned k = 0U; k < 64U; k++)
      coef[k] = (float)((int)((k * 11U) & 15U) - 8);
   uint32_t sum = 0U;
   for (unsigned taps = 16U; taps <= 64U; taps += 24U) {
      fa.in_b = (uint32_t)in; fa.in_len = 512U; fa.in_at = (uint32_t)&in[500];
      fa.coef = (uint32_t)coef; fa.taps = taps; fa.ratio = 6U;
      fa.out_b = (uint32_t)out; fa.out_len = 64U; fa.out_at = (uint32_t)&out[60];
      fa.n = 64U;
      chain_fir_dec(&fa);
      for (unsigned k = 0U; k < 64U; k++)
         sum = (sum * 3U) ^ (uint32_t)(int32_t)out[k];
   }
   return (int)sum;
}
