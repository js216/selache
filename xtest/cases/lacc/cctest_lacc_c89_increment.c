// SPDX-License-Identifier: MIT
// cctest_lacc_c89_increment.c --- test/c89/increment.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void) {
	int a = 1;
	int b = a++;
	int c = --b;
	++a;
	--a;
	return a-- + b-- - ++c;
}
