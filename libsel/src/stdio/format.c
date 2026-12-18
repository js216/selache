/* SPDX-License-Identifier: MIT */
/* format.c --- The C99 conversions (7.19.6.1) behind the printf family */
/* Copyright (c) 2026 Jakob Kastelic */

#include "stddef.h"
#include "stdarg.h"
#include "stdint.h"
#include "format.h"
#include "../string/str_internal.h"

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
static void putn(struct sink *s, const char *p, long len)
{
	if (len > 0) {
		s->put(s->ctx, p, len);
		s->n += len;
	}
}

#pragma section("seg_l1_block1_swco")
static void put1(struct sink *s, char c)
{
	s->put(s->ctx, &c, 1);
	s->n++;
}

#define PAD 32
static const char spaces[PAD + 1] = "                                ";
static const char zeros[PAD + 1] = "00000000000000000000000000000000";

/* `len` copies of c, a space or a zero, in runs of up to PAD. */
#pragma section("seg_l1_block1_swco")
static void fill(struct sink *s, char c, long len)
{
	const char *from = (c == '0') ? zeros : spaces;

	while (len > 0) {
		long k = (len < PAD) ? len : PAD;

		s->put(s->ctx, from, k);
		s->n += k;
		len -= k;
	}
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
	unsigned long w;

	/* Octal and hex by shifts; decimal by 64-bit division only while
	   the value needs it, then by 32-bit (left at least 2^32 / 10, so
	   the loop below still has digits to write). */
	if (base != 10) {
		unsigned sh = (base == 16) ? 4U : 3U;

		do {
			*--end = dig[v & (base - 1)];
			v >>= sh;
			n++;
		} while (v);
		return n;
	}
	while (v >> 32) {
		*--end = (char)('0' + (int)(v % 10U));
		v /= 10U;
		n++;
	}
	w = (unsigned long)v;
	do {
		*--end = (char)('0' + (int)(w % 10UL));
		w /= 10UL;
		n++;
	} while (w);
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

/* ---- floating ------------------------------------------------------- */

/* In L2: the integer conversions' layout in L1 stays as it was.

   A double's significant decimal digits, exactly: x = 0.d[0..n) * 10^e,
   n = 0 for zero.  767 digits hold every double's expansion. */
#define DIGITS 800

struct dec {
	char d[DIGITS];
	int n;
	int e;
};

/* The 9-digit chunk `v`, all nine digits or, `lead` set, from its first
   nonzero one; leading zeros after the point lower e instead. */
#pragma section("seg_l2_swco")
static void dec_chunk(struct dec *r, unsigned long v, int lead, int frac)
{
	char t[9];
	int i;

	for (i = 8; i >= 0; i--) {
		t[i] = (char)('0' + v % 10UL);
		v /= 10UL;
	}
	for (i = 0; i < 9; i++) {
		if (r->n == 0 && t[i] == '0' && (lead || frac)) {
			if (frac)
				r->e--;
			continue;
		}
		lead = 0;
		if (r->n < DIGITS)
			r->d[r->n++] = t[i];
	}
}

/* x = m * 2^e2, m below 2^53, in decimal. */
#pragma section("seg_l2_swco")
static void dec_of(struct dec *r, unsigned long long m, int e2)
{
	unsigned long w[36];
	unsigned long chunk[36];
	int nw, nc, i, k;

	r->n = 0;
	r->e = 0;
	if (m == 0)
		return;
	/* The integer part, as 32-bit words, least significant first. */
	nw = 0;
	if (e2 >= 0) {
		int sh = e2 % 32;
		for (i = 0; i < e2 / 32; i++)
			w[nw++] = 0;
		w[nw++] = (unsigned long)(m << sh);
		w[nw++] = (unsigned long)((m << sh) >> 32);
		w[nw++] = sh ? (unsigned long)(m >> (64 - sh)) : 0;
	} else if (e2 > -64) {
		unsigned long long ip = m >> -e2;
		w[nw++] = (unsigned long)ip;
		w[nw++] = (unsigned long)(ip >> 32);
	}
	while (nw > 0 && w[nw - 1] == 0)
		nw--;
	/* Divided down by 10^9, the chunks come out least significant first. */
	nc = 0;
	while (nw > 0) {
		unsigned long long rem = 0;
		for (i = nw - 1; i >= 0; i--) {
			unsigned long long cur = (rem << 32) | w[i];
			w[i] = (unsigned long)(cur / 1000000000ULL);
			rem = cur % 1000000000ULL;
		}
		chunk[nc++] = (unsigned long)rem;
		while (nw > 0 && w[nw - 1] == 0)
			nw--;
	}
	for (i = nc - 1; i >= 0; i--)
		dec_chunk(r, chunk[i], i == nc - 1, 0);
	r->e = r->n;
	if (e2 >= 0)
		return;
	/* The fraction f / 2^k, scaled to fill whole words: times 10^9 at a
	   time, what carries out of the top is the next nine digits. */
	k = -e2;
	{
		int nf = (k + 31) / 32;
		int sh = nf * 32 - k;
		unsigned long long f = (k >= 64) ? m : (m & ((1ULL << k) - 1ULL));
		for (i = 0; i < nf; i++)
			w[i] = 0;
		/* f << sh into the words: bit b of f lands at bit b + sh. */
		for (i = 0; i < 53 + 32; i += 32) {
			int bit = i - sh;
			unsigned long long part;
			int wi = (i) / 32;
			if (wi >= nf)
				break;
			part = (bit >= 0) ? (f >> bit) : (f << -bit);
			w[wi] |= (unsigned long)part;
		}
		{
			int any = 1;
			while (any) {
				unsigned long long carry = 0;
				any = 0;
				for (i = 0; i < nf; i++) {
					unsigned long long cur = (unsigned long long)w[i] * 1000000000ULL + carry;
					w[i] = (unsigned long)cur;
					carry = cur >> 32;
					if (w[i])
						any = 1;
				}
				dec_chunk(r, (unsigned long)carry, 0, r->n == 0);
			}
		}
	}
	while (r->n > 0 && r->d[r->n - 1] == '0')
		r->n--;
}

/* What keeping `keep` significant digits of r leaves, rounding to
   nearest and a tie to even: how many digits, the exponent, and whether
   the last digit kept goes up by one. */
#pragma section("seg_l2_swco")
static int dec_rounded(const struct dec *r, int keep, int *n, int *e)
{
	int i;

	*e = r->e;
	if (keep >= r->n) {
		*n = r->n;
		return 0;
	}
	if (keep < 0) {
		*n = 0;
		return 0;
	}
	if (r->d[keep] > '5' ||
	    (r->d[keep] == '5' &&
	     (keep + 1 < r->n || (keep > 0 && ((r->d[keep - 1] - '0') & 1))))) {
		for (i = keep - 1; i >= 0 && r->d[i] == '9'; i--)
			;
		if (i < 0) {
			*n = 1;
			(*e)++;
		} else {
			*n = i + 1;
		}
		return 1;
	}
	for (i = keep; i > 0 && r->d[i - 1] == '0'; i--)
		;
	*n = i;
	return 0;
}

#pragma section("seg_l2_swco")
static void dec_round(struct dec *r, int keep)
{
	int n, e;

	if (dec_rounded(r, keep, &n, &e)) {
		if (e != r->e)
			r->d[0] = '1';
		else
			r->d[n - 1]++;
	}
	r->n = n;
	r->e = e;
}

/* An exponent's sign and its decimal digits, at least `min` of them,
   after `ch` at ex[*xl].  Not utoa: a second caller would stop it being
   compiled into conv_int. */
#pragma section("seg_l2_swco")
static void exp_out(char *ex, int *xl, char ch, int v, int min)
{
	char t[6];
	int nd = 0;
	unsigned u = (unsigned)(v < 0 ? -v : v);

	ex[(*xl)++] = ch;
	ex[(*xl)++] = v < 0 ? '-' : '+';
	do {
		t[nd++] = (char)('0' + u % 10U);
		u /= 10U;
	} while (u || nd < min);
	while (nd > 0)
		ex[(*xl)++] = t[--nd];
}

/* Digit i of r, zero beyond the ones it holds. */
#pragma section("seg_l2_swco")
static void run_digits(struct body *b, const struct dec *r, int from, int to)
{
	int lo = from < 0 ? 0 : from;
	int hi = to < r->n ? to : r->n;

	if (from < 0)
		add(b, 0, (to < 0 ? to : 0) - from, '0');
	if (hi > lo)
		add(b, r->d + lo, hi - lo, 0);
	if (to > (from > r->n ? from : r->n))
		add(b, 0, to - (from > r->n ? from : r->n), '0');
}

#pragma section("seg_l2_swco")
static void conv_float(struct sink *s, double x, int fl, int w, int p, char conv)
{
	union { double d; unsigned long long u; } v;
	unsigned long long m;
	int e2, neg, upper = (conv >= 'A' && conv <= 'Z');
	char pre[3], ex[8];
	int pl = 0, xl;
	struct dec r;
	struct body b;

	v.d = x;
	neg = (int)(v.u >> 63);
	e2 = (int)((v.u >> 52) & 0x7FFULL);
	m = v.u & 0xFFFFFFFFFFFFFULL;
	b.n = 0;
	b.len = 0;
	if (neg)
		pre[pl++] = '-';
	else if (fl & F_PLUS)
		pre[pl++] = '+';
	else if (fl & F_SPACE)
		pre[pl++] = ' ';
	if (e2 == 0x7FF) {
		add(&b, m ? (upper ? "NAN" : "nan") : (upper ? "INF" : "inf"), 3, 0);
		emit(s, pre, pl, &b, w, fl, 0);
		return;
	}
	if (e2 == 0)
		e2 = -1074;
	else {
		m |= 1ULL << 52;
		e2 -= 1075;
	}
	conv |= 0x20;
	if (conv == 'a') {
		/* p8: one hex digit before the point, nonzero for a normal
		   value; the precision rounds, by default exact. */
		int lead = (int)(m >> 52), ne = (m == 0) ? 0 : e2 + 52, nd = 13;
		unsigned long long f = m & 0xFFFFFFFFFFFFFULL;
		static const char hexl[] = "0123456789abcdef", hexu[] = "0123456789ABCDEF";
		const char *hd = upper ? hexu : hexl;
		char digs[16];
		int i;

		if (lead == 0 && m != 0)
			ne = -1022;
		if (p >= 0 && p < 13) {
			int drop = (13 - p) * 4;
			unsigned long long half = 1ULL << (drop - 1);
			unsigned long long rest = f & ((1ULL << drop) - 1ULL);
			f >>= drop;
			if (rest > half || (rest == half && (f & 1ULL)))
				f++;
			if (f >> (p * 4)) {
				f &= (p ? (1ULL << (p * 4)) - 1ULL : 0ULL);
				lead++;
			}
			nd = p;
		}
		for (i = nd - 1; i >= 0; i--) {
			digs[i] = hd[f & 15ULL];
			f >>= 4;
		}
		if (p < 0)
			while (nd > 0 && digs[nd - 1] == '0')
				nd--;
		pre[pl++] = '0';
		pre[pl++] = upper ? 'X' : 'x';
		{
			char ld = hd[lead];
			char *lp = digs + 14;
			*lp = ld;
			add(&b, lp, 1, 0);
		}
		if (nd > 0 || (fl & F_ALT))
			add(&b, ".", 1, 0);
		add(&b, digs, nd, 0);
		xl = 0;
		exp_out(ex, &xl, upper ? 'P' : 'p', ne, 1);
		add(&b, ex, xl, 0);
		emit(s, pre, pl, &b, w, fl, fl & F_ZERO);
		return;
	}
	if (p < 0)
		p = 6;
	dec_of(&r, m, e2);
	if (conv == 'g') {
		int x10, tn, te, alt = fl & F_ALT;

		if (p == 0)
			p = 1;
		dec_rounded(&r, p, &tn, &te);
		x10 = tn ? te - 1 : 0;
		if (p > x10 && x10 >= -4) {
			p = p - 1 - x10;
			conv = 'f';
		} else {
			p = p - 1;
			conv = 'e';
		}
		if (!alt) {
			/* p8: trailing zeros go, and the point with them. */
			int un, ue, frac;
			dec_rounded(&r, conv == 'f' ? r.e + p : p + 1, &un, &ue);
			frac = (conv == 'f') ? un - ue : un - 1;
			if (un == 0)
				frac = 0;
			if (frac < p)
				p = frac < 0 ? 0 : frac;
		}
	}
	if (conv == 'e') {
		int x10;

		dec_round(&r, p + 1);
		x10 = r.n ? r.e - 1 : 0;
		run_digits(&b, &r, 0, 1);
		if (p > 0 || (fl & F_ALT))
			add(&b, ".", 1, 0);
		run_digits(&b, &r, 1, 1 + p);
		xl = 0;
		exp_out(ex, &xl, upper ? 'E' : 'e', x10, 2);
		add(&b, ex, xl, 0);
	} else {
		dec_round(&r, r.e + p);
		if (r.n == 0 || r.e <= 0)
			add(&b, "0", 1, 0);
		else
			run_digits(&b, &r, 0, r.e);
		if (p > 0 || (fl & F_ALT))
			add(&b, ".", 1, 0);
		if (r.n == 0)
			add(&b, 0, p, '0');
		else
			run_digits(&b, &r, r.e, r.e + p);
	}
	emit(s, pre, pl, &b, w, fl, fl & F_ZERO);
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

/* The first byte `c` or terminator at or after p, a word at a time as
   strchr goes (string/strchr.c); here, not strchr or strlen, so that a
   program with printf links no more of the string routines than it
   uses itself. */
#pragma section("seg_l1_block1_swco")
static const char *scan(const char *p, char c)
{
	uint32_t cc = (uint32_t)(unsigned char)c * STR_ONES;
	unsigned off = (uintptr_t)p & 3u;
	uint32_t below = STR_BELOW(off);
	const uint32_t *w = (const uint32_t *)(p - off);
	uint32_t x = *w;
	uint32_t t = STR_ZBITS(x | below) | STR_ZBITS((x ^ cc) | below);

	while (t == 0u) {
		w++;
		x = *w;
		t = STR_ZBITS(x) | STR_ZBITS(x ^ cc);
	}
	return (const char *)w + str_first(t);
}

#pragma section("seg_l1_block1_swco")
int __sel_format(sel_put put, void *ctx, const char *fmt, va_list ap)
{
	struct sink s = { put, ctx, 0 };
	char c;

	/* Each character of the format is read once, into c; its text
	   between directives goes out a run at a time. */
	while ((c = *fmt) != '\0') {
		int fl = 0, w = 0, p = -1, len = L_NONE;
		char conv;

		if (c != '%') {
			/* A short run ends in its first bytes, read one at a
			   time; a longer one a word at a time. */
			const char *q = fmt + 1;
			char d = *q;

			if (d != '\0' && d != '%') {
				const char *e = fmt + 4;

				do
					d = *++q;
				while (q < e && d != '\0' && d != '%');
				if (q == e && d != '\0' && d != '%')
					q = scan(q, '%');
			}

			s.put(s.ctx, fmt, q - fmt);
			s.n += q - fmt;
			fmt = q;
			continue;
		}
		fmt++;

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
				long n;

				if (str == NULL)
					str = "(null)";
				/* With a precision no byte past it is read. */
				if (p < 0) {
					n = str[0] ? scan(str, '\0') - str : 0;
				} else {
					n = 0;
					while (n < p && str[n])
						n++;
				}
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
		case 'f':
		case 'F':
		case 'e':
		case 'E':
		case 'g':
		case 'G':
		case 'a':
		case 'A':
			conv_float(&s, va_arg(ap, double), fl, w, p, conv);
			break;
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
