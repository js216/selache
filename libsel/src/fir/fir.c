/* SPDX-License-Identifier: MIT */
/* fir.c --- One pass of the SHARC+ FIR accelerator */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfir.h"
#include "sel2156x.h"

/* The chain pointer DMA loads a pass's thirteen words in the order of
   the Hardware Reference's Table 38-6, from the last down. */
#define TCB_WORDS 13U

#define POLL_MAX 1000000U

/* The DMA sees L1 at the core's byte address plus this (datasheet Table
   4), and L2 where the core does. */
#define L1_START 0x00240000U
#define L1_END 0x00400000U
#define L1_SYSTEM 0x28000000U

#pragma section("seg_l1_block2_bss")
static volatile uint32_t tcb[TCB_WORDS];

/* Every FIR address register holds a word address: the system byte
   address without its low two bits (HRM 38-40). */
static uint32_t word_address(const volatile void *p)
{
	uint32_t a = (uint32_t)(uintptr_t)p;

	if (a >= L1_START && a < L1_END)
		a += L1_SYSTEM;
	return a >> 2U;
}

void sel_fir_init(void)
{
	MMR32(MMR_DPM0_PER_DIS0) &= ~DPM_PER_DIS0_FIR0;
	MMR32(MMR_FIR0_CTL1) = 0U;
	(void)MMR32(MMR_FIR0_DMASTAT);
}

uint32_t sel_fir_run(const struct sel_fir_pass *p)
{
	/* Decimating, the accelerator takes ratio inputs an output;
	   interpolating, one input every ratio outputs (HRM 38-7, 38-8). */
	const unsigned in_count =
		p->in_count ? p->in_count :
		p->up ? (p->taps - 1U + p->ratio - 1U) / p->ratio +
				p->window / p->ratio :
			p->taps - 1U + p->window * p->ratio;
	unsigned spins = POLL_MAX;
	uint32_t seen = 0U;
	unsigned done = 0U;

	MMR32(MMR_FIR0_CTL1) = 0U;
	(void)MMR32(MMR_FIR0_DMASTAT);

	tcb[0] = 0U;                          /* CHNPTR: the chain's end */
	tcb[1] = p->taps;                     /* COEFCNT */
	tcb[2] = 1U;                          /* COEFMOD */
	tcb[3] = word_address(p->coefs);      /* COEFIDX */
	tcb[4] = word_address(p->out);        /* OUTBASE */
	tcb[5] = p->window;                   /* OUTCNT */
	tcb[6] = 1U;                          /* OUTMOD */
	tcb[7] = word_address(p->out);        /* OUTIDX */
	tcb[8] = word_address(p->in);         /* INBASE */
	tcb[9] = in_count;                    /* INCNT */
	tcb[10] = 1U;                         /* INMOD */
	tcb[11] = word_address(p->in + p->in_at); /* INIDX */
	tcb[12] = ((p->taps - 1U) << FIR_CTL2_TAPLEN_POS) |
		  (p->window << FIR_CTL2_WINDOW_POS);
	if (p->ratio > 1U) {
		tcb[12] |= FIR_CTL2_SRCEN |
			   ((p->ratio - 1U) << FIR_CTL2_RATIO_POS);
		if (p->up)
			tcb[12] |= FIR_CTL2_UPSAMP;
	}

	MMR32(MMR_FIR0_CHNPTR) = word_address(&tcb[TCB_WORDS - 1U]);
	MMR32(MMR_FIR0_CTL1) = FIR_CTL1_EN | FIR_CTL1_DMAEN | FIR_CTL1_BURSTEN;

	/* A done bit appears while the write-back DMA is still running, so
	   waiting on it alone reads the output half written; the pass is over
	   once the busy bits clear too.  The done bits clear when read, so
	   they are gathered as the poll goes. */
	while (spins--) {
		const uint32_t stat = MMR32(MMR_FIR0_DMASTAT);

		seen |= stat;
		if (stat & (FIR_DMASTAT_ACDONE | FIR_DMASTAT_WDONE))
			done = 1U;
		if (done && !(stat & FIR_DMASTAT_BUSY))
			break;
	}

	MMR32(MMR_FIR0_CTL1) = 0U;
	return done ? seen : 0U;
}
