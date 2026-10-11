/* SPDX-License-Identifier: MIT */
/* logf.c --- Natural logarithm via IEEE 754 decomposition and polynomial */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>

#include "log_internal.h"

__attribute__((weak)) float logf(float x)
{
	float hi, lo;

	if (isnan(x))
		return x;
	if (x < 0.0f) {
		errno = EDOM;
		return NAN;
	}
	if (x == 0.0f) {
		errno = ERANGE;
		return -INFINITY;
	}
	if (isinf(x))
		return x;

	hi = log_ext(x, &lo);
	return hi + lo;
}
