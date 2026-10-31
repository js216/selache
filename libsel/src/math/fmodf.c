/* SPDX-License-Identifier: MIT */
/* fmodf.c --- Floating-point remainder */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>

float fmodf(float x, float y)
{
	float r, ay, yn;
	int ex, ey, n;

	if (isnan(x) || isnan(y))
		return NAN;
	/* C99 7.12.10.1: fmod by zero is a domain error here. */
	if (isinf(x) || y == 0.0f) {
		errno = EDOM;
		return NAN;
	}
	if (isinf(y) || x == 0.0f)
		return x == 0.0f ? copysignf(0.0f, x) : x;

	r = fabsf(x);
	ay = fabsf(y);
	if (r < ay)
		return x;

	/* Shift and subtract, one binade at a time.  `truncf(x / y) * y` was
	   the whole of this before, and the quotient stopped fitting a float
	   long before the inputs did: fmodf(1e20f, 3.0f) came back as
	   2.2e12, which is not even smaller than y.  Here r and yn always
	   share a binade, so each subtraction is exact and the result is the
	   remainder rather than what is left of a rounded product. */
	(void)frexpf(r, &ex);
	(void)frexpf(ay, &ey);
	n = ex - ey;
	yn = ldexpf(ay, n);
	while (n >= 0) {
		if (r >= yn)
			r -= yn;
		yn *= 0.5f;
		n--;
	}

	return signbit(x) ? -r : r;
}
