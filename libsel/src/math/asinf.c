/* SPDX-License-Identifier: MIT */
/* asinf.c --- Arcsine via atan2 identity */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>

__attribute__((weak)) float asinf(float x)
{
	if (isnan(x))
		return x;
	if (x < -1.0f || x > 1.0f) {
		errno = EDOM;
		return NAN;
	}
	if (x == 0.0f)
		return x;

	/* `1 - x*x` cancels as |x| approaches one: at x = 0.9999 the
	   subtraction throws away thirteen bits before the square root
	   halves what is left.  `(1-|x|)*(1+|x|)` is the same quantity
	   with no cancellation at all -- for 0.5 <= |x| <= 2 the
	   subtraction `1 - |x|` is exact by Sterbenz's lemma, so only the
	   final multiply rounds. */
	{
		float a = fabsf(x);

		return atan2f(x, sqrtf((1.0f - a) * (1.0f + a)));
	}
}
