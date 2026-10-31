// SPDX-License-Identifier: MIT
// cctest_lacc_c89_enum.c --- test/c89/enum.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2e */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

enum token {
	FOO,
	BAR = 23,
	BAZ = BAR + 4
};

int foo(enum token tok)
{
	return tok;
}

static int tokens[] = {FOO, BAR, BAZ};

int test_main(void) {
	enum BOOL { TRUE, FALSE } truth = FALSE;
	enum token { FOO = 1 } shadow = 0;
	enum token t = FOO;
	int a;

	t = 3 + truth;
	a = t;

	return BAZ - a + tokens[1];
}
