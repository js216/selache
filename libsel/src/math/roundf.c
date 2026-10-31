/* SPDX-License-Identifier: MIT */
/* roundf.c --- Round to nearest integer, ties away from zero */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"

float roundf(float x)
{
	float t, d;

	/* A zero, and a denormal, which the part takes for one, come out
	   of truncf as a zero of their sign. */
	if (isnan(x) || isinf(x))
		return x;

	/* Not `floorf(x + 0.5f)`: the sum is rounded before the floor
	 * sees it, so the largest float below a half -- 0.49999997f --
	 * becomes exactly 1.0f and rounds to 1 where it must round to 0.
	 * Comparing the fraction against a half instead never adds
	 * anything, and `x - t` is exact because the fraction of a float
	 * below 2^24 needs no more bits than the float already has.
	 */
	t = truncf(x);
	d = x - t;
	if (d >= 0.5f)
		return t + 1.0f;
	if (d <= -0.5f)
		return t - 1.0f;
	return t;
}
