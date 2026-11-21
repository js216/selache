// SPDX-License-Identifier: MIT
// cctest_lacc_c89_initialize_float.c --- test/c89/initialize-float.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3e */
/* @exp_ticks 0x8c754 */
/* @sim_err 46026 */
/* @expect_out */

int printf(const char *, ...);

float f = 3.5f;
double d = 42.3;

struct {
	double x;
	float y, z;
} p = {4.2f, 9.90};

int test_main(void) {
	static double q;
	return printf("%f, %f, (%f, %f, %f), %f\n", f, d, p.x, p.y, p.z, q);
}
