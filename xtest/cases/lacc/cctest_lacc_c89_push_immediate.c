// SPDX-License-Identifier: MIT
// cctest_lacc_c89_push_immediate.c --- test/c89/push-immediate.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1d */
/* @exp_ticks 0x41b17 */
/* @sim_err 21527 */
/* @expect_out */

int printf(const char *, ...);

int foo(int a, int b, int c, int d, int e, int f, unsigned int g) {
	return printf("%d, %d, %d, %d, %d, %d, %u\n", a, b, c, d, e, f, g);
}

int test_main(void) {
	return foo(1, 2, 3, 4, 5, 6, 0xFF000000u);
}
