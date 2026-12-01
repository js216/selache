// SPDX-License-Identifier: MIT
// cctest_lacc_c99_va_copy.c --- test/c99/va_copy.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x4f499 */
/* @sim_err 51962 */
/* @expect_out */

#include <stdarg.h>

int printf(const char *, ...);

static int foo(int n, ...) {
	int i;
	va_list args, copy;

	va_start(args, n);
	printf("%d\n", va_arg(args, int));
	va_copy(copy, args);
	for (i = 0; i < n - 1; ++i) {
		printf("%d\n", va_arg(copy, int));
	}

	printf("%d\n", va_arg(args, int));
	va_end(args);
	va_end(copy);
	return 0;
}

int test_main(void) {
	return foo(2, 1, 4)
		+ foo(3, 9, 8, 6)
		+ foo(8, 4, 5, 2, 89, 0, 71, 99, 4);
}
