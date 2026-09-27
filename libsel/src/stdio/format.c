/* SPDX-License-Identifier: MIT */
/* format.c --- The C99 conversions (7.19.6.1) behind the printf family */
/* Copyright (c) 2026 Jakob Kastelic */

/* Floating values are converted exactly: the binary value m * 2^e is
   expanded into all of its decimal digits with base-1e9 integers, and
   rounded from those, half to even, as the default rounding mode asks.
   The buffers are sized from <float.h>, so the same source is exact
   whatever width double has. */

#include "stddef.h"
#include "stdarg.h"
#include "stdint.h"
#include "float.h"
#include "format.h"

/* Every function in L1 block 1: at L1 speed, and apart from the stack in
   block 0, which measured 6% faster on the printf cases than block 0.
   A program's own code fills block 0 first, so block 1 has the room. */

#define F_LEFT  1
#define F_PLUS  2
#define F_SPACE 4
#define F_ALT   8
#define F_ZERO  16

enum { L_NONE, L_HH, L_H, L_L, L_LL, L_J, L_Z, L_T, L_BIG_L };

struct sink {
	sel_put put;
	void *ctx;
	long n;
};

#pragma section("seg_l1_block1_swco")
static void put1(struct sink *s, char c)
{
	s->put(s->ctx, c);
	s->n++;
}

#pragma section("seg_l1_block1_swco")
static void putn(struct sink *s, const char *p, long len)
{
	while (len-- > 0)
		put1(s, *p++);
}

#pragma section("seg_l1_block1_swco")
static void fill(struct sink *s, char c, long len)
{
	while (len-- > 0)
		put1(s, c);
}

/* A converted value as runs of bytes: each either `len` bytes from `p`
   or, where `p` is null, `len` copies of `c`. */
struct run {
	const char *p;
	long len;
	char c;
};

#define RUNS 10

/* Set n and len before use, not the whole struct: an initialiser writes
   every run, and add() writes the ones used. */
struct body {
	struct run r[RUNS];
	int n;
	long len;
};

#pragma section("seg_l1_block1_swco")
static void add(struct body *b, const char *p, long len, char c)
{
	if (len <= 0)
		return;
	b->r[b->n].p = p;
	b->r[b->n].len = len;
	b->r[b->n].c = c;
	b->n++;
	b->len += len;
}

/* The field: `pre` (sign or 0x) and the body, padded to width `w` --
   with spaces in front, zeros after `pre` when `zero`, or spaces after
   when left-adjusted. */
#pragma section("seg_l1_block1_swco")
static void emit(struct sink *s, const char *pre, long pl,
                 const struct body *b, int w, int fl, int zero)
{
	long total = pl + b->len;
	long pad = (w > total) ? w - total : 0;
	int i;

	if (!(fl & F_LEFT) && !zero)
		fill(s, ' ', pad);
	putn(s, pre, pl);
	if (!(fl & F_LEFT) && zero)
		fill(s, '0', pad);
	for (i = 0; i < b->n; i++) {
		if (b->r[i].p)
			putn(s, b->r[i].p, b->r[i].len);
		else
			fill(s, b->r[i].c, b->r[i].len);
	}
	if (fl & F_LEFT)
		fill(s, ' ', pad);
}

/* ---- integers ------------------------------------------------------- */

/* The digits of v in `base`, written backwards to end at `end`. */
#pragma section("seg_l1_block1_swco")
static int utoa(char *end, unsigned long long v, unsigned base, int upper)
{
	const char *dig = upper ? "0123456789ABCDEF" : "0123456789abcdef";
	int n = 0;

	do {
		*--end = dig[v % base];
		v /= base;
		n++;
	} while (v);
	return n;
}

#pragma section("seg_l1_block1_swco")
static void conv_int(struct sink *s, unsigned long long v, int neg, int fl,
                     int w, int p, char conv)
{
	char buf[24];
	char pre[3];
	int pl = 0;
	unsigned base = (conv == 'o') ? 8U :
	                (conv == 'x' || conv == 'X') ? 16U : 10U;
	int nd = (p == 0 && v == 0) ? 0 :
	         utoa(buf + sizeof buf, v, base, conv == 'X');
	long zeros = (p > nd) ? p - nd : 0;
	struct body b;

	b.n = 0;
	b.len = 0;
	if (conv == 'd' || conv == 'i') {
		if (neg)
			pre[pl++] = '-';
		else if (fl & F_PLUS)
			pre[pl++] = '+';
		else if (fl & F_SPACE)
			pre[pl++] = ' ';
	}
	/* p6: # makes o's first digit a zero, raising the precision no
	   further than that; for x and X it prefixes a nonzero value. */
	if (conv == 'o' && (fl & F_ALT) && zeros == 0 &&
	    (nd == 0 || buf[sizeof buf - nd] != '0'))
		zeros = 1;
	if ((conv == 'x' || conv == 'X') && (fl & F_ALT) && v != 0) {
		pre[pl++] = '0';
		pre[pl++] = conv;
	}
	add(&b, 0, zeros, '0');
	add(&b, buf + sizeof buf - nd, nd, 0);
	emit(s, pre, pl, &b, w, fl, (fl & F_ZERO) && p < 0);
}

/* ---- floating values ------------------------------------------------ */

typedef uint32_t limb;
#define BASE 1000000000U

/* Digits of the integer part and of the fraction of the widest value. */
#define INT_DIG  (DBL_MAX_EXP * 3 / 10 + 3)
#define FRAC_DIG (DBL_MANT_DIG - DBL_MIN_EXP + 1)
#define LIMBS    ((INT_DIG > FRAC_DIG ? INT_DIG : FRAC_DIG) / 9 + 3)

enum { C_ZERO, C_FINITE, C_INF, C_NAN };

struct fp {
	int neg;
	int cls;
	unsigned long long m; /* the value is m * 2^e2 */
	int e2;
	int sub; /* subnormal: m holds the fraction bits alone */
};

#pragma section("seg_l1_block1_swco")
static void decompose(double v, struct fp *f)
{
	union {
		double d;
		uint32_t u32;
		unsigned long long u64;
	} u;

	u.d = v;
	f->m = 0;
	f->e2 = 0;
	f->sub = 0;
	if (sizeof(double) == 4) {
		uint32_t b = u.u32;
		int ex = (int)((b >> 23) & 0xFFU);
		uint32_t fr = b & 0x7FFFFFU;

		f->neg = (int)(b >> 31);
		if (ex == 0xFF) {
			f->cls = fr ? C_NAN : C_INF;
			return;
		}
		f->m = ex ? (fr | 0x800000U) : fr;
		f->e2 = ex ? ex - 150 : -149;
		f->sub = !ex;
	} else {
		unsigned long long b = u.u64;
		int ex = (int)((b >> 52) & 0x7FFU);
		unsigned long long fr = b & 0xFFFFFFFFFFFFFULL;

		f->neg = (int)(b >> 63);
		if (ex == 0x7FF) {
			f->cls = fr ? C_NAN : C_INF;
			return;
		}
		f->m = ex ? (fr | 0x10000000000000ULL) : fr;
		f->e2 = ex ? ex - 1075 : -1074;
		f->sub = !ex;
	}
	f->cls = f->m ? C_FINITE : C_ZERO;
}

/* a *= k, a little-endian base-1e9 of n limbs; the new length back. */
#pragma section("seg_l1_block1_swco")
static int big_mul(limb *a, int n, uint32_t k)
{
	unsigned long long c = 0;
	int i;

	for (i = 0; i < n; i++) {
		unsigned long long x = (unsigned long long)a[i] * k + c;

		a[i] = (limb)(x % BASE);
		c = x / BASE;
	}
	while (c) {
		a[n++] = (limb)(c % BASE);
		c /= BASE;
	}
	return n;
}

#pragma section("seg_l1_block1_swco")
static int big_set(limb *a, unsigned long long v)
{
	int n = 0;

	do {
		a[n++] = (limb)(v % BASE);
		v /= BASE;
	} while (v);
	return n;
}

/* The decimal digits of a, most significant first and without leading
   zeros, into out; how many. */
#pragma section("seg_l1_block1_swco")
static int big_digits(const limb *a, int n, char *out)
{
	char t[10];
	int len = 0;
	int i, k;
	int nt = utoa(t + sizeof t, a[n - 1], 10, 0);

	for (k = 0; k < nt; k++)
		out[len++] = t[sizeof t - nt + k];
	for (i = n - 2; i >= 0; i--) {
		limb v = a[i];

		for (k = 8; k >= 0; k--) {
			out[len + k] = (char)('0' + v % 10);
			v /= 10;
		}
		len += 9;
	}
	return len;
}

/* The exact decimal expansion of a finite value. */
struct dec {
	char ip[INT_DIG + 1]; /* integer digits, none when it is zero */
	int il;
	char fp[FRAC_DIG + 1]; /* fraction digits, as far as they go */
	int fl;
};

#pragma section("seg_l1_block1_swco")
static void expand(const struct fp *f, struct dec *d)
{
	limb a[LIMBS];
	int n;
	unsigned long long ipart = 0, fnum = 0;
	int k = 0;

	if (f->e2 >= 0) {
		int e = f->e2;

		n = big_set(a, f->m);
		while (e >= 29) {
			n = big_mul(a, n, 1U << 29);
			e -= 29;
		}
		n = big_mul(a, n, 1U << e);
		d->il = big_digits(a, n, d->ip);
		d->fl = 0;
		return;
	}
	k = -f->e2;
	if (k >= 64) {
		fnum = f->m;
	} else {
		ipart = f->m >> k;
		fnum = f->m & ((1ULL << k) - 1ULL);
	}
	d->il = ipart ? big_digits(a, big_set(a, ipart), d->ip) : 0;
	d->fl = 0;
	if (fnum) {
		/* fnum / 2^k = fnum * 5^k / 10^k: k fraction digits. */
		int e = k, len, i;

		n = big_set(a, fnum);
		while (e >= 13) {
			n = big_mul(a, n, 1220703125U);
			e -= 13;
		}
		while (e-- > 0)
			n = big_mul(a, n, 5U);
		len = big_digits(a, n, d->fp);
		/* Moved along to end at digit k, behind the zeros the
		   expansion starts with; from the top, as the two overlap. */
		for (i = len - 1; i >= 0; i--)
			d->fp[k - len + i] = d->fp[i];
		for (i = 0; i < k - len; i++)
			d->fp[i] = '0';
		d->fl = k;
		while (d->fl > 0 && d->fp[d->fl - 1] == '0')
			d->fl--;
	}
}

/* Digit j of the expansion counted from its first integer digit, '0'
   past the end. */
#pragma section("seg_l1_block1_swco")
static char digit(const struct dec *d, long j)
{
	if (j < d->il)
		return d->ip[j];
	j -= d->il;
	return (j < d->fl) ? d->fp[j] : '0';
}

/* Whether the digits kept before position `pos` round up, half to even. */
#pragma section("seg_l1_block1_swco")
static int rounds_up(const struct dec *d, long pos)
{
	long end = d->il + d->fl;
	char c = digit(d, pos);
	long j;

	if (pos >= end || c < '5')
		return 0;
	if (c > '5')
		return 1;
	for (j = pos + 1; j < end; j++)
		if (digit(d, j) != '0')
			return 1;
	return pos > 0 && ((digit(d, pos - 1) - '0') & 1);
}

/* Digits [from, to) of the expansion, rounded at `to`, into out, which
   has room for one more in front: that is where a carry out goes.
   Returns the first digit's offset in out, 0 when the carry took it. */
#pragma section("seg_l1_block1_swco")
static int take(const struct dec *d, long from, long to, char *out)
{
	long j;
	int i;

	for (j = from; j < to; j++)
		out[1 + j - from] = digit(d, j);
	if (!rounds_up(d, to))
		return 1;
	for (i = (int)(to - from); i > 0; i--) {
		if (out[i] != '9') {
			out[i]++;
			return 1;
		}
		out[i] = '0';
	}
	out[0] = '1';
	return 0;
}

/* The first nonzero digit of the expansion, -1 for zero. */
#pragma section("seg_l1_block1_swco")
static long first_digit(const struct dec *d)
{
	long j, end = d->il + d->fl;

	for (j = 0; j < end; j++)
		if (digit(d, j) != '0')
			return j;
	return -1;
}

/* Rounded significant digits for e and g: at most `want` of them into
   sig (with room for the carry), the decimal exponent of the first into
   *x; the count back.  Digits past the exact expansion are zeros, left
   for the caller to pad. */
#pragma section("seg_l1_block1_swco")
static long significant(const struct dec *d, long want, char *sig, int *x)
{
	long z = first_digit(d);
	long avail, n;
	int off;

	if (z < 0) {
		*x = 0;
		sig[0] = '0';
		return 1;
	}
	avail = d->il + d->fl - z;
	n = (want < avail) ? want : avail;
	*x = (int)(d->il - 1 - z);
	off = take(d, z, z + n, sig - 1);
	if (off == 0) {
		/* 9.99 went to 10.0: a 1 and zeros, one decade up. */
		long i;

		(*x)++;
		n = (want < n + 1) ? want : n + 1;
		sig[0] = '1';
		for (i = 1; i < n; i++)
			sig[i] = '0';
	}
	return n;
}

#define SIG_DIG (INT_DIG + FRAC_DIG + 2)

#pragma section("seg_l1_block1_swco")
static int exp_text(char *out, int x, char e)
{
	char t[12];
	int n = utoa(t + sizeof t, (unsigned long long)(x < 0 ? -x : x), 10, 0);
	int len = 0, i;

	out[len++] = e;
	out[len++] = (x < 0) ? '-' : '+';
	if (n < 2)
		out[len++] = '0';
	for (i = 0; i < n; i++)
		out[len++] = t[sizeof t - n + i];
	return len;
}

#pragma section("seg_l1_block1_swco")
static void conv_float(struct sink *s, double v, int fl, int w, int p,
                       char conv)
{
	struct dec d;
	char buf[SIG_DIG + 2];
	char pre[3];
	char ex[16];
	int pl = 0;
	int upper = (conv == 'F' || conv == 'E' || conv == 'G' || conv == 'A');
	char c = (char)(conv | 0x20);
	struct fp f;
	struct body b;

	b.n = 0;
	b.len = 0;
	decompose(v, &f);
	if (f.neg)
		pre[pl++] = '-';
	else if (fl & F_PLUS)
		pre[pl++] = '+';
	else if (fl & F_SPACE)
		pre[pl++] = ' ';

	if (f.cls == C_INF || f.cls == C_NAN) {
		const char *t = (f.cls == C_INF) ? (upper ? "INF" : "inf") :
		                                   (upper ? "NAN" : "nan");

		add(&b, t, 3, 0);
		emit(s, pre, pl, &b, w, fl, 0);
		return;
	}

	if (c == 'a') {
		const char *dig = upper ? "0123456789ABCDEF" : "0123456789abcdef";
		unsigned long long m = f.m, frac;
		int nb = 0, fb, nh, x = 0, lead = 1;

		pre[pl++] = '0';
		pre[pl++] = upper ? 'X' : 'x';
		if (f.cls == C_ZERO) {
			lead = 0;
			frac = 0;
			nh = 0;
		} else {
			/* 1.frac, as glibc writes every value that is normal as
			   a binary64 -- which a binary32 subnormal is -- and a
			   binary64 subnormal 0.frac at the least exponent. */
			if (f.sub && sizeof(double) == 8) {
				lead = 0;
				nb = DBL_MANT_DIG - 1;
				x = DBL_MIN_EXP - 1;
			} else {
				while ((m >> nb) > 1)
					nb++;
				x = f.e2 + nb;
			}
			fb = nb;
			frac = m & ((1ULL << fb) - 1ULL);
			nh = (fb + 3) / 4;
			frac <<= (nh * 4 - fb);
			if (p >= 0 && p < nh) {
				/* Rounded to p hex digits, half to even; a carry out
				   of them goes into the leading digit. */
				int drop = (nh - p) * 4;
				unsigned long long half = 1ULL << (drop - 1);
				unsigned long long rest = frac & ((half << 1) - 1ULL);
				unsigned long long odd;

				frac >>= drop;
				odd = p ? (frac & 1ULL) : (unsigned long long)(lead & 1);
				if (rest > half || (rest == half && odd)) {
					frac++;
					if ((frac >> (p * 4)) != 0) {
						lead++;
						frac = 0;
					}
				}
				nh = p;
			} else if (p < 0) {
				while (nh > 0 && !(frac & 0xFU)) {
					frac >>= 4;
					nh--;
				}
			}
		}
		buf[0] = dig[lead];
		for (int i = nh - 1; i >= 0; i--) {
			buf[1 + i] = dig[frac & 0xFU];
			frac >>= 4;
		}
		add(&b, buf, 1, 0);
		if (nh > 0 || p > 0 || (fl & F_ALT))
			add(&b, ".", 1, 0);
		add(&b, buf + 1, nh, 0);
		add(&b, 0, (p > nh) ? p - nh : 0, '0');
		{
			char t[12];
			int n = utoa(t + sizeof t,
			             (unsigned long long)(x < 0 ? -x : x), 10, 0);
			int len = 0, i;

			ex[len++] = upper ? 'P' : 'p';
			ex[len++] = (x < 0) ? '-' : '+';
			for (i = 0; i < n; i++)
				ex[len++] = t[sizeof t - n + i];
			add(&b, ex, len, 0);
		}
		emit(s, pre, pl, &b, w, fl, fl & F_ZERO);
		return;
	}

	if (p < 0)
		p = 6;
	if (f.cls == C_ZERO) {
		d.il = 0;
		d.fl = 0;
	} else {
		expand(&f, &d);
	}

	if (c == 'g') {
		long P = p ? p : 1, n;
		int x;
		char *sig = buf + 1;

		n = significant(&d, P, sig, &x);
		if (!(fl & F_ALT))
			while (n > 1 && sig[n - 1] == '0')
				n--;
		if (x < -4 || x >= P) {
			c = 'e';
			add(&b, sig, 1, 0);
			if (n > 1 || (fl & F_ALT))
				add(&b, ".", 1, 0);
			add(&b, sig + 1, n - 1, 0);
			if (fl & F_ALT)
				add(&b, 0, P - n, '0');
			add(&b, ex, exp_text(ex, x, upper ? 'E' : 'e'), 0);
		} else if (x >= 0) {
			/* x + 1 integer digits, P - 1 - x fraction digits. */
			long ints = x + 1;
			long fr = (fl & F_ALT) ? P - 1 - x : n - ints;

			add(&b, sig, (n < ints) ? n : ints, 0);
			add(&b, 0, ints - n, '0');
			if (fr > 0 || (fl & F_ALT))
				add(&b, ".", 1, 0);
			if (fr > 0) {
				long have = (n > ints) ? n - ints : 0;

				add(&b, sig + ints, (have < fr) ? have : fr, 0);
				add(&b, 0, fr - have, '0');
			}
		} else {
			long fr = (fl & F_ALT) ? P - 1 - x : n - 1 - x;

			add(&b, "0.", 2, 0);
			add(&b, 0, -x - 1, '0');
			add(&b, sig, n, 0);
			add(&b, 0, fr - (n - 1 - x), '0');
		}
		emit(s, pre, pl, &b, w, fl, fl & F_ZERO);
		return;
	}

	if (c == 'e') {
		long n;
		int x;
		char *sig = buf + 1;

		n = significant(&d, (long)p + 1, sig, &x);
		add(&b, sig, 1, 0);
		if (p > 0 || (fl & F_ALT))
			add(&b, ".", 1, 0);
		add(&b, sig + 1, n - 1, 0);
		add(&b, 0, (long)p - (n - 1), '0');
		add(&b, ex, exp_text(ex, x, upper ? 'E' : 'e'), 0);
		emit(s, pre, pl, &b, w, fl, fl & F_ZERO);
		return;
	}

	/* f: every integer digit and p fraction digits, as far as the
	   expansion has them; zeros after. */
	{
		long keep = d.il + ((p < d.fl) ? p : d.fl);
		long ints = d.il;
		int off = take(&d, 0, keep, buf);

		if (off == 0)
			ints++;
		if (ints == 0)
			add(&b, "0", 1, 0);
		else
			add(&b, buf + off, ints, 0);
		if (p > 0 || (fl & F_ALT))
			add(&b, ".", 1, 0);
		add(&b, buf + off + ints, keep - d.il, 0);
		add(&b, 0, (long)p - (keep - d.il), '0');
		emit(s, pre, pl, &b, w, fl, fl & F_ZERO);
	}
}

/* ---- characters and strings ----------------------------------------- */

/* The UTF-8 form of wide character wc into out; its length, or -1 for a
   value no multibyte character stands for. */
#pragma section("seg_l1_block1_swco")
static int wide(unsigned long wc, char *out)
{
	if (wc < 0x80UL) {
		out[0] = (char)wc;
		return 1;
	}
	if (wc < 0x800UL) {
		out[0] = (char)(0xC0 | (wc >> 6));
		out[1] = (char)(0x80 | (wc & 0x3F));
		return 2;
	}
	if (wc >= 0xD800UL && wc < 0xE000UL)
		return -1;
	if (wc < 0x10000UL) {
		out[0] = (char)(0xE0 | (wc >> 12));
		out[1] = (char)(0x80 | ((wc >> 6) & 0x3F));
		out[2] = (char)(0x80 | (wc & 0x3F));
		return 3;
	}
	if (wc < 0x110000UL) {
		out[0] = (char)(0xF0 | (wc >> 18));
		out[1] = (char)(0x80 | ((wc >> 12) & 0x3F));
		out[2] = (char)(0x80 | ((wc >> 6) & 0x3F));
		out[3] = (char)(0x80 | (wc & 0x3F));
		return 4;
	}
	return -1;
}

#pragma section("seg_l1_block1_swco")
static void padded(struct sink *s, const char *p, long len, int w, int fl)
{
	struct body b;

	if (w <= len) {
		putn(s, p, len);
		return;
	}

	b.n = 0;
	b.len = 0;
	add(&b, p, len, 0);
	emit(s, "", 0, &b, w, fl, 0);
}

/* A wide string's multibyte bytes, no more than `max` (-1 for no limit)
   and never part of a character; -1 if one has no multibyte form. */
#pragma section("seg_l1_block1_swco")
static long wide_len(const wchar_t *ws, long max)
{
	char t[4];
	long len = 0;

	for (; *ws; ws++) {
		int n = wide((unsigned long)(unsigned int)*ws, t);

		if (n < 0)
			return -1;
		if (max >= 0 && len + n > max)
			break;
		len += n;
	}
	return len;
}

#pragma section("seg_l1_block1_swco")
static void wide_out(struct sink *s, const wchar_t *ws, long len)
{
	char t[4];

	while (len > 0) {
		int n = wide((unsigned long)(unsigned int)*ws++, t);

		putn(s, t, n);
		len -= n;
	}
}

/* ---- the directive loop --------------------------------------------- */

#pragma section("seg_l1_block1_swco")
int __sel_format(sel_put put, void *ctx, const char *fmt, va_list ap)
{
	struct sink s = { put, ctx, 0 };
	char c;

	/* Each character of the format is read once, into c. */
	while ((c = *fmt++) != '\0') {
		int fl = 0, w = 0, p = -1, len = L_NONE;
		char conv;

		if (c != '%') {
			put1(&s, c);
			continue;
		}

		for (;;) {
			c = *fmt++;
			if (c == '-')
				fl |= F_LEFT;
			else if (c == '+')
				fl |= F_PLUS;
			else if (c == ' ')
				fl |= F_SPACE;
			else if (c == '#')
				fl |= F_ALT;
			else if (c == '0')
				fl |= F_ZERO;
			else
				break;
		}
		if (c == '*') {
			w = va_arg(ap, int);
			if (w < 0) {
				fl |= F_LEFT;
				w = -w;
			}
			c = *fmt++;
		} else {
			while (c >= '0' && c <= '9') {
				w = w * 10 + (c - '0');
				c = *fmt++;
			}
		}
		if (c == '.') {
			p = 0;
			c = *fmt++;
			if (c == '*') {
				p = va_arg(ap, int);
				if (p < 0)
					p = -1;
				c = *fmt++;
			} else {
				while (c >= '0' && c <= '9') {
					p = p * 10 + (c - '0');
					c = *fmt++;
				}
			}
		}
		switch (c) {
		case 'h':
			if (*fmt == 'h') {
				len = L_HH;
				fmt++;
			} else {
				len = L_H;
			}
			c = *fmt++;
			break;
		case 'l':
			if (*fmt == 'l') {
				len = L_LL;
				fmt++;
			} else {
				len = L_L;
			}
			c = *fmt++;
			break;
		case 'j':
			len = L_J;
			c = *fmt++;
			break;
		case 'z':
			len = L_Z;
			c = *fmt++;
			break;
		case 't':
			len = L_T;
			c = *fmt++;
			break;
		case 'L':
			len = L_BIG_L;
			c = *fmt++;
			break;
		default:
			break;
		}
		/* p6: - overrides 0, and + overrides space. */
		if (fl & F_LEFT)
			fl &= ~F_ZERO;
		if (fl & F_PLUS)
			fl &= ~F_SPACE;

		if (c == '\0')
			break;
		conv = c;

		switch (conv) {
		case 'd':
		case 'i': {
			long long v;

			if (len == L_LL || len == L_J)
				v = va_arg(ap, long long);
			else if (len == L_L)
				v = va_arg(ap, long);
			else if (len == L_Z)
				v = (sizeof(size_t) == sizeof(long)) ?
				    (long long)va_arg(ap, long) :
				    (long long)va_arg(ap, int);
			else if (len == L_T)
				v = va_arg(ap, ptrdiff_t);
			else {
				v = va_arg(ap, int);
				if (len == L_H)
					v = (short)v;
				else if (len == L_HH)
					v = (signed char)v;
			}
			conv_int(&s, (v < 0) ? (unsigned long long)(-(v + 1)) + 1ULL :
			                       (unsigned long long)v,
			         v < 0, fl, w, p, conv);
			break;
		}
		case 'o':
		case 'u':
		case 'x':
		case 'X': {
			unsigned long long v;

			if (len == L_LL || len == L_J)
				v = va_arg(ap, unsigned long long);
			else if (len == L_L)
				v = va_arg(ap, unsigned long);
			else if (len == L_Z)
				v = va_arg(ap, size_t);
			else if (len == L_T)
				v = (unsigned long long)(size_t)va_arg(ap, ptrdiff_t);
			else {
				v = va_arg(ap, unsigned int);
				if (len == L_H)
					v = (unsigned short)v;
				else if (len == L_HH)
					v = (unsigned char)v;
			}
			conv_int(&s, v, 0, fl, w, p, conv);
			break;
		}
		case 'f':
		case 'F':
		case 'e':
		case 'E':
		case 'g':
		case 'G':
		case 'a':
		case 'A': {
			double v = (len == L_BIG_L) ?
			           (double)va_arg(ap, long double) :
			           va_arg(ap, double);

			conv_float(&s, v, fl, w, p, conv);
			break;
		}
		case 'c':
			if (len == L_L) {
				char t[4];
				int n = wide(va_arg(ap, unsigned int), t);

				if (n < 0)
					return -1;
				padded(&s, t, n, w, fl);
			} else {
				char ch = (char)va_arg(ap, int);

				padded(&s, &ch, 1, w, fl);
			}
			break;
		case 's':
			if (len == L_L) {
				const wchar_t *ws = va_arg(ap, const wchar_t *);
				long n;

				if (ws == NULL)
					ws = L"(null)";
				n = wide_len(ws, p);
				if (n < 0)
					return -1;
				if (!(fl & F_LEFT))
					fill(&s, ' ', w - n);
				wide_out(&s, ws, n);
				if (fl & F_LEFT)
					fill(&s, ' ', w - n);
			} else {
				const char *str = va_arg(ap, const char *);
				long n = 0;

				if (str == NULL)
					str = "(null)";
				while (str[n] && (p < 0 || n < p))
					n++;
				padded(&s, str, n, w, fl);
			}
			break;
		case 'p': {
			void *ptr = va_arg(ap, void *);

			if (ptr == NULL) {
				padded(&s, "(nil)", 5, w, fl);
			} else {
				conv_int(&s, (unsigned long long)(uintptr_t)ptr, 0,
				         fl | F_ALT, w, p, 'x');
			}
			break;
		}
		case 'n': {
			void *dst = va_arg(ap, void *);

			if (len == L_HH)
				*(signed char *)dst = (signed char)s.n;
			else if (len == L_H)
				*(short *)dst = (short)s.n;
			else if (len == L_L)
				*(long *)dst = (long)s.n;
			else if (len == L_LL || len == L_J)
				*(long long *)dst = (long long)s.n;
			else if (len == L_Z)
				*(size_t *)dst = (size_t)s.n;
			else if (len == L_T)
				*(ptrdiff_t *)dst = (ptrdiff_t)s.n;
			else
				*(int *)dst = (int)s.n;
			break;
		}
		case '%':
			put1(&s, '%');
			break;
		default:
			/* Undefined by the standard (p9): shown as written. */
			put1(&s, '%');
			put1(&s, conv);
			break;
		}
	}
	return (int)s.n;
}
