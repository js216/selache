/* SPDX-License-Identifier: MIT */
/* sqrtf.c --- Square root, correctly rounded */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>
#include <stdint.h>

/* Three Newton steps for 1/sqrt, multiplies only, from the bit-pattern
 * seed, put the 24-bit root q within +3 to -2 of the floor of sqrt(R), R
 * the 48-bit radicand.  Steps without branches then make q that floor
 * exactly, and it is rounded to nearest: up when R - q*q exceeds q, as
 * (q + 1/2)^2 is q*q + q + 1/4 and no tie is possible.  R - q*q is far
 * below 2^31, so the low 32 bits of R and of q*q give it.  A subnormal
 * operand is a zero of its sign, as the part's arithmetic takes it
 * (README.md). */
__attribute__((noinline)) static float root(uint32_t u)
{
	union { float f; uint32_t u; } c;

	int32_t e = (int32_t)(u >> 23) - 127;
	uint32_t odd = (uint32_t)e & 1u;
	uint32_t m = ((u & 0x7FFFFFu) | 0x800000u) << odd;

	/* t = m / 2^23, in [1, 4), and y about 1/sqrt(t). */
	c.u = (u & 0x7FFFFFu) | (0x3F800000u + (odd << 23));
	float t = c.f;
	c.u = 0x5F3759DFu - (c.u >> 1);
	float y = c.f;
	float h = 0.5f * t;
	y = y * (1.5f - h * y * y);
	y = y * (1.5f - h * y * y);
	y = y * (1.5f - h * y * y);

	uint32_t q = (uint32_t)(int32_t)(t * y * 8388608.0f);
	int32_t r = (int32_t)((m << 23) - q * q);
	int32_t s;
	/* Down while r < 0: (q - 1)^2 = q*q - 2q + 1. */
	s = r >> 31;
	q += (uint32_t)s;
	r += (int32_t)((2u * q + 1u) & (uint32_t)s);
	s = r >> 31;
	q += (uint32_t)s;
	r += (int32_t)((2u * q + 1u) & (uint32_t)s);
	s = r >> 31;
	q += (uint32_t)s;
	r += (int32_t)((2u * q + 1u) & (uint32_t)s);
	/* Up while r > 2q: (q + 1)^2 = q*q + 2q + 1. */
	s = (int32_t)(2u * q - (uint32_t)r) >> 31;
	r -= (int32_t)((2u * q + 1u) & (uint32_t)s);
	q -= (uint32_t)s;
	s = (int32_t)(2u * q - (uint32_t)r) >> 31;
	r -= (int32_t)((2u * q + 1u) & (uint32_t)s);
	q -= (uint32_t)s;
	q -= (uint32_t)((int32_t)(q - (uint32_t)r) >> 31);

	c.u = (((u >> 23) + 127u - odd) >> 1 << 23) + (q - 0x800000u);
	return c.f;
}

/* The positive normal operands go to root, whose registers the others
 * need not save and restore; the others fall through their tests. */
__attribute__((weak)) float sqrtf(float x)
{
	union { float f; uint32_t u; } c;
	c.f = x;
	uint32_t u = c.u;

	if (u - 0x00800000u >= 0x7F000000u) {
		if ((u & 0x7F800000u) == 0) {
			c.u = u & 0x80000000u;
			return c.f;
		}
		/* Below zero, a NaN. */
		if (u - 0x80000001u < 0x7F800000u) {
			errno = EDOM;
			c.u = 0x7FC00000u;
			return c.f;
		}
		return x;
	}
	return root(u);
}
