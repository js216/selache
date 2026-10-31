// SPDX-License-Identifier: MIT
// cctest_lacc_c89_logical_operators_basic.c --- test/c89/logical-operators-basic.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xd */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void)
{
	int a = 2;
	int b = 1;

	int c = a++ || 1;
	int d = b-- && (b = 10) && b-- && 0;
	return a + b + c + d;
}
