// SPDX-License-Identifier: MIT
// cctest_lacc_c89_tail_compare_jump.c --- test/c89/tail-compare-jump.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

int f = 0, g;
long h = 42l;

int test_main(void) {
	f < 0L;
	if (h) {
		g = 2;
	} else {
		g = 1;
	}
	return g;
}
