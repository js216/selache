/* SPDX-License-Identifier: MIT */
/* truncf.c --- Truncation toward zero via IEEE 754 bit masking */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"

float truncf(float x)
{
	union { float f; unsigned int u; } conv;
	int e;
	unsigned int m;

	/* A zero, and a denormal, which the part takes for one, are left to
	   e < 0 below: a zero of their sign.  Returning x kept a denormal. */
	if (isnan(x) || isinf(x))
		return x;

	conv.f = x;
	e = (int)((conv.u >> 23) & 0xFF) - 127;

	if (e >= 23)
		return x;

	if (e < 0)
		return signbit(x) ? -0.0f : 0.0f;

	m = 0x007FFFFFu >> e;
	conv.u &= ~m;
	return conv.f;
}
