// SPDX-License-Identifier: MIT
// cctest_lacc_c89_deref_compare_float.c --- test/c89/deref-compare-float.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x15 */
/* @exp_ticks 0x2f915 */
/* @sim_err 15587 */
/* @expect_out */

int printf(const char *, ...);

int g;
int *i = &g;
float j;

int test_main(void) {
	(*i) = 0xCFBCE008L;
	j = (0x0p1 > (*i));
	return printf("%d, %f\n", *i, j);
}
