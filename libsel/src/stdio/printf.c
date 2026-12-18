/* SPDX-License-Identifier: MIT */
/* printf.c --- Formatted output through putchar */
/* Copyright (c) 2026 Jakob Kastelic */

#include "stdio.h"
#include "stdarg.h"
#include "format.h"

#pragma section("seg_l1_block1_swco")
static void to_putchar(void *ctx, const char *p, long n)
{
	(void)ctx;
	do
		(void)putchar((unsigned char)*p++);
	while (--n > 0);
}

#pragma section("seg_l1_block1_swco")
int vprintf(const char *fmt, va_list ap)
{
	return __sel_format(to_putchar, NULL, fmt, ap);
}

#pragma section("seg_l1_block1_swco")
int printf(const char *fmt, ...)
{
	va_list ap;
	int n;

	va_start(ap, fmt);
	n = vprintf(fmt, ap);
	va_end(ap);
	return n;
}
