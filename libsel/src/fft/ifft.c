/* SPDX-License-Identifier: MIT */
/* ifft.c --- The inverse FFT, scaled by 1 / n, in natural order */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"

/* Swapping the real and imaginary parts turns x into i conj(x), so the
   forward transform of them swapped, swapped back, is n ifft(x).  On
   the board, from 256 points on, the conjugate's forward transform
   conjugated instead: the swapped arrays put each bus's data and
   twiddles in different blocks (where sel_fft's are in one), and the
   radix-4 kernels' accesses beside one to the other bus's block wait,
   more than scale.s's negation of im before (half a cycle a point or
   so) costs.  scale.s's 1 / n after: one instruction a point. */
void sel_ifft(const struct sel_fft *f, float *re, float *im)
{
	const unsigned n = f->n;
#ifdef __SELACHE__
	struct __sel_fft_scale d;

	d.re = re;
	d.im = im;
	d.n = n;
	if (n <= 128U) {
		d.sign = 0U;
		sel_fft(f, im, re);
	} else {
		d.sign = 0x80000000U;
		__sel_fft_neg(&d);
		sel_fft(f, re, im);
	}
	__sel_fft_scale(&d);
#else
	const float scale = 1.0f / (float)n;
	unsigned j;

	sel_fft(f, im, re);
	for (j = 0U; j < n; j++) {
		re[j] *= scale;
		im[j] *= scale;
	}
#endif
}
