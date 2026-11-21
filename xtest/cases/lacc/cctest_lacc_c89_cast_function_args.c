// SPDX-License-Identifier: MIT
// cctest_lacc_c89_cast_function_args.c --- test/c89/cast-function-args.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x24 */
/* @exp_ticks 0x518d4 */
/* @sim_err 26723 */
/* @expect_out */

int printf(const char *, ...);

int foo(unsigned long a, unsigned char b, float f, double d) {
	return printf("%lu, %u, %f, %f\n", a, b, f, d);
}

int test_main(void) {
	int i = -3;
	float f = 3.14f;
	double d = 2.71;
	return foo(i, i, d, f);
}
