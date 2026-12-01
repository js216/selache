// SPDX-License-Identifier: MIT
// cctest_lacc_c89_comment.c --- test/c89/comment.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x27 */
/* @exp_ticks 0x58596 */
/* @sim_err 57900 */
/* @expect_out */

int printf(const char *, ...);

/* Hello!
// */

char *str = "a\"/*b\"\\\\";
char c = '"', d = '\'';

/*\
foo();
*/
/\
* bar(); *\
/

int foo/*	*/(int/**/a, int b) {
	int f = a/*\*//b;
	int g = a/ /**/b;
	return printf("%d, %d, %s, %s, %d, %d\n", f, g, "w ??=*/ /*t?\
??", str, c, d);
}

int test_main(void) {
	return /*//*/ foo(__LINE__ * 2, 2);;
	return 0;
}
