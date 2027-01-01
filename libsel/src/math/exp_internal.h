/* SPDX-License-Identifier: MIT */
/* exp_internal.h --- exp(x + tail), shared by expf and powf */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_EXP_INTERNAL_H
#define LIBSEL_EXP_INTERNAL_H

#include "math.h"
#include <errno.h>

/* exp(x) = 2^k * 2^(i/32) * exp(r), n = 32k + i the nearest integer to
 * x * 32/ln2 and r = x - n * ln2/32, |r| <= ln2/64.  ln2/32 is in two
 * pieces, the high one of eleven bits, so n times it is exact for every
 * |n| < 4200 this sees (|x| <= 89), and the subtraction from x is exact by
 * Sterbenz's lemma.  2^(i/32) is a table of pairs, so the only rounding
 * of size is the last addition: exp(r) - 1 is below 0.011, and its own
 * errors land 2^-6 down.
 *
 * This replaced a degree-7 polynomial over |r| <= ln2/2 whose last
 * Horner steps rounded at the answer's own scale, 1.1 ulp at worst
 * measured against long double, which powf then inherited.  Before
 * that ln2 was one float and n * ln2 off by n * 6e-8: 14 ulp. */
static const float exp_ln2_32_hi = 0.02166748046875f;
static const float exp_ln2_32_lo = -6.631076303e-06f;
static const float exp_32_ln2 = 4.616624069e+01f;
/* The table of 2^(i/32) as pairs (exp_tab.c): one copy, where a static
   one here gave expf and powf each their own. */
extern const float __sel_exp_tab[32][2];

/* exp(x + tail) for finite x and a tail below 2^-20 of x or so, the
   tail added to the reduced argument, where it is not lost: powf's
   exponent comes as such a pair.  ERANGE when the answer overflows. */
static float exp_tail(float x, float tail)
{
	union { float f; unsigned int u; } conv, half;
	float r, q, y, fn;
	int n, k, i;

	/* Past 89 the answer is infinite and below -88 it is under
	   FLT_MIN, a zero once flushed, whatever the rounding.  Between,
	   the reduction below decides: k reaches 128 from x = 88.38 on and
	   -127 below -87.68, where 2^k is no float, so it is applied in two
	   halves.  The bounds this had, 88.72 and -87.33, cut both ends:
	   expf(88.5f), 2.7e38, came back infinite with ERANGE, and
	   expf(-87.335f), 1.1757e-38, above FLT_MIN, as zero. */
	if (x > 89.0f) {
		errno = ERANGE;
		return INFINITY;
	}
	if (x < -88.0f)
		return 0.0f;
	/* n = x * 32/ln2 rounded, by the add of 1.5 * 2^23, which leaves
	   it in the float's last bits: no conversions. */
	conv.f = x * exp_32_ln2 + 12582912.0f;
	n = (int)(conv.u & 0x7FFFFFu) - 0x400000;
	fn = conv.f - 12582912.0f;
	r = ((x - fn * exp_ln2_32_hi) - fn * exp_ln2_32_lo) + tail;
	q = 4.16666679e-2f;
	q = q * r + 1.66666672e-1f;
	q = q * r + 0.5f;
	q = r + (r * r) * q;
	i = n & 31;
	k = n >> 5;
	y = __sel_exp_tab[i][0]
	    + (__sel_exp_tab[i][0] * q + __sel_exp_tab[i][1]);
	if (k > -126 && k < 128) {
		conv.u = (unsigned int)(k + 127) << 23;
		return y * conv.f;
	}
	half.u = (unsigned int)(k / 2 + 127) << 23;
	conv.u = (unsigned int)(k - k / 2 + 127) << 23;
	y = y * half.f * conv.f;
	if (isinf(y))
		errno = ERANGE;
	return y;
}

#endif
