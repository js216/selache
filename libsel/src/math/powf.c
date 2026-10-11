/* SPDX-License-Identifier: MIT */
/* powf.c --- Power function via exp and log */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>

#include "log_internal.h"

static int is_odd_int(float y)
{
	float t = truncf(y);
	if (t != y)
		return 0;
	return fmodf(fabsf(t), 2.0f) == 1.0f;
}

static int is_int(float y)
{
	return truncf(y) == y;
}

/* Dekker's exact product.  `2^12 + 1` splits a 24-bit significand into
   two 12-bit halves, so each partial product is exact and the four of
   them recover the bits `a * b` had to round away.  The target has no
   wider type to borrow and no fused multiply-add, so this is how the
   residual is had. */
static void two_product(float a, float b, float *p, float *e)
{
	const float split = 4097.0f;
	float c, d, ah, al, bh, bl;

	c = split * a;
	ah = c - (c - a);
	al = a - ah;
	d = split * b;
	bh = d - (d - b);
	bl = b - bh;

	*p = a * b;
	*e = ((ah * bh - *p) + ah * bl + al * bh) + al * bl;
}

/* x**y for finite positive x.
 *
 * `expf(y * logf(x))` loses to the rounding of logf: the error in the
 * log is multiplied by y before it is exponentiated, so it lands in the
 * answer as a relative error |y*log(x)| times as large.  Carrying the
 * log and the product each as a pair holds the exponent argument to
 * about twice a float's precision, and exp(hi + lo) is exp(hi)*(1 + lo)
 * to well inside a last bit once |lo| is down at 1e-7.
 */
static float pow_pos(float x, float y)
{
	float lhi, llo, phi, perr, thi, tlo, s;

	lhi = log_ext(x, &llo);

	/* Dekker's split overflows past about 8e34, and an exponent that
	   large gives zero or infinity whatever the precision, so the
	   plain form answers those. */
	if (!(fabsf(y) < 8.0e34f) || !(fabsf(lhi) < 8.0e34f))
		return expf(y * lhi);

	two_product(y, lhi, &phi, &perr);
	tlo = perr + y * llo;

	/* Renormalise so thi carries everything a float can hold. */
	s = phi + tlo;
	tlo = (phi - s) + tlo;
	thi = s;

	return expf(thi) * (1.0f + tlo);
}

__attribute__((weak)) float powf(float x, float y)
{
	if (y == 0.0f)
		return 1.0f;
	if (x == 1.0f)
		return 1.0f;
	if (isnan(x) || isnan(y))
		return NAN;
	if (x == 0.0f) {
		/* C99 F.9.4.4: a zero raised to an odd integer keeps its
		   sign, in the result and in the infinity a negative
		   exponent gives.  `-0.0f == 0.0f`, so the sign has to come
		   from the bit rather than from the comparison: powf(-0.0f,
		   3.0f) was +0.0f and powf(-0.0f, -3.0f) was +INFINITY. */
		int neg = signbit(x) && is_odd_int(y);

		if (y > 0.0f)
			return neg ? -0.0f : 0.0f;
		/* C99 7.12.7.4: zero to a negative power is a domain error. */
		errno = EDOM;
		return neg ? -INFINITY : INFINITY;
	}
	if (isinf(y)) {
		float ax = fabsf(x);
		if (ax == 1.0f)
			return 1.0f;
		if (y > 0.0f)
			return ax > 1.0f ? INFINITY : 0.0f;
		return ax > 1.0f ? 0.0f : INFINITY;
	}
	if (isinf(x)) {
		if (x > 0.0f)
			return y > 0.0f ? INFINITY : 0.0f;
		if (y > 0.0f)
			return is_odd_int(y) ? -INFINITY : INFINITY;
		return is_odd_int(y) ? -0.0f : 0.0f;
	}
	if (x < 0.0f) {
		if (!is_int(y)) {
			errno = EDOM;
			return NAN;
		}
		if (is_odd_int(y))
			return -pow_pos(-x, y);
		return pow_pos(-x, y);
	}
	return pow_pos(x, y);
}
