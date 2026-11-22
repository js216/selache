// SPDX-License-Identifier: MIT
// cctest_lacc_c89_line_continuation.c --- test/c89/line-continuation.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0x16a54 */
/* @sim_err 14841 */
/* @expect_out */

int printf(const char *, ...);

char foo[] = "a\\
\";

char c1 = '\
\
a\
';

char c2 = '\
\\\
';

/* Trigraph backslash */
char c3 = '??/
a??/
';

int test_main(void) {
	printf("%s", foo);
	printf("%c, %c, %c\n", c1, c2, c3);
	return sizeof(foo);
}
