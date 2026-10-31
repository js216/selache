// SPDX-License-Identifier: MIT
// cctest_lacc_c89_shift_assign.c --- test/c89/shift-assign.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x4a */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void) {
	int a = 5;
	int b = 0x10030;

	a <<= 1;
	b >>= a;
	return a + b;
}
