// SPDX-License-Identifier: MIT
// cctest_lacc_c99_vla_block_declaration.c --- test/c99/vla-block-declaration.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x40 */
/* @exp_ticks 0x1d071e */
/* @sim_err 304379 */
/* @expect_out */

int printf(const char *, ...);

int bar(int n) {
	int a[1][n];
	int i = 0, foo(int n, int (*a)[n]);

	for (i = 0; i < n; ++i) {
		a[0][i] = i + 1;
	}

	return foo(n, a);
}

int foo(int n, int a[][n]) {
	while (n--) {
		printf("(*a)[%d] = %d\n", n, a[0][n]);
	}

	return sizeof(*a);
}

int test_main(void) {
	return bar(16);
}
