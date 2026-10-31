// SPDX-License-Identifier: MIT
// cctest_lacc_c89_macro_param_space.c --- test/c89/macro-param-space.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define	declare(name) extern int name (int)

declare(foo);

int test_main(void) {
	return foo(2);
}

int foo(int n) {
	return n + 1;
}
