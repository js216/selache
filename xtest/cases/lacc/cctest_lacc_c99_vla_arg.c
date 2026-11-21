// SPDX-License-Identifier: MIT
// cctest_lacc_c99_vla_arg.c --- test/c99/vla-arg.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x10 */
/* @exp_ticks 0x243d7 */
/* @sim_err 11876 */
/* @expect_out */

int printf(const char *, ...);

int foo(int n, int a[][n + 1][n]) {
	int b = a[0][0][0];
	int c = a[0][n][n - 1];
	return printf("%d, %d, %lu, %lu\n", b, c, (long unsigned int)(sizeof(a[0])), (long unsigned int)(sizeof(a[1][n - 1])));
}

int test_main(void) {
	int n = 13;
	int a[2][n][n - 1];

	a[0][0][0] = 42;
	a[0][n - 1][n - 2] = 33;

	return foo(n - 1, a);
}
