// SPDX-License-Identifier: MIT
// cctest_lacc_c89_expression_div_mod.c --- test/c89/expression-div-mod.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void) {
	int a = 3, b = 2;
	long c = 6;

	int d = a / b;
	int e = a % b;
	int f = a / c;

	return d + e + f;
}
