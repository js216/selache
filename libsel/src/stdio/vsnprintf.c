/* SPDX-License-Identifier: MIT */
/* vsnprintf.c --- Formatted output into a sized buffer */
/* Copyright (c) 2026 Jakob Kastelic */

#include "stddef.h"
#include "string.h"
#include "stdarg.h"
#include "format.h"

struct into {
	char *buf;
	size_t size;
	size_t pos;
};

/* The run, as much of it as leaves room for the terminator. */
#pragma section("seg_l1_block1_swco")
static void into_buf(void *ctx, const char *p, long n)
{
	struct into *b = ctx;
	size_t pos = b->pos;
	size_t room;
	size_t k;

	if (n == 1) {
		if (pos + 1 < b->size)
			b->buf[pos] = *p;
		b->pos = pos + 1;
		return;
	}
	room = (pos + 1 < b->size) ? b->size - 1 - pos : 0;
	k = ((size_t)n < room) ? (size_t)n : room;

	if (k <= 8) {
		char *d = b->buf + pos;

		while (k-- > 0)
			*d++ = *p++;
	} else {
		memcpy(b->buf + pos, p, k);
	}
	b->pos = pos + (size_t)n;
}

#pragma section("seg_l1_block1_swco")
int vsnprintf(char *buf, size_t size, const char *fmt, va_list ap)
{
	struct into b = { buf, size, 0 };
	int n = __sel_format(into_buf, &b, fmt, ap);

	if (size > 0)
		buf[(b.pos < size) ? b.pos : size - 1] = '\0';
	return n;
}
