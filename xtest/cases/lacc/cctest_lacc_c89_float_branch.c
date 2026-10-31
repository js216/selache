// SPDX-License-Identifier: MIT
// cctest_lacc_c89_float_branch.c --- test/c89/float-branch.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x20 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

int printf(const char *, ...);

int test_main(void) {
	int i = 0;
	double d = 0.0;
	float f = 1.2f;

	if (d) {
		i = 42;
	} else if (f) {
		i = 32;
	}

	return i;
}
