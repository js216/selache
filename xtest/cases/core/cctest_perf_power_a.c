// SPDX-License-Identifier: GPL-3.0
// cctest_perf_power_a.c --- one channel's power spectrum into its average
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc96a5aba */
/* @exp_ticks 0x4cfc */
/* @sim_err 3520 */
/* @max_ticks 162472 */
/* @slow_without address_regs,ccp,dag_walks,fixed_counts,fuse,graph,hoist,hwloops,index_walks,inline_calls,outer_loops,outer_walks,pipeline,remove_dead,schedule_loops */

/* The SR835 analyzer's averaging of A's power alone (dsp/fftk_asm.s's
   afft_power_a in C): count bins, bin i's two points z and y of the
   packed transform at the byte addresses at[2 i] and at[2 i + 1], their
   imaginary parts im words on; avg[i] += (q |z + y*|^2 - avg[i]) w, with
   |z + y*|^2 = (zr + yr)^2 + (zi - yi)^2.  Built with -DPOWER_A_ASM the
   assembly runs instead, and with -DPOWER_A_STUB nothing, for the
   harness's own cycles. */
#include <stdint.h>
#include <string.h>

// A byte address as the firmware's table holds it: 32 bits on the DSP,
// a pointer's width on the host that checks the answer.
#ifdef __SELACHE__
typedef uint32_t addr_t;
#else
typedef uintptr_t addr_t;
#endif

struct power_a {
   const addr_t *at;
   float *avg;
   unsigned count;
   float q;
   float w;
   int im;
};

#if defined(POWER_A_ASM)
void afft_power_a(const struct power_a *p);
#elif defined(POWER_A_STUB)
static void afft_power_a(const struct power_a *p) { (void)p; }
#else
static void afft_power_a(const struct power_a *p)
{
   const addr_t *const at = p->at;
   float *const avg = p->avg;
   const unsigned count = p->count;
   const float q = p->q;
   const float w = p->w;
   const int im = p->im;

   for (unsigned i = 0U; i < count; i++) {
      const float *const z = (const float *)(uintptr_t)at[2U * i];
      const float *const y = (const float *)(uintptr_t)at[(2U * i) + 1U];
      const float s = z[0] + y[0];
      const float u = z[im] - y[im];
      const float pw = (s * s) + (u * u);
      const float a = avg[i];

      avg[i] = (((pw * q) - a) * w) + a;
   }
}
#endif

#define N 512U
#define BINS 200U

#pragma section("seg_l1_block2_bss")
static float buf[2U * N];
#pragma section("seg_l1_block3_bss")
static float avg[BINS];
#pragma section("seg_l1_block3_bss")
static addr_t at[2U * BINS];
static volatile unsigned vbins = BINS;

static unsigned rev9(const unsigned k)
{
   unsigned r = 0U;

   for (unsigned b = 0U; b < 9U; b++)
      r |= ((k >> b) & 1U) << (8U - b);
   return r;
}

int test_main(void)
{
   uint32_t h = 0U;
   uint32_t x = 12345U;

   for (unsigned i = 0U; i < 2U * N; i++) {
      x = (x * 1664525U) + 1013904223U;
      buf[i] = (float)((int32_t)x >> 20) * 0.0009765625F;
   }
   for (unsigned k = 0U; k < BINS; k++) {
      at[2U * k] = (addr_t)(uintptr_t)&buf[rev9(k + 1U)];
      at[(2U * k) + 1U] = (addr_t)(uintptr_t)&buf[rev9(N - (k + 1U))];
      avg[k] = 0.0F;
   }
   const unsigned bins = vbins;

   for (unsigned r = 0U; r < 16U; r++) {
      const struct power_a p = {at, avg, bins, 0.25F, 0.125F, (int)N};

      afft_power_a(&p);
   }
   for (unsigned i = 0U; i < BINS; i++) {
      uint32_t u;

      memcpy(&u, &avg[i], sizeof u);
      h = (h ^ u) * 0x9E3779B1U;
   }
   return (int)h;
}
