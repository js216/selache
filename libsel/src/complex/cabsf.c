/* SPDX-License-Identifier: MIT */
/* cabsf.c --- Magnitude of a float complex number */
/* Copyright (c) 2026 Jakob Kastelic */

#include "complex.h"
#include "math.h"

__attribute__((weak)) float cabsf(float _Complex z)
{
	float re = ((float *)&z)[0];
	float im = ((float *)&z)[1];
	float a = fabsf(re);
	float b = fabsf(im);
	float t;

	/* An infinite component gives an infinite magnitude whatever the
	   other one is, NaN included: the value is unbounded either way. */
	if (isinf(a) || isinf(b))
		return INFINITY;
	if (isnan(a) || isnan(b))
		return NAN;

	/* `sqrtf(re*re + im*im)` squares before it adds, so it overflows
	   for any component past about 1.8e19 and flushes to zero below
	   about 1e-22 -- both while the answer itself is perfectly
	   representable.  cabsf(1e20 + 1e20i) came back infinite where the
	   magnitude is 1.4e20.  Scaling by the larger component keeps the
	   ratio inside [0, 1], so nothing squared can leave the range. */
	if (a < b) {
		t = a;
		a = b;
		b = t;
	}
	if (a == 0.0f)
		return 0.0f;
	t = b / a;
	return a * sqrtf(1.0f + t * t);
}
