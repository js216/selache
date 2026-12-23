// SPDX-License-Identifier: GPL-3.0
// cctest_perf_kernel_groups.c --- a kernel's multiplies and adds in their groups
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf0b63ee1 */
/* @exp_ticks 0x2895 */
/* @sim_err 1663 */
/* @max_ticks 83600 */
/* @slow_without kernel_groups */

/* Seven tap pairs over two streams a word apart, summed into two outputs
   a sample: the pipelined kernel gives cycles a multiply and an add each,
   one instruction only with the multiply's operands in R0-R3 and R4-R7
   and the add's in R8-R11 and R12-R15.  Fourteen values live at once
   leave the groups short, and the allocator's votes alone left a third of
   those cycles split (cctest_perf_adec_pairs7's loop, in a case of its
   own). */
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

#define PAIRS 7U

static void taps7(const struct hb_run *r)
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
      const float v = c[k];
      tab[2U * k] = v;
      tab[(2U * k) + 1U] = v;
   }
   const unsigned m = vm;

   for (unsigned r = 0U; r < 8U; r++) {
      // lo and hi the pairs about the centre: the centre is lo + w.
      const float *const lo = &in[BACK + (W * r)];
      const struct hb_run run = {out, lo, lo + (2U * W), tab, m, W};

      taps7(&run);
      for (unsigned i = 0U; i < W * M; i++) {
         uint32_t u;

         memcpy(&u, &out[i], sizeof u);
         h = (h ^ u) * 0x9E3779B1U;
      }
   }
   return (int)h;
}
