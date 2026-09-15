/* SPDX-License-Identifier: MIT */
/* trig_internal.h --- shared range reduction and kernels for sinf/cosf */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_TRIG_INTERNAL_H
#define LIBSEL_TRIG_INTERNAL_H

#include "math.h"

static const float trig_two_over_pi = 0.63661977236758134308f;

/* pi/2 in five pieces.  The first four keep only eight significant
   bits, so q * c is exact while |q| stays under 2^16, and the fifth
   carries the rest: what the five sum to is within 1.1e-19 of pi/2.

   Three pieces summed to pi/2 only to 5.1e-14, and the third kept all
   24 bits so its product rounded as well.  Both errors are absolute and
   land on a reduced argument that has itself cancelled down to nearly
   nothing near a multiple of pi/2, so they arrive as a relative error
   that grows with the quadrant count: measured against the correctly
   rounded values, sinf was out by 6 ulp at |x| of a thousand and 1739
   ulp at fifty thousand.  With five pieces the same scan says 2.6 and
   3.4. */
static const float trig_c1 = 1.5703125f;
static const float trig_c2 = 4.8255920410e-04f;
static const float trig_c3 = 1.2665987015e-06f;
static const float trig_c4 = 9.8953023553e-10f;
static const float trig_c5 = 2.5633440683e-12f;

/* Where the split of q below stops helping: above 2^23 the product
   x * (2/pi) no longer has a fractional part to round, so the quadrant
   itself is uncertain by a whole count and the reduced argument leaves
   the interval the kernels are fitted on.  The measured worst case
   jumps from 3.9 ulp in [2^22, 2^23] to 6637 in [2^23, 2^24] and keeps
   climbing.  Answering NaN says that rather than returning a number
   that means nothing; a full Payne-Hanek reduction is what it would
   take to do better. */
static const float trig_max = 8388608.0f;

static float trig_kernel_sin(float x)
{
	float x2 = x * x;
	float r;
	r = -1.9515295891e-4f;
	r = r * x2 + 8.3321608736e-3f;
	r = r * x2 + -1.6666654611e-1f;
	r = r * x2 + 1.0f;
	return r * x;
}

static float trig_kernel_cos(float x)
{
	float x2 = x * x;
	float r;
	r = 2.4390448928e-5f;
	r = r * x2 + -1.3888397014e-3f;
	r = r * x2 + 4.1666641831e-2f;
	r = r * x2 + -4.9999999702e-1f;
	r = r * x2 + 1.0f;
	return r;
}

/* Reduce x to r in [-pi/4, pi/4] and return the quadrant, or -1 when the
   argument is beyond what this reduction can say anything about. */
static int trig_reduce(float x, float *r)
{
	float t;
	int q;

	if (!(fabsf(x) < trig_max))
		return -1;

	q = (int)(x * trig_two_over_pi + (x >= 0.0f ? 0.5f : -0.5f));

	if (q > -32768 && q < 32768) {
		float fq = (float)q;

		t = x - fq * trig_c1;
		t = t - fq * trig_c2;
		t = t - fq * trig_c3;
		t = t - fq * trig_c4;
		t = t - fq * trig_c5;
	} else {
		/* q needs more than the fifteen bits that keep every
		   q * c exact, so split it: each half multiplies a piece
		   whose own exponent has been shifted to match, and both
		   products stay exact. */
		int qh = q >> 15;
		int ql = q - (qh << 15);
		float fh = (float)qh;
		float fl = (float)ql;
		const float s = 32768.0f;

		t = x - fh * (trig_c1 * s);
		t = t - fl * trig_c1;
		t = t - fh * (trig_c2 * s);
		t = t - fl * trig_c2;
		t = t - fh * (trig_c3 * s);
		t = t - fl * trig_c3;
		t = t - fh * (trig_c4 * s);
		t = t - fl * trig_c4;
		t = t - fh * (trig_c5 * s);
		t = t - fl * trig_c5;
	}
	*r = t;
	return q & 3;
}

/* Quadrant 0 is sin, 1 is cos, 2 is -sin, 3 is -cos. */
static float trig_select(int q, float r)
{
	switch (q) {
	case 0: return trig_kernel_sin(r);
	case 1: return trig_kernel_cos(r);
	case 2: return -trig_kernel_sin(r);
	default: return -trig_kernel_cos(r);
	}
}

#endif
