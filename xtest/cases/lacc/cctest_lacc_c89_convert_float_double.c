// SPDX-License-Identifier: MIT
// cctest_lacc_c89_convert_float_double.c --- test/c89/convert-float-double.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

int test_main(void) {
	float f = 3.14;
	double d = 2.71f;

	d = f;

	return d;
}
