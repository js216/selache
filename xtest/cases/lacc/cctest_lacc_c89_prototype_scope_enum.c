// SPDX-License-Identifier: MIT
// cctest_lacc_c89_prototype_scope_enum.c --- test/c89/prototype-scope-enum.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

enum {
	FOO = 1,
	BAR = 2
};

extern int foo(enum { FOO = 4, BAR = 5 } pp, int arr[][FOO]);

int test_main(void) {
	return FOO;
}
