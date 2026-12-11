/* SPDX-License-Identifier: MIT */
/* rev.c --- The forward stages, the output bit-reversed */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"

/* The passes but the last, then the last (h = 1) directly, by long words
   with both arrays in L1. */
void sel_fft_rev(const struct sel_fft *f, float *re, float *im)
{
	struct __sel_fft_last l;

	(void)__sel_fft_passes(f, re, im);
	l.re = re;
	l.im = im;
	l.quads = f->n / 4U;
#ifdef __SELACHE__
	if (SEL_FFT_IN_L1(re) && SEL_FFT_IN_L1(im) && l.quads >= 8U) {
		__sel_fft_dif_last2_lw(&l);
		return;
	}
#endif
	__sel_fft_dif_last2(&l);
}
