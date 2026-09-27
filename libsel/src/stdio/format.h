/* SPDX-License-Identifier: MIT */
/* format.h --- The conversion engine the printf family shares */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef _SEL_FORMAT_H
#define _SEL_FORMAT_H

#include "stdarg.h"

/* Takes each output byte in turn, with the context it was given. */
typedef void (*sel_put)(void *ctx, char c);

/* Formats `fmt` with the arguments in `ap` as C99 7.19.6.1 describes and
   hands every byte to `put`; returns the number of bytes, or -1 for a
   conversion the standard cannot represent (a wide character with no
   multibyte form). */
int __sel_format(sel_put put, void *ctx, const char *fmt, va_list ap);

#endif
