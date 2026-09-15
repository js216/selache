/* SPDX-License-Identifier: MIT */
/* ceilf.c --- Ceiling via negated floor */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"

__attribute__((weak)) float ceilf(float x)
{
	float f = floorf(x);

	if (isnan(x) || isinf(x) || x == 0.0f)
		return x;
	if (f == x)
		return x;
	{
		float r = f + 1.0f;

		/* `-1.0f + 1.0f` is +0.0f, but C99 F.9.6.1 gives ceil a
		   zero with the sign of its argument: ceilf(-0.5f) is
		   -0.0f.  roundf reaches here for every negative argument
		   it rounds toward zero and inherited the same thing, so
		   roundf(-0.2f) was +0.0f too. */
		if (r == 0.0f)
			return copysignf(r, x);
		return r;
	}
}
