// SPDX-License-Identifier: MIT
// cctest_lacc_c89_expression.c --- test/c89/expression.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x5 */
/* @exp_ticks 0x4856 */
/* @sim_err 1482 */
/* @expect_out */

int printf(const char *, ...);

int test_main(void) {
	int a = -1;
	int b = 2;

	int c = a == b == 2;
	int d = c < 2 > c >= 1;
	int e = d && c || 1;
	int f = (1, 2);

	int g[2];

	c = !c + +a != -7;
	(g)[b - 1] = 1;

	printf("%lu\n", (long unsigned int)(sizeof(+(char) a)));

	return - -c + d + e + f;
}
