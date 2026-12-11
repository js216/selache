/* SPDX-License-Identifier: MIT */
/* stage.c --- One pass of the FFT, whole or a range of its units */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"

/* The passes: with log2(n) odd a radix-2 stage first (s = 0), then
   radix-4 passes of two stages each, the last of them (h = 1, its
   twiddles 1 and -i) by __sel_fft_dif_last2.  A pass starting at stage
   s has its first stage's butterflies h2 = n / 2^(s+1) apart. */
static int is_radix2(unsigned n, unsigned s)
{
	/* log2(n) odd: n's bit at an odd place. */
	return s == 0U && (n & 0xAAAAAAAAU) != 0U;
}

/* count pairs of butterflies from pair `pair` of the radix-2 stage of
   h = n / 2, its twiddles at 0. */
static void radix2(const struct sel_fft *f, float *re, float *im,
		   unsigned pair, unsigned count)
{
	struct __sel_fft_stage d;

	d.re = &re[2U * pair];
	d.im = &im[2U * pair];
	d.tw_re = &f->tw_re[2U * pair];
	d.tw_im = &f->tw_im[2U * pair];
	d.h = f->n / 2U;
	d.groups = 1U;
	d.pairs = count;
	__sel_fft_dif_j(&d);
}

/* count iterations from pair `pair` of each of `groups` groups from
   group g of the radix-4 pass of quarter h, its twiddles at n - 4h,
   six words a pair. */
static void radix4(const struct sel_fft *f, float *re, float *im,
		   unsigned h, unsigned g, unsigned groups, unsigned pair,
		   unsigned count)
{
	const unsigned at = f->n - 4U * h + 6U * pair;
	struct __sel_fft_r4 d;

	d.re = &re[4U * h * g + 2U * pair];
	d.im = &im[4U * h * g + 2U * pair];
	d.tw_re = &f->tw_re[at];
	d.tw_im = &f->tw_im[at];
	d.h = h;
	/* The longer of the two runs inner, so the pipeline fills fewer
	   times. */
	d.ginner = groups > count;
	d.inner = d.ginner ? groups : count;
	d.outer = d.ginner ? count : groups;
	__sel_fft_r4(&d);
}

/* A unit is eight points: two pairs of butterflies of the radix-2
   stage, a pair of radix-4 butterflies (h / 2 units a group of 4h
   points), two runs of four points of the last pass. */
unsigned sel_fft_stage_part(const struct sel_fft *f, float *re, float *im,
			    unsigned s, unsigned from, unsigned to)
{
	const unsigned n = f->n;
	const unsigned h2 = n >> (s + 1U);
	unsigned h;
	unsigned per;
	unsigned shift;
	unsigned g;

	if (h2 <= 2U) {
		if (from < to) {
			struct __sel_fft_last l;

			l.re = &re[8U * from];
			l.im = &im[8U * from];
			l.quads = 2U * (to - from);
			__sel_fft_dif_last2(&l);
		}
		return 0U;
	}
	if (is_radix2(n, s)) {
		if (from < to)
			radix2(f, re, im, 2U * from, 2U * (to - from));
		return 1U;
	}
	if (from >= to)
		return s + 2U;
	h = h2 / 2U;
	per = h / 2U;
	for (shift = 0U; (1U << shift) < per; shift++)
		;
	g = from >> shift;
	if (from != g * per) {
		const unsigned end = to < (g + 1U) * per ? to : (g + 1U) * per;

		radix4(f, re, im, h, g, 1U, from - g * per, end - from);
		from = end;
		g++;
	}
	if (to - from >= per) {
		const unsigned whole = (to - from) >> shift;

		radix4(f, re, im, h, g, whole, 0U, per);
		from += whole * per;
		g += whole;
	}
	if (from < to)
		radix4(f, re, im, h, g, 1U, 0U, to - from);
	return s + 2U;
}

/* A whole pass: groups 2^s of 4h = n / 2^s points. */
unsigned sel_fft_stage(const struct sel_fft *f, float *re, float *im,
		       unsigned s)
{
	const unsigned n = f->n;
	const unsigned h2 = n >> (s + 1U);

	if (h2 <= 2U || is_radix2(n, s))
		return sel_fft_stage_part(f, re, im, s, 0U, SEL_FFT_UNITS(n));
	radix4(f, re, im, h2 / 2U, 0U, 1U << s, 0U, h2 / 4U);
	return s + 2U;
}

unsigned __sel_fft_passes(const struct sel_fft *f, float *re, float *im)
{
	const unsigned n = f->n;
	unsigned s = 0U;
	struct __sel_fft_r4_all d;

	if (is_radix2(n, 0U))
		s = sel_fft_stage(f, re, im, 0U);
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
