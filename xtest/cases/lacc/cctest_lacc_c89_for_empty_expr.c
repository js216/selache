// SPDX-License-Identifier: MIT
// cctest_lacc_c89_for_empty_expr.c --- test/c89/for-empty-expr.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x6 */
/* @exp_ticks 0xd956 */
/* @sim_err 4452 */
/* @expect_out */

int printf(const char *, ...);

static int n = 10;

int test_main(void) {
	int i = 1;
	for (; n;) {
		if (n == 7) {
			n--;
			continue;
		}
		if (n == 1)
			break;
		i += n--;
	}

	return printf("%d, %d\n", i, n);
}
