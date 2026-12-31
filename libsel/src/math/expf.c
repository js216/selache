/* SPDX-License-Identifier: MIT */
/* expf.c --- Exponential via range reduction and polynomial */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include "exp_internal.h"

float expf(float x)
{
	if (isnan(x))
		return x;
	if (isinf(x))
		return x > 0.0f ? x : 0.0f;
	if (x == 0.0f)
		return 1.0f;
	return exp_tail(x, 0.0f);
}
