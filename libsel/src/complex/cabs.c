/* SPDX-License-Identifier: MIT */
/* cabs.c --- Magnitude of a double complex number */
/* Copyright (c) 2026 Jakob Kastelic */

#include "complex.h"
#include "math.h"

__attribute__((weak)) double cabs(double _Complex z)
{
	double re = ((double *)&z)[0];
	double im = ((double *)&z)[1];
	double a = fabs(re);
	double b = fabs(im);
	double t;

	/* Squaring before adding overflows and underflows while the answer
	   is still representable; see cabsf.c.  `double` is the same 32-bit
	   float on this target, so it has the same range to lose. */
	if (isinf(a) || isinf(b))
		return INFINITY;
	if (isnan(a) || isnan(b))
		return NAN;
	if (a < b) {
		t = a;
		a = b;
		b = t;
	}
	if (a == 0.0)
		return 0.0;
	t = b / a;
	return a * sqrt(1.0 + t * t);
}
