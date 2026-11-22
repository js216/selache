// SPDX-License-Identifier: MIT
// cctest_lacc_c99___func__.c --- test/c99/__func__.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xf */
/* @exp_ticks 0x26811 */
/* @sim_err 25235 */
/* @expect_out */

int printf(const char *, ...);

const char *s;

int foo(void) {
	s = __func__;
	return printf("%lu\n", (long unsigned int)(sizeof(__func__)));
}

int test_main(void) {
	const char *t = __func__;
	foo();
	return printf("%s, %s\n", t, s);
}
