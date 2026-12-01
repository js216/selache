// SPDX-License-Identifier: MIT
// cctest_lacc_c89_bitfield_initialize_zero.c --- test/c89/bitfield-initialize-zero.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1f */
/* @exp_ticks 0x46393 */
/* @sim_err 46022 */
/* @expect_out */

int printf(const char *, ...);

struct fields {
	int a : 16;
	int b : 4;
	int c : 1;
	int d : 3;
};

struct fields foo(void) {
	struct fields t = {5342, 3, 0, 2};
	return t;
}

struct fields bar(void) {
	struct fields t = {87};
	return t;
}

int test_main(void) {
	struct fields u = foo(), v = bar();

	return printf("{%d, %d, %d, %d}, {%d, %d, %d, %d}\n",
		u.a, u.b, u.c, u.d, v.a, v.b, v.c, v.d);
}
