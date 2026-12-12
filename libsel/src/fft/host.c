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

void __sel_fft_r2(const struct __sel_fft_r2 *d)
{
	const float c = 0.70710677f;
	const unsigned q = d->n / 16U;
	float *re = d->re, *im = d->im;
	unsigned u;

	if (d->n == 8U) {
		for (u = 0U; u < 4U; u++)
			butterfly(re, im, u, u + 4U, d->tw_re[u], d->tw_im[u]);
		return;
	}
	for (u = d->from; u < d->to; u++) {
		const unsigned i = u % q;
		unsigned t, e;

		for (t = 2U * (u / q); t < 2U * (u / q) + 2U; t++)
			for (e = 0U; e < 2U; e++) {
				const unsigned a = 2U * i + e + t * (d->n / 8U);
				const unsigned b = a + d->n / 2U;
				const float wr = d->tw_re[2U * i + e];
				const float wi = d->tw_im[2U * i + e];
				float dr, di, yr, yi;

				/* t 2, 3: -i (a - b), as b - a in the real
				   parts */
				if ((t & 2U) != 0U) {
					dr = im[a] - im[b];
					di = re[b] - re[a];
				} else {
					dr = re[a] - re[b];
					di = im[a] - im[b];
				}
				re[a] += re[b];
				im[a] += im[b];
				yr = dr * wr - di * wi;
				yi = dr * wi + di * wr;
				/* odd t: times W8, (yi + yr, yi - yr) c */
				if ((t & 1U) != 0U) {
					const float s = yi + yr, w = yi - yr;

					yr = s * c;
					yi = w * c;
				}
				re[b] = yr;
				im[b] = yi;
			}
	}
}

/* One radix-4 butterfly in the kernel's order of operations; the
   twiddles w_k at tw[2 slot + s] for slot k's place in the load order. */
static unsigned slot(unsigned k)
{
	return k == __SEL_FFT_TW_A ? 0U : k == __SEL_FFT_TW_B ? 1U : 2U;
}

static void radix4(float *re, float *im, unsigned p, unsigned h,
		   const float *tr, const float *ti)
{
	const float ar = re[p] + re[p + 2U * h], br = re[p] - re[p + 2U * h];
	const float ai = im[p] + im[p + 2U * h], bi = im[p] - im[p + 2U * h];
	const float cr = re[p + h] + re[p + 3U * h];
	const float dr = re[p + h] - re[p + 3U * h];
	const float ci = im[p + h] + im[p + 3U * h];
	const float di = im[p + h] - im[p + 3U * h];
	const float er = ar - cr, ei = ai - ci;
	const float fr = br + di, gr = br - di;
	const float gi = bi + dr, fi = bi - dr;
	const float w1r = tr[2U * slot(1U)], w1i = ti[2U * slot(1U)];
	const float w2r = tr[2U * slot(2U)], w2i = ti[2U * slot(2U)];
	const float w3r = tr[2U * slot(3U)], w3i = ti[2U * slot(3U)];

	re[p] = ar + cr;
	im[p] = ai + ci;
	re[p + h] = er * w2r - ei * w2i;
	im[p + h] = er * w2i + ei * w2r;
	re[p + 2U * h] = fr * w1r - fi * w1i;
	im[p + 2U * h] = fr * w1i + fi * w1r;
	re[p + 3U * h] = gr * w3r - gi * w3i;
	im[p + 3U * h] = gr * w3i + gi * w3r;
}

void __sel_fft_r4(const struct __sel_fft_r4 *d)
{
	const unsigned step = d->ginner ? 4U * d->h : 2U;
	const unsigned run = d->ginner ? 2U : 4U * d->h;
	unsigned o;
	unsigned i;
	unsigned s;

	for (o = 0U; o < d->outer; o++)
		for (i = 0U; i < d->inner; i++) {
			const unsigned p = o * run + i * step;
			const unsigned t = 6U * (d->ginner ? o : i);

			for (s = 0U; s < 2U; s++)
				radix4(d->re, d->im, p + s, d->h,
				       &d->tw_re[t + s], &d->tw_im[t + s]);
		}
}

void __sel_fft_r4_all(const struct __sel_fft_r4_all *d)
{
	struct __sel_fft_r4 r;
	unsigned h;

	r.re = d->re;
	r.im = d->im;
	for (h = d->h; h >= 4U; h /= 4U) {
		const unsigned groups = d->n / (4U * h);

		r.tw_re = &d->tw_re[d->n - 4U * h];
		r.tw_im = &d->tw_im[d->n - 4U * h];
		r.h = h;
		r.ginner = groups > h / 2U;
		r.inner = r.ginner ? groups : h / 2U;
		r.outer = r.ginner ? h / 2U : groups;
		__sel_fft_r4(&r);
	}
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

void __sel_fft_last_nat(const struct __sel_fft_nat *d)
{
	struct __sel_fft_last l;

	l.re = d->re;
	l.im = d->im;
	l.quads = d->n / 4U;
	__sel_fft_dif_last2(&l);
	sel_fft_bitrev(d->re, d->im, d->n);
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
