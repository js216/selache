/* SPDX-License-Identifier: MIT */
/* atan_internal.h --- atan of a ratio of pairs, for atanf, atan2f, asinf, acosf */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_ATAN_INTERNAL_H
#define LIBSEL_ATAN_INTERNAL_H

#include "math.h"
#include "fp_internal.h"

/* pi, pi/2 and pi/4 as float pairs: the floats alone are 0.37 ulp off
   each, which every result near them took on. */
static const float atan_pi_hi = 3.141592741e+00f;
static const float atan_pi_lo = -8.742277657e-08f;
static const float atan_pi2_hi = 1.570796371e+00f;
static const float atan_pi2_lo = -4.371138829e-08f;
static const float atan_pi4_hi = 7.853981853e-01f;
static const float atan_pi4_lo = -2.185569414e-08f;

/* atan(a) = a + a*a2*r(a2) for |a| <= tan(pi/8), which is all the
 * reduction below ever produces.
 *
 * Fitted for |a| <= tan(pi/8), the approximation error is 2e-10 -- far
 * enough below a float that what is left is the arithmetic.  Returns
 * the cubic and higher part only, a*a2*r(a2), for the caller to add to
 * a with the rest of the small terms.
 */
static inline float atan_tail(float a)
{
	float a2 = a * a;
	float r;

	r =  0.0505094193f;
	r = r * a2 - 0.0862182826f;
	r = r * a2 + 0.1107015088f;
	r = r * a2 - 0.1428400576f;
	r = r * a2 + 0.1999997050f;
	r = r * a2 - 0.3333333433f;
	return a * a2 * r;
}

/* (nh + nl) / (dh + dl) as q + *ql, the pairs' second parts below their
   first parts' last bits, all within 2^-60 to 2^60. */
static float atan_div(float nh, float nl, float dh, float dl, float *ql)
{
	float q, p, e;
	float inv = 1.0f / dh;

	/* One division: q need not be the rounded quotient, the residual
	   takes up what it is off by. */
	q = nh * inv;
	two_product(q, dh, &p, &e);
	*ql = (((nh - p) - e) + (nl - q * dl)) * inv;
	return q;
}

/* base + atan(t + tl) as hi + *lo, |t| <= tan(pi/8) and tl below its
   last bit.  atan(t + tl) = atan(t) + tl / (1 + t^2), and 1 - t^2 is
   that to 3% for |t| <= tan(pi/8), of a term below t's last bit. */
static inline float atan_sum(float t, float tl, float base_hi, float base_lo, float *lo)
{
	float q, s, e, th, ql;

	q = atan_tail(t) + tl * (1.0f - t * t);
	s = base_hi + t;
	e = (base_hi - s) + t;
	th = s;
	ql = e + (base_lo + q);
	s = th + ql;
	*lo = (th - s) + ql;
	return s;
}

/* atan((nh + nl) / (dh + dl)) for positive pairs, as hi + *lo in
 * [0, pi/2].
 *
 * The ratio a is reduced as before, a over [0, tan(pi/8)], (a-1)/(a+1)
 * plus pi/4 up to tan(3pi/8), -1/a plus pi/2 past it, but each reduced
 * argument is formed from the pairs directly, as a quotient with its
 * residual, and the offsets are pairs: the one rounding at the answer's
 * scale is the last.  atanf(0.4998f) was 2.1 ulp out, and asinf and
 * acosf, which reached it through atan2f(x, sqrtf(...)), 2.8 and 2.4:
 * the quotient's rounding, the float pi/4, the rounded 1 - x^2 and its
 * root each added theirs.
 *
 * Both are scaled first by a power of two, exactly, to put the larger
 * near 1, when either is past 2^50 either way, so that Dekker's products
 * neither overflow nor flush; a ratio past 2^60 either way needs no
 * residual.
 */
static inline float atan_frac(float nh, float nl, float dh, float dl, float *lo)
{
	union { float f; unsigned u; } c;
	int en, ed, sh;
	float t, tl, base_hi, base_lo, bb;

	c.f = nh;
	en = (int)(c.u >> 23) - 127;
	c.f = dh;
	ed = (int)(c.u >> 23) - 127;
	if (nh == 0.0f) {
		*lo = 0.0f;
		return 0.0f;
	}
	if (dh == 0.0f || en - ed > 60) {
		*lo = atan_pi2_lo - dh / nh;
		return atan_pi2_hi;
	}
	if (ed - en > 60) {
		*lo = 0.0f;
		return nh / dh;
	}
	if (en > 50 || en < -50 || ed > 50 || ed < -50) {
		/* By 2^-sh, sh the larger exponent, in two steps, each a
		   float. */
		sh = en > ed ? en : ed;
		c.u = (unsigned)(127 - sh / 2) << 23;
		nh *= c.f; nl *= c.f; dh *= c.f; dl *= c.f;
		c.u = (unsigned)(127 - (sh - sh / 2)) << 23;
		nh *= c.f; nl *= c.f; dh *= c.f; dl *= c.f;
	}

	if (nh <= 0.4142135623f * dh) {
		t = atan_div(nh, nl, dh, dl, &tl);
		base_hi = 0.0f;
		base_lo = 0.0f;
	} else if (nh <= 2.4142135623f * dh) {
		/* (n - d) / (n + d), both as pairs by two-sums. */
		float mh, ml, ph, pl;

		mh = nh - dh;
		bb = mh - nh;
		ml = ((nh - (mh - bb)) - (dh + bb)) + (nl - dl);
		ph = nh + dh;
		bb = ph - nh;
		pl = ((nh - (ph - bb)) + (dh - bb)) + (nl + dl);
		t = atan_div(mh, ml, ph, pl, &tl);
		base_hi = atan_pi4_hi;
		base_lo = atan_pi4_lo;
	} else {
		t = atan_div(dh, dl, nh, nl, &tl);
		t = -t;
		tl = -tl;
		base_hi = atan_pi2_hi;
		base_lo = atan_pi2_lo;
	}
	return atan_sum(t, tl, base_hi, base_lo, lo);
}

/* atan_frac(nh, 0, dh, 0, lo), for atan2f: the branches pick the
   quotient and the offset, and one division and one sum serve them all,
   where atan_frac's division in each branch, inlined, made three copies
   of it.  That makes atan2f 0.5 KB smaller; asinf and acosf, whose
   pairs' zero parts fold into atan_frac's branches, keep it for the
   cycles.  -1/a is -dh over nh: negating a pair and rounding to nearest
   commute, so the quotient and its residual come out exactly negated. */
static inline float atan_ratio(float nh, float dh, float *lo)
{
	union { float f; unsigned u; } c;
	int en, ed, sh;
	float nl = 0.0f, dl = 0.0f, t, tl, base_hi, base_lo, bb;

	c.f = nh;
	en = (int)(c.u >> 23) - 127;
	c.f = dh;
	ed = (int)(c.u >> 23) - 127;
	if (nh == 0.0f) {
		*lo = 0.0f;
		return 0.0f;
	}
	if (dh == 0.0f || en - ed > 60) {
		*lo = atan_pi2_lo - dh / nh;
		return atan_pi2_hi;
	}
	if (ed - en > 60) {
		*lo = 0.0f;
		return nh / dh;
	}
	if (en > 50 || en < -50 || ed > 50 || ed < -50) {
		sh = en > ed ? en : ed;
		c.u = (unsigned)(127 - sh / 2) << 23;
		nh *= c.f; dh *= c.f;
		c.u = (unsigned)(127 - (sh - sh / 2)) << 23;
		nh *= c.f; dh *= c.f;
	}
	if (nh <= 0.4142135623f * dh) {
		base_hi = 0.0f;
		base_lo = 0.0f;
	} else if (nh <= 2.4142135623f * dh) {
		float mh, ph;

		mh = nh - dh;
		bb = mh - nh;
		nl = (nh - (mh - bb)) - (dh + bb);
		ph = nh + dh;
		bb = ph - nh;
		dl = (nh - (ph - bb)) + (dh - bb);
		nh = mh;
		dh = ph;
		base_hi = atan_pi4_hi;
		base_lo = atan_pi4_lo;
	} else {
		t = nh;
		nh = -dh;
		dh = t;
		base_hi = atan_pi2_hi;
		base_lo = atan_pi2_lo;
	}
	t = atan_div(nh, nl, dh, dl, &tl);
	return atan_sum(t, tl, base_hi, base_lo, lo);
}

/* sqrt(1 - x*x) for |x| < 1, as hi + *lo: 1 - x^2 as a pair, by
   Dekker's square and a two-sum, and the root corrected by its residual,
   (h - s^2) / 2s.  (1 - |x|) * (1 + |x|) rounded once, and the root
   then halved that error and added its own.  Inline only so that the
   files without a use for it are not warned about it. */
static inline float atan_cos_of(float x, float *lo)
{
	float p, e, h, hl, bb, s, s2;

	two_product(x, x, &p, &e);
	h = 1.0f - p;
	bb = h - 1.0f;
	hl = ((1.0f - (h - bb)) - (p + bb)) - e;
	s = sqrtf(h);
	s2 = s * s;
	*lo = (((h - s2) - sq_err(s, s2)) + hl) / (2.0f * s);
	return s;
}

#endif
