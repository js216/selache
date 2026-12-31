/* SPDX-License-Identifier: MIT */
/* log2f.c --- Base-2 logarithm via natural logarithm */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include "fp_internal.h"
#include "log_pair_internal.h"

/* 1/ln(2) as a pair. */
static const float k_hi = 1.442695022e+00f;
static const float k_lo = 1.925963034e-08f;

float log2f(float x)
{
	float h, l, p, e;

	/* NaN, zero, below zero and infinity as logf has them, errno too. */
	if (!(x > 0.0f) || isinf(x))
		return logf(x) * k_hi;
	/* ln(x) as a pair times 1/ln(2) as a pair, with Dekker's product
	   for the high parts: logf(x) * 1/ln(2) rounded the log and the
	   product each and 1.45 ulp out. */
	h = log_pair(x, &l);
	two_product(h, k_hi, &p, &e);
	return p + (e + (h * k_lo + l * k_hi));
}
