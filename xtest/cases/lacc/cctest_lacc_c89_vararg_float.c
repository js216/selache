// SPDX-License-Identifier: MIT
// cctest_lacc_c89_vararg_float.c --- test/c89/vararg-float.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x5a */
/* @exp_ticks 0x9e957 */
/* @sim_err 103930 */
/* @expect_out */

#include <stdarg.h>

int printf(const char *, ...);

int foo(float a, double b, ...) {
	double c, d, e;
	va_list args;
	va_start(args, b);

	c = va_arg(args, double);
	d = va_arg(args, double);
	e = va_arg(args, double);

	printf("a = %f, b = %f, c = %f, d = %f, e = %f\n", a, b, c, d, e);

	va_end(args);
	return d;
}

int test_main(void) {
	float f = 3.14f;
	double d = 2.71;
	return foo(f, d, 4.9f, 90.0, f);
}
