/* SPDX-License-Identifier: MIT */
/* fabs.c --- double fabs and copysign builtins, on the sign bit */
/* Copyright (c) 2026 Jakob Kastelic */

typedef union { double d; unsigned long long u; } dbl;

double ___fabs(double x)
{
	dbl v;
	v.d = x;
	v.u &= 0x7fffffffffffffffULL;
	return v.d;
}

double ___copysign(double x, double y)
{
	dbl a, b;
	a.d = x;
	b.d = y;
	a.u = (a.u & 0x7fffffffffffffffULL) | (b.u & 0x8000000000000000ULL);
	return a.d;
}
