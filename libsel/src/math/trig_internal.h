/* SPDX-License-Identifier: MIT */
/* trig_internal.h --- shared range reduction and kernels for sinf/cosf */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_TRIG_INTERNAL_H
#define LIBSEL_TRIG_INTERNAL_H

#include "math.h"
#include <stdint.h>

static const float trig_two_over_pi = 0.63661977236758134308f;

/* pi/2 in five pieces.  The first four keep only eight significant
   bits, so q * c is exact while |q| stays under 2^16, and the fifth
   carries the rest: what the five sum to is within 1.1e-19 of pi/2.

   Three pieces summed to pi/2 only to 5.1e-14, and the third kept all
   24 bits so its product rounded as well.  Both errors are absolute and
   land on a reduced argument that has itself cancelled down to nearly
   nothing near a multiple of pi/2, so they arrive as a relative error
   that grows with the quadrant count: measured against the correctly
   rounded values, sinf was out by 6 ulp at |x| of a thousand and 1739
   ulp at fifty thousand.  With five pieces the same scan says 2.6 and
   3.4. */
static const float trig_c1 = 1.5703125f;
static const float trig_c2 = 4.8255920410e-04f;
static const float trig_c3 = 1.2665987015e-06f;
static const float trig_c4 = 9.8953023553e-10f;
static const float trig_c5 = 2.5633440683e-12f;

/* Where the split of q below stops helping: above 2^23 the product
   x * (2/pi) no longer has a fractional part to round, so the quadrant
   itself is uncertain by a whole count and the reduced argument leaves
   the interval the kernels are fitted on.  The measured worst case
   jumps from 3.9 ulp in [2^22, 2^23] to 6637 in [2^23, 2^24] and keeps
   climbing.  From there trig_reduce_large takes over. */
static const float trig_max = 8388608.0f;

/* The bits of 2/pi after the binary point, after a zero word that stands
   for its integer part. */
static const uint32_t trig_two_over_pi_bits[9] = {
	0u, 0xA2F9836Eu, 0x4E441529u, 0xFC2757D1u, 0xF534DDC0u,
	0xDB629599u, 0x3C439041u, 0xFE5163ABu, 0xDEBBC561u
};

/* The 32 bits of trig_two_over_pi_bits from bit `pos` on. */
static uint32_t trig_bits_at(int pos)
{
	int w = pos >> 5, b = pos & 31;
	uint32_t first = trig_two_over_pi_bits[w];
	return b ? (first << b) | (trig_two_over_pi_bits[w + 1] >> (32 - b)) : first;
}

/* Payne-Hanek reduction of a finite |x| >= 2^23.  |x| is m * 2^s, m its
   24-bit significand and s >= 0; x * 2/pi modulo 4 needs only the bits
   of 2/pi that 2^s moves to weight 2^1 and below.  Ninety-six of them
   times m give the quadrant in the top two bits of the product and the
   fraction in the 64 after them, short by less than 2^-68 of a quadrant
   for the bits left out.  The fraction, taken in [-1/2, 1/2), times pi/2
   is r.  Out of line: inlined, it cost every sinf call cycles. */
__attribute__((noinline)) static int trig_reduce_large(float x, float *r)
{
	union { float f; uint32_t u; } c;
	c.f = x;
	uint64_t m = (c.u & 0x7FFFFFu) | 0x800000u;
	int pos = 32 + (int)((c.u >> 23) & 0xFFu) - 150 - 2;
	uint64_t p0 = m * trig_bits_at(pos);
	uint64_t p1 = m * trig_bits_at(pos + 32);
	uint64_t p2 = m * trig_bits_at(pos + 64);

	/* The product's bits 0..95, in three words. */
	uint32_t lo = (uint32_t)p2;
	uint64_t t = (p2 >> 32) + (uint32_t)p1;
	uint32_t mid = (uint32_t)t;
	uint32_t hi = (uint32_t)((t >> 32) + (p1 >> 32) + (uint32_t)p0);

	int q = (int)(hi >> 30);
	uint64_t frac = ((uint64_t)(hi & 0x3FFFFFFFu) << 34) | ((uint64_t)mid << 2) | (lo >> 30);
	/* A fraction of a half or more is the next quadrant less the rest. */
	q = (q + (int)(frac >> 63)) & 3;
	float t_r = (float)((double)(int64_t)frac * 8.51530395021638647334e-20); /* pi/2 / 2^64 */

	if (c.u >> 31) {
		q = (4 - q) & 3;
		t_r = -t_r;
	}
	*r = t_r;
	return q;
}

static float trig_kernel_sin(float x)
{
	float x2 = x * x;
	float r;
	r = -1.9515295891e-4f;
	r = r * x2 + 8.3321608736e-3f;
	r = r * x2 + -1.6666654611e-1f;
	r = r * x2 + 1.0f;
	return r * x;
}

static float trig_kernel_cos(float x)
{
	float x2 = x * x;
	float r;
	r = 2.4390448928e-5f;
	r = r * x2 + -1.3888397014e-3f;
	r = r * x2 + 4.1666641831e-2f;
	r = r * x2 + -4.9999999702e-1f;
	r = r * x2 + 1.0f;
	return r;
}

/* Reduce a finite x to r in [-pi/4, pi/4] and return the quadrant. */
static int trig_reduce(float x, float *r)
{
	float t;
	int q;

	if (!(fabsf(x) < trig_max))
		return trig_reduce_large(x, r);

	q = (int)(x * trig_two_over_pi + (x >= 0.0f ? 0.5f : -0.5f));

	if (q > -32768 && q < 32768) {
		float fq = (float)q;

		t = x - fq * trig_c1;
		t = t - fq * trig_c2;
		t = t - fq * trig_c3;
		t = t - fq * trig_c4;
		t = t - fq * trig_c5;
	} else {
		/* q needs more than the fifteen bits that keep every
		   q * c exact, so split it: each half multiplies a piece
		   whose own exponent has been shifted to match, and both
		   products stay exact. */
		int qh = q >> 15;
		int ql = q & 0x7fff;
		float fh = (float)qh;
		float fl = (float)ql;
		const float s = 32768.0f;

		t = x - fh * (trig_c1 * s);
		t = t - fl * trig_c1;
		t = t - fh * (trig_c2 * s);
		t = t - fl * trig_c2;
		t = t - fh * (trig_c3 * s);
		t = t - fl * trig_c3;
		t = t - fh * (trig_c4 * s);
		t = t - fl * trig_c4;
		t = t - fh * (trig_c5 * s);
		t = t - fl * trig_c5;
	}
	*r = t;
	return q & 3;
}

/* Quadrant 0 is sin, 1 is cos, 2 is -sin, 3 is -cos. */
static float trig_select(int q, float r)
{
	switch (q) {
	case 0: return trig_kernel_sin(r);
	case 1: return trig_kernel_cos(r);
	case 2: return -trig_kernel_sin(r);
	default: return -trig_kernel_cos(r);
	}
}

#endif
