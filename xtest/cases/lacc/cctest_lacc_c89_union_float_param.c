// SPDX-License-Identifier: MIT
// cctest_lacc_c89_union_float_param.c --- test/c89/union-float-param.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xa */
/* @exp_ticks 0x16a55 */
/* @sim_err 14842 */
/* @expect_out */

int printf(const char *, ...);

union obj {
	float f;
} g = {42.5678f};

int foo(union obj v) {
	float *p = &v.f;
	return printf("%f\n", *p);
}

int test_main(void) {
	return foo(g);
}
