// SPDX-License-Identifier: GPL-3.0
// cctest_perf_adec_sym.c --- a symmetric decimating filter, two streams
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9579741c */
/* @exp_ticks 0x4bb9 */
/* @sim_err 16 */
/* @max_ticks 156638 */
/* @slow_without avail_values,dag_setup,dag_walks,derived_walks,down_walks,early_index,fixed_counts,forward_copies,fuse,graph,hoist,hwloops,index_walks,outer_loops,outer_walks,pair_lanes,pipeline,remove_dead,schedule_loops,twins,unswitch */

/* The SR835 analyzer's third's and fifth's decimation (dsp/adec_asm.s's
   adec_sym in C): m outputs of two streams a word apart, w words a
   sample, output q the sum over j < pairs of c_j (lo[q step + j w] +
   hi[q step - j w]), then the centre c_pairs lo[q step + pairs w], out q
   w words on; tab holds c_0 .. c_pairs each twice.  Built with
   -DADEC_SYM_ASM the assembly runs instead, and with -DADEC_SYM_STUB
   nothing, for the harness's own cycles. */
#include <stdint.h>
#include <string.h>

struct sym_run {
   float *out;
   const float *lo;
   const float *hi;
   const float *tab;
   unsigned m;
   unsigned w;
   unsigned pairs;
   unsigned step;
};

#if defined(ADEC_SYM_ASM)
void adec_sym(const struct sym_run *r);
#elif defined(ADEC_SYM_STUB)
static void adec_sym(const struct sym_run *r) { (void)r; }
#else
static void adec_sym(const struct sym_run *r)
{
   float *const out = r->out;
   const float *const lo = r->lo;
   const float *const hi = r->hi;
   const float *const tab = r->tab;
   const unsigned m = r->m;
   const unsigned w = r->w;
   const unsigned pairs = r->pairs;
   const unsigned step = r->step;

   for (unsigned q = 0U; q < m; q++) {
      const float *l = &lo[q * step];
      const float *h = &hi[q * step];
      float sa = 0.0F;
      float sb = 0.0F;

      for (unsigned j = 0U; j < pairs; j++) {
         sa = sa + ((l[0] + h[0]) * tab[2U * j]);
         sb = sb + ((l[1] + h[1]) * tab[(2U * j) + 1U]);
         l += w;
         h -= w;
      }
      sa = sa + (l[0] * tab[2U * pairs]);
      sb = sb + (l[1] * tab[(2U * pairs) + 1U]);
      out[q * w] = sa;
      out[(q * w) + 1U] = sb;
   }
}
#endif

#define W 2U
#define PAIRS 10U
#define RATIO 5U
#define M 48U
#define TAPS ((2U * PAIRS) + 1U)
#define IN (W * ((RATIO * M) + TAPS + 8U))

#pragma section("seg_l1_block2_bss")
static float in[IN];
#pragma section("seg_l1_block3_bss")
static float tab[2U * (PAIRS + 1U)];
#pragma section("seg_l1_block3_bss")
static float out[W * M];
static volatile unsigned vm = M;

int test_main(void)
{
   uint32_t h = 0U;
   uint32_t x = 12345U;

   for (unsigned i = 0U; i < IN; i++) {
      x = (x * 1664525U) + 1013904223U;
      in[i] = (float)((int32_t)x >> 20) * 0.0009765625F;
   }
   for (unsigned k = 0U; k <= PAIRS; k++) {
      x = (x * 1664525U) + 1013904223U;
      tab[2U * k] = (float)((int32_t)x >> 16) * 0.0000152587890625F;
      tab[(2U * k) + 1U] = tab[2U * k];
   }
   const unsigned m = vm;

   for (unsigned r = 0U; r < 8U; r++) {
      const struct sym_run run = {out, &in[W * r], &in[(W * r) + (W * (TAPS - 1U))], tab, m, W, PAIRS, W * RATIO};

      adec_sym(&run);
      for (unsigned i = 0U; i < W * M; i++) {
         uint32_t u;

         memcpy(&u, &out[i], sizeof u);
         h = (h ^ u) * 0x9E3779B1U;
      }
   }
   return (int)h;
}
