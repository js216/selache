// SPDX-License-Identifier: MIT
// cctest_lacc_c89_comma_side_effects.c --- test/c89/comma-side-effects.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x15 */
/* @exp_ticks 0x2f918 */
/* @sim_err 31174 */
/* @expect_out */

int printf(const char *, ...);

int f;
int *g = &f, *h = &f;
char i;

void fn3(void) {
	*g |= 0x1B0231B7L;
}

int test_main(void) {
	*h = 4L;
	(fn3(), i);

	return printf("%d, %d\n", *g, *h);
}
