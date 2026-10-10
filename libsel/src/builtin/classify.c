/* SPDX-License-Identifier: MIT */
/* classify.c --- the floating classification builtins, by bit pattern */
/* Copyright (c) 2026 Jakob Kastelic */

/* selcc calls the float variant for a float argument and the double one
   otherwise; long double is double. */

static unsigned long long dbits(double x)
{
	union { double d; unsigned long long u; } v;
	v.d = x;
	return v.u;
}

static unsigned int fbits(float x)
{
	union { float f; unsigned int u; } v;
	v.f = x;
	return v.u;
}

#define DMAG 0x7fffffffffffffffULL
#define DEXP 0x7ff0000000000000ULL
#define FMAG 0x7fffffffu
#define FEXP 0x7f800000u

int ___isnan(double x) { return (dbits(x) & DMAG) > DEXP; }
int ___isnanf(float x) { return (fbits(x) & FMAG) > FEXP; }
int ___isinf(double x) { return (dbits(x) & DMAG) == DEXP; }
int ___isinff(float x) { return (fbits(x) & FMAG) == FEXP; }
int ___isfinite(double x) { return (dbits(x) & DEXP) != DEXP; }
int ___isfinitef(float x) { return (fbits(x) & FEXP) != FEXP; }
int ___signbit(double x) { return (int)(dbits(x) >> 63); }
int ___signbitf(float x) { return (int)(fbits(x) >> 31); }

int ___isnormal(double x)
{
	unsigned long long e = dbits(x) & DEXP;
	return e != 0 && e != DEXP;
}

int ___isnormalf(float x)
{
	unsigned int e = fbits(x) & FEXP;
	return e != 0 && e != FEXP;
}

int ___isinf_sign(double x)
{
	return ___isinf(x) ? (___signbit(x) ? -1 : 1) : 0;
}

int ___isinf_signf(float x)
{
	return ___isinff(x) ? (___signbitf(x) ? -1 : 1) : 0;
}

int ___fpclassify(int nan, int inf, int normal, int subnormal, int zero, double x)
{
	unsigned long long b = dbits(x) & DMAG;
	if (b > DEXP)
		return nan;
	if (b == DEXP)
		return inf;
	if (b == 0)
		return zero;
	return (b & DEXP) ? normal : subnormal;
}

int ___fpclassifyf(int nan, int inf, int normal, int subnormal, int zero, float x)
{
	unsigned int b = fbits(x) & FMAG;
	if (b > FEXP)
		return nan;
	if (b == FEXP)
		return inf;
	if (b == 0)
		return zero;
	return (b & FEXP) ? normal : subnormal;
}
