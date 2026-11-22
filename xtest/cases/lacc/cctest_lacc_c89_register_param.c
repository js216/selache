// SPDX-License-Identifier: MIT
// cctest_lacc_c89_register_param.c --- test/c89/register-param.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xd */
/* @exp_ticks 0x1d714 */
/* @sim_err 19296 */
/* @expect_out */

int printf(const char *, ...);

static int foo(register char const *str, register int i) {
	char c = str[0];
	return printf("%s, %d, %c\n", str, i, c);
}

int test_main(void) {
	int i = 42;
	return foo("Hello", i);
}
