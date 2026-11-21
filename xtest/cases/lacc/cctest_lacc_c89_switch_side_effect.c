// SPDX-License-Identifier: MIT
// cctest_lacc_c89_switch_side_effect.c --- test/c89/switch-side-effect.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0x6c95 */
/* @sim_err 2224 */
/* @expect_out */

int printf(const char *, ...);

static int c;

int foo(int n) {
	c += n;
	return 3;
}

int test_main(void) {
	switch (foo(42)) {
	case 1:
		return 1;
	case 2:
		return 6;
	default:
		break;
	}

	return printf("%d\n", c);
}
