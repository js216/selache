/* SPDX-License-Identifier: MIT */
/* ifft.c --- The inverse FFT, scaled by 1 / n, in natural order */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"

void sel_ifft(const struct sel_fft *f, float *re, float *im)
{
	const unsigned n = f->n;
	const float scale = 1.0f / (float)n;
	unsigned j;

	sel_fft_rev(f, im, re);
	sel_fft_bitrev(re, im, n);
	for (j = 0U; j < n; j++) {
		re[j] *= scale;
		im[j] *= scale;
	}
}
