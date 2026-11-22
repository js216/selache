// SPDX-License-Identifier: MIT
// cctest_lacc_c89_old_style_declaration.c --- test/c89/old-style-declaration.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x10 */
/* @exp_ticks 0x243d3 */
/* @sim_err 23750 */
/* @expect_out */

int printf(const char *, ...);

int foo(int n, const char *str);

int foo(n, str)
int n;
const char *str;
{
	return printf("%d, %s\n", n, str);
}

int test_main(void) {
	return foo(42, "Hello World");
}
