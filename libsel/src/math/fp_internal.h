/* SPDX-License-Identifier: MIT */
/* fp_internal.h --- exact float arithmetic, shared by the math functions */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_FP_INTERNAL_H
#define LIBSEL_FP_INTERNAL_H

/* Dekker's exact product.  `2^12 + 1` splits a 24-bit significand into
   two 12-bit halves, so each partial product is exact and the four of
   them recover the bits `a * b` had to round away.  The target has no
   wider type to borrow and no fused multiply-add, so this is how the
   residual is had.  Inline, so that a file without a use for it is not
   warned about it. */
static inline void two_product(float a, float b, float *p, float *e)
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

/* The rounding error of x * x, exact: two_product with both halves the
   same, which saves a split. */
static inline float sq_err(float x, float x2)
{
	const float split = 4097.0f;
	float c, xh, xl;

	c = split * x;
	xh = c - (c - x);
	xl = x - xh;
	return ((xh * xh - x2) + 2.0f * (xh * xl)) + xl * xl;
}

#endif
