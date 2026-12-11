/* SPDX-License-Identifier: MIT */
/* init_step.c --- A range of an FFT's twiddle factors */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"

/* sin and cos on [0, pi/4], the polynomials of libsel's sinf and cosf
   (math/trig_internal.h) evaluated in two halves, for shorter chains of
   dependent operations: a twiddle's angle is first brought into the
   first octant, so no further reduction is needed. */
static float oct_sin(float x)
{
	const float x2 = x * x;
	const float x4 = x2 * x2;
	const float lo = -1.6666654611e-1f * x2 + 1.0f;
	const float hi = -1.9515295891e-4f * x2 + 8.3321608736e-3f;

	return (hi * x4 + lo) * x;
}

static float oct_cos(float x)
{
	const float x2 = x * x;
	const float x4 = x2 * x2;
	const float lo = -4.9999999702e-1f * x2 + 1.0f;
	const float mid = -1.3888397014e-3f * x2 + 4.1666641831e-2f;
	const float hi = 2.4390448928e-5f * x4;

	return (hi + mid) * x4 + lo;
}

/* Entries [from, to) of octant o of the first table (q entries an
   octant), point m at angle 2 pi m / n: x is k steps of 2 pi / n into
   the octant, or q - k back from its end in the odd octants, so that
   |x| <= pi / 4.  2 pi / n is exact in float scaled, so x rounds once.
   Each octant has a loop of its own, its signs and swap fixed. */
#define OCTANT(RE, IM)                                                  \
	for (; m < to; m++, k += dk) {                                  \
		const float x = (float)k * step;                        \
		const float c = oct_cos(x);                             \
		const float s = oct_sin(x);                             \
                                                                        \
		re[m] = RE;                                             \
		im[m] = IM;                                             \
	}

static void octant(float *re, float *im, unsigned o, unsigned q,
		   float step, unsigned from, unsigned to)
{
	unsigned m = from;
	int k = (int)(from - o * q);
	int dk = 1;

	if (o & 1U) {
		k = (int)q - k;
		dk = -1;
	}
	switch (o) {
	case 0:
		OCTANT(c, -s)
		break;
	case 1:
		OCTANT(s, -c)
		break;
	case 2:
		OCTANT(-s, -c)
		break;
	default:
		OCTANT(-c, -s)
		break;
	}
}

/* Entries below n / 2 are the first stage's table, e^(-2 pi i m / n),
   by octant.  From n / 2 on, stage s's table at n - 2h (h = n /
   2^(s+1)), whose entry j is the first table's j 2^s: copied, so those
   come after the first table's. */
/* Set-up, not the stages: `cold`, so the link gives L1 to the caller's hot
   code and the stages first (seld place.rs). */
__attribute__((cold))
void sel_fft_init_step(const struct sel_fft *f, unsigned from, unsigned to)
{
	const unsigned n = f->n;
	const unsigned q = n / 8U;
	const float step = 6.28318530718f / (float)n;
	float *const re = f->tw_re;
	float *const im = f->tw_im;
	unsigned o;
	unsigned h;
	unsigned s;

	for (o = 0U; o < 4U && from < to; o++) {
		const unsigned end = (o + 1U) * q < to ? (o + 1U) * q : to;

		if (from < end) {
			octant(re, im, o, q, step, from, end);
			from = end;
		}
	}
	for (h = n / 4U, s = 1U; h >= 4U && from < to; h /= 2U, s++) {
		const unsigned at = n - 2U * h;
		const unsigned end = at + h < to ? at + h : to;
		const float *sr;
		const float *si;
		unsigned m;

		if (from >= end)
			continue;
		sr = &re[(from - at) << s];
		si = &im[(from - at) << s];
		for (m = from; m < end; m++) {
			re[m] = *sr;
			im[m] = *si;
			sr += 1U << s;
			si += 1U << s;
		}
		from = end;
	}
}
