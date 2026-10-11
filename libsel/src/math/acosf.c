/* SPDX-License-Identifier: MIT */
/* acosf.c --- Arccosine via pi/2 minus arcsine */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>

__attribute__((weak)) float acosf(float x)
{
	float a;

	if (isnan(x))
		return x;
	if (x < -1.0f || x > 1.0f) {
		errno = EDOM;
		return NAN;
	}

	/* `pi/2 - asinf(x)` cancels as x approaches one, where asin is
	   itself near pi/2 and the answer is near zero: acos(1-e) is about
	   sqrt(2e), and subtracting two values that close leaves very
	   little of it.  atan2 gives the same angle directly and is exact
	   at both ends -- atan2(0, 1) is 0 and atan2(0, -1) is pi -- with
	   the numerator built the cancellation-free way asinf uses. */
	a = fabsf(x);
	return atan2f(sqrtf((1.0f - a) * (1.0f + a)), x);
}
