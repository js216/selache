/* SPDX-License-Identifier: MIT */
/* init_step.c --- A range of an FFT's twiddle factors */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"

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

/* W^m for m < n from W^r, r = m mod n / 4: W^m = (-i)^q W^r for
   m = q n / 4 + r, as products by 0 and 1, which are exact (no branch). */
static const float rot_aa[4] = { 1.0f, 0.0f, -1.0f, 0.0f };
static const float rot_ab[4] = { 0.0f, 1.0f, 0.0f, -1.0f };

/* The tables, pass by pass (stage.c): with log2(n) odd the radix-2
   stage's, W^m for m < n / 2, by octant; then each radix-4 pass's of
   quarter h at n - 4h, 3h entries: per pair of butterflies j, j + 1
   (j even) six, w_a(j), w_a(j + 1), w_b(j), w_b(j + 1), w_c(j), w_c(j + 1),
   w_k(j) being W^(k j n / 4h) and a, b, c the order the kernel loads
   them in (fft_internal.h).  The first radix-4 pass's entries are
   computed (log2(n) even) or copied from the radix-2 table; later
   passes' are copied from the first table, W^m for m < n / 4 being
   there, so they come after those they are copied from. */
/* Set-up, not the stages: `cold`, so the link gives L1 to the caller's hot
   code and the stages first (seld place.rs). */
__attribute__((cold))
void sel_fft_init_step(const struct sel_fft *f, unsigned from, unsigned to)
{
	static const unsigned char order[3] = {
		__SEL_FFT_TW_A, __SEL_FFT_TW_B, __SEL_FFT_TW_C
	};
	const unsigned n = f->n;
	const unsigned q = n / 8U;
	const float step = 6.28318530718f / (float)n;
	float *const re = f->tw_re;
	float *const im = f->tw_im;
	unsigned l = 0U;
	unsigned h;
	int base1;

	while ((1U << l) < n)
		l++;
	base1 = (l & 1U) != 0U;
	if ((l & 1U) != 0U) {
		unsigned o;

		for (o = 0U; o < 4U && from < to && from < n / 2U; o++) {
			const unsigned end = (o + 1U) * q < to ? (o + 1U) * q : to;

			if (from < end) {
				octant(re, im, o, q, step, from, end);
				from = end;
			}
		}
	}
	for (h = (l & 1U) != 0U ? n / 8U : n / 4U; h >= 4U && from < to;
	     h /= 4U) {
		const unsigned at = n - 4U * h;
		const unsigned end = at + 3U * h < to ? at + 3U * h : to;
		const unsigned r = n / (4U * h);
		unsigned c;

		if (from >= end)
			continue;
		if (from < at)
			from = at;
		/* Slot c of pair p, butterfly 2p + s, is entry at + 6p + 2c + s:
		   each slot and s in turn, p up. */
		for (c = 0U; c < 6U; c++) {
			const unsigned off = at + c;
			const unsigned k = order[c / 2U];
			const unsigned dm = 2U * k * r;
			unsigned i = from > off ? (from - off + 5U) / 6U : 0U;
			unsigned m = k * (2U * i + (c & 1U)) * r;
			unsigned e = off + 6U * i;

			if (h == n / 4U) {
				/* log2(n) even, the first pass: W^m direct, in runs
				   of one octant (fixed signs, no branch inside). */
				while (e < end) {
					const unsigned q4 = m >> (l - 2U);
					const unsigned rr = m & (n / 4U - 1U);
					const int up = rr > q;
					/* entries in this octant from here on */
					const unsigned lim = up ? n / 4U : q + 1U;
					unsigned cnt = (lim - rr + dm - 1U) / dm;
					int kk = up ? (int)(2U * q - rr) : (int)rr;
					const int dk = up ? -(int)dm : (int)dm;
					/* (a, b) = (cos, -sin) below q, (sin, -cos) above,
					   then turned by -i q4 times */
					const float ca = up ? 0.0f : 1.0f;
					const float sa = up ? 1.0f : 0.0f;
					const float ar = rot_aa[q4], br = rot_ab[q4];

					if (cnt > (end - e + 5U) / 6U)
						cnt = (end - e + 5U) / 6U;
					for (; cnt != 0U; cnt--, e += 6U, m += dm, kk += dk) {
						const float x = (float)kk * step;
						const float cs = oct_cos(x);
						const float sn = oct_sin(x);
						const float a = ca * cs + sa * sn;
						const float b = -(sa * cs + ca * sn);

						re[e] = ar * a + br * b;
						im[e] = ar * b - br * a;
					}
				}
			} else {
				for (; e < end; e += 6U, m += dm) {
					const unsigned q4 = m >> (l - 2U);
					const unsigned rr = m & (n / 4U - 1U);
					const unsigned src = base1 ? rr
						: 6U * (rr >> 1) + (rr & 1U) + 2U * __SEL_FFT_TW_SLOT1;
					const float a = re[src];
					const float b = im[src];

					re[e] = rot_aa[q4] * a + rot_ab[q4] * b;
					im[e] = rot_aa[q4] * b - rot_ab[q4] * a;
				}
			}
		}
		from = end;
	}
}
