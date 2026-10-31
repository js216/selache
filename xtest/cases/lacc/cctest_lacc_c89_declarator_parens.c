// SPDX-License-Identifier: MIT
// cctest_lacc_c89_declarator_parens.c --- test/c89/declarator-parens.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2a */
/* @exp_ticks 0xf */
/* @sim_err 8 */

static int ((foo))(int wat) {
	return wat;
}

int test_main(void) {
	return foo(42);
}
