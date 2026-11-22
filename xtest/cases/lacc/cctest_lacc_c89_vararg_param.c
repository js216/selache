// SPDX-License-Identifier: MIT
// cctest_lacc_c89_vararg_param.c --- test/c89/vararg-param.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xc */
/* @exp_ticks 0x1d709 */
/* @sim_err 19294 */
/* @expect_out */

#include <stdarg.h>
#include <stdio.h>

static int print(const char *format, va_list ap)
{
	int n = 0, c;

	while ((c = *format++) != '\0') {
		if (c == '#') {
			c = va_arg(ap, int);
		}

		putchar(c);
		n++;
	}

	return n;
}

static int warning(const char *format, ...)
{
	int n;
	va_list args;
	va_start(args, format);
	n = print(format, args);
	putchar('\n');
	va_end(args);
	return n;
}

int test_main(void) {
	return warning("This # not #", 'A', 'C');
}
