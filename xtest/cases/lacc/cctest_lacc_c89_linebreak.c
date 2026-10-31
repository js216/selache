// SPDX-License-Identifier: MIT
// cctest_lacc_c89_linebreak.c --- test/c89/linebreak.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xc */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/\
*
*/ # /*
*\
/ defi\
ne FO\
O 1\
2

int test_main(void) {
	return FOO;
}
