// SPDX-License-Identifier: MIT
// cctest_lacc_c89_conditional_basic.c --- test/c89/conditional-basic.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x8 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void)
{
	int a = 1;
	int b = 2;

	int c = (a + 1) ? (b - 2) ? b-- : b++ : 42;
	int d = 0 ? 1 : 2;
	return c + a + b + d;
}
