/* SPDX-License-Identifier: MIT */
/* fft.c --- Complex FFT: twiddles, stage driver, bit reversal, inverse */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"
#include <math.h>

/* Twiddle m of n, e^(-2 pi i m / n) for m < n / 2, from its angle in the
   first octant: the table is then exactly symmetric where the circle is. */
static void put_twiddle(float *re, float *im, unsigned n, unsigned m,
			float c, float s)
{
	if (m < n / 2U) {
		re[m] = c;
		im[m] = -s;
	}
}

/* Stage s of the n-point transform, h = n / 2^(s+1) butterflies a group,
   has a table of its own: w^(j 2^s) for j < h, at n - 2h, while h >= 4
   (the last two stages need none).  The first, for s = 0, holds
   e^(-2 pi i m / n) for m < n / 2. */
int sel_fft_init(struct sel_fft *f, unsigned n, float *tw_re, float *tw_im)
{
	unsigned m;
	unsigned h;
	unsigned s;

	if (n < SEL_FFT_MIN || n > SEL_FFT_MAX || (n & (n - 1U)) != 0U)
		return -1;
	for (m = 0U; m <= n / 8U; m++) {
		/* m / n is exact, so the angle rounds once. */
		const float x = 6.28318530718f * ((float)m / (float)n);
		const float c = cosf(x);
		const float s1 = sinf(x);

		put_twiddle(tw_re, tw_im, n, m, c, s1);
		put_twiddle(tw_re, tw_im, n, n / 4U - m, s1, c);
		put_twiddle(tw_re, tw_im, n, n / 4U + m, -s1, c);
		put_twiddle(tw_re, tw_im, n, n / 2U - m, -c, s1);
	}
	for (h = n / 4U, s = 1U; h >= 4U; h /= 2U, s++) {
		const unsigned at = n - 2U * h;
		unsigned j;

		for (j = 0U; j < h; j++) {
			tw_re[at + j] = tw_re[j << s];
			tw_im[at + j] = tw_im[j << s];
		}
	}
	f->n = n;
	f->tw_re = tw_re;
	f->tw_im = tw_im;
	return 0;
}

/* Every stage, decimation in frequency, in place: the output is in
   bit-reversed order.  A stage of few groups steps through each one's
   butterflies, one of many groups steps each pair of butterflies through
   all of them. */
static void stages(const struct sel_fft *f, float *re, float *im)
{
	const unsigned n = f->n;
	unsigned s;

	for (s = 0U;; s++) {
		const unsigned h = n >> (s + 1U);
		struct __sel_fft_stage d;

		if (h < 4U) {
			struct __sel_fft_last l;

			l.re = re;
			l.im = im;
			l.quads = n / 4U;
			__sel_fft_dif_last2(&l);
			return;
		}
		d.re = re;
		d.im = im;
		d.tw_re = &f->tw_re[n - 2U * h];
		d.tw_im = &f->tw_im[n - 2U * h];
		d.h = h;
		d.groups = 1U << s;
		d.pairs = h / 2U;
		if (d.groups <= d.pairs)
			__sel_fft_dif_j(&d);
		else
			__sel_fft_dif_g(&d);
	}
}

void sel_fft_rev(const struct sel_fft *f, float *re, float *im)
{
	stages(f, re, im);
}

/* Swapping the real and imaginary parts turns x into i conj(x), so the
   forward stages on them swapped give i conj(n ifft(x)); swapped back,
   that is n ifft(x). */
void sel_ifft_rev(const struct sel_fft *f, float *re, float *im)
{
	stages(f, im, re);
}

void sel_fft(const struct sel_fft *f, float *re, float *im)
{
	stages(f, re, im);
	sel_fft_bitrev(re, im, f->n);
}

void sel_ifft(const struct sel_fft *f, float *re, float *im)
{
	const unsigned n = f->n;
	const float scale = 1.0f / (float)n;
	unsigned j;

	stages(f, im, re);
	sel_fft_bitrev(re, im, n);
	for (j = 0U; j < n; j++) {
		re[j] *= scale;
		im[j] *= scale;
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

#ifndef __SELACHE__
/* Elsewhere than the SHARC+, what dif.s does, in C: the bit reversal,
   and the stages with the same butterflies in the same order. */
void sel_fft_bitrev(float *re, float *im, unsigned n)
{
	unsigned j;
	unsigned r = 0U;

	for (j = 0U; j < n; j++) {
		unsigned bit = n >> 1U;

		if (j < r) {
			const float tr = re[j];
			const float ti = im[j];

			re[j] = re[r];
			im[j] = im[r];
			re[r] = tr;
			im[r] = ti;
		}
		/* r's bit-reversed successor: add one from the top bit down. */
		while ((r & bit) != 0U) {
			r ^= bit;
			bit >>= 1U;
		}
		r |= bit;
	}
}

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
		for (j = 0U; j < d->h; j++)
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
#endif
