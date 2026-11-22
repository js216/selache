// SPDX-License-Identifier: MIT
// cctest_lacc_c89_unary_plus.c --- test/c89/unary-plus.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xd */
/* @exp_ticks 0x1d712 */
/* @sim_err 19296 */
/* @expect_out */

int printf(const char *, ...);

float g;
long h = 18446744073709551615UL;
char c = 'H';

int test_main(void) {
	g = +(0 * (float) h);
	return printf("%f, %lu\n", g, (long unsigned int)(sizeof(+c)));
}
