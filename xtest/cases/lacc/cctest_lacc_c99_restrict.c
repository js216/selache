// SPDX-License-Identifier: MIT
// cctest_lacc_c99_restrict.c --- test/c99/restrict.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2a */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int printf(const char *, ...);

#ifdef restrict
# error This is wrong
#endif

static int * restrict restrict restricted;

int bar(int *restrict * const restrict p) {
	return **p;
}

int foo(int * restrict p) {
	return *p;
}

int test_main(void) {
	auto int n = 42;
	return foo(&n);
}
