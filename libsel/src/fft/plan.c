/* SPDX-License-Identifier: MIT */
/* plan.c --- An FFT's size and twiddle tables, not yet filled */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"

/* Set-up, not the stages: `cold`, so the link gives L1 to the caller's hot
   code and the stages first (seld place.rs). */
__attribute__((cold))
int sel_fft_plan(struct sel_fft *f, unsigned n, float *tw_re, float *tw_im)
{
	if (n < SEL_FFT_MIN || n > SEL_FFT_MAX || (n & (n - 1U)) != 0U)
		return -1;
	f->n = n;
	f->tw_re = tw_re;
	f->tw_im = tw_im;
	return 0;
}
