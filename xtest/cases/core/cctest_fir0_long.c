// SPDX-License-Identifier: GPL-3.0
// cctest_fir0_long.c --- a 2048-tap FIR accelerator pass, two blocks
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5f11cf9d */
/* @exp_ticks 0x4a07 */
/* @sim_err 3652 */

// The accelerator holds 1024 taps, so a 2048-tap pass runs as two blocks of
// 1024, the oldest first.  The second block's first MAC starts from the
// first block's sum rather than adding it at the end, which rounds
// differently; on the host the sums are worked longhand that way.

#include <stdint.h>

#define TAPS 2048U
#define BLOCK 1024U
#define WINDOW 5U
#define NIN (TAPS + WINDOW + 8U)
#define NOUT (WINDOW + 3U)

#pragma section("seg_l2_bss")
static volatile uint32_t coef[TAPS];
#pragma section("seg_l2_bss")
static volatile uint32_t in[NIN];
#pragma section("seg_l2_bss")
static volatile uint32_t out[NOUT];

static uint32_t seed = 0x2545F491U;

static uint32_t rnd_float(void)
{
   seed = (seed * 1664525U) + 1013904223U;
   const uint32_t e = 124U + ((seed >> 24) % 7U);

   return (seed & 0x80000000U) | (e << 23) | ((seed >> 1) & 0x7FFFFFU);
}

#ifdef __SELACHE__

#pragma section("seg_l2_bss")
static volatile uint32_t tcb[13];

#define MMR(a) (*(volatile uint32_t *)(a))
#define FIR0_CTL1 0x310C3000U
#define FIR0_DMASTAT 0x310C3004U
#define FIR0_CHNPTR 0x310C3070U
#define DPM0_PER_DIS0 0x31090070U

static void run_pass(void)
{
   tcb[0] = 0U;
   tcb[1] = TAPS;
   tcb[2] = 1U;
   tcb[3] = (uint32_t)coef >> 2;
   tcb[4] = (uint32_t)out >> 2;
   tcb[5] = NOUT;
   tcb[6] = 1U;
   tcb[7] = (uint32_t)out >> 2;
   tcb[8] = (uint32_t)in >> 2;
   tcb[9] = NIN;
   tcb[10] = 1U;
   tcb[11] = (uint32_t)in >> 2;
   tcb[12] = (TAPS - 1U) | (WINDOW << 14);
   MMR(DPM0_PER_DIS0) &= ~1U;
   MMR(FIR0_CTL1) = 0U;
   (void)MMR(FIR0_DMASTAT);
   MMR(FIR0_CHNPTR) = (uint32_t)&tcb[12] >> 2;
   MMR(FIR0_CTL1) = 0x141U;

   uint32_t seen = 0U;

   for (;;) {
      const uint32_t st = MMR(FIR0_DMASTAT);

      seen |= st;

      if ((seen & 0x40U) && !(st & 0x1FU))
         break;
   }

   MMR(FIR0_CTL1) = 0U;
}

#else

static float as_float(const uint32_t w)
{
   union {
      uint32_t u;
      float f;
   } v;

   v.u = w;
   return v.f;
}

static uint32_t as_word(const float f)
{
   union {
      uint32_t u;
      float f;
   } v;

   v.f = f;
   return v.u;
}

static void run_pass(void)
{
   for (uint32_t j = 0U; j <= WINDOW; j++) {
      volatile float s = 0.0F;

      for (uint32_t b = 0U; b < TAPS; b += BLOCK) {
         volatile float m[4] = {s, 0.0F, 0.0F, 0.0F};

         for (uint32_t k = b; k < b + BLOCK; k++) {
            volatile float p = as_float(coef[k]) * as_float(in[j + k]);

            if ((k - b) < 4U && !((b > 0U) && ((k % 4U) == 0U)))
               m[k % 4U] = p;
            else
               m[k % 4U] = m[k % 4U] + p;
         }

         volatile float lo = m[0] + m[1];
         volatile float hi = m[2] + m[3];

         s = lo + hi;
      }

      out[j] = as_word(s);
   }
}

#endif

int test_main(void)
{
   for (uint32_t k = 0U; k < TAPS; k++)
      coef[k] = rnd_float();

   for (uint32_t k = 0U; k < NIN; k++)
      in[k] = rnd_float();

   for (uint32_t k = 0U; k < NOUT; k++)
      out[k] = 0xDEADBEEFU;

   run_pass();

   uint32_t h = 0U;

   for (uint32_t k = 0U; k < NOUT; k++)
      h = ((h << 5) | (h >> 27)) ^ out[k];

   return (int)h;
}
