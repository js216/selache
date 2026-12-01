// SPDX-License-Identifier: MIT
// cctest_lacc_c89_float_function.c --- test/c89/float-function.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xd */
/* @exp_ticks 0x1d718 */
/* @sim_err 19296 */
/* @expect_out */

int printf(const char *, ...);

float foo(double n) {
	return n * 2.0;
}

double bar(float n) {
	return n + foo((double) n);
}

int test_main(void) {
	return printf("r = %f\n", bar(3.14f));
}
