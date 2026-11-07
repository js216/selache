// SPDX-License-Identifier: GPL-3.0
// cctest_perf_oct_sections.c --- two filter lanes written side by side
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb97ac7ba */
/* @exp_ticks 0x1537 */
/* @sim_err 8 */
/* @max_ticks 44399 */
/* @slow_without address_regs,dag_walks,field_offsets,forward_copies,fuse,graph,hoist,hwloops,index_walks,pair_lanes,remove_dead,twins */

/* The SR835 octave bank's band filter (dsp/oct_asm.s's oct_sections in
   C): three direct form II transposed sections over the samples of two
   channels, A and B a word apart, u = g x, y = u + s, s = t + c y,
   t = d y - u, the last y squared and summed.  The band holds each
   coefficient twice, A's and B's side by side, then the states and the
   sums the same way.  Both lanes are written out in one loop, the same
   operations on A's values and on B's: paired, A runs on PEx and B on
   PEy, as in the assembly.  Built with -DOCT_ASM and linked with
   oct_asm.s, the assembly takes 38608 cycles, board and selsim alike;
   @max_ticks is that by 1.15, the C's 22 instructions a sample to the
   assembly's 21 and the states moved in and out of the S registers
   around the loop. */
#include <stdint.h>
#include <string.h>

struct sec_run {
   const float *x;
   unsigned m;
   float *band;
};

#ifdef OCT_ASM
void oct_sections(const struct sec_run *r);
#else
static void oct_sections(const struct sec_run *r)
{
   const float *x = r->x;
   const unsigned m = r->m;
   float *const b = r->band;
   float s0a = b[18], s0b = b[19], t0a = b[20], t0b = b[21];
   float s1a = b[22], s1b = b[23], t1a = b[24], t1b = b[25];
   float s2a = b[26], s2b = b[27], t2a = b[28], t2b = b[29];
   float qa = b[30], qb = b[31];

   for (unsigned i = 0U; i < m; i++) {
      const float xa = x[2U * i];
      const float xb = x[(2U * i) + 1U];
      const float ua0 = b[0] * xa;
      const float ub0 = b[1] * xb;
      const float ya0 = ua0 + s0a;
      const float yb0 = ub0 + s0b;
      s0a = t0a + (b[2] * ya0);
      s0b = t0b + (b[3] * yb0);
      t0a = (b[4] * ya0) - ua0;
      t0b = (b[5] * yb0) - ub0;
      const float ua1 = ya0 * b[6];
      const float ub1 = yb0 * b[7];
      const float ya1 = ua1 + s1a;
      const float yb1 = ub1 + s1b;
      s1a = t1a + (b[8] * ya1);
      s1b = t1b + (b[9] * yb1);
      t1a = (b[10] * ya1) - ua1;
      t1b = (b[11] * yb1) - ub1;
      const float ua2 = ya1 * b[12];
      const float ub2 = yb1 * b[13];
      const float ya2 = ua2 + s2a;
      const float yb2 = ub2 + s2b;
      s2a = t2a + (b[14] * ya2);
      s2b = t2b + (b[15] * yb2);
      t2a = (b[16] * ya2) - ua2;
      t2b = (b[17] * yb2) - ub2;
      qa = qa + (ya2 * ya2);
      qb = qb + (yb2 * yb2);
   }
   b[18] = s0a;
   b[19] = s0b;
   b[20] = t0a;
   b[21] = t0b;
   b[22] = s1a;
   b[23] = s1b;
   b[24] = t1a;
   b[25] = t1b;
   b[26] = s2a;
   b[27] = s2b;
   b[28] = t2a;
   b[29] = t2b;
   b[30] = qa;
   b[31] = qb;
}
#endif

#define SAMPLES 64U
#define RUNS 16U

static float in[2U * SAMPLES];
static float band[34];
static volatile unsigned vm = SAMPLES;

int test_main(void)
{
   static const float g[3] = {0.0625F, 0.03125F, 0.015625F};
   static const float a1[3] = {-1.875F, -1.75F, -1.9375F};
   static const float a2[3] = {0.9375F, 0.875F, 0.96875F};
   uint32_t h = 0U;

   for (unsigned q = 0U; q < 3U; q++) {
      band[6U * q] = g[q];
      band[(6U * q) + 1U] = g[q];
      band[(6U * q) + 2U] = -a1[q];
      band[(6U * q) + 3U] = -a1[q];
      band[(6U * q) + 4U] = -a2[q];
      band[(6U * q) + 5U] = -a2[q];
   }
   for (unsigned i = 0U; i < 2U * SAMPLES; i++)
      in[i] = (float)((int)((i * 37U) % 101U) - 50) * 0.015625F;
   const unsigned m = vm;
   for (unsigned r = 0U; r < RUNS; r++) {
      const struct sec_run run = {in, m, band};

      oct_sections(&run);
   }
   for (unsigned i = 18U; i < 32U; i++) {
      uint32_t w;

      memcpy(&w, &band[i], sizeof w);
      h = (h * 31U) ^ w;
   }
   return (int)h;
}
