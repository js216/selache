/* SPDX-License-Identifier: MIT */
/* vsnprintf.c --- Formatted output into a sized buffer */
/* Copyright (c) 2026 Jakob Kastelic */

#include "stddef.h"
#include "stdarg.h"
#include "format.h"

struct into {
	char *buf;
	size_t size;
	size_t pos;
};

#pragma section("seg_l1_block1_swco")
static void into_buf(void *ctx, char c)
{
	struct into *b = ctx;
	size_t pos = b->pos;

	if (pos + 1 < b->size)
		b->buf[pos] = c;
	b->pos = pos + 1;
}

#pragma section("seg_l1_block1_swco")
__attribute__((weak)) int vsnprintf(char *buf, size_t size, const char *fmt, va_list ap)
{
	struct into b = { buf, size, 0 };
	int n = __sel_format(into_buf, &b, fmt, ap);

	if (size > 0)
		buf[(b.pos < size) ? b.pos : size - 1] = '\0';
	return n;
}
