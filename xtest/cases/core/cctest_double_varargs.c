// SPDX-License-Identifier: GPL-3.0
// cctest_double_varargs.c --- doubles through ..., floats promoted to them
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x672e2be9 */
/* @exp_ticks 0x1c5 */
/* @sim_err 11 */

#include <stdarg.h>

union bits {
	double d;
	unsigned int w[2];
};

static unsigned int fold(unsigned int h, double d)
{
	union bits b;

	b.d = d;
	h = (h ^ b.w[0]) * 16777619u;
	h = (h ^ b.w[1]) * 16777619u;
	return h;
}

/* fmt: 'd' a double, 'i' an int, 'l' a long long, 'L' a long double */
static double walk(const char *fmt, ...)
{
	va_list ap;
	double s = 0.0;

	va_start(ap, fmt);
	for (; *fmt; fmt++) {
		if (*fmt == 'd')
			s = s * 3.0 + va_arg(ap, double);
		else if (*fmt == 'i')
			s = s * 3.0 + va_arg(ap, int);
		else if (*fmt == 'l')
			s = s * 3.0 + (double)va_arg(ap, long long);
		else
			s = s * 3.0 + va_arg(ap, long double);
	}
	va_end(ap);
	return s;
}

static double copy_twice(int n, ...)
{
	va_list ap, aq;
	double a = 0.0, b = 0.0;
	int i;

	va_start(ap, n);
	va_copy(aq, ap);
	for (i = 0; i < n; i++)
		a = a * 0.5 + va_arg(ap, double);
	for (i = 0; i < n; i++)
		b += va_arg(aq, double);
	va_end(aq);
	va_end(ap);
	return a - b;
}

int test_main(void)
{
	volatile float f = 0.1f;
	volatile double d = -2.75;
	volatile long long ll = -123456789012LL;
	unsigned int h = 2166136261u;

	h = fold(h, walk("d", 1.5));
	h = fold(h, walk("did", d, 7, 0.125));
	h = fold(h, walk("dd", f, f * 2));
	h = fold(h, walk("idldi", 3, f, ll, d, -9));
	h = fold(h, walk("LdL", 2.5L, 1e100, -0.5L));
	h = fold(h, walk("ddddddd", 1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.0));
	h = fold(h, copy_twice(5, 1.0, 0.5f, d, 1e-5, 3.0f));
	return (int)h;
}
