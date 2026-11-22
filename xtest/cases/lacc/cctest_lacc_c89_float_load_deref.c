// SPDX-License-Identifier: MIT
// cctest_lacc_c89_float_load_deref.c --- test/c89/float-load-deref.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x9 */
/* @exp_ticks 0x14610 */
/* @sim_err 13356 */
/* @expect_out */

int printf(const char *, ...);

int test_main(void) {
	int foo = 4;
	int *bar = &foo;
	float f = *bar;

	return printf("%f\n", f);
}
