// SPDX-License-Identifier: MIT
// cctest_lacc_c99_for_declaration.c --- test/c99/for-declaration.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x365d5 */
/* @sim_err 35628 */
/* @expect_out */

int printf(const char *, ...);

static int i = 42;

int test_main(void) {
	typedef char T;
	T c = 'a';
	printf("i = %d\n", i);
	for (volatile int i = 0, *j; i < 5; ++i)
		printf("%d ", i);

	for (T c;;) {
		c = 'b';
		break;
	}

	printf("c = %d\n", c);
	return 0;
}
