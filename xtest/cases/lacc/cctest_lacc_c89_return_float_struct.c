// SPDX-License-Identifier: MIT
// cctest_lacc_c89_return_float_struct.c --- test/c89/return-float-struct.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x9 */
/* @exp_ticks 0x14610 */
/* @sim_err 13356 */
/* @expect_out */

int printf(const char *, ...);

struct s {
	float f;
} wat = {3.14f};

struct s foo(void) {
	return wat;
}

int test_main(void) {
	struct s bar = foo();
	return printf("%f\n", bar.f);
}
