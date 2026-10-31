// SPDX-License-Identifier: MIT
// cctest_lacc_c89_declare_auto_func.c --- test/c89/declare-auto-func.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x58 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void) {
	int a = 42, foo(int a), b = 2;
	return foo(a + b);
}

int bar(void) {
	int foo(int b);
	return foo(4);
}

int foo(int n) {
	int baz(int);
	return baz(n);
}

int baz(int a) {
	return a + a;
}
