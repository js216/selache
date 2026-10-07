/* SPDX-License-Identifier: MIT */
/* format.c --- The C99 conversions (7.19.6.1) behind the printf family */
/* Copyright (c) 2026 Jakob Kastelic */

/* No floating conversions: %f, %e, %g and %a take a double, which selcc
   does not implement (a float argument would be promoted to one), so they
   are shown as written like any other conversion the standard leaves
   undefined. */

#include "stddef.h"
#include "stdarg.h"
#include "stdint.h"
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
