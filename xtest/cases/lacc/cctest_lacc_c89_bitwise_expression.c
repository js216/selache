// SPDX-License-Identifier: MIT
// cctest_lacc_c89_bitwise_expression.c --- test/c89/bitwise-expression.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

int g = 0xEB0647DCL;

int test_main(void) {
	int i = (0xEB0647DCL < (g | 0x4B54C5F6B4AB19F8LL));
	return i;
}
