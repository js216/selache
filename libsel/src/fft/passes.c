/* SPDX-License-Identifier: MIT */
/* passes.c --- sel_fft_rev's passes but the last, in one call */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"

/* A unit of its own, so that the stepped calls (stage.c) link neither
   it nor the driver it calls (r4_all.s). */
unsigned __sel_fft_passes(const struct sel_fft *f, float *re, float *im)
{
	const unsigned n = f->n;
	unsigned s = 0U;
	struct __sel_fft_r4_all d;

	/* log2(n) odd (n's bit at an odd place): the radix-2 stage first,
	   all its units in one call. */
	if ((n & 0xAAAAAAAAU) != 0U) {
		struct __sel_fft_r2 r;

		r.re = re;
		r.im = im;
		r.tw_re = f->tw_re;
		r.tw_im = f->tw_im;
		r.n = n;
		r.from = 0U;
		r.to = SEL_FFT_UNITS(n);
		__sel_fft_r2(&r);
		s = 1U;
	}
	d.h = n >> (s + 2U);
	if (d.h >= 4U) {
		d.re = re;
		d.im = im;
		d.tw_re = f->tw_re;
		d.tw_im = f->tw_im;
		d.n = n;
		__sel_fft_r4_all(&d);
		for (; d.h >= 4U; d.h /= 4U)
			s += 2U;
	}
	return s;
}
