// SPDX-License-Identifier: MIT
// cctest_lacc_c89_cast.c --- test/c89/cast.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void) {
	char arr[] = {1, 2, 3, 4};
	char *ptr = (char *) arr;

	return (int) *ptr;
}
