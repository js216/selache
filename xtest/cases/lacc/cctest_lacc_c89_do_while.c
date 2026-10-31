// SPDX-License-Identifier: MIT
// cctest_lacc_c89_do_while.c --- test/c89/do-while.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x38 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

static int foo(int n) {
	int i = 0;

	if (n > 0)
		do {
			i++;
		} while (i < n);
	else
		i = 42;
	return i;
}

int test_main(void) {
	return foo(0) + foo(1) + foo(13);
}
