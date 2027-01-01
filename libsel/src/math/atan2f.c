/* SPDX-License-Identifier: MIT */
/* atan2f.c --- Two-argument arctangent with quadrant handling */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include "atan_internal.h"

float atan2f(float y, float x)
{
	float ax = fabsf(x), ay = fabsf(y), r, lo, s, e;

	/* A NaN, with no division: NAN is 0.0f / 0.0f. */
	if (isnan(x) || isnan(y))
		return x + y;
	/* The zeros, common, return at once. */
	if (ay == 0.0f) {
		r = signbit(x) ? atan_pi_hi : 0.0f;
		return signbit(y) ? -r : r;
	}
	if (ax == 0.0f)
		return y > 0.0f ? atan_pi2_hi : -atan_pi2_hi;
	/* atan(|y/x|) as a pair, the infinities' too, then pi less it for
	   x negative and the sign of y: one path for all of them, where a
	   return of its own for each case made atan2f 1.1 KB without the
	   arctangent.  The pairs end as the floats the cases had, pi -
	   pi/4 as 3pi/4 rounded. */
	if (isinf(ax) && isinf(ay)) {
		r = atan_pi4_hi;
		lo = atan_pi4_lo;
	} else if (isinf(ax)) {
		r = 0.0f;
		lo = 0.0f;
	} else if (isinf(ay)) {
		r = atan_pi2_hi;
		lo = atan_pi2_lo;
	} else {
		/* atanf(y / x) + pi rounded three times, and the float pi
		   was 0.37 ulp off. */
		r = atan_ratio(ay, ax, &lo);
	}
	if (signbit(x)) {
		s = atan_pi_hi - r;
		e = (atan_pi_hi - s) - r;
		r = s;
		lo = e + (atan_pi_lo - lo);
	}
	r += lo;
	return signbit(y) ? -r : r;
}
