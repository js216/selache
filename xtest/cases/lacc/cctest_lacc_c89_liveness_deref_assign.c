// SPDX-License-Identifier: MIT
// cctest_lacc_c89_liveness_deref_assign.c --- test/c89/liveness-deref-assign.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0x4856 */
/* @sim_err 1482 */
/* @expect_out */

int printf(const char *, ...);

int l;
int wat[] = {3, 4, 5};

const int *g;
const int **h = &g;

int test_main(void) {
	int *p;
	p = &wat[1];
	*h = (p = &l);
	*p = 1;

	return printf("%d\n", wat[1]);
}
