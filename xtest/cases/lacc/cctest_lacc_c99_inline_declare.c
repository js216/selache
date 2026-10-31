// SPDX-License-Identifier: MIT
// cctest_lacc_c99_inline_declare.c --- test/c99/inline-declare.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2b */
/* @exp_ticks 0xf */
/* @sim_err 8 */

static inline int bar(int);

int foo(void) {
	return bar(42);
}

static inline int bar(int n) {
	return n + 1;
}

int test_main(void) {
	return foo();
}
