/* SPDX-License-Identifier: MIT */
/* fft.c --- The forward FFT, the output in natural order */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"

/* The passes but the last as sel_fft_rev's, the last putting its
   output in natural order: with both arrays in L1 all in one call
   (nat.s, last_nat_lw.s's pass), otherwise by last_nat.s; below 32
   points, sel_fft_rev's output reordered. */
void sel_fft(const struct sel_fft *f, float *re, float *im)
{
	struct __sel_fft_nat d;

	if (f->n < 32U) {
		sel_fft_rev(f, re, im);
		sel_fft_bitrev(re, im, f->n);
		return;
	}
#ifdef __SELACHE__
	if (SEL_FFT_IN_L1(re) && SEL_FFT_IN_L1(im)) {
		struct __sel_fft_nat_all a;

		a.re = re;
		a.im = im;
		a.tw_re = f->tw_re;
		a.tw_im = f->tw_im;
		a.n = f->n;
		__sel_fft_nat(&a);
		return;
	}
#endif
	(void)__sel_fft_passes(f, re, im);
	d.re = re;
	d.im = im;
	d.n = f->n;
	__sel_fft_last_nat(&d);
}
