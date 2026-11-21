// SPDX-License-Identifier: MIT
// cctest_lacc_c89_pointer_diff.c --- test/c89/pointer-diff.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0x4858 */
/* @sim_err 1482 */
/* @expect_out */

int printf(const char *, ...);

int diff(char **first, char **last) {
	return printf("%ld\n", (long int)(last - first));
}

int test_main(void) {
	char *DataList[4];
	return diff(DataList, DataList + 4);
}
