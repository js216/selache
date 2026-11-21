// SPDX-License-Identifier: MIT
// cctest_lacc_c89_macro_empty_arg.c --- test/c89/macro-empty-arg.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x17 */
/* @exp_ticks 0x34196 */
/* @sim_err 17072 */
/* @expect_out */

int printf(const char *, ...);

#define FOO(a, b, c) (a)
#define CONCAT(x, y, z) x z ## y + 1
#define STR(i, j) #i "hello" #j "world"

#define GLUE(a, b) a ## b
#define JOIN(a, b, c) GLUE(a, b c)

static int n = JOIN(1,,1);

int test_main(void) {
	int a = CONCAT(2,,);
	int b = CONCAT(,2,);
	int c = FOO(0 + a,  ,);
	return printf(STR(,c)) + printf("%d, %d, %d, %d\n", a, b, c, n);
}
