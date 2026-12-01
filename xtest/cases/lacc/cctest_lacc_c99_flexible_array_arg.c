// SPDX-License-Identifier: MIT
// cctest_lacc_c99_flexible_array_arg.c --- test/c99/flexible-array-arg.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xa */
/* @exp_ticks 0x16a56 */
/* @sim_err 14842 */
/* @expect_out */

int printf(const char *, ...);

struct flex {
	int a;
	char b;
	char s[];
} foo = {1};

struct flex ret(void) {
	struct flex p = {3, 2};
	return p;
}

int arg(struct flex p) {
	return printf("%d, %d\n", p.a, p.b);
}

int test_main(void) {
	struct flex p = ret();
	return arg(p) + arg(foo);
}
