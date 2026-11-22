// SPDX-License-Identifier: MIT
// cctest_lacc_c89_unary_minus_float.c --- test/c89/unary-minus-float.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x15 */
/* @exp_ticks 0x2f912 */
/* @sim_err 31174 */
/* @expect_out */

int printf(const char *, ...);

float g, i = 0;
double h, j = 0;

int test_main(void) {
	g = (-i);
	h = (-j);
	return printf("%f, %f\n", g, h);
}
