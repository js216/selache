// SPDX-License-Identifier: MIT
// cctest_lacc_c89_array_decay.c --- test/c89/array-decay.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x5 */
/* @exp_ticks 0xb515 */
/* @sim_err 7418 */
/* @expect_out */

int printf(const char *, ...);

struct point {
	int x, y;
};

struct point p[3] = {{1, 2}, {3, 4}, {5, 6}};

int foo(int n, struct point arr[n]) {
	return arr->y;
}

int test_main(void) {
	int a = p->y;
	int b = foo(3, p);
	return printf("%d, %d\n", a, b);
}
