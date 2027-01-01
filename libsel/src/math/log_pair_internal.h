/* SPDX-License-Identifier: MIT */
/* log_pair_internal.h --- ln(x) as a pair, for powf, log2f and log10f */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_LOG_PAIR_INTERNAL_H
#define LIBSEL_LOG_PAIR_INTERNAL_H

#include "math.h"
#include "fp_internal.h"

/* ln2 split so that k * lp_ln2_hi is exact for any float's exponent k:
   nine bits. */
static const float lp_ln2_hi = 0.693359375f;
static const float lp_ln2_lo = -2.12194440e-4f;

/* ln(x) as hi + lo to about 2^-35 of it, for finite positive x.
 *
 * powf multiplies the log by y before exponentiating, so the log's
 * relative error comes back |y * ln(x)| times over, up to 89 times, in
 * the answer: a log good to the last bit of a float leaves powf a few
 * ulp out at best.  log_ext, logf's, carries a residual only for the
 * exponent's part, and near x = 1, where the exponent part is zero, it
 * was a plain float: powf(0.99999988f, 6.6e8f) was 76 ulp out.
 *
 * x = 2^k z with z in [0.699, 1.398), and z = c (1 + f) with c from a
 * table of 32 by z's leading bits: f = z/c - 1, |f| < 0.0235, comes
 * exactly out of z * (1/c) by Dekker's product, the subtraction of 1
 * exact by Sterbenz's lemma.  ln(z) = ln(c) + f - f^2/2 + f^3 R(f),
 * where f^2 too is taken exactly, so only the cubic term, below 2^-12 of
 * the whole, is a plain float.  f is fh + fl, fl from the product's
 * residual and up to 2^-24 of 1: its cross terms with the square and the
 * cube, fh*fl and fh^2*fl, are as large as 2^-30 of the log near the
 * table's edges and are kept.  The entry holding 1 has c = 1, so near
 * x = 1 nothing of the table enters at all.  ln(c) is -ln(1/c) of the
 * float 1/c held, in two pieces.
 */
/* The table (log_pair_tab.c): one copy, where a static one here gave
   log2f, log10f and powf each their own. */
extern const float __sel_log_pair_tab[32][3];

__attribute__((noinline)) static float log_pair(float x, float *lo_out)
{
	union { float f; unsigned u; } c;
	unsigned t;
	int k, i;
	float z, p, fh, fl, q, qe, r, a, s1, e1, th, tl, s, bb, lo, h;

	c.f = x;
	k = 0;
	if ((c.u & 0x7F800000u) == 0) {
		/* Only off the part, whose arithmetic takes this for a zero
		   and never comes here. */
		c.f = x * 16777216.0f;
		k = -24;
	}
	t = c.u - 0x3F330000u;
	i = (int)((t >> 18) & 31u);
	k += (int)t >> 23;
	c.u -= t & 0xFF800000u;
	z = c.f;
	two_product(z, __sel_log_pair_tab[i][0], &p, &fl);
	fh = p - 1.0f;
	two_product(fh, fh, &q, &qe);
	r = 0.142857149f;
	r = r * fh - 0.166666672f;
	r = r * fh + 0.200000003f;
	r = r * fh - 0.25f;
	r = r * fh + 0.333333343f;
	r = r * (q * fh);
	/* Exact, ln2_hi having nine bits and |k| < 160. */
	a = (float)k * lp_ln2_hi;
	s1 = a + __sel_log_pair_tab[i][1];
	e1 = (a - s1) + __sel_log_pair_tab[i][1];
	th = fh - 0.5f * q;
	tl = (fh - th) - 0.5f * q;
	s = s1 + th;
	bb = s - s1;
	lo = (s1 - (s - bb)) + (th - bb);
	lo += e1 + tl + ((float)k * lp_ln2_lo + __sel_log_pair_tab[i][2])
	      + ((fl - 0.5f * qe) - fh * fl) + (r + q * fl);
	h = s + lo;
	*lo_out = (s - h) + lo;
	return h;
}

#endif
