// SPDX-License-Identifier: MIT
// cctest_lacc_c89_array_nested_init.c --- test/c89/array-nested-init.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x60 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

int foo[4][3][2] = {{{0}}};

int test_main(void) {
	return foo[3][2][1] + sizeof(foo);
}
