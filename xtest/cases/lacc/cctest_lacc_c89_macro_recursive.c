// SPDX-License-Identifier: MIT
// cctest_lacc_c89_macro_recursive.c --- test/c89/macro-recursive.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xb */
/* @exp_ticks 0x18e97 */
/* @sim_err 16327 */
/* @expect_out */

int printf(const char *, ...);

static int foo;

static int max(int a, int b) {
	return a + b;
}

#define SUM(a, b) (a + b) 
#define foo SUM(1, foo)

#define max(x, y) SUM(x, max(1, y))

int test_main(void) {
	int b = foo;
	int c = max(1, foo);
	int d = max(1, max(2, foo));
	int e = max(
		foo + 3,
		max(foo,
			foo - 2))
		+ foo;
	return printf("%d, %d, %d, %d\n", b, c, d, e);
}
