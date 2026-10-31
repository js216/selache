// SPDX-License-Identifier: MIT
// cctest_lacc_c89_unsigned_compare_ge.c --- test/c89/unsigned-compare-ge.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void) {
	char c = 0xff;
	unsigned int d = 4;

	return c >= d;
}
