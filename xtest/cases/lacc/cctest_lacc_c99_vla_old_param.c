// SPDX-License-Identifier: MIT
// cctest_lacc_c99_vla_old_param.c --- test/c99/vla-old-param.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0x275d5a */
/* @sim_err 206385 */
/* @expect_out */

int printf(const char *, ...);

#define N 42

int foo(n, a)
int n;
int a[][n];
{
	int i;
	for (i = 0; i < n; ++i)
		printf("%d: %d\n", i, a[0][i]);
	return n;
}

int test_main(void) {
	int a[2][N] = {0}, i;
	for (i = 0; i < N; ++i)
		a[0][i] = i + 1;
	return printf("%d\n", foo(N, a));
}
