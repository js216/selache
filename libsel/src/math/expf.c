/* SPDX-License-Identifier: MIT */
/* expf.c --- Exponential via range reduction and polynomial */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include "exp_internal.h"

float expf(float x)
{
	/* -inf goes on to exp_tail, whose lower bound makes it zero. */
	if (isnan(x) || x == INFINITY)
		return x;
	if (x == 0.0f)
		return 1.0f;
	return exp_tail(x, 0.0f);
}
