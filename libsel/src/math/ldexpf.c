/* SPDX-License-Identifier: MIT */
/* ldexpf.c --- Multiply float by power of two via exponent adjustment */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>

float ldexpf(float x, int exp)
{
	union { float f; unsigned int u; } conv;
	int e;

	if (isnan(x) || isinf(x))
		return x;

	conv.f = x;
	/* A zero, and a denormal, which the part takes for one: a zero of
	   its sign.  Returning x kept a denormal, which exp then scaled. */
	if ((conv.u & 0x7F800000u) == 0) {
		conv.u &= 0x80000000u;
		return conv.f;
	}
	e = (int)((conv.u >> 23) & 0xFF) + exp;

	if (e >= 255) {
		errno = ERANGE;
		return x > 0.0f ? INFINITY : -INFINITY;
	}
	if (e <= 0)
		return x > 0.0f ? 0.0f : -0.0f;

	conv.u = (conv.u & ~(0xFFu << 23)) | ((unsigned int)e << 23);
	return conv.f;
}
