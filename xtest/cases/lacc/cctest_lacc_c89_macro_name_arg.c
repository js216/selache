// SPDX-License-Identifier: MIT
// cctest_lacc_c89_macro_name_arg.c --- test/c89/macro-name-arg.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x8 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define ADD(a, b) a + b
#define APPLY(func, a, b) func(a, b) 
#define N APPLY(ADD, 3, 5)

int test_main(void) {
	return N;
}
