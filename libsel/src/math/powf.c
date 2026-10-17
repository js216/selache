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

/* x**n for finite positive x and an integer n, |n| <= 2^16, by repeated
 * squaring on pairs: a product then carries twice a float's precision,
 * so the answer is rounded once, at the end -- exact where it can be,
 * which exp(n * log(x)) is not: powf(2, 16) came out 65535.996.  The pair
 * products are Dekker's (two_product), written out so the halves of the
 * base are split once for both its square and its product.  Returns 0,
 * for the caller's general path, when the power leaves [2^-76, 2^100]:
 * Dekker's split overflows past 2^116, and below 2^-78 the low partial
 * products fall under the smallest normal, which the part flushes.  Every
 * square kept is a factor of the power, so the power's own range bounds
 * theirs. */
__attribute__((noinline)) static int pow_int(float x, int n, float *out)
{
	const float big = 1.26765060e30f, small = 1.32348898e-23f, split = 4097.0f;
	unsigned m = n < 0 ? (unsigned)-n : (unsigned)n;
	float hi = 1.0f, lo = 0.0f, bh = x, bl = 0.0f;
	float c, bhh, bhl, hh, hl, p, e, s;

	for (;;) {
		c = split * bh;
		bhh = c - (c - bh);
		bhl = bh - bhh;
		if (m & 1u) {
			c = split * hi;
			hh = c - (c - hi);
			hl = hi - hh;
			p = hi * bh;
			e = ((hh * bhh - p) + hh * bhl + hl * bhh) + hl * bhl;
			e += hi * bl + lo * bh;
			s = p + e;
			lo = (p - s) + e;
			hi = s;
		}
		m >>= 1;
		if (m == 0)
			break;
		p = bh * bh;
		e = ((bhh * bhh - p) + 2.0f * (bhh * bhl)) + bhl * bhl;
		e += 2.0f * (bh * bl);
		s = p + e;
		bl = (p - s) + e;
		bh = s;
	}
	if (!(hi < big && hi > small))
		return 0;
	if (n < 0) {
		/* 1/(hi + lo): r, then the residual of r against it. */
		float r = 1.0f / hi;

		two_product(hi, r, &p, &e);
		lo = (((1.0f - p) - e) - lo * r) * r;
		hi = r;
	}
	*out = hi + lo;
	return 1;
}

/* x**y for finite positive x and y an integer, |y| <= 2^16, into *out by
 * pow_int; 0 where the power may leave pow_int's range.  x is in [2^e,
 * 2^(e+1)), so x^n is between 2^(n*e) and 2^(n*(e+1)). */
__attribute__((noinline)) static int pow_int_pos(float x, float y, float *out)
{
	int n = (int)y;
	union { float f; unsigned u; } c;
	int e, lo, hi;

	c.f = x;
	e = (int)(c.u >> 23) - 127;
	lo = n * e;
	hi = n * (e + 1);
	if (n < 0) {
		int t = lo;
		lo = hi;
		hi = t;
	}
	return lo >= -76 && hi <= 100 && pow_int(x, n, out);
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

/* x**y for finite positive x: an integer power exactly where pow_int
 * can, else the general path.  (|y| + 2^23) - 2^23 is |y| exactly when
 * |y|, below 2^23, is an integer: two adds where a conversion and its
 * check cost a dozen instructions on every call. */
static float pow_any(float x, float y)
{
	float ay = fabsf(y), s;

	if (ay <= 65536.0f && (ay + 8388608.0f) - 8388608.0f == ay && pow_int_pos(x, y, &s))
		return s;
	return pow_pos(x, y);
}

float powf(float x, float y)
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
			return -pow_any(-x, y);
		return pow_any(-x, y);
	}
	return pow_any(x, y);
}
