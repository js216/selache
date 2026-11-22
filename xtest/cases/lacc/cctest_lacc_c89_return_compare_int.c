// SPDX-License-Identifier: MIT
// cctest_lacc_c89_return_compare_int.c --- test/c89/return-compare-int.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0x4854 */
/* @sim_err 2963 */
/* @expect_out */

int printf(char *, ...);

static int g;

long fn8(void) {
	return 0x800000000;
}

short fn2(void) {
	return (short)0x70000;
}

char fn1(void) {
	return (char)0x600;
}

int test_main(void) {
	if (fn8()) {
		g += 8;
	}

	if (fn2()) {
		g += 2;
	}

	if (fn1()) {
		g += 1;
	}

	return printf("%d\n", g);
}
