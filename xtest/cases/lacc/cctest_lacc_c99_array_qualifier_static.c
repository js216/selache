// SPDX-License-Identifier: MIT
// cctest_lacc_c99_array_qualifier_static.c --- test/c99/array-qualifier-static.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x7 */
/* @exp_ticks 0xfd98 */
/* @sim_err 10388 */
/* @expect_out */

int printf(const char *, ...);

int foo(int a[static const 1][2]) {
	int bar(int b[restrict volatile static 2]);
	return bar(a[0]);
}

int bar(int * volatile a) {
	return printf("[%d, %d]\n", a[0], a[1]);
}

static int arr[][2] = {
	{1, 2},
	{3, 4},
	{5, 6}
};

int test_main(void) {
	return foo(arr);
}
