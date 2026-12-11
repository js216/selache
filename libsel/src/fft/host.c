/* SPDX-License-Identifier: MIT */
/* host.c --- The FFT's assembly in C, for libsel built elsewhere than the SHARC+ */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"

/* Keeps the unit from being empty where __SELACHE__ leaves it so. */
typedef int host_unit_not_empty;

#ifndef __SELACHE__
/* The stages with the same butterflies in the same order, the
   reordering and the bin order. */
static void butterfly(float *re, float *im, unsigned a, unsigned b,
		      float wr, float wi)
{
	const float dr = re[a] - re[b];
	const float di = im[a] - im[b];

	re[a] += re[b];
	im[a] += im[b];
	re[b] = dr * wr - di * wi;
	im[b] = dr * wi + di * wr;
}

static void dif_stage(const struct __sel_fft_stage *d)
{
	unsigned g;
	unsigned j;

	for (g = 0U; g < d->groups; g++)
		for (j = 0U; j < 2U * d->pairs; j++)
			butterfly(d->re, d->im, 2U * d->h * g + j,
				  2U * d->h * g + j + d->h, d->tw_re[j],
				  d->tw_im[j]);
}

void __sel_fft_dif_j(const struct __sel_fft_stage *d)
{
	dif_stage(d);
}

void __sel_fft_dif_g(const struct __sel_fft_stage *d)
{
	dif_stage(d);
}

void __sel_fft_dif_last2(const struct __sel_fft_last *d)
{
	unsigned q;

	for (q = 0U; q < 4U * d->quads; q += 4U) {
		butterfly(d->re, d->im, q, q + 2U, 1.0f, 0.0f);
		butterfly(d->re, d->im, q + 1U, q + 3U, 0.0f, -1.0f);
		butterfly(d->re, d->im, q, q + 1U, 1.0f, 0.0f);
		butterfly(d->re, d->im, q + 2U, q + 3U, 1.0f, 0.0f);
	}
}

unsigned sel_fft_bin(unsigned n, unsigned k)
{
	unsigned r = 0U;

	for (n >>= 1U; n != 0U; n >>= 1U) {
		r = (r << 1U) | (k & 1U);
		k >>= 1U;
	}
	return r;
}

void sel_fft_bin_table(unsigned n, unsigned *out, unsigned from,
		       unsigned to)
{
	for (; from < to; from++)
		out[from] = sel_fft_bin(n, from);
}

void sel_fft_bitrev(float *re, float *im, unsigned n)
{
	unsigned j;

	for (j = 0U; j < n; j++) {
		const unsigned r = sel_fft_bin(n, j);

		if (j < r) {
			const float tr = re[j];
			const float ti = im[j];

			re[j] = re[r];
			im[j] = im[r];
			re[r] = tr;
			im[r] = ti;
		}
	}
}
#endif
