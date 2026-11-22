// SPDX-License-Identifier: MIT
// cctest_lacc_c89_struct_comma_call.c --- test/c89/struct-comma-call.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0x4855 */
/* @sim_err 2963 */
/* @expect_out */

int printf(const char *, ...);

struct S3 {
	unsigned f0;
	int f1;
	float f2;
};

char f = 41;
int h = 0;

void fn2(char p1, long p2) {
	h |= p1;
}

struct S3 fn3(void) {
	struct S3 foo = {0};
	return foo;
}

int test_main(void) {
	fn2((0x11 & f), (fn3(), 379));
	return printf("%d\n", h);
}
