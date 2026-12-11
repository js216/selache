/* SPDX-License-Identifier: MIT */
/* fft.c --- The forward FFT, the output in natural order */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"

/* The passes but the last as sel_fft_rev's, the last putting its
   output in natural order (last_nat.s); below 32 points, sel_fft_rev's
   output reordered. */
void sel_fft(const struct sel_fft *f, float *re, float *im)
{
	struct __sel_fft_nat d;
	unsigned s = 0U;

	if (f->n < 32U) {
		sel_fft_rev(f, re, im);
		sel_fft_bitrev(re, im, f->n);
		return;
	}
	while ((f->n >> (s + 1U)) > 2U)
		s = sel_fft_stage(f, re, im, s);
	d.re = re;
	d.im = im;
	d.n = f->n;
	__sel_fft_last_nat(&d);
}
