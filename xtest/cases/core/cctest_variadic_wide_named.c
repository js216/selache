// SPDX-License-Identifier: GPL-3.0
// cctest_variadic_wide_named.c --- long long, double and struct named parameters of variadic functions
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8b1b0c03 */
/* @exp_ticks 0xce */
/* @sim_err 33 */

#include <stdarg.h>

struct trio {
	int a, b, c;
};

static unsigned int mix(unsigned int h, unsigned long long v)
{
	h = (h ^ (unsigned int)v) * 16777619u;
	h = (h ^ (unsigned int)(v >> 32)) * 16777619u;
	return h;
}

/* the last named parameter wide: nothing in registers but `n` */
static long long last_wide(int n, long long x, ...)
{
	va_list ap;
	long long s = x;
	int i;

	va_start(ap, x);
	for (i = 0; i < n; i++)
		s = s * 7 + va_arg(ap, int);
	va_end(ap);
	return s;
}

/* a double ahead of the last named one straddles R12 and the stack */
static double straddle(int a, int b, double d, int n, ...)
{
	va_list ap;
	double s = d * a - b;
	int i;

	va_start(ap, n);
	for (i = 0; i < n; i++)
		s = s * 0.5 + va_arg(ap, double);
	va_end(ap);
	return s;
}

/* two wide named ones fill the registers and run onto the stack */
static unsigned long long two_wide(long long x, double d, int n, ...)
{
	va_list ap;
	unsigned long long s = (unsigned long long)x ^ (unsigned long long)(long long)d;
	int i;

	va_start(ap, n);
	for (i = 0; i < n; i++)
		s = s * 31 + (unsigned long long)va_arg(ap, long long);
	va_end(ap);
	return s;
}

static int by_value(struct trio t, int n, ...)
{
	va_list ap;
	int s = t.a * 100 + t.b * 10 + t.c;
	int i;

	va_start(ap, n);
	for (i = 0; i < n; i++)
		s = s * 3 + va_arg(ap, int);
	va_end(ap);
	return s;
}

int test_main(void)
{
	double (*fp)(int, int, double, int, ...) = straddle;
	struct trio t = { 4, 5, 6 };
	unsigned int h = 2166136261u;
	union {
		double d;
		unsigned long long u;
	} b;

	h = mix(h, (unsigned long long)last_wide(3, 0x123456789LL, 1, 2, 3));
	h = mix(h, (unsigned long long)last_wide(0, -5LL));
	b.d = straddle(3, 1, 2.5, 3, 1.0, 2.0f, 3.25);
	h = mix(h, b.u);
	b.d = fp(-2, 7, 0.125, 2, 1e10, -3.0);
	h = mix(h, b.u);
	h = mix(h, two_wide(-0x1000000001LL, 12345.75, 2, 9LL, -0x7fffffffffLL));
	h = mix(h, (unsigned long long)by_value(t, 2, 8, 9));
	return (int)h;
}
