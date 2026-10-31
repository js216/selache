// SPDX-License-Identifier: MIT
// cctest_lacc_c89_exit.c --- test/c89/exit.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

void exit(int status);

int test_main(void) {
	int i = 2;
	switch (i) {
	case 1:
		return 1;
	case 2:
		return 2;
	default:
		exit(3);
	}
	return 0;
}
