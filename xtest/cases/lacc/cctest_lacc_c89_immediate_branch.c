// SPDX-License-Identifier: MIT
// cctest_lacc_c89_immediate_branch.c --- test/c89/immediate-branch.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x14 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void) {
	int a = 42,
	    b = (!0xDD8FB8CEL) ? 7 : 14,
	    c = (0xDD8FB8CEL || 0),
	    d = (0xDD8FB8CEL && 1);
	if (1) {
		a = 4;
	} else {
		a = 14;
	}

	return a + b + c + d;
}
