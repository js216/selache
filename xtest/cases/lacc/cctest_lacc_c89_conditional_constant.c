// SPDX-License-Identifier: MIT
// cctest_lacc_c89_conditional_constant.c --- test/c89/conditional-constant.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x54 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void) {
	int a, b = 42;
	a = (1) ? (b+1) & ~1 : b;
	b = (0) ? (b+1) & ~1 : b;
	return a + b;
}
