// SPDX-License-Identifier: MIT
// cctest_lacc_c89_union.c --- test/c89/union.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x18 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

union foo {
	int a;
	long b;
};

int test_main(void) {
	union foo bar;
	bar.a = 1;
	bar.b = 8;
	return sizeof(bar) + sizeof(union foo) + bar.a + bar.b;
}
