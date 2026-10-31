// SPDX-License-Identifier: MIT
// cctest_lacc_c89_tokenize_partial_keyword.c --- test/c89/tokenize-partial-keyword.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int reg(int a) {
	return a;
}

int test_main(void) {
	int t = 1;
	return reg(t);
}
