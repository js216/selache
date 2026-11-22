// SPDX-License-Identifier: MIT
// cctest_lacc_c89_union_float_assign.c --- test/c89/union-float-assign.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x9 */
/* @exp_ticks 0x14611 */
/* @sim_err 13356 */
/* @expect_out */

int printf(const char *, ...);

union U {
	float f0;
} foo;

static union U *bar = &foo;

int test_main(void) {
	union U w = {3.14f};
	*bar = w;
	return printf("%f\n", foo.f0);
}
