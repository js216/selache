/* SPDX-License-Identifier: MIT */
/* trig_internal.h --- shared range reduction and kernels for sinf/cosf/tanf */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_TRIG_INTERNAL_H
#define LIBSEL_TRIG_INTERNAL_H

#include "math.h"
#include <stdint.h>
#include "fp_internal.h"

/* x is reduced to r = x - q*pi/2, |r| <= pi/4 or a hair over, carried as
 * a pair hi + lo, and q mod 4 picks the kernel.  How close a float comes
 * to a multiple of pi/2 bounds how much of r survives: the closest of
 * all, near 1.5e29, leaves 3.2e-9 of it, and below 400 the closest is
 * 252.898..., 4.2e-9 from 161*pi/2 (math_ref.c's exhaustive search, for
 * math_ulp.py).  So r must be good to about 2^-55 absolute for its own
 * last bit.
 *
 * Below 400, q < 256, and pi/2 is in four pieces: three of at most
 * sixteen bits, so that q times each is exact, and a fourth of 24; the
 * four sum to within 2.7e-24 of it.  x - q*P1 is exact by Sterbenz's
 * lemma, the next two subtractions are two-sums, and only q*P4 rounds,
 * far below r's last bit.  The reduction this replaced kept pi/2 to
 * 1.1e-19 in five pieces and rounded at each subtraction: sinf(5419351.0f)
 * was 165 ulp out, cosf(2709675.5f) 112.  Up to 2^17, pi/2 in pairs
 * (__sel_trig_reduce_mid); from there on, Payne and Hanek's: x times
 * enough bits of 2/pi, in integers.
 */
static const float trig_two_over_pi = 0.63661977236758134308f;
static const float trig_p1 = 1.5708007812e+00f;
static const float trig_p2 = -4.4543994591e-06f;
static const float trig_p3 = -5.5644377994e-11f;
static const float trig_p4 = 6.1232342629e-17f;
static const float trig_max = 400.0f;

/* The kernels' coefficients are fitted for the least relative error over
 * |x| <= pi/4 with each coefficient rounded to a float before the next
 * is fitted: sin's to 2^-32.5, cos's to 2^-33.  The ones they replaced
 * left cos 2^-24.4 out at pi/4 before any rounding, 0.62 ulp, and sin
 * 2^-28.
 */

/* sin(x + lo) for |x| <= pi/4 or a hair over and lo below x's last bit,
   as x + *tail: the cubic and lo's share summed first, so that the one
   rounding at the answer's own scale is the add of the two.  It was
   x * (1 + x^2 p(x^2)), two roundings there. */
static inline float trig_sin_pair(float x, float lo, float *tail)
{
	float x2 = x * x;
	float r;
	r = 2.8330728128e-06f;
	r = r * x2 + -1.9853092090e-04f;
	r = r * x2 + 8.3333794028e-03f;
	r = r * x2 + -1.6666667163e-01f;
	*tail = x * x2 * r + lo * (1.0f - 0.5f * x2);
	return x;
}

/* cos(x + lo) likewise, as w + *tail, w = 1 - x^2/2 and its rounding
   error kept in the tail, x^2 there exact: its rounding alone was 0.44
   ulp of a cosine near pi/4. */
static inline float trig_cos_pair(float x, float lo, float *tail)
{
	float x2 = x * x;
	float r, hz, w;
	r = 2.4432563805e-05f;
	r = r * x2 + -1.3887310633e-03f;
	r = r * x2 + 4.1666645557e-02f;
	hz = 0.5f * x2;
	w = 1.0f - hz;
	*tail = ((1.0f - w) - hz) + (x2 * x2 * r - (x * lo + 0.5f * sq_err(x, x2)));
	return w;
}

static inline float trig_kernel_sin(float x, float lo)
{
	float t, h = trig_sin_pair(x, lo, &t);
	return h + t;
}

static inline float trig_kernel_cos(float x, float lo)
{
	float t, h = trig_cos_pair(x, lo, &t);
	return h + t;
}

static const float trig_mid_max = 131072.0f;

/* x * 2/pi rounded to an integer, as a float, for |x| below 2^22, and
   its last two bits, the quadrant, in *q: the add of 1.5 * 2^23 rounds
   it into the float's last bits. */
static inline float trig_round_q(float x, int *q)
{
	union { float f; uint32_t u; } c;

	c.f = x * trig_two_over_pi + 12582912.0f;
	*q = (int)(c.u & 3u);
	return c.f - 12582912.0f;
}

/* The reductions past trig_max (trig_reduce.c), one copy each: as
   static functions here, sinf, cosf and tanf each had their own.  The
   one past 2^17 is `cold`, placed after the code that runs. */
int __sel_trig_reduce_mid(float x, float *hi, float *lo);
__attribute__((cold))
int __sel_trig_reduce_large(float x, float *hi, float *lo);

/* Reduce a finite x to hi + lo in [-pi/4, pi/4], or a hair over, and
   return the quadrant. */
static inline int trig_reduce(float x, float *hi, float *lo)
{
	float fq, t, s, bb, e, s2, e2, l;
	int q;

	if (!(fabsf(x) < trig_max)) {
		if (fabsf(x) < trig_mid_max)
			return __sel_trig_reduce_mid(x, hi, lo);
		return __sel_trig_reduce_large(x, hi, lo);
	}
	if (fabsf(x) <= 0.785398163f) {
		*hi = x;
		*lo = 0.0f;
		return 0;
	}
	fq = trig_round_q(x, &q);
	t = x - fq * trig_p1;
	/* Two-sums: t - q*p2 and the result less q*p3, each with the part
	   its rounding lost. */
	s = t - fq * trig_p2;
	bb = s - t;
	e = (t - (s - bb)) - (fq * trig_p2 + bb);
	s2 = s - fq * trig_p3;
	bb = s2 - s;
	e2 = (s - (s2 - bb)) - (fq * trig_p3 + bb);
	l = (e + e2) - fq * trig_p4;
	*hi = s2 + l;
	*lo = (s2 - *hi) + l;
	return q;
}

/* Quadrant 0 is sin, 1 is cos, 2 is -sin, 3 is -cos.  Inline only so
   that tanf, which has no use for it, is not warned about it. */
static inline float trig_select(int q, float hi, float lo)
{
	switch (q) {
	case 0: return trig_kernel_sin(hi, lo);
	case 1: return trig_kernel_cos(hi, lo);
	case 2: return -trig_kernel_sin(hi, lo);
	default: return -trig_kernel_cos(hi, lo);
	}
}

#endif
