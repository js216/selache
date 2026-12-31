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
 * (trig_reduce_mid); from there on, Payne and Hanek's: x times enough
 * bits of 2/pi, in integers.
 */
static const float trig_two_over_pi = 0.63661977236758134308f;
static const float trig_p1 = 1.5708007812e+00f;
static const float trig_p2 = -4.4543994591e-06f;
static const float trig_p3 = -5.5644377994e-11f;
static const float trig_p4 = 6.1232342629e-17f;
static const float trig_max = 400.0f;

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
 * cost every sinf call cycles.
 */
__attribute__((noinline)) static int trig_reduce_large(float x, float *hi_out, float *lo_out)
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
static float trig_sin_pair(float x, float lo, float *tail)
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
static float trig_cos_pair(float x, float lo, float *tail)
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

/* q*p as a + *e exactly, Dekker's product with q an integer below 2^17
   split in its bits from 12 up, qh, and below, ql, and p in ph + pl. */
static inline float trig_qprod(float q, float qh, float ql, float p,
			       float ph, float pl, float *e)
{
	float a = q * p;
	*e = (((qh * ph - a) + qh * pl) + ql * ph) + ql * pl;
	return a;
}

/* The reduction for 400 <= |x| < 2^17, where q is too large for the
 * pieces below to multiply exactly: q*P1 and q*P2 as exact pairs.
 * x - q*P1 is exact by Sterbenz's lemma, and less q*P1's error too:
 * both are multiples of 2^-23, and the difference is below 1.  The
 * subtraction of q*P2 is a two-sum, and what is left, q*P2's error and
 * q*P3, is below 2^-31, summed plainly.  No float below 2^17 comes closer to a multiple of
 * pi/2 than 2^-28, so r keeps 2^-30 of itself.  Payne and Hanek's,
 * which this spares them, cost some 250 instructions in integers. */
__attribute__((noinline)) static int trig_reduce_mid(float x, float *hi, float *lo)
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

/* Reduce a finite x to hi + lo in [-pi/4, pi/4], or a hair over, and
   return the quadrant. */
static int trig_reduce(float x, float *hi, float *lo)
{
	float fq, t, s, bb, e, s2, e2, l;
	int q;

	if (!(fabsf(x) < trig_max)) {
		if (fabsf(x) < trig_mid_max)
			return trig_reduce_mid(x, hi, lo);
		return trig_reduce_large(x, hi, lo);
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
