// SPDX-License-Identifier: MIT
// cctest_lacc_c89_void_statement.c --- test/c89/void-statement.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2a */
/* @exp_ticks 0xf */
/* @sim_err 8 */

static int i;

int foo(void) {
	return i = 42;
}

int test_main(void) {
	(void) foo();
	return i;
}
