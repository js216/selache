/* SPDX-License-Identifier: MIT */
/* printf.c --- Formatted output through putchar */
/* Copyright (c) 2026 Jakob Kastelic */

#include "stdio.h"
#include "stdarg.h"
#include "format.h"

static void to_putchar(void *ctx, char c)
{
	(void)ctx;
	(void)putchar((unsigned char)c);
}

__attribute__((weak)) int vprintf(const char *fmt, va_list ap)
{
	return __sel_format(to_putchar, NULL, fmt, ap);
}

__attribute__((weak)) int printf(const char *fmt, ...)
{
	va_list ap;
	int n;

	va_start(ap, fmt);
	n = vprintf(fmt, ap);
	va_end(ap);
	return n;
}
