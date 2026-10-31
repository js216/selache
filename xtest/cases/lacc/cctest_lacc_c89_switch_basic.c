// SPDX-License-Identifier: MIT
// cctest_lacc_c89_switch_basic.c --- test/c89/switch-basic.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x14 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test(int a) {
	int b = 0;

	switch (a) {
	case 1: b = 2;
		break;
	case 2: b = 3;
	case 3: b = 0;
	default:
		b = 6;
		break;
	}

	return b;
}

int test_main(void)
{
	return test(1) + test(2) + test(3) + test(4);
}
