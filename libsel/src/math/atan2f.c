/* SPDX-License-Identifier: MIT */
/* atan2f.c --- Two-argument arctangent with quadrant handling */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include "atan_internal.h"

float atan2f(float y, float x)
{
	float r, lo, s, e;

	if (isnan(x) || isnan(y))
		return NAN;
	if (y == 0.0f) {
		if (x > 0.0f || (x == 0.0f && !signbit(x)))
			return signbit(y) ? -0.0f : 0.0f;
		return signbit(y) ? -atan_pi_hi : atan_pi_hi;
	}
	if (x == 0.0f)
		return y > 0.0f ? atan_pi2_hi : -atan_pi2_hi;
	if (isinf(x) && isinf(y)) {
		float px = x > 0.0f ? atan_pi4_hi : 2.356194496f;
		return y > 0.0f ? px : -px;
	}
	if (isinf(x)) {
		if (x > 0.0f)
			return y > 0.0f ? 0.0f : -0.0f;
		return y > 0.0f ? atan_pi_hi : -atan_pi_hi;
	}
	if (isinf(y))
		return y > 0.0f ? atan_pi2_hi : -atan_pi2_hi;
	/* atan(|y/x|) as a pair, then pi less it for x < 0: atanf(y / x)
	   + pi rounded three times, and the float pi was 0.37 ulp off. */
	r = atan_frac(fabsf(y), 0.0f, fabsf(x), 0.0f, &lo);
	if (x < 0.0f) {
		s = atan_pi_hi - r;
		e = (atan_pi_hi - s) - r;
		r = s;
		lo = e + (atan_pi_lo - lo);
	}
	r += lo;
	return y < 0.0f ? -r : r;
}
