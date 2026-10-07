/* SPDX-License-Identifier: MIT */
/* ddiv.c --- double division, called by selcc for `/` on doubles */
/* Copyright (c) 2026 Jakob Kastelic */

/* The part has no divide instruction.  The quotient is the correctly
   rounded one, and the special cases follow the part's own double
   arithmetic: a denormal operand counts as zero, a quotient below the
   normal range is zero, and a NaN operand gives the NaN with every bit
   set. */

typedef unsigned long long u64;

union dbits {
	double d;
	u64 u;
};

#define FRAC ((1ULL << 52) - 1)
#define HIDDEN (1ULL << 52)
#define EXP_MAX 0x7FF
#define INF_BITS ((u64)EXP_MAX << 52)
#define NAN_BITS 0xFFFFFFFFFFFFFFFFULL

static double from_bits(u64 u)
{
	union dbits b;

	b.u = u;
	return b.d;
}

double ___ddiv(double a, double b)
{
	union dbits ua, ub, uq;
	u64 sign, A, B, q, low, half;
	long long r;
	int ea, eb, eq, shift, e;
	double a1, b1, y, q1;

	ua.d = a;
	ub.d = b;
	sign = (ua.u ^ ub.u) & (1ULL << 63);
	ea = (int)(ua.u >> 52) & EXP_MAX;
	eb = (int)(ub.u >> 52) & EXP_MAX;
	if ((ea == EXP_MAX && (ua.u & FRAC)) || (eb == EXP_MAX && (ub.u & FRAC)))
		return from_bits(NAN_BITS);
	if (ea == EXP_MAX)
		return from_bits(eb == EXP_MAX ? NAN_BITS : sign | INF_BITS);
	if (eb == EXP_MAX)
		return from_bits(sign);
	if (eb == 0)
		return from_bits(ea == 0 ? NAN_BITS : sign | INF_BITS);
	if (ea == 0)
		return from_bits(sign);

	/* The significands as integers, and as doubles in [1, 2). */
	A = (ua.u & FRAC) | HIDDEN;
	B = (ub.u & FRAC) | HIDDEN;
	a1 = from_bits((1023ULL << 52) | (ua.u & FRAC));
	b1 = from_bits((1023ULL << 52) | (ub.u & FRAC));

	/* A quotient within a few units in its last place: a float
	   reciprocal refined twice by Newton's iteration. */
	y = (double)(1.0f / (float)b1);
	y = y * (2.0 - b1 * y);
	y = y * (2.0 - b1 * y);
	q1 = a1 * y;

	/* q estimates floor(A * 2^55 / B), which lies in [2^54, 2^56).  The
	   remainder of that division is small, so it is exact in the low
	   64 bits of the products. */
	uq.d = q1;
	eq = (int)(uq.u >> 52) & EXP_MAX;
	q = ((uq.u & FRAC) | HIDDEN) << (eq - 1020);
	r = (long long)((A << 55) - q * B);
	while (r < 0) {
		q--;
		r += (long long)B;
	}
	while (r >= (long long)B) {
		q++;
		r -= (long long)B;
	}

	/* Round to 53 bits, to nearest, ties to even. */
	shift = q >= (1ULL << 55) ? 3 : 2;
	low = q & ((1ULL << shift) - 1);
	half = 1ULL << (shift - 1);
	q >>= shift;
	if (low > half || (low == half && (r != 0 || (q & 1))))
		q++;
	if (q == (HIDDEN << 1)) {
		q >>= 1;
		shift++;
	}
	e = ea - eb + 1020 + shift;
	if (e <= 0)
		return from_bits(sign);
	if (e >= EXP_MAX)
		return from_bits(sign | INF_BITS);
	return from_bits(sign | ((u64)e << 52) | (q & FRAC));
}
