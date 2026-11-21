// SPDX-License-Identifier: GPL-3.0
// cctest_fir0_disable.c --- what clearing FIR0_CTL1.EN does to a pass and ACDONE
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x920baf20 */
/* @exp_ticks 0x33d9 */
/* @sim_err 1062 */

// Clearing the accelerator's enable does not abort it.  Once a pass is done,
// ACDONE stays set through the disable until DMASTAT is read.  Cleared while
// a single channel runs, the channel finishes, writes every output and
// raises ACDONE.  Cleared in a chain, the channel under way finishes with
// WDONE, the rest never start, and ACDONE does not come; CURCHNL is left at
// the channels still to go less one.  Enabling again while the disabled
// channel runs holds the core until it is done, then the new pass runs.  On
// the host these are the board's answers, hashed the same way.

#include <stdint.h>

#define NOBS 14U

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

static uint32_t written(const uint32_t c)
{
   uint32_t n = 0U;

   for (uint32_t k = 0U; k < RING; k++)
      n += (out[c][k] != -1.0F) ? 1U : 0U;

   return n;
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
   MMR(DPM0_PER_DIS0) &= ~1U;

   for (uint32_t k = 0U; k < TAPS; k++)
      coef[k] = (k < 4U) ? (float)(1U << (4U * k)) : 0.0F;

   for (uint32_t k = 0U; k < 1024U; k++)
      in[k] = (float)((k % 37U) + 1U);

   // Done, then disabled: ACDONE survives the disable, not the read.
   setup(1U, 4U, 6U);
   MMR(FIR0_CTL1) = GO;
   spin(20000U);
   MMR(FIR0_CTL1) = 0U;
   obs[0] = MMR(FIR0_DMASTAT);
   obs[1] = MMR(FIR0_DMASTAT);

   // Disabled at once: the single channel still runs to the end.
   setup(1U, TAPS, WINDOW);
   MMR(FIR0_CTL1) = GO;
   MMR(FIR0_CTL1) = 0U;
   const uint32_t st = MMR(FIR0_DMASTAT);
   obs[2] = st & 0x60U;
   obs[3] = (st & 0x1FU) ? 1U : 0U;
   obs[4] = settle(0x40U) & 0x60U;
   obs[5] = written(0U);

   // Disabled at once in a chain of three: one channel, no ACDONE.
   setup(3U, TAPS, WINDOW);
   MMR(FIR0_CTL1) = GO | (2U << 1);
   MMR(FIR0_CTL1) = 0U;
   obs[6] = settle(0x20U) & 0x60U;
   obs[7] = MMR(FIR0_DMASTAT);
   obs[8] = written(0U);
   obs[9] = written(1U);
   obs[10] = written(2U);

   // Enabled again while the disabled pass runs: it ends, then the new
   // one runs.
   setup(2U, TAPS, WINDOW);
   tcb[0] = 0U;
   tcb[13] = 0U;
   tcb[13U + 1U] = 4U;
   tcb[13U + 12U] = 3U | (6U << 14);
   MMR(FIR0_CTL1) = GO;
   MMR(FIR0_CTL1) = 0U;
   MMR(FIR0_CHNPTR) = (uint32_t)&tcb[25] >> 2;
   MMR(FIR0_CTL1) = GO;
   (void)settle(0x40U);
   MMR(FIR0_CTL1) = 0U;
   obs[11] = written(0U);
   obs[12] = written(1U);
   obs[13] = (uint32_t)out[1][0];
}

#else

// The board's answers (2026-10-07).
static void observe(uint32_t *obs)
{
   static const uint32_t board[NOBS] = {0x60U, 0U,   0U, 1U, 0x60U, 201U, 0x20U,
                                        0x80U, 201U, 0U, 0U, 201U,  7U,   1U + 16U * 2U + 256U * 3U + 4096U * 4U};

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
