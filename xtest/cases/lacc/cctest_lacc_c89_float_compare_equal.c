// SPDX-License-Identifier: MIT
// cctest_lacc_c89_float_compare_equal.c --- test/c89/float-compare-equal.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0x4857 */
/* @sim_err 2964 */
/* @expect_out */

int printf(const char *, ...);

int g = -4L, i = 0;
float *f;

void foo(int *p1) {
	f = (void *) p1;
	*f = (i == *f);
}

int test_main(void) {
	foo(&g);
	return printf("%d\n", g);
}
