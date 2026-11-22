// SPDX-License-Identifier: MIT
// cctest_lacc_c89_typedef.c --- test/c89/typedef.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x4639b */
/* @sim_err 46023 */
/* @expect_out */

int puts(const char *s);
int printf(const char *, ...);

typedef unsigned int foo_t;

const char typedef *strptr;

const char *string = "Hello world!";

typedef void eat_function_t (int n);

typedef eat_function_t cookie_eat_function_t;

static void eat_cookie(int n) {
	while (n-->0) {
		printf("nom");
	}
}

static int eat_cookies(void) {
	eat_function_t *f1 = eat_cookie;
	cookie_eat_function_t *f2 = eat_cookie;

	eat_cookie(1);
	f1(2);
	f2(3);

	return 0;
}

int test_main(void) {
	foo_t retcode;
	strptr sp;

	sp = string;
	puts(sp);

	eat_cookies();

	retcode = 0;
	return retcode;
}
