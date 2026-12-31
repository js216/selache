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
static const float log_pair_tab[32][3] = {
	/* 1/c, ln(c) high and low */
	{ 1.414364696e+00f, -3.466804624e-01f, 1.049675902e-08f },
	{ 1.383783817e+00f, -3.248216510e-01f, 7.366278698e-09f },
	{ 1.354497313e+00f, -3.034304082e-01f, 9.087428587e-09f },
	{ 1.326424837e+00f, -2.824872434e-01f, 1.298495800e-08f },
	{ 1.299492359e+00f, -2.619737089e-01f, 1.361554958e-08f },
	{ 1.273631811e+00f, -2.418725193e-01f, 6.117262252e-09f },
	{ 1.248780489e+00f, -2.221674621e-01f, -4.161957445e-09f },
	{ 1.224880338e+00f, -2.028431594e-01f, 3.709670571e-09f },
	{ 1.201877952e+00f, -1.838852912e-01f, -1.986879550e-09f },
	{ 1.179723501e+00f, -1.652800888e-01f, -1.225469837e-09f },
	{ 1.158371091e+00f, -1.470147818e-01f, -4.435613654e-09f },
	{ 1.137777805e+00f, -1.290770620e-01f, -4.478764026e-09f },
	{ 1.117903948e+00f, -1.114554554e-01f, -1.335405009e-09f },
	{ 1.098712444e+00f, -9.413898736e-02f, -1.688831963e-09f },
	{ 1.080168724e+00f, -7.711725682e-02f, 1.904545632e-09f },
	{ 1.062240720e+00f, -6.038056314e-02f, -4.687161215e-10f },
	{ 1.044897914e+00f, -4.391919076e-02f, 1.360923457e-10f },
	{ 1.028112411e+00f, -2.772451006e-02f, -7.031905613e-10f },
	{ 1.011857748e+00f, -1.178799570e-02f, -1.028443372e-10f },
	{ 1.000000000e+00f, 0.000000000e+00f, 0.000000000e+00f },
	{ 9.624060392e-01f, 3.831883892e-02f, 2.322578657e-10f },
	{ 9.343065619e-01f, 6.795067340e-02f, -3.576606122e-09f },
	{ 9.078013897e-01f, 9.672965854e-02f, -4.205444049e-10f },
	{ 8.827586174e-01f, 1.247034818e-01f, 4.328439274e-10f },
	{ 8.590604067e-01f, 1.519160420e-01f, -4.601024006e-09f },
	{ 8.366013169e-01f, 1.784076393e-01f, 6.566225785e-09f },
	{ 8.152866364e-01f, 2.042155266e-01f, -5.328073746e-11f },
	{ 7.950310707e-01f, 2.293740809e-01f, 1.542016959e-09f },
	{ 7.757575512e-01f, 2.539152503e-01f, -8.655429262e-09f },
	{ 7.573964596e-01f, 2.778684497e-01f, -1.172301722e-08f },
	{ 7.398843765e-01f, 3.012613654e-01f, -1.248376158e-08f },
	{ 7.231638432e-01f, 3.241194785e-01f, -1.167255981e-08f },
};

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
	two_product(z, log_pair_tab[i][0], &p, &fl);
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
	s1 = a + log_pair_tab[i][1];
	e1 = (a - s1) + log_pair_tab[i][1];
	th = fh - 0.5f * q;
	tl = (fh - th) - 0.5f * q;
	s = s1 + th;
	bb = s - s1;
	lo = (s1 - (s - bb)) + (th - bb);
	lo += e1 + tl + ((float)k * lp_ln2_lo + log_pair_tab[i][2])
	      + ((fl - 0.5f * qe) - fh * fl) + (r + q * fl);
	h = s + lo;
	*lo_out = (s - h) + lo;
	return h;
}

#endif
