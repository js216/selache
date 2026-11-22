// SPDX-License-Identifier: MIT
// cctest_lacc_c89_convert_assign_immediate.c --- test/c89/convert-assign-immediate.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0x4854 */
/* @sim_err 2963 */
/* @expect_out */

int printf(const char *, ...);

int test_main(void) {
	int x;
	x = 2.2f;
	return printf("%d\n", x);
}
