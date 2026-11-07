// SPDX-License-Identifier: GPL-3.0
// cctest_perf_power_x.c --- two channels' powers and cross spectrum averaged
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x63b6646b */
/* @exp_ticks 0x24a3e */
/* @sim_err 1752 */
/* @max_ticks 1211022 */
/* @slow_without avail_values,dag_walks,early_index,far_exits,flag_tests,forward_copies,graph,hoist,hwloops,index_reuse,index_walks,outer_walks,remat */

/* The SR835 analyzer's linear averaging (dsp/fftk_asm.s's afft_power_x
   in C, its PX_LINEAR mode): count bins of A's and B's powers, and with
   `cross` the cross spectrum A* B, into their averages, each a moving to
   a (1 - w) + v c w.  Bin i's two points' offsets in words are packed in
   tab[i], Z_k's in the high half and Z_-k's in the low.  From 0 Hz, with
   S = zr + yr, D = zr - yr, T = zi + yi, U = zi - yi: |A|^2 = S^2 + U^2,
   |B|^2 = T^2 + D^2, A* B = (S T - U D) - i (S D + U T).  Zoomed, A's
   point in base and B's in base_b: |A|^2 = ar^2 + ai^2, |B|^2 = br^2 +
   bi^2, A* B = (ar br + ai bi) + i (ar bi - ai br).  Built with
   -DPOWER_X_ASM the assembly runs instead, and with -DPOWER_X_STUB
   nothing, for the harness's own cycles. */
#include <stdint.h>
#include <string.h>

struct power_x {
   const uint32_t *tab;
   float *base;
   float *pa;
   float *pb;
   float *px;
   float *py;
   unsigned count;
   float c;
   float w;
   unsigned cross;
   unsigned zoom;
   float *base_b;
   unsigned mode;
   float wd;
   float *base_im;
   float *base_b_im;
   float tc;
   float ts;
   float dc;
   float ds;
   unsigned turn;
};

#if defined(POWER_X_ASM)
void afft_power_x(const struct power_x *p);
#elif defined(POWER_X_STUB)
static void afft_power_x(const struct power_x *p) { (void)p; }
#else
static void afft_power_x(const struct power_x *p)
{
   const uint32_t *const tab = p->tab;
   const float *const ar_ = p->base;
   const float *const ai_ = p->base_im;
   const float *const br_ = p->base_b;
   const float *const bi_ = p->base_b_im;
   float *const pa = p->pa;
   float *const pb = p->pb;
   float *const px = p->px;
   float *const py = p->py;
   const unsigned count = p->count;
   const unsigned cross = p->cross;
   const float cw = p->c * p->w;
   const float k = 1.0F - p->w;

   if (p->zoom == 0U) {
      for (unsigned i = 0U; i < count; i++) {
         const uint32_t e = tab[i];
         const float zr = ar_[e >> 16], zi = ai_[e >> 16];
         const float yr = br_[e & 0xFFFFU], yi = bi_[e & 0xFFFFU];
         const float s = zr + yr, d = zr - yr, t = zi + yi, u = zi - yi;

         pa[i] = (pa[i] * k) + (((s * s) + (u * u)) * cw);
         pb[i] = (pb[i] * k) + (((t * t) + (d * d)) * cw);
         if (cross != 0U) {
            px[i] = (px[i] * k) + (((s * t) - (u * d)) * cw);
            py[i] = (py[i] * k) - (((s * d) + (u * t)) * cw);
         }
      }
   } else {
      for (unsigned i = 0U; i < count; i++) {
         const uint32_t e = tab[i];
         const float ar = ar_[e >> 16], ai = ai_[e >> 16];
         const float br = br_[e & 0xFFFFU], bi = bi_[e & 0xFFFFU];

         pa[i] = (pa[i] * k) + (((ar * ar) + (ai * ai)) * cw);
         pb[i] = (pb[i] * k) + (((br * br) + (bi * bi)) * cw);
         if (cross != 0U) {
            px[i] = (px[i] * k) + (((ar * br) + (ai * bi)) * cw);
            py[i] = (py[i] * k) + (((ar * bi) - (ai * br)) * cw);
         }
      }
   }
}
#endif

#define N 512U
#define BINS 200U

#pragma section("seg_l1_block2_bss")
static float bre[2U * N];
#pragma section("seg_l1_block3_bss")
static float bim[2U * N];
#pragma section("seg_l1_block3_bss")
static float avg[4U][BINS];
#pragma section("seg_l1_block2_bss")
static uint32_t tab[BINS];
static volatile unsigned vbins = BINS;

int test_main(void)
{
   uint32_t h = 0U;
   uint32_t x = 12345U;

   for (unsigned i = 0U; i < 2U * N; i++) {
      x = (x * 1664525U) + 1013904223U;
      bre[i] = (float)((int32_t)x >> 20) * 0.0009765625F;
      x = (x * 1664525U) + 1013904223U;
      bim[i] = (float)((int32_t)x >> 20) * 0.0009765625F;
   }
   for (unsigned k = 0U; k < BINS; k++) {
      x = (x * 1664525U) + 1013904223U;
      tab[k] = ((x >> 23) << 16) | ((x >> 7) & 0x1FFU);
   }
   const unsigned bins = vbins;

   for (unsigned v = 0U; v < 4U; v++) {
      const unsigned zoom = v >> 1, cross = v & 1U;

      for (unsigned b = 0U; b < 4U; b++)
         for (unsigned i = 0U; i < BINS; i++)
            avg[b][i] = 0.0F;
      for (unsigned r = 0U; r < 8U; r++) {
         const struct power_x p = {tab, bre, avg[0], avg[1], avg[2], avg[3], bins, 0.25F, 0.125F, cross, zoom,
                                   zoom ? &bre[N] : bre, 0U, 0.0F, bim, zoom ? &bim[N] : bim, 1.0F, 0.0F, 1.0F, 0.0F, 0U};

         afft_power_x(&p);
      }
      for (unsigned b = 0U; b < 4U; b++)
         for (unsigned i = 0U; i < BINS; i++) {
            uint32_t u;

            memcpy(&u, &avg[b][i], sizeof u);
            h = (h ^ u) * 0x9E3779B1U;
         }
   }
   return (int)h;
}
