// SPDX-License-Identifier: MIT
// cctest_lacc_c89_liveness_global.c --- test/c89/liveness-global.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x9 */
/* @exp_ticks 0x14612 */
/* @sim_err 13356 */
/* @expect_out */

int printf(const char *, ...);

float a = 42.42, b;
int c = 1L;
float *d = &b;

void fn1(void) {
	*d = (a = c);
}

int test_main(void) {
	fn1();
	return printf("%f\n", a);
}
