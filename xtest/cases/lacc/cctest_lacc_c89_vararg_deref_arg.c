// SPDX-License-Identifier: MIT
// cctest_lacc_c89_vararg_deref_arg.c --- test/c89/vararg-deref-arg.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x5 */
/* @exp_ticks 0xb515 */
/* @sim_err 7418 */
/* @expect_out */

#include <stdarg.h>

int printf(const char *, ...);

struct point {
	int y[2];
} p;

static void test(struct point *p, ...)
{
	va_list args;
	va_start(args, p);

	p->y[0] = va_arg(args, int);
	p->y[1] = va_arg(args, int);

	va_end(args);
}

int test_main(void) {
	test(&p, 1, 2);
	return printf("%d, %d\n", p.y[0], p.y[1]);
}
