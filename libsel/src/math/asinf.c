/* SPDX-License-Identifier: MIT */
/* asinf.c --- Arcsine as the arctangent of x / sqrt(1 - x^2) */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>
#include "atan_internal.h"

float asinf(float x)
{
	float a, s, sl, r, lo;

	if (isnan(x))
		return x;
	if (x < -1.0f || x > 1.0f) {
		errno = EDOM;
		return NAN;
	}
	if (x == 0.0f)
		return copysignf(0.0f, x);
	a = fabsf(x);
	if (a == 1.0f)
		return x > 0.0f ? atan_pi2_hi : -atan_pi2_hi;
	/* atan(|x| / sqrt(1 - x^2)), the root as a pair: atan2f(x,
	   sqrtf((1 - a) * (1 + a))) rounded the radicand, the root and the
	   quotient each, 2.8 ulp in all. */
	s = atan_cos_of(a, &sl);
	r = atan_frac(a, 0.0f, s, sl, &lo);
	r += lo;
	return x < 0.0f ? -r : r;
}
