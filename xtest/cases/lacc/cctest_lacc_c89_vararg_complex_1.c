// SPDX-License-Identifier: MIT
// cctest_lacc_c89_vararg_complex_1.c --- test/c89/vararg-complex-1.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x144 */
/* @exp_ticks 0x56 */
/* @sim_err 14 */

#include <stdarg.h>

/* Complex enough to be passed on stack. */
struct object {
	char u;
	long a, b, c, d;
	short v;
};

/* Take n integer arguments, except that the third is of type struct object. */
struct object sum(int n, struct object obj, ...)
{
	int value = 0, i;
	va_list args;

	obj.u = 'g';
	obj.a = 12;

	va_start(args, obj);
	for (i = 0; i < n; ++i) {
		if (i == 2) {
			struct object u = va_arg(args, struct object);
			obj.c = u.u + u.a + u.b + u.c + u.d + u.v;
		} else {
			value += va_arg(args, int);	
		}
	}
	va_end(args);

	obj.d = value + obj.d;
	return obj;
}

int test_main(void) {
	struct object obj = {'a', 1, 2, 3, 4, 5};
	struct object arg = {'b', 6, 5, 8, 9, 3};
	obj = sum(7, obj, 10, 8, arg, 42, 2, 3, 4);
	return obj.u + obj.a + obj.b + obj.c + obj.d + obj.v;
}
