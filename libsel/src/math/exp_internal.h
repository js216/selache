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
static const float exp_tab[32][2] = {
	{ 1.000000000e+00f, 0.000000000e+00f },
	{ 1.021897197e+00f, -4.811559862e-08f },
	{ 1.044273734e+00f, 4.833470157e-08f },
	{ 1.067140460e+00f, -5.933751979e-08f },
	{ 1.090507746e+00f, -1.307753994e-08f },
	{ 1.114386797e+00f, -5.435540018e-08f },
	{ 1.138788581e+00f, 5.386222313e-08f },
	{ 1.163724899e+00f, -4.051441493e-08f },
	{ 1.189207077e+00f, 3.797635273e-08f },
	{ 1.215247393e+00f, -3.267394888e-08f },
	{ 1.241857767e+00f, 4.496838102e-08f },
	{ 1.269050956e+00f, 1.419333318e-09f },
	{ 1.296839595e+00f, -4.018999533e-08f },
	{ 1.325236678e+00f, -3.496373324e-08f },
	{ 1.354255557e+00f, -1.012334927e-08f },
	{ 1.383909941e+00f, -5.875577358e-08f },
	{ 1.414213538e+00f, 2.420323497e-08f },
	{ 1.445180774e+00f, 3.324199938e-08f },
	{ 1.476826191e+00f, -4.500898854e-08f },
	{ 1.509164453e+00f, -2.495937323e-08f },
	{ 1.542210817e+00f, 8.070904833e-09f },
	{ 1.575980902e+00f, -5.661025426e-08f },
	{ 1.610490322e+00f, 9.836217174e-09f },
	{ 1.645755529e+00f, -5.124972091e-08f },
	{ 1.681792855e+00f, -2.475532668e-08f },
	{ 1.718619347e+00f, -4.849617596e-08f },
	{ 1.756252170e+00f, -9.235770371e-09f },
	{ 1.794709086e+00f, -1.141504491e-08f },
	{ 1.834008098e+00f, -1.123927795e-08f },
	{ 1.874167681e+00f, -4.663005626e-08f },
	{ 1.915206552e+00f, 9.845328108e-09f },
	{ 1.957144141e+00f, -1.702180441e-08f },
};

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
	y = exp_tab[i][0] + (exp_tab[i][0] * q + exp_tab[i][1]);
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
