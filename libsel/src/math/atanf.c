/* SPDX-License-Identifier: MIT */
/* atanf.c --- Arctangent via polynomial with range reduction */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"

static const float pi_over_2 = 1.5707963267948966f;
static const float pi_over_4 = 0.7853981633974483f;

/* atan(a) = a + a*a2*r(a2) for |a| <= tan(pi/8), which is all the
   reduction below ever produces.
 *
 * The coefficients this replaced were a minimax fit over |a| <= 1 -- a
 * range the kernel is never called on -- and over the range it is
 * actually given they were only just float-grade: 3.35e-7 relative at
 * the edge, in exact arithmetic, which is 5.6 ulp before a single
 * rounding.  That was the whole of atanf's error below 0.414 and, since
 * asinf and acosf reach atan2f with a ratio in that band, theirs too.
 *
 * Fitted for |a| <= tan(pi/8) these need six coefficients where the old
 * set needed eight, and the approximation error drops to 2e-10 -- far
 * enough below a float that what is left is the arithmetic.
 */
static float atan_kernel(float a)
{
	float a2 = a * a;
	float r;
	r =  0.0505094193f;
	r = r * a2 - 0.0862182826f;
	r = r * a2 + 0.1107015088f;
	r = r * a2 - 0.1428400576f;
	r = r * a2 + 0.1999997050f;
	r = r * a2 - 0.3333333433f;
	return a + a * a2 * r;
}

__attribute__((weak)) float atanf(float x)
{
	float a, r, base;
	int neg;

	if (isnan(x))
		return x;
	if (x == 0.0f)
		return x;
	if (isinf(x))
		return x > 0 ? pi_over_2 : -pi_over_2;

	neg = x < 0.0f;
	a = neg ? -x : x;

	if (a <= 0.4142135623f) {
		r = atan_kernel(a);
		base = 0.0f;
	} else if (a <= 2.4142135623f) {
		r = atan_kernel((a - 1.0f) / (a + 1.0f));
		base = pi_over_4;
	} else {
		r = atan_kernel(-1.0f / a);
		base = pi_over_2;
	}

	r = base + r;

	if (neg)
		r = -r;
	return r;
}
