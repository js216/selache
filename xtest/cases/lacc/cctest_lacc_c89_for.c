// SPDX-License-Identifier: MIT
// cctest_lacc_c89_for.c --- test/c89/for.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x9 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void)
{
	int i, j;
	for (i = 1; i & 7; i = i + 1) {
		if (i & 2)
			continue;
		for (j = 1; j & 3; j = j + 1) {
			if ((j + i) ^ 3)
				break;
		}
	}
	return i + j;
}
