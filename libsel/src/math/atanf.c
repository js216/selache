/* SPDX-License-Identifier: MIT */
/* atanf.c --- Arctangent via polynomial with range reduction */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include "atan_internal.h"

float atanf(float x)
{
	float a, r, lo, mh, ml, ph, pl, bb, t, tl, inv, p, e;

	if (isnan(x))
		return x;
	if (x == 0.0f)
		return copysignf(0.0f, x);
	if (isinf(x))
		return x > 0 ? atan_pi2_hi : -atan_pi2_hi;
	a = fabsf(x);
	/* atan_frac(a, 0, 1, 0) as it would go, each step with its zeros
	   and ones left out: a third of the cycles. */
	if (a <= 0.4142135623f) {
		r = a + atan_tail(a);
	} else if (a <= 2.4142135623f) {
		mh = a - 1.0f;
		bb = mh - a;
		ml = (a - (mh - bb)) - (1.0f + bb);
		ph = a + 1.0f;
		bb = ph - a;
		pl = (a - (ph - bb)) + (1.0f - bb);
		t = atan_div(mh, ml, ph, pl, &tl);
		r = atan_sum(t, tl, atan_pi4_hi, atan_pi4_lo, &lo);
		r += lo;
	} else if (a < 1.0e18f) {
		inv = 1.0f / a;
		two_product(inv, a, &p, &e);
		/* -1/a as -inv less the residual (1 - inv*a)/a. */
		r = atan_sum(-inv, -((1.0f - p) - e) * inv, atan_pi2_hi, atan_pi2_lo, &lo);
		r += lo;
	} else {
		r = atan_pi2_hi + (atan_pi2_lo - 1.0f / a);
	}
	return x < 0.0f ? -r : r;
}
