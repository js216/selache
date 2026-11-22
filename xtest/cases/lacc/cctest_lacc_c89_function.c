// SPDX-License-Identifier: MIT
// cctest_lacc_c89_function.c --- test/c89/function.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xe */
/* @exp_ticks 0x1b2d0 */
/* @sim_err 17810 */
/* @expect_out */

int puts(const char *);

int noop(void);

static int foo(char *list[5]) {
	puts(list[0]);
	puts(list[1]);
	return sizeof(list[6]);
}

int prints(int n, ...) {
	return n;
}

static int foo(char *list[]);

char s1[] = "Hello";
char *s2 = "World";

int test_main(void) {
	int size = 0;
	char *words[2];
	words[0] = s1;
	words[1] = s2;

	size = foo(words);
	size = size + sizeof(words);
	size = size + prints(2, "hei", "hoi");

	return size;
}
