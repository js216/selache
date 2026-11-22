// SPDX-License-Identifier: GPL-3.0
// cctest_fir0_reenable.c --- FIR0 enabled on another chain while a disabled pass runs
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3112131 */
/* @exp_ticks 0x1f47 */
/* @sim_err 1282 */

// Enabled again on another chain while the channel it was stopped in
// still runs, the write goes through at once (in under 200 cycles; 34 on
// the board, whatever is left of the pass) and the new chain runs after
// that channel, ACDONE coming at its end, whatever the time between the
// disable and the enable (0, 3000 and 9000 cycles here): each channel's
// last output is written.  On the host these are the board's answers,
// hashed the same way.

#include <stdint.h>

#define NOBS 12U

#ifdef __SELACHE__

#define TAPS 64U
#define WINDOW 200U
#define RING 256U

#pragma section("seg_l2_bss")
static volatile float coef[TAPS];
#pragma section("seg_l2_bss")
static volatile float in[1024];
#pragma section("seg_l2_bss")
static volatile float out[3][RING];
#pragma section("seg_l2_bss")
static volatile uint32_t tcb[3 * 13];

#define MMR(a) (*(volatile uint32_t *)(a))
#define FIR0_CTL1 0x310C3000U
#define FIR0_DMASTAT 0x310C3004U
#define FIR0_CHNPTR 0x310C3070U
#define DPM0_PER_DIS0 0x31090070U
#define GO 0x141U

static uint32_t emuclk(void)
{
   uint32_t c;

   asm volatile("%0 = EMUCLK" : "=r"(c));
   return c;
}

static void spin(const uint32_t cycles)
{
   const uint32_t t0 = emuclk();

   while ((emuclk() - t0) < cycles) {
   }
}

// `chans` chained channels, channel c writing out[c].
static void setup(const uint32_t chans, const uint32_t taps, const uint32_t window)
{
   for (uint32_t c = 0U; c < chans; c++) {
      volatile uint32_t *const t = &tcb[13U * c];

      for (uint32_t k = 0U; k < RING; k++)
         out[c][k] = -1.0F;

      t[0] = (chans > 1U) ? ((uint32_t)&tcb[(13U * ((c + 1U) % chans)) + 12U] >> 2) : 0U;
      t[1] = taps;
      t[2] = 1U;
      t[3] = (uint32_t)coef >> 2;
      t[4] = (uint32_t)out[c] >> 2;
      t[5] = RING;
      t[6] = 1U;
      t[7] = (uint32_t)out[c] >> 2;
      t[8] = (uint32_t)in >> 2;
      t[9] = 1024U;
      t[10] = 1U;
      t[11] = (uint32_t)in >> 2;
      t[12] = (taps - 1U) | (window << 14);
   }

   MMR(FIR0_CTL1) = 0U;
   (void)MMR(FIR0_DMASTAT);
   MMR(FIR0_CHNPTR) = (uint32_t)&tcb[12] >> 2;
}

// DMASTAT until `done` has been seen and nothing is busy, all of it ORed.
static uint32_t settle(const uint32_t done)
{
   uint32_t seen = 0U;

   for (uint32_t k = 0U; k < 1000000U; k++) {
      const uint32_t st = MMR(FIR0_DMASTAT);

      seen |= st;

      if ((seen & done) && !(st & 0x1FU))
         break;
   }

   return seen;
}

static void observe(uint32_t *obs)
{
   static const uint32_t delays[3] = {0U, 3000U, 9000U};

   MMR(DPM0_PER_DIS0) &= ~1U;

   for (uint32_t k = 0U; k < TAPS; k++)
      coef[k] = (k < 4U) ? (float)(1U << (4U * k)) : 0.0F;

   for (uint32_t k = 0U; k < 1024U; k++)
      in[k] = (float)((k % 37U) + 1U);

   for (uint32_t r = 0U; r < 3U; r++) {
      setup(2U, TAPS, WINDOW);
      tcb[0] = 0U;
      tcb[13] = 0U;
      tcb[13U + 1U] = 4U;
      tcb[13U + 12U] = 3U | (6U << 14);
      MMR(FIR0_CTL1) = GO;
      MMR(FIR0_CTL1) = 0U;
      spin(delays[r]);
      MMR(FIR0_CHNPTR) = (uint32_t)&tcb[25] >> 2;
      const uint32_t t0 = emuclk();
      MMR(FIR0_CTL1) = GO;
      const uint32_t t1 = emuclk();
      obs[4U * r] = ((t1 - t0) < 200U) ? 1U : 0U;
      obs[(4U * r) + 1U] = settle(0x40U) & 0x60U;
      MMR(FIR0_CTL1) = 0U;
      obs[(4U * r) + 2U] = (out[0][200] != -1.0F) ? 1U : 0U;
      obs[(4U * r) + 3U] = (out[1][6] != -1.0F) ? 1U : 0U;
   }
}

#else

// The board's answers (2026-11-07).
static void observe(uint32_t *obs)
{
   static const uint32_t board[NOBS] = {1U, 0x60U, 1U, 1U, 1U, 0x60U, 1U, 1U, 1U, 0x60U, 1U, 1U};

   for (uint32_t k = 0U; k < NOBS; k++)
      obs[k] = board[k];
}

#endif

int test_main(void)
{
   uint32_t obs[NOBS];

   observe(obs);

   uint32_t h = 0U;

   for (uint32_t k = 0U; k < NOBS; k++)
      h = ((h << 5) | (h >> 27)) ^ obs[k];

   return (int)h;
}
