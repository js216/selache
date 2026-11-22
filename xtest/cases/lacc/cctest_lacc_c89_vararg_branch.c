// SPDX-License-Identifier: MIT
// cctest_lacc_c89_vararg_branch.c --- test/c89/vararg-branch.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x121db */
/* @sim_err 11873 */
/* @expect_out */

#include <stdarg.h>
#include <stdio.h>

static void check(const char *start, ...)
{
	const char *key;
	va_list ap;

	va_start(ap, start);
	while ((key = va_arg(ap, const char *))) {
		if (va_arg(ap, int)) {
			printf("%s\n", key);
		} else {
			printf("not %s\n", key);
		}
	}

	va_end(ap);
}

int test_main(void) {
	check("foo", "a", 1, "b", 0, NULL);
	return 0;
}
