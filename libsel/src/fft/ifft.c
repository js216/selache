/* SPDX-License-Identifier: MIT */
/* ifft.c --- The inverse FFT, scaled by 1 / n, in natural order */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"

/* Swapping the real and imaginary parts turns x into i conj(x), so the
   forward transform of them swapped, swapped back, is n ifft(x). */
void sel_ifft(const struct sel_fft *f, float *re, float *im)
{
	const unsigned n = f->n;
	const float scale = 1.0f / (float)n;
	unsigned j;

	sel_fft(f, im, re);
	for (j = 0U; j < n; j++) {
		re[j] *= scale;
		im[j] *= scale;
	}
}
