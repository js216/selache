/* SPDX-License-Identifier: MIT */
/* cosf.c --- Cosine via Cody-Waite range reduction and minimax polynomial */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>
#include "trig_internal.h"

__attribute__((weak)) float cosf(float x)
{
	float r;
	int q;

	if (isnan(x))
		return x;
	if (isinf(x)) {
		errno = EDOM;
		return NAN;
	}

	/* Not sinf(pi/2 - x): that subtraction rounds, and above |x| of a
	   thousand or so the rounding is a sizeable part of a radian.  It
	   left cosf wrong in the fourth decimal at 1e4 and the second at
	   1e5, while sinf at the same arguments was right to seven --
	   sin(x)^2 + cos(x)^2 came to 1.0002.  Reducing x directly and
	   taking the next quadrant costs nothing and keeps the two in
	   step. */
	q = trig_reduce(x, &r);

	return trig_select((q + 1) & 3, r);
}
