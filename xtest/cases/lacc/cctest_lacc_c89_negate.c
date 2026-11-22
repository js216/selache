// SPDX-License-Identifier: MIT
// cctest_lacc_c89_negate.c --- test/c89/negate.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xb */
/* @exp_ticks 0x18e90 */
/* @sim_err 16326 */
/* @expect_out */

int printf(const char *, ...);

static int a = 2, b = 3, c = 4;

int test_main(void) {
	int d = !(a == b);
	int e = !(c - 1 != b);
	int f = !(a > e);
	int g = !(f <= c);

	return printf("%d, %d, %d, %d\n", d, e, f, g);
}
