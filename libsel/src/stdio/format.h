/* SPDX-License-Identifier: MIT */
/* format.h --- The conversion engine the printf family shares */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef _SEL_FORMAT_H
#define _SEL_FORMAT_H

#include "stdarg.h"

/* Takes the next `n` output bytes, at `p`, with the context it was
   given; `n` is at least 1. */
typedef void (*sel_put)(void *ctx, const char *p, long n);

/* Formats `fmt` with the arguments in `ap` as C99 7.19.6.1 describes and
   hands the bytes to `put`, in runs as long as it can: a format's text
   between directives in one, a converted string in one, padding in
   runs of up to 32; returns the number of bytes, or -1 for a
   conversion the standard cannot represent (a wide character with no
   multibyte form). */
int __sel_format(sel_put put, void *ctx, const char *fmt, va_list ap);

#endif
