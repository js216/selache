// SPDX-License-Identifier: MIT
// cctest_lacc_c99_vla_compatibility.c --- test/c99/vla-compatibility.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x5 */
/* @exp_ticks 0xb516 */
/* @sim_err 3709 */
/* @expect_out */

int printf(const char *, ...);

int *foo(int n) {
	int (*a)[n];
	int (* volatile b)[n + 1];
	static int k[] = {1, 2, 3};

	a = &k;
	b = a;
	return *a;
}

int test_main(void) {
	return printf("%d, %d\n", *foo(3), foo(5)[2]);
}
