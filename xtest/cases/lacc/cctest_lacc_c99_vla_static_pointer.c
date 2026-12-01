// SPDX-License-Identifier: MIT
// cctest_lacc_c99_vla_static_pointer.c --- test/c99/vla-static-pointer.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x1b2db */
/* @sim_err 17812 */
/* @expect_out */

int printf(const char *, ...);

int B[] = {1, 2, 3, 4, 5, 6};

int foo(int n) {
	int i;
	static int (*p)[n] = &B;
	for (i = 0; i < n; ++i) {
		(*p)[i] = n + i;
	}
	return n;
}

int test_main(void) {
	int i;
	foo(4);
	for (i = 0; i < sizeof(B) / sizeof(int); ++i) {
		printf("%d\n", B[i]);
	}
	return 0;
}
