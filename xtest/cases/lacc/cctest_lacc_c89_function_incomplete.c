// SPDX-License-Identifier: MIT
// cctest_lacc_c89_function_incomplete.c --- test/c89/function-incomplete.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0x6c95 */
/* @sim_err 4448 */
/* @expect_out */

int printf(const char *, ...);

int foo();

int bar(void) {
	return foo() + 1;
}

int foo(char *n) {
	return 42;
}

int (*baz)() = &foo;

int test_main(void) {
	int a = bar();
	return printf("%d\n", a);
}
