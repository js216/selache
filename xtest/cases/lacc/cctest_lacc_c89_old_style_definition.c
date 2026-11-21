// SPDX-License-Identifier: MIT
// cctest_lacc_c89_old_style_definition.c --- test/c89/old-style-definition.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x11 */
/* @exp_ticks 0x26815 */
/* @sim_err 12618 */
/* @expect_out */

int printf(const char *, ...);

int max(a, b)
register int a, b;
{
	return (a > b) ? a : b;
}

int print(line, message)
int line;
const char *message;
{
	return printf("(%d): %s\n", line, message);
}

int test_main(void) {
	return print(max(3, -5), "Hello world");
}
