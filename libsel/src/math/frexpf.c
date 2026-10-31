/* SPDX-License-Identifier: MIT */
/* frexpf.c --- Extract mantissa and exponent from IEEE 754 float */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"

float frexpf(float x, int *exp)
{
	union { float f; unsigned int u; } conv;
	int e;

	*exp = 0;

	if (isnan(x) || isinf(x))
		return x;

	conv.f = x;
	e = (int)((conv.u >> 23) & 0xFF);

	/* A zero, and a denormal, which the part takes for one: a zero of
	   its sign, the exponent 0. */
	if (e == 0) {
		conv.u &= 0x80000000u;
		return conv.f;
	}

	*exp = e - 126;
	conv.u = (conv.u & 0x807FFFFFu) | 0x3F000000u;
	return conv.f;
}
