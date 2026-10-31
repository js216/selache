// SPDX-License-Identifier: MIT
// cctest_lacc_c89_macro_function_paren.c --- test/c89/macro-function-paren.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x6 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define foo(s) s + 1

int test_main(void) {
	int foo = 4;
	return foo(1) + foo;
}
