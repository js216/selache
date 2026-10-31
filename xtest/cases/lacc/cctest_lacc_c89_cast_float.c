// SPDX-License-Identifier: MIT
// cctest_lacc_c89_cast_float.c --- test/c89/cast-float.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

int test_main(void) {
	float f1 = 3.14f, f2;

	f2 = (double) f1 - 2;

	return f2;
}
