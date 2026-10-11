/* SPDX-License-Identifier: MIT */
/* sinf.c --- Sine via Cody-Waite range reduction and minimax polynomial */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>
#include "trig_internal.h"

__attribute__((weak)) float sinf(float x)
{
	float r;
	int q;

	if (isnan(x))
		return x;
	if (isinf(x)) {
		errno = EDOM;
		return NAN;
	}
	if (x == 0.0f)
		return x;

	q = trig_reduce(x, &r);

	return trig_select(q, r);
}
