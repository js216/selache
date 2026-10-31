// SPDX-License-Identifier: MIT
// cctest_lacc_c89_nested_macro.c --- test/c89/nested-macro.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2d */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define foo(v) bar(v, a + 2)
#define bar(v, i) v = 42 + i;

int test_main(void) {
	int a = 1;
	foo(a);
	return a;
}
