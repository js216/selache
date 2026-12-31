/* SPDX-License-Identifier: MIT */
/* sinf.c --- Sine via Cody-Waite range reduction and minimax polynomial */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>
#include "trig_internal.h"

float sinf(float x)
{
	float hi, lo;
	int q;

	if (isnan(x))
		return x;
	if (isinf(x)) {
		errno = EDOM;
		return NAN;
	}
	if (x == 0.0f)
		return copysignf(0.0f, x);

	q = trig_reduce(x, &hi, &lo);

	return trig_select(q, hi, lo);
}
