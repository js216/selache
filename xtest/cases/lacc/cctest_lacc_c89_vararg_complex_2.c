// SPDX-License-Identifier: MIT
// cctest_lacc_c89_vararg_complex_2.c --- test/c89/vararg-complex-2.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x29 */
/* @exp_ticks 0x3d */
/* @sim_err 10 */

#include <stdarg.h>

/* Passed on stack. */
struct object {
	long a, b, c, d;
};

/* Needs two registers. */
struct point {
	char tag;
	int x, y;
};

struct object sum(int n, struct object obj, ...)
{
	int value = 0, i;
	va_list args;

	va_start(args, obj);
	for (i = 0; i < n; ++i) {
		if (i < 3) {
			value += va_arg(args, int);
		} else {
			struct point p = va_arg(args, struct point);
			value += p.x + p.y;
		}
	}
	va_end(args);

	obj.a = value;
	return obj;
}

int test_main(void) {
	struct point u = {'u', 2, 3};
	struct point v = {'v', 5, 6};
	struct object obj = {0};
	obj = sum(5, obj, 8, 9, 8, u, v);
	return obj.a + obj.b + obj.c + obj.d;
}
