// SPDX-License-Identifier: GPL-3.0
// cctest_fir0_chain.c --- two chained FIR accelerator channels over rings
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf4309cab */
/* @exp_ticks 0x622 */
/* @sim_err 264 */

// Two TCBs chained from one start: a decimation by five reading a ring part
// way in and writing a ring in L1 through its system alias, then an
// interpolation by three.  Both rings wrap.  The outputs and the indices the
// accelerator writes back into each TCB are hashed; on the host the same
// passes are worked longhand.  Output j sums coefficient k times delay-line
// position j R + k (position p is input p / L, or zero, interpolating), and
// a pass moves its input on by (w + 1) R, or by (w + 1) / L rounded up.

#include <stdint.h>

#define NCOEF 32U
#define IN0 80U
#define IN1 12U
#define OUT0 24U
#define OUT1 40U

#pragma section("seg_l2_bss")
static volatile uint32_t coef[NCOEF];
#pragma section("seg_l2_bss")
static volatile uint32_t in0[IN0];
#pragma section("seg_l2_bss")
static volatile uint32_t in1[IN1];
#pragma section("seg_l1_block3_bss")
static volatile uint32_t out0[OUT0];
#pragma section("seg_l2_bss")
static volatile uint32_t out1[OUT1];
#pragma section("seg_l2_bss")
static volatile uint32_t tcb[26];

struct pass {
   const volatile uint32_t *coef;
   uint32_t taps, window, ratio, up;
   volatile uint32_t *in;
   uint32_t in_len, in_at;
   volatile uint32_t *out;
   uint32_t out_len, out_at;
};

static uint32_t seed = 0x9E3779B9U;

static uint32_t rnd_float(void)
{
   seed = (seed * 1664525U) + 1013904223U;
   const uint32_t e = 124U + ((seed >> 24) % 7U);

   return (seed & 0x80000000U) | (e << 23) | ((seed >> 1) & 0x7FFFFFU);
}

#ifdef __SELACHE__

#define MMR(a) (*(volatile uint32_t *)(a))
#define FIR0_CTL1 0x310C3000U
#define FIR0_DMASTAT 0x310C3004U
#define FIR0_CHNPTR 0x310C3070U
#define DPM0_PER_DIS0 0x31090070U

// What the accelerator's DMA reaches L1 at.
static uint32_t sys_word(const volatile uint32_t *p)
{
   const uint32_t a = (uint32_t)p;

   return ((a < 0x3A0000U) ? (a | 0x28000000U) : a) >> 2;
}

static void set_tcb(volatile uint32_t *t, const struct pass *p, uint32_t next)
{
   t[0] = next;
   t[1] = p->taps;
   t[2] = 1U;
   t[3] = sys_word(p->coef);
   t[4] = sys_word(p->out);
   t[5] = p->out_len;
   t[6] = 1U;
   t[7] = sys_word(&p->out[p->out_at]);
   t[8] = sys_word(p->in);
   t[9] = p->in_len;
   t[10] = 1U;
   t[11] = sys_word(&p->in[p->in_at]);
   t[12] = (p->taps - 1U) | (p->window << 14) | (1U << 29) | ((p->ratio - 1U) << 25) |
           (p->up ? (1U << 30) : 0U);
}

static void run(const struct pass *p, uint32_t *wb)
{
   set_tcb(&tcb[0], &p[0], sys_word(&tcb[25]));
   set_tcb(&tcb[13], &p[1], sys_word(&tcb[12]));
   MMR(DPM0_PER_DIS0) &= ~1U;
   MMR(FIR0_CTL1) = 0U;
   (void)MMR(FIR0_DMASTAT);
   MMR(FIR0_CHNPTR) = sys_word(&tcb[12]);
   MMR(FIR0_CTL1) = 0x141U | (1U << 1);

   uint32_t seen = 0U;

   for (;;) {
      const uint32_t st = MMR(FIR0_DMASTAT);

      seen |= st;

      if ((seen & 0x40U) && !(st & 0x1FU))
         break;
   }

   MMR(FIR0_CTL1) = 0U;

   for (uint32_t c = 0U; c < 2U; c++) {
      wb[2U * c] = tcb[(13U * c) + 11U] - sys_word(p[c].in);
      wb[(2U * c) + 1U] = tcb[(13U * c) + 7U] - sys_word(p[c].out);
   }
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

static void one(const struct pass *p, uint32_t *wb)
{
   const uint32_t step = p->up ? 1U : p->ratio;

   for (uint32_t j = 0U; j <= p->window; j++) {
      volatile float m[4] = {0.0F, 0.0F, 0.0F, 0.0F};

      for (uint32_t k = 0U; k < p->taps; k++) {
         const uint32_t pos = (j * step) + k;
         float x = 0.0F;

         if (!p->up)
            x = as_float(p->in[(p->in_at + pos) % p->in_len]);
         else if ((pos % p->ratio) == 0U)
            x = as_float(p->in[(p->in_at + (pos / p->ratio)) % p->in_len]);

         volatile float prod = as_float(p->coef[k]) * x;

         if (k < 4U)
            m[k % 4U] = prod;
         else
            m[k % 4U] = m[k % 4U] + prod;
      }

      volatile float lo = m[0] + m[1];
      volatile float hi = m[2] + m[3];
      volatile float s = lo + hi;

      p->out[(p->out_at + j) % p->out_len] = as_word(s);
   }

   const uint32_t n = p->window + 1U;
   const uint32_t adv = p->up ? ((n + p->ratio - 1U) / p->ratio) : (n * p->ratio);

   wb[0] = (p->in_at + adv) % p->in_len;
   wb[1] = (p->out_at + n) % p->out_len;
}

static void run(const struct pass *p, uint32_t *wb)
{
   one(&p[0], &wb[0]);
   one(&p[1], &wb[2]);
}

#endif

int test_main(void)
{
   for (uint32_t k = 0U; k < NCOEF; k++)
      coef[k] = rnd_float();

   for (uint32_t k = 0U; k < IN0; k++)
      in0[k] = rnd_float();

   for (uint32_t k = 0U; k < IN1; k++)
      in1[k] = rnd_float();

   for (uint32_t k = 0U; k < OUT0; k++)
      out0[k] = 0xDEADBEEFU;

   for (uint32_t k = 0U; k < OUT1; k++)
      out1[k] = 0xDEADBEEFU;

   const struct pass p[2] = {
       {coef, 23U, 19U, 5U, 0U, in0, IN0, 70U, out0, OUT0, 9U},
       {&coef[23], 7U, 26U, 3U, 1U, in1, IN1, 5U, out1, OUT1, 0U},
   };
   uint32_t wb[4];

   run(p, wb);

   uint32_t h = 0U;

   for (uint32_t k = 0U; k < OUT0; k++)
      h = ((h << 5) | (h >> 27)) ^ out0[k];

   for (uint32_t k = 0U; k < OUT1; k++)
      h = ((h << 5) | (h >> 27)) ^ out1[k];

   for (uint32_t k = 0U; k < 4U; k++)
      h = ((h << 5) | (h >> 27)) ^ wb[k];

   return (int)h;
}
