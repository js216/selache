// SPDX-License-Identifier: MIT
// cctest_lacc_c99_vla.c --- test/c99/vla.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0x73899 */
/* @sim_err 75718 */
/* @expect_out */

int printf(const char *, ...);

void print(unsigned n, int arr[n]) {
	int i;
	for (i = 0; i < n; ++i) {
		printf("%d\n", arr[i]);
	}
}

int foo(unsigned short n) {
	int i, a[n];
	int b[n];

	for (i = 0; i < n; ++i) {
		a[i] = i;
		b[i] = a[i] - i;
	}

	print(n, a);
	print(n, b);

	for (i = 0; i < n; ++i) {
		a[i] = a[i] + b[i];
	}

	print(n, a);
	return printf("%lu\n", (long unsigned int)(sizeof(a)));
}

int test_main(void) {
	return foo(8);
}
