/* SPDX-License-Identifier: MIT */
/* trig_reduce.c --- the reductions of sinf, cosf and tanf past 400 */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <stdint.h>
#include "trig_internal.h"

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

/* Payne-Hanek reduction of a finite |x| >= 2^17.  |x| is m * 2^s, m its
 * 24-bit significand; x * 2/pi modulo 4 needs only the bits of 2/pi that
 * 2^s moves to weight 2^1 and below.  Ninety-six of them times m give
 * the quadrant in the top two bits of the product and the fraction in
 * the 64 after them, short by less than 2^-68 of a quadrant for the bits
 * left out.  The fraction, taken in [-1/2, 1/2) and normalised, has its
 * top 32 bits multiplied by pi/2 (0xC90FDAA2 / 2^31) for r, good to
 * 2^-31 of itself, which hi and lo take 48 bits of.  Integers
 * throughout: the double multiply this used was a software double on the
 * part and still rounded r once, to a float.  Out of line: inlined, it
 * cost every sinf call cycles.  `cold`, so that the link places its
 * 1 KB after the code that runs, in slow memory first when fast memory
 * is short.
 */
__attribute__((cold)) int __sel_trig_reduce_large(float x, float *hi_out, float *lo_out)
{
	union { float f; uint32_t u; } c, cv, sh, sl;
	c.f = x;
	uint32_t m = (c.u & 0x7FFFFFu) | 0x800000u;
	int pos = 32 + (int)((c.u >> 23) & 0xFFu) - 150 - 2;
	/* Each a 32 by 32 bit multiply, the top word's low half only: the
	   64-bit multiplies this used went through a 64 by 64 bit routine. */
	uint32_t p0 = m * trig_bits_at(pos);
	uint64_t p1 = (uint64_t)m * trig_bits_at(pos + 32);
	uint64_t p2 = (uint64_t)m * trig_bits_at(pos + 64);
	/* The product's bits 0..95, in three words, the carry by hand. */
	uint32_t lo = (uint32_t)p2;
	uint32_t mid = (uint32_t)(p2 >> 32) + (uint32_t)p1;
	uint32_t hi = (uint32_t)(p1 >> 32) + p0 + (mid < (uint32_t)p1);
	int q = (int)(hi >> 30);
	/* The fraction's 64 bits, in two words: 32-bit arithmetic from here,
	   which the part does in single instructions. */
	uint32_t fh = (hi << 2) | (mid >> 30);
	uint32_t fl = (mid << 2) | (lo >> 30);
	uint64_t prod;
	uint32_t ph;
	int neg = 0, lz = 0, n;
	float rh, rl, s;

	/* A fraction of a half or more is the next quadrant less the rest. */
	if (fh >> 31) {
		q++;
		fl = -fl;
		fh = ~fh + (fl == 0u);
		neg = 1;
	}
	q &= 3;
	/* Normalised so that fh's top bit is set.  No float comes closer to
	   a multiple of pi/2 than 2^-29 of a quadrant, so fh is never zero:
	   at most it is below 2^8, and one shift by 24 puts it above 2^26. */
	if (fh < 0x100u) {
		fh = (fh << 24) | (fl >> 8);
		fl <<= 24;
		lz = 24;
	}
	cv.f = (float)(int32_t)(fh >> 8);
	n = 23 - ((int)(cv.u >> 23) - 127);
	if (n) {
		fh = (fh << n) | (fl >> (32 - n));
		lz += n;
	}
	/* r = fh * 2^-(32 + lz) quadrants = prod * 2^-(63 + lz), prod at
	   least 2^62: its bits 63..40 are hi's 24, scaled by 2^-(23 + lz),
	   and its bits 39..16 lo's, by 2^-(47 + lz). */
	prod = (uint64_t)fh * 0xC90FDAA2u;
	ph = (uint32_t)(prod >> 32);
	sh.u = (uint32_t)(127 - 23 - lz) << 23;
	sl.u = (uint32_t)(127 - 47 - lz) << 23;
	rh = (float)(int32_t)(ph >> 8) * sh.f;
	rl = (float)(int32_t)(((ph & 0xFFu) << 16) | ((uint32_t)prod >> 16)) * sl.f;
	s = rh + rl;
	rl = rl - (s - rh);
	rh = s;
	if (neg != (int)(c.u >> 31)) {
		rh = -rh;
		rl = -rl;
	}
	if (c.u >> 31)
		q = (4 - q) & 3;
	*hi_out = rh;
	*lo_out = rl;
	return q;
}

/* pi/2 in four floats, each the rest of it rounded, the first two
   also split in their top twelve bits and the rest. */
static const float trig_m1 = 1.5707963705e+00f;
static const float trig_m1h = 1.5703125000e+00f;
static const float trig_m1l = 4.8387050629e-04f;
static const float trig_m2 = -4.3711388287e-08f;
static const float trig_m2h = -4.3699401431e-08f;
static const float trig_m2l = -1.1986855952e-11f;
static const float trig_m3 = -1.7151245100e-15f;
static const float trig_m4 = 1.0562998982e-23f;

/* q*p as a + *e exactly, Dekker's product with q an integer below 2^17
   split in its bits from 12 up, qh, and below, ql, and p in ph + pl. */
static inline float trig_qprod(float q, float qh, float ql, float p,
			       float ph, float pl, float *e)
{
	float a = q * p;
	*e = (((qh * ph - a) + qh * pl) + ql * ph) + ql * pl;
	return a;
}

/* The reduction for 400 <= |x| < 2^17, where q is too large for
 * trig_reduce's pieces (trig_internal.h) to multiply exactly: q*P1 and
 * q*P2 as exact pairs.
 * x - q*P1 is exact by Sterbenz's lemma, and less q*P1's error too:
 * both are multiples of 2^-23, and the difference is below 1.  The
 * subtraction of q*P2 is a two-sum, and what is left, q*P2's error and
 * q*P3, is below 2^-31, summed plainly.  No float below 2^17 comes
 * closer to a multiple of pi/2 than 2^-28, so r keeps 2^-30 of itself.
 * Payne and Hanek's, which this spares them, cost some 250 instructions
 * in integers. */
int __sel_trig_reduce_mid(float x, float *hi, float *lo)
{
	int q;
	float fq = trig_round_q(x, &q);
	/* Split at 2^12, to nearest: qh of six bits at most, ql of twelve. */
	float qh = (fq + 51539607552.0f) - 51539607552.0f;
	float ql = fq - qh;
	float a1, e1, a2, e2, s, s2, bb, l;

	a1 = trig_qprod(fq, qh, ql, trig_m1, trig_m1h, trig_m1l, &e1);
	s = (x - a1) - e1;
	a2 = trig_qprod(fq, qh, ql, trig_m2, trig_m2h, trig_m2l, &e2);
	s2 = s - a2;
	bb = s2 - s;
	l = (s - (s2 - bb)) - (a2 + bb);
	l -= e2 + (fq * trig_m3 + fq * trig_m4);
	*hi = s2 + l;
	*lo = (s2 - *hi) + l;
	return q;
}
