// SPDX-License-Identifier: MIT
// cctest_lacc_c89_assign_deref_float.c --- test/c89/assign-deref-float.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x13 */
/* @exp_ticks 0x2b093 */
/* @sim_err 28204 */
/* @expect_out */

int printf(const char *, ...);

float v;
double d;

int test_main(void) {
	float *p = &v, q = 3.14f;
	double *r = &d, s = 2.71;
	*p = q;
	*r = s;
	return printf("%f, %f\n", *p, *r);
}
