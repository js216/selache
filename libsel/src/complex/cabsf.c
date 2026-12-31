/* SPDX-License-Identifier: MIT */
/* cabsf.c --- Magnitude of a float complex number */
/* Copyright (c) 2026 Jakob Kastelic */

#include "complex.h"
#include "math.h"
#include "../math/fp_internal.h"

float cabsf(float _Complex z)
{
	float re = ((float *)&z)[0];
	float im = ((float *)&z)[1];
	float a = fabsf(re);
	float b = fabsf(im);
	union { float f; unsigned u; } c;
	float t, pa, ea, pb, eb, sh, sl, h, h2;
	int e;

	/* An infinite component gives an infinite magnitude whatever the
	   other one is, NaN included: the value is unbounded either way. */
	if (isinf(a) || isinf(b))
		return INFINITY;
	if (isnan(a) || isnan(b))
		return NAN;

	if (a < b) {
		t = a;
		a = b;
		b = t;
	}
	/* A zero, a subnormal one too, as the part takes it. */
	if (b == 0.0f)
		return a == 0.0f ? 0.0f : a;
	/* `sqrtf(re*re + im*im)` squares before it adds, so it overflows
	   for any component past about 1.8e19 and flushes to zero below
	   about 1e-22 -- both while the answer itself is perfectly
	   representable.  cabsf(1e20 + 1e20i) came back infinite where the
	   magnitude is 1.4e20.  So both are scaled by a's power of two,
	   exactly, a then in [1, 2) or so; past 2^25 apart b adds nothing a
	   float holds.  The squares and their sum are taken as a pair, by
	   Dekker's products and a two-sum, and the root corrected by its
	   residual: a * sqrtf(1 + (b/a)^2), which this was, rounded four
	   times and was 1.7 ulp out. */
	c.f = a;
	e = (int)(c.u >> 23) - 127;
	c.f = b;
	if (e - ((int)(c.u >> 23) - 127) > 25)
		return a;
	/* 2^-127 is no float: a's exponent less one there, a in [2, 4). */
	if (e == 127)
		e = 126;
	c.u = (unsigned)(127 - e) << 23;
	a *= c.f;
	b *= c.f;
	two_product(a, a, &pa, &ea);
	two_product(b, b, &pb, &eb);
	sh = pa + pb;
	sl = ((pa - sh) + pb) + (ea + eb);
	h = sqrtf(sh);
	h2 = h * h;
	h += (((sh - h2) - sq_err(h, h2)) + sl) / (2.0f * h);
	c.u = (unsigned)(127 + e) << 23;
	return h * c.f;
}
