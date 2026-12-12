/* SPDX-License-Identifier: MIT */
/* fft.c --- The forward FFT, the output in natural order */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"

/* The passes but the last as sel_fft_rev's, the last putting its
   output in natural order by last_nat.s; below 32 points, sel_fft_rev's
   output reordered.  On the board sel_fft itself is nat.s's, which does
   the transform with both arrays in L1 all in one call and hands every
   other one to this function. */
#ifdef __SELACHE__
void __sel_fft_gen(const struct sel_fft *f, float *re, float *im)
#else
void sel_fft(const struct sel_fft *f, float *re, float *im)
#endif
{
	struct __sel_fft_nat d;

	if (f->n < 32U) {
		sel_fft_rev(f, re, im);
		sel_fft_bitrev(re, im, f->n);
		return;
	}
	(void)__sel_fft_passes(f, re, im);
	d.re = re;
	d.im = im;
	d.n = f->n;
	__sel_fft_last_nat(&d);
}
