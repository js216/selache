// SPDX-License-Identifier: MIT
// cctest_lacc_c89_for_side_effects.c --- test/c89/for-side-effects.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x1b2db */
/* @sim_err 17812 */
/* @expect_out */

int printf(const char *, ...);

static int foo(int i) {
	return printf("%d\n", i);
}

int test_main(void) {
	int i;

	for (i = 0, foo(1); i < 5; i++, foo(3))
		;

	return 0;
}
