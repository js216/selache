// SPDX-License-Identifier: MIT
// cctest_lacc_c89_cast_float_union.c --- test/c89/cast-float-union.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x10 */
/* @exp_ticks 0x243d1 */
/* @sim_err 23750 */
/* @expect_out */

int printf(const char *, ...);

union {
	long i;
	float f;
} wat;

int test_main(void) {
	wat.i = 0x7FFFEFFEEF;
	wat.f = (float) wat.i;
	return printf("%f\n", wat.f);
}
