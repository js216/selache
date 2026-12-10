/* SPDX-License-Identifier: MIT */
/* stage.c --- One stage of the FFT, whole or a range of its units */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"

/* count pairs of butterflies from pair `pair` of each of `groups`
   groups from group `g`, one group after another. */
static void by_group(const struct sel_fft *f, float *re, float *im,
		     unsigned h, unsigned g, unsigned groups, unsigned pair,
		     unsigned count)
{
	const unsigned at = f->n - 2U * h;
	struct __sel_fft_stage d;

	d.re = &re[2U * h * g + 2U * pair];
	d.im = &im[2U * h * g + 2U * pair];
	d.tw_re = &f->tw_re[at + 2U * pair];
	d.tw_im = &f->tw_im[at + 2U * pair];
	d.h = h;
	d.groups = groups;
	d.pairs = count;
	/* A stage of few groups steps through each one's butterflies, one of
	   many groups steps each pair of butterflies through all of them. */
	if (groups >= 2U && groups > count)
		__sel_fft_dif_g(&d);
	else
		__sel_fft_dif_j(&d);
}

/* A unit is four butterflies: two pairs of a stage of h >= 4 (the
   kernels take at least two pairs), two runs of four points of the last
   two stages.  A group of 2h points holds h / 4 units. */
void sel_fft_stage_part(const struct sel_fft *f, float *re, float *im,
			unsigned s, unsigned from, unsigned to)
{
	const unsigned h = f->n >> (s + 1U);
	unsigned per;
	unsigned shift;
	unsigned g;

	if (from >= to)
		return;
	if (h < 4U) {
		struct __sel_fft_last l;

		l.re = &re[8U * from];
		l.im = &im[8U * from];
		l.quads = 2U * (to - from);
		__sel_fft_dif_last2(&l);
		return;
	}
	per = h / 4U;
	for (shift = 0U; (1U << shift) < per; shift++)
		;
	g = from >> shift;
	if (from != g * per) {
		const unsigned end = to < (g + 1U) * per ? to : (g + 1U) * per;

		by_group(f, re, im, h, g, 1U, 2U * (from - g * per),
			 2U * (end - from));
		from = end;
		g++;
	}
	if (to - from >= per) {
		const unsigned whole = (to - from) >> shift;

		by_group(f, re, im, h, g, whole, 0U, h / 2U);
		from += whole * per;
		g += whole;
	}
	if (from < to)
		by_group(f, re, im, h, g, 1U, 0U, 2U * (to - from));
}

unsigned sel_fft_stage(const struct sel_fft *f, float *re, float *im,
		       unsigned s)
{
	const unsigned h = f->n >> (s + 1U);

	if (h < 4U) {
		sel_fft_stage_part(f, re, im, s, 0U, SEL_FFT_UNITS(f->n));
		return 0U;
	}
	by_group(f, re, im, h, 0U, 1U << s, 0U, h / 2U);
	return s + 1U;
}
