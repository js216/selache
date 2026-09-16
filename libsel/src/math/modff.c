/* SPDX-License-Identifier: MIT */
/* modff.c --- Split float into integer and fractional parts */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"

__attribute__((weak)) float modff(float x, float *iptr)
{
	float t, d;

	if (isnan(x)) {
		*iptr = x;
		return x;
	}
	if (isinf(x)) {
		*iptr = x;
		return signbit(x) ? -0.0f : 0.0f;
	}

	t = truncf(x);
	*iptr = t;
	d = x - t;
	/* C99 7.12.6.12: the fraction carries x's sign, and a zero one
	 * carries it too.  `x - t` cannot: IEEE 754 makes (-0) - (-0)
	 * and (-3) - (-3) both +0, so every negative value with nothing
	 * after the point came back with the wrong sign of zero.
	 */
	if (d == 0.0f)
		return signbit(x) ? -0.0f : 0.0f;
	return d;
}
