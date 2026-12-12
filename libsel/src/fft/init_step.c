/* SPDX-License-Identifier: MIT */
/* init_step.c --- A range of an FFT's twiddle factors */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"

/* sin and cos on [0, pi/4], the polynomials of libsel's sinf and cosf
   (math/trig_internal.h) evaluated in two halves, for shorter chains of
   dependent operations: a twiddle's angle is first brought into the
   first octant, so no further reduction is needed. */
static float oct_sin(float x)
{
	const float x2 = x * x;
	const float x4 = x2 * x2;
	const float lo = -1.6666654611e-1f * x2 + 1.0f;
	const float hi = -1.9515295891e-4f * x2 + 8.3321608736e-3f;

	return (hi * x4 + lo) * x;
}

static float oct_cos(float x)
{
	const float x2 = x * x;
	const float x4 = x2 * x2;
	const float lo = -4.9999999702e-1f * x2 + 1.0f;
	const float mid = -1.3888397014e-3f * x2 + 4.1666641831e-2f;
	const float hi = 2.4390448928e-5f * x4;

	return (hi + mid) * x4 + lo;
}

/* The steps, in order, each filling one entry.  First the base, W^j
   for j < n / 4 (log2(n) even: the first radix-4 pass's w1, entry
   2 + 6 (j / 2) + j % 2) or W^m for m < n / 2 (8 points: the radix-2
   stage's table, entry m; from 32 points on log2(n) odd takes the
   radix-8 pass's tables, below).  Only j <= n / 8 is computed (|x| <= pi / 4);
   W^(n/4 - j) is -im - i re of W^j, and W^(m + n/4) is -i W^m.  Then
   each radix-4 pass's slots in turn, copied from the base with a
   quarter turn: the even and the odd j of a range in loops of their
   own, so every loop walks its entries at one stride. */
struct steps {
	float *re;
	float *im;
	unsigned from;
	unsigned to;
	unsigned u;
};

/* The part of the next len steps in [from, to): its offset o into them
   and its length (0 for none).  Set-up, `cold` as sel_fft_init_step
   is. */
__attribute__((cold))
static unsigned take(struct steps *t, unsigned len, unsigned *o)
{
	const unsigned u = t->u;
	const unsigned end = t->to < u + len ? t->to : u + len;

	t->u = u + len;
	*o = t->from > u ? t->from - u : 0U;
	return u + *o < end ? end - u - *o : 0U;
}

/* cnt entries from d on, stride ds, from those at s on, stride ss,
   times (-i)^v.  Set-up, `cold`. */
__attribute__((cold))
static void put(float *re, float *im, int d, int ds, int s, int ss,
		unsigned cnt, unsigned v)
{
	float *dr = re + d, *di = im + d;
	const float *sr = re + s, *si = im + s;

	switch (v) {
	case 0:
		for (; cnt != 0U; cnt--, dr += ds, di += ds, sr += ss, si += ss) {
			*dr = *sr;
			*di = *si;
		}
		break;
	case 1:
		for (; cnt != 0U; cnt--, dr += ds, di += ds, sr += ss, si += ss) {
			*dr = *si;
			*di = -*sr;
		}
		break;
	case 2:
		for (; cnt != 0U; cnt--, dr += ds, di += ds, sr += ss, si += ss) {
			*dr = -*sr;
			*di = -*si;
		}
		break;
	default:
		for (; cnt != 0U; cnt--, dr += ds, di += ds, sr += ss, si += ss) {
			*dr = -*si;
			*di = *sr;
		}
		break;
	}
}

/* Steps [o, o + cnt) of the pairs from j0 (j0, j0 + 2, ... < q): step
   2i is W^j, j = j0 + 2i, step 2i + 1 its mirror W^(2q - j); entry j
   at b0 + bs (j / 2) + j % 2. */
static void pairs(float *re, float *im, unsigned b0, unsigned bs,
		  unsigned q, unsigned j0, unsigned o, unsigned cnt,
		  float step)
{
	const unsigned j = j0 + 2U * (o / 2U);
	const unsigned m = 2U * q - j;
	float *ar = re + b0 + bs * (j / 2U) + (j & 1U);
	float *ai = im + b0 + bs * (j / 2U) + (j & 1U);
	float *br = re + b0 + bs * (m / 2U) + (m & 1U);
	float *bi = im + b0 + bs * (m / 2U) + (m & 1U);
	float k = (float)j;
	unsigned n2;

	if ((o & 1U) != 0U) {
		const float x = k * step;

		*br = oct_sin(x);
		*bi = -oct_cos(x);
		ar += bs;
		ai += bs;
		br -= bs;
		bi -= bs;
		k += 2.0f;
		cnt--;
	}
	for (n2 = cnt / 2U; n2 != 0U; n2--) {
		const float x = k * step;
		const float c = oct_cos(x);
		const float sn = oct_sin(x);

		*ar = c;
		*ai = -sn;
		*br = sn;
		*bi = -c;
		ar += bs;
		ai += bs;
		br -= bs;
		bi -= bs;
		k += 2.0f;
	}
	if ((cnt & 1U) != 0U) {
		const float x = k * step;

		*ar = oct_cos(x);
		*ai = -oct_sin(x);
	}
}

#ifndef __SELACHE__
/* log2(n) odd from 32 points on: the radix-8 pass's tables
   (fft_internal.h).  Every entry is some W^e, e < n, and holds what
   wexp makes of it: with q = n/8, b = e / q and r = e % q, the first
   octant's W^j, j = r for even b, q - r for odd (q for r = 0), as
   oct_cos and -oct_sin make it, mirrored (-im, -re) for odd b and r >
   0, then times (-i)^(b / 2).  The steps: first the pass's slots, p'
   = 1, 3, 5, 7 in turn, k from 0 to q - 1 in each (entry
   __SEL_FFT_R8_AT(p', k), e = p' k), then the radix-4 passes from
   entry n/2 on, the step being the entry.  This is tw.s in C, for
   libsel built elsewhere than the SHARC+, each entry computed alone;
   tw.s computes slot p' = 1 and copies the rest from it, turned, to
   the same values (and has them ready made at 32 and 128 points, and
   at 8 the tables this file's code makes). */

/* (a, b) times (-i)^v, v < 4; v >= 4, the mirror (-b, -a) of it times
   (-i)^(v - 4). */
static void turn(float a, float b, unsigned v, float *x, float *y)
{
	if (v >= 4U) {
		const float c = a;

		a = -b;
		b = -c;
	}
	switch (v & 3U) {
	case 0:
		*x = a;
		*y = b;
		break;
	case 1:
		*x = b;
		*y = -a;
		break;
	case 2:
		*x = -a;
		*y = -b;
		break;
	default:
		*x = -b;
		*y = a;
		break;
	}
}

/* W^e into entry d, computed; lq = log2(q). */
static void wexp(const struct sel_fft *f, unsigned lq, unsigned e,
		 unsigned d)
{
	const unsigned q = 1U << lq, b = e >> lq, r = e & (q - 1U);
	const unsigned odd = b & 1U;
	union {
		float f;
		unsigned u;
	} w;
	float x;

	/* 2 pi / n: 2 pi times n's reciprocal, made from n's exponent
	   (exact, as a division would be) */
	w.f = (float)f->n;
	w.u = (254U << 23) - w.u;
	x = (float)(odd != 0U ? q - r : r) * (6.28318530718f * w.f);
	turn(oct_cos(x), -oct_sin(x), b / 2U + (odd != 0U && r != 0U ? 4U : 0U),
	     &f->tw_re[d], &f->tw_im[d]);
}

/* The slot order of the radix-4 passes' twiddles: w^order[g] in slots
   2g and 2g + 1 of a pair. */
static const unsigned order[3] = {
	__SEL_FFT_TW_A, __SEL_FFT_TW_B, __SEL_FFT_TW_C
};

void __sel_fft_tw_r8(const struct sel_fft *f, unsigned from, unsigned to)
{
	const unsigned n = f->n;
	unsigned lq = 0U, s;

	while ((8U << lq) < n)
		lq++;
	for (s = from; s < to; s++) {
		const unsigned q = 1U << lq;
		unsigned h, lh, at, o, c, i;

		if (s < 4U * q) {
			const unsigned sl = s >> lq, k = s & (q - 1U);

			wexp(f, lq, (2U * sl + 1U) * k,
			     8U * (k >> 1) + 2U * sl + (k & 1U));
			continue;
		}
		for (h = q, lh = lq; s >= n - h; h >>= 2, lh -= 2U)
			;
		at = n - 4U * h;
		o = s - at;
		i = o / 6U;
		c = o % 6U;
		/* n / 4h = 2^(lq + 1 - lh) */
		wexp(f, lq, (order[c / 2U] * (2U * i + (c & 1U))) << (lq + 1U - lh),
		     s);
	}
}
#endif

/* Set-up, not the stages: `cold`, so the link gives L1 to the caller's hot
   code and the stages first (seld place.rs). */
__attribute__((cold))
void sel_fft_init_step(const struct sel_fft *f, unsigned from, unsigned to)
{
	static const unsigned order[3] = {
		__SEL_FFT_TW_A, __SEL_FFT_TW_B, __SEL_FFT_TW_C
	};
	const unsigned n = f->n;
	const unsigned q = n / 8U;
	/* log2(n) odd: n's bit at an odd place */
	const unsigned odd = (n & 0xAAAAAAAAU) != 0U;
	struct steps t;
	unsigned b0, bs, h, h0, p, o, cnt;

	t.re = f->tw_re;
	t.im = f->tw_im;
	t.from = from;
	t.to = to;
	t.u = 0U;
#ifndef __SELACHE__
	/* log2(n) odd and n >= 32: n's bit at an odd place from 5 on */
	if ((n & 0xAAAAAAA0U) != 0U) {
		__sel_fft_tw_r8(f, from, to);
		return;
	}
#endif
	/* base entry of j: b0 + bs (j / 2) + j % 2 */
	b0 = odd ? 0U : 2U * __SEL_FFT_TW_SLOT1;
	bs = odd ? 2U : 6U;
#ifdef __SELACHE__
	/* log2(n) odd, 8 points too: tw.s, here where the test for it
	   was, so that even sizes take the code they did */
	if (odd) {
		__sel_fft_tw_r8(f, from, to);
		return;
	}
	if (from < n / 4U) {
#else
	if (from < (odd ? n / 2U : n / 4U)) {
#endif
		/* 2 pi / n, n a power of two: 2 pi times n's reciprocal,
		   made from n's exponent (exact, as a division would be) */
		union {
			float f;
			unsigned u;
		} w;
		float step;

		w.f = (float)n;
		w.u = (254U << 23) - w.u;
		step = 6.28318530718f * w.f;

		/* j = 0, then the pairs j, 2q - j for 0 < j < q (the even j, then
		   the odd, two steps each), then j = q: W^j computed, W^(2q - j)
		   its mirror from the same sine and cosine. */
		if (take(&t, 1U, &o) != 0U) {
			t.re[b0] = oct_cos(0.0f);
			t.im[b0] = -oct_sin(0.0f);
		}
		for (p = 0U; p < 2U; p++) {
			const unsigned j0 = 2U - p;
			const unsigned np = q > j0 ? (q - j0 + 1U) / 2U : 0U;

			cnt = take(&t, 2U * np, &o);
			if (cnt != 0U)
				pairs(t.re, t.im, b0, bs, q, j0, o, cnt, step);
		}
		if (q != 0U && take(&t, 1U, &o) != 0U) {
			const float x = (float)q * step;

			t.re[b0 + bs * (q / 2U) + (q & 1U)] = oct_cos(x);
			t.im[b0 + bs * (q / 2U) + (q & 1U)] = -oct_sin(x);
		}
		/* log2(n) odd: 2q <= m < 4q, -i W^(m - 2q) */
		if (odd) {
			cnt = take(&t, 2U * q, &o);
			if (cnt == 1U) {
				t.re[2U * q + o] = t.im[o];
				t.im[2U * q + o] = -t.re[o];
			} else if (cnt != 0U) {
				put(t.re, t.im, (int)(2U * q + o), 1, (int)o, 1, cnt, 1U);
			}
		}
	}
	t.u = odd ? n / 2U : n / 4U;
	/* The radix-4 passes, slot c of pair i being entry at + 6 i + c,
	   W^(k (2 i + c % 2) r), k = order[c / 2]: the first from the base
	   (with log2(n) even its w1 is the base), each later one a plain
	   copy of the one before, whose w_k(4j) it is: slot c / 2 of pair
	   4i + 2 (c % 2) there. */
	h0 = odd ? n / 8U : n / 4U;
	for (h = h0; h >= 4U && t.u < to; h /= 4U) {
		const unsigned at = n - 4U * h;
		const unsigned r = odd ? 2U : 1U;
		const unsigned len = (h == n / 4U ? 4U : 6U) * (h / 2U);
		unsigned c;

		if (from >= t.u + len) {
			t.u += len;
			continue;
		}

		for (c = 0U; c < 6U && t.u < to; c++) {
			unsigned k, dm, i, m;

			if (h == n / 4U && c / 2U == __SEL_FFT_TW_SLOT1)
				continue;
			if (from >= t.u + h / 2U) {
				t.u += h / 2U;
				continue;
			}
			k = order[c / 2U];
			dm = 2U * k * r;
			cnt = take(&t, h / 2U, &o);
			if (cnt == 0U)
				continue;
			i = o;
			if (h != h0) {
				const unsigned d = at + c + 6U * i;
				const unsigned sc = at - 12U * h + 24U * i + 12U * (c & 1U) + (c & ~1U);

				if (cnt == 1U) {
					/* one step a call is common: no call */
					t.re[d] = t.re[sc];
					t.im[d] = t.im[sc];
				} else {
					put(t.re, t.im, (int)d, 6, (int)sc, 24, cnt, 0U);
				}
				continue;
			}
			m = k * (2U * i + (c & 1U)) * r;
			while (cnt != 0U) {
				const unsigned rr = m & (n / 4U - 1U);
				unsigned seg = cnt;
				unsigned v = 0U;

				while (m - rr > v * (n / 4U))
					v++;
				if (rr + (seg - 1U) * dm >= n / 4U)
					seg = (n / 4U - rr + dm - 1U) / dm;

				if (seg > cnt)
					seg = cnt;
				if (seg == 1U) {
					/* one entry: no call */
					const unsigned d = at + c + 6U * i;
					const unsigned sc = b0 + bs * (rr / 2U) + (rr & 1U);
					const float a = t.re[sc];
					const float b = t.im[sc];

					t.re[d] = v == 0U ? a : v == 1U ? b : v == 2U ? -a : -b;
					t.im[d] = v == 0U ? b : v == 1U ? -a : v == 2U ? -b : a;
				} else {
					put(t.re, t.im, (int)(at + c + 6U * i), 6,
					    (int)(b0 + bs * (rr / 2U) + (rr & 1U)),
					    (int)(bs * dm / 2U), seg, v);
				}
				i += seg;
				m += seg * dm;
				cnt -= seg;
			}
		}
	}
}
