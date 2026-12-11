/* SPDX-License-Identifier: MIT */
/* init.c --- An FFT's plan and twiddles in one call */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"

/* Set-up, not the stages: `cold`, so the link gives L1 to the caller's hot
   code and the stages first (seld place.rs). */
__attribute__((cold))
int sel_fft_init(struct sel_fft *f, unsigned n, float *tw_re, float *tw_im)
{
	if (sel_fft_plan(f, n, tw_re, tw_im) != 0)
		return -1;
	sel_fft_init_step(f, 0U, SEL_FFT_TWIDDLES(n));
	return 0;
}
