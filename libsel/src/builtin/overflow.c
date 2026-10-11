/* SPDX-License-Identifier: MIT */
/* overflow.c --- the add, sub and mul overflow builtins */
/* Copyright (c) 2026 Jakob Kastelic */

/* selcc passes each operand's value as 64 bits with whether its type is
   signed, and the result object's size and signedness.  The exact result
   is kept as a sign and a 128-bit magnitude; the object gets it modulo
   its width, and the return says whether it did not fit. */

typedef struct { unsigned long long hi, lo; } u128;

static u128 add128(u128 a, u128 b)
{
	u128 r;
	r.lo = a.lo + b.lo;
	r.hi = a.hi + b.hi + (r.lo < a.lo);
	return r;
}

static int lt128(u128 a, u128 b)
{
	return a.hi < b.hi || (a.hi == b.hi && a.lo < b.lo);
}

static u128 sub128(u128 a, u128 b)
{
	u128 r;
	r.lo = a.lo - b.lo;
	r.hi = a.hi - b.hi - (a.lo < b.lo);
	return r;
}

static u128 mul64(unsigned long long a, unsigned long long b)
{
	unsigned long long al = (unsigned int)a, ah = a >> 32, bl = (unsigned int)b, bh = b >> 32;
	unsigned long long ll = al * bl, lh = al * bh, hl = ah * bl, hh = ah * bh;
	unsigned long long mid = (ll >> 32) + (unsigned int)lh + (unsigned int)hl;
	u128 r;
	r.lo = (mid << 32) | (unsigned int)ll;
	r.hi = hh + (lh >> 32) + (hl >> 32) + (mid >> 32);
	return r;
}

int ___arith_overflow(int op, unsigned long long a, int a_signed, unsigned long long b, int b_signed,
		      void *res, int bytes, int r_signed)
{
	int an = a_signed && (long long)a < 0, bn = b_signed && (long long)b < 0;
	u128 am = { 0, an ? 0 - a : a }, bm = { 0, bn ? 0 - b : b }, m;
	int neg;
	if (op == 1)
		bn = !bn;
	if (op == 2) {
		m = mul64(am.lo, bm.lo);
		neg = an != bn;
	} else if (an == bn) {
		m = add128(am, bm);
		neg = an;
	} else if (lt128(am, bm)) {
		m = sub128(bm, am);
		neg = bn;
	} else {
		m = sub128(am, bm);
		neg = an;
	}
	if (m.hi == 0 && m.lo == 0)
		neg = 0;

	int bits = bytes * 8;
	unsigned long long mask = bits == 64 ? ~0ULL : (1ULL << bits) - 1;
	unsigned long long value = (neg ? 0 - m.lo : m.lo) & mask;
	int fits;
	if (m.hi != 0)
		fits = 0;
	else if (r_signed)
		fits = neg ? m.lo <= (1ULL << (bits - 1)) : m.lo < (1ULL << (bits - 1));
	else
		fits = !neg && (m.lo & ~mask) == 0;

	if (bytes == 1)
		*(unsigned char *)res = (unsigned char)value;
	else if (bytes == 2)
		*(unsigned short *)res = (unsigned short)value;
	else if (bytes == 4)
		*(unsigned int *)res = (unsigned int)value;
	else
		*(unsigned long long *)res = value;
	return !fits;
}
