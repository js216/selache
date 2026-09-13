/* SPDX-License-Identifier: MIT */
/* trig_internal.h --- shared range reduction and kernels for sinf/cosf */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_TRIG_INTERNAL_H
#define LIBSEL_TRIG_INTERNAL_H

#include "math.h"

static const float trig_two_over_pi = 0.63661977236758134308f;

/* pi/2 in three pieces.  The first two have their low mantissa bits
   clear, so q * c is exact while |q| stays under 2^16 -- a quadrant
   count that reaches |x| of about 1e5. */
static const float trig_c1 = 1.5703125f;
static const float trig_c2 = 4.8255920410e-04f;
static const float trig_c3 = 1.2675908465e-06f;

/* Past this the quadrant index does not fit an int, and converting an
   out-of-range float to int is undefined -- it was returning +/-inf for
   sinf(1e20f), which no finite argument may produce.  Without a full
   Payne-Hanek reduction there is no answer to give, so say so. */
static const float trig_max = 2.0e9f;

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

	if (!(fabsf(x * trig_two_over_pi) < trig_max))
		return -1;

	q = (int)(x * trig_two_over_pi + (x >= 0.0f ? 0.5f : -0.5f));
	t = x - (float)q * trig_c1;
	t = t - (float)q * trig_c2;
	t = t - (float)q * trig_c3;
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
