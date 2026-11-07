// SPDX-License-Identifier: GPL-3.0
// cctest_perf_adec_mix17.c --- a zoom's mixing half-band of 17 pairs, A and B
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe50441c4 */
/* @exp_ticks 0x7e4a */
/* @sim_err 16 */
/* @max_ticks 261234 */
/* @slow_without avail_values,dag2,dag_reuse,dag_setup,dag_walks,field_offsets,fixed_counts,forward_copies,fuse,graph,groups,hoist,hwloops,index_walks,minus_walks,multifunction,number_values,outer_loops,outer_walks,pair_lanes,pipeline,remat,remove_dead,twins */

/* The SR835 analyzer's zoom's first stage (dsp/adec_asm.s's adec_mix17 in
   C): m outputs of A and B interleaved, output q's real part half of
   lo[4 q + 2] plus the sum over j < 17 of h_j cos(w k_j) (lo[4 q - 4 j]
   + hi[4 q + 4 j]), to out[4 q], its imaginary part 0 plus the sum of h_j
   sin(w k_j) (lo - hi), to out[4 q + 2], B a word on throughout.  The
   assembly takes its taps from the last pair, round (adec.c mix_halve),
   this C in order; the harness lays out each its own.  Built with
   -DADEC_MIX17_ASM the assembly runs instead, and with -DADEC_MIX17_STUB nothing,
   for the harness's own cycles. */
#include <stdint.h>
#include <string.h>

struct mix_run {
   float *out;
   const float *lo;
   const float *hi;
   const float *tab;
   unsigned m;
};

#define PAIRS 17U

#if defined(ADEC_MIX17_ASM)
void adec_mix17(const struct mix_run *r);
#elif defined(ADEC_MIX17_STUB)
static void adec_mix17(const struct mix_run *r) { (void)r; }
#else
static void adec_mix17(const struct mix_run *r)
{
   float *const out = r->out;
   const float *const lo = r->lo;
   const float *const hi = r->hi;
   const float *const tab = r->tab;
   const unsigned m = r->m;

   for (unsigned q = 0U; q < m; q++) {
      const float *const l = &lo[4U * q];
      const float *const h = &hi[4U * q];
      float ra = l[2] * 0.5F;
      float rb = l[3] * 0.5F;
      float ia = 0.0F;
      float ib = 0.0F;

      for (unsigned j = 0U; j < PAIRS; j++) {
         const float *const lj = l - (4U * j);
         const float *const hj = h + (4U * j);
         const float *const t = &tab[4U * j];

         ra = ra + ((lj[0] + hj[0]) * t[0]);
         rb = rb + ((lj[1] + hj[1]) * t[1]);
         ia = ia + ((lj[0] - hj[0]) * t[2]);
         ib = ib + ((lj[1] - hj[1]) * t[3]);
      }
      out[4U * q] = ra;
      out[(4U * q) + 1U] = rb;
      out[(4U * q) + 2U] = ia;
      out[(4U * q) + 3U] = ib;
   }
}
#endif

#define M 48U
#define BACK (4U * (PAIRS - 1U))
#define IN ((4U * (M + PAIRS)) + BACK + 32U)

#pragma section("seg_l1_block2_bss")
static float in[IN];
#pragma section("seg_l1_block3_bss")
static float tab[4U * PAIRS];
#pragma section("seg_l1_block3_bss")
static float out[4U * M];
static volatile unsigned vm = M;

int test_main(void)
{
   uint32_t h = 0U;
   uint32_t x = 12345U;
   float re[PAIRS], im[PAIRS];

   for (unsigned i = 0U; i < IN; i++) {
      x = (x * 1664525U) + 1013904223U;
      in[i] = (float)((int32_t)x >> 20) * 0.0009765625F;
   }
   for (unsigned k = 0U; k < PAIRS; k++) {
      x = (x * 1664525U) + 1013904223U;
      re[k] = (float)((int32_t)x >> 16) * 0.0000152587890625F;
      x = (x * 1664525U) + 1013904223U;
      im[k] = (float)((int32_t)x >> 16) * 0.0000152587890625F;
   }
   for (unsigned j = 0U; j < PAIRS; j++) {
#ifdef ADEC_MIX17_ASM
      float *const t = &tab[4U * ((j + 1U) % PAIRS)];
#else
      float *const t = &tab[4U * j];
#endif
      t[0] = re[j];
      t[1] = re[j];
      t[2] = im[j];
      t[3] = im[j];
   }
   const unsigned m = vm;

   for (unsigned r = 0U; r < 8U; r++) {
      // lo and hi the pairs about the centre, lo + 2.
      const float *const lo = &in[BACK + (4U * r)];
      const struct mix_run run = {out, lo, lo + 4U, tab, m};

      adec_mix17(&run);
      for (unsigned i = 0U; i < 4U * M; i++) {
         uint32_t u;

         memcpy(&u, &out[i], sizeof u);
         h = (h ^ u) * 0x9E3779B1U;
      }
   }
   return (int)h;
}
