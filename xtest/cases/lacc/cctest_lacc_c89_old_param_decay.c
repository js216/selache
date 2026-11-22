// SPDX-License-Identifier: MIT
// cctest_lacc_c89_old_param_decay.c --- test/c89/old-param-decay.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x4 */
/* @exp_ticks 0x90d5 */
/* @sim_err 5933 */
/* @expect_out */

int printf(const char *, ...);

#define N 42

int foo(n, a)
int a[31][N];
int n;
{
	return sizeof(a) + sizeof(a[14]) + n;
}

int test_main(void) {
	int a[2][N] = {0};
	return printf("%d\n", foo(N, a));
}
