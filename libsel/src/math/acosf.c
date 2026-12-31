/* SPDX-License-Identifier: MIT */
/* acosf.c --- Arccosine as the arctangent of sqrt(1 - x^2) / x */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>
#include "atan_internal.h"

float acosf(float x)
{
	float a, s, sl, r, lo, t, e;

	if (isnan(x))
		return x;
	if (x < -1.0f || x > 1.0f) {
		errno = EDOM;
		return NAN;
	}
	/* `pi/2 - asinf(x)` cancels as x approaches one, where asin is
	   itself near pi/2 and the answer is near zero: acos(1-e) is about
	   sqrt(2e), and subtracting two values that close leaves very
	   little of it.  The angle comes directly instead, as atan(sqrt(1 -
	   x^2) / |x|), the root as a pair, and pi less it for x < 0. */
	a = fabsf(x);
	if (a == 1.0f)
		return x > 0.0f ? 0.0f : atan_pi_hi;
	if (x == 0.0f)
		return atan_pi2_hi;
	s = atan_cos_of(a, &sl);
	r = atan_frac(s, sl, a, 0.0f, &lo);
	if (x < 0.0f) {
		t = atan_pi_hi - r;
		e = (atan_pi_hi - t) - r;
		r = t;
		lo = e + (atan_pi_lo - lo);
	}
	return r + lo;
}
