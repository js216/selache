// SPDX-License-Identifier: MIT
// cctest_lacc_c89_macro_keyword_arg.c --- test/c89/macro-keyword-arg.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x8 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define X(v, const)  ((v) * (const))

int test_main(void) {
	int a = 2;
	return X(a, 4);
}
