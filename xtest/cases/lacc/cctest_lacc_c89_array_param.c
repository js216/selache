// SPDX-License-Identifier: MIT
// cctest_lacc_c89_array_param.c --- test/c89/array-param.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xc */
/* @exp_ticks 0x38a18 */
/* @sim_err 18557 */
/* @expect_out */

int printf(const char *s, ...);

struct obj {
	char val[8];
	int len;
};

struct obj func(struct obj in) {
	struct obj out = {{1, 2, 3}, 3};
	printf("%d, %d, %d (%d)\n", in.val[0], in.val[1], in.val[7], in.len);
	return out;
}

int test_main(void) {
	struct obj foo = {{5, 7, 32, 1, 4, 1, 1, 4}, 13};
	foo = func(foo);
	func(foo);
	return sizeof(foo);
}
