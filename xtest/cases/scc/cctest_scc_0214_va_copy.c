// SPDX-License-Identifier: ISC
// cctest_scc_0214_va_copy.c --- tests/cc/execute/0214-va_copy.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

#include <stdarg.h>

int
f(int c, ...)
{
	va_list va1, va2;

	va_start(va1, c);
	c += va_arg(va1, int);
	va_copy(va2, va1);
	c += va_arg(va2, int);
	c += va_arg(va1, int);

	va_end(va1);
	va_end(va2);

	return c;
}

int
test_main(void)
{
	if (f(0, 1, 2, 7) != 5)
		return 1;
	return 0;
}
