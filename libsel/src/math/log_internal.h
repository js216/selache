/* SPDX-License-Identifier: MIT */
/* log_internal.h --- natural log with its residual, shared by logf and powf */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_LOG_INTERNAL_H
#define LIBSEL_LOG_INTERNAL_H

#include "math.h"

/* ln2 split so that `e * log_ln2_hi` is exact: the high part keeps nine
   significant bits, leaving fifteen for e, and |e| stays under 150 for
   any finite float. */
static const float log_ln2_hi = 0.693359375f;
static const float log_ln2_lo = -2.12194440e-4f;

/* ln(x) for finite positive x, as `hi + lo`.
 *
 * `hi` alone is what logf returns.  `lo` carries the bits below it,
 * which powf needs: it multiplies the log by an exponent before
 * exponentiating, so a half-ulp rounding in the log comes back as
 * |y*log(x)| times that relative error in the answer -- nine ulp at
 * y = 6, x = 20, and powf measured 16.
 */
static float log_ext(float x, float *lo_out)
{
	union { float f; unsigned int u; } conv;
	int e;
	float f, s, s2, r, p, a, hi, lo;

	conv.f = x;
	/* A subnormal has a zero exponent field and no implied leading
	   one, so decomposing it the same way as a normal number invents
	   a bit that is not there.  Scale it into the normal range and
	   pay for it in e. */
	e = 0;
	if (((conv.u >> 23) & 0xFF) == 0) {
		conv.f = x * 16777216.0f;
		e = -24;
	}
	e += (int)((conv.u >> 23) & 0xFF) - 127;
	conv.u = (conv.u & 0x007FFFFFu) | 0x3F800000u;
	f = conv.f;

	if (f > 1.41421356f) {
		f *= 0.5f;
		e++;
	}

	f -= 1.0f;
	s = f / (2.0f + f);
	s2 = s * s;

	r = 0.2392950207f;
	r = r * s2 + 0.2850074744f;
	r = r * s2 + 0.4000059962f;
	r = r * s2 + 0.6666666507f;

	/* ln of the reduced value, |p| <= 0.35. */
	p = f - s * (f - r * s2);
	/* Exact, by the split above. */
	a = (float)e * log_ln2_hi;

	/* |a| is zero or at least 0.69, so it is never below |p| and this
	   two-sum is exact: `lo` is the part of `a + p` that `hi` could
	   not hold. */
	hi = a + p;
	lo = (a - hi) + p;
	lo += (float)e * log_ln2_lo;

	*lo_out = lo;
	return hi;
}

#endif
