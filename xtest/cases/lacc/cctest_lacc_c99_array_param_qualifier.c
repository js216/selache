// SPDX-License-Identifier: MIT
// cctest_lacc_c99_array_param_qualifier.c --- test/c99/array-param-qualifier.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x6 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int foo(int a[restrict], int b[const], int c[restrict const]) {
	return *a + *b + *c;
}

int test_main(void) {
	int arr[] = {1, 2, 3};
	return foo(arr, arr + 1, arr + 2);
}
