/* SPDX-License-Identifier: MIT */
/* tanf.c --- Tangent as the ratio of the sine and cosine kernels */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>
#include "trig_internal.h"

float tanf(float x)
{
	float hi, lo, nh, nt, dh, dt, n, d, q, p, e;
	int k;

	if (isnan(x))
		return x;
	if (isinf(x)) {
		errno = EDOM;
		return NAN;
	}
	/* A zero of its sign, a subnormal one too: the part takes it for
	   one, and x itself would have kept it. */
	if (x == 0.0f)
		return copysignf(0.0f, x);
	/* One reduction for both kernels, where sinf(x) / cosf(x) made two,
	   and the kernels' values kept as pairs: tan is sin/cos in
	   quadrants 0 and 2 and -cos/sin in 1 and 3.  The quotient q of the
	   rounded pairs is corrected by the residual of the exact ones, so
	   the kernels' last roundings and the division's do not add up:
	   sinf(x) / cosf(x) was 2.6 ulp out. */
	k = trig_reduce(x, &hi, &lo);
	if (k & 1) {
		nh = trig_cos_pair(hi, lo, &nt);
		dh = trig_sin_pair(hi, lo, &dt);
		nh = -nh;
		nt = -nt;
	} else {
		nh = trig_sin_pair(hi, lo, &nt);
		dh = trig_cos_pair(hi, lo, &dt);
	}
	n = nh + nt;
	d = dh + dt;
	q = n / d;
	two_product(q, dh, &p, &e);
	return q + (((nh - p) - e) + (nt - q * dt)) / d;
}
