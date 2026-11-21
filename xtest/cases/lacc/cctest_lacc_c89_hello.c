// SPDX-License-Identifier: MIT
// cctest_lacc_c89_hello.c --- test/c89/hello.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2a */
/* @exp_ticks 0x3ae48 */
/* @sim_err 19298 */
/* @expect_out */

int puts(const char *);

char hello[] = "Hello World!";

char *how = "How are you?";

long demo, ret = 42;

int test_main(void)
{
	puts(hello);
	puts(how);
	return ret;
}
