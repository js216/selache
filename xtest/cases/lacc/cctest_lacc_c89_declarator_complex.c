// SPDX-License-Identifier: MIT
// cctest_lacc_c89_declarator_complex.c --- test/c89/declarator-complex.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0x1d711 */
/* @sim_err 19295 */
/* @expect_out */

int puts(const char *);

static char *str;

static void func(void) {
	puts(str);
}

static void (*getfunc(char *s))(void) {
	str = s;
	return func;
}

int arr[] = {1, 2};

int bar(void) {
	int *(a[2]);

	a[0] = &arr[0];
	a[1] = &arr[1];
	return *a[0] + *a[1];
}

int test_main(void) {
	void (*foo)(void) = getfunc("Hello World!");
	foo();
	return bar();
}
