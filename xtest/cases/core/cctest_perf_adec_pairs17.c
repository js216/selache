// SPDX-License-Identifier: GPL-3.0
// cctest_perf_adec_pairs17.c --- a half-band of 17 tap pairs over two streams
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf992fce */
/* @exp_ticks 0x43ba */
/* @sim_err 2775 */
/* @max_ticks 140091 */
/* @slow_without avail_values,dag2,dag_reuse,dag_setup,dag_walks,derived_walks,fixed_counts,forward_copies,fuse,graph,groups,hoist,hwloops,index_walks,minus_walks,multifunction,mve,offset_walks,outer_loops,outer_walks,pair_lanes,pipeline,remove_dead,twins */

/* An FFT analyzer's half-band decimation (dsp/adec_asm.s's adec_pairs17 in
   C): m outputs of two streams a word apart, w words a sample, output q
   half of lo[2 q w + w] plus the sum over j < 17 of c_j (lo[2 q w - 2 w
   j] + hi[2 q w + 2 w j]), out q w words on, the taps each twice.  The
   assembly takes its taps from the last but one, round (adec.c
   tab_fill), and this C in order; the harness lays out each its own.
   Built with -DADEC_PAIRS17_ASM the assembly runs instead, and with
   -DADEC_PAIRS17_STUB nothing, for the harness's own cycles. */
#include <stdint.h>
#include <string.h>

struct hb_run {
   float *out;
   const float *lo;
   const float *hi;
   const float *tab;
   unsigned m;
   unsigned w;
};

#define PAIRS 17U

#if defined(ADEC_PAIRS17_ASM)
void adec_pairs17(const struct hb_run *r);
#elif defined(ADEC_PAIRS17_STUB)
static void adec_pairs17(const struct hb_run *r) { (void)r; }
#else
static void adec_pairs17(const struct hb_run *r)
{
   float *const out = r->out;
   const float *const lo = r->lo;
   const float *const hi = r->hi;
   const float *const tab = r->tab;
   const unsigned m = r->m;
   const unsigned w = r->w;

   for (unsigned q = 0U; q < m; q++) {
      const float *const l = &lo[2U * q * w];
      const float *const h = &hi[2U * q * w];
      float sa = l[w] * 0.5F;
      float sb = l[w + 1U] * 0.5F;

      for (unsigned j = 0U; j < PAIRS; j++) {
         const float *const lj = l - (2U * w * j);
         const float *const hj = h + (2U * w * j);

         sa = sa + ((lj[0] + hj[0]) * tab[2U * j]);
         sb = sb + ((lj[1] + hj[1]) * tab[(2U * j) + 1U]);
      }
      out[q * w] = sa;
      out[(q * w) + 1U] = sb;
   }
}
#endif

#define W 2U
#define M 48U
#define BACK (2U * W * (PAIRS - 1U))
#define IN ((2U * W * (M + PAIRS)) + BACK + 32U)

#pragma section("seg_l1_block2_bss")
static float in[IN];
#pragma section("seg_l1_block3_bss")
static float tab[2U * PAIRS];
#pragma section("seg_l1_block3_bss")
static float out[W * M];
static volatile unsigned vm = M;

int test_main(void)
{
   uint32_t h = 0U;
   uint32_t x = 12345U;
   float c[PAIRS];

   for (unsigned i = 0U; i < IN; i++) {
      x = (x * 1664525U) + 1013904223U;
      in[i] = (float)((int32_t)x >> 20) * 0.0009765625F;
   }
   for (unsigned k = 0U; k < PAIRS; k++) {
      x = (x * 1664525U) + 1013904223U;
      c[k] = (float)((int32_t)x >> 16) * 0.0000152587890625F;
   }
   for (unsigned k = 0U; k < PAIRS; k++) {
#ifdef ADEC_PAIRS17_ASM
      const float v = c[(k + PAIRS - 2U) % PAIRS];
#else
      const float v = c[k];
#endif
      tab[2U * k] = v;
      tab[(2U * k) + 1U] = v;
   }
   const unsigned m = vm;

   for (unsigned r = 0U; r < 8U; r++) {
      // lo and hi the pairs about the centre: the centre is lo + w.
      const float *const lo = &in[BACK + (W * r)];
      const struct hb_run run = {out, lo, lo + (2U * W), tab, m, W};

      adec_pairs17(&run);
      for (unsigned i = 0U; i < W * M; i++) {
         uint32_t u;

         memcpy(&u, &out[i], sizeof u);
         h = (h ^ u) * 0x9E3779B1U;
      }
   }
   return (int)h;
}
