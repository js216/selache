/* SPDX-License-Identifier: MIT */
/* strcat.c --- Append a string */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* A copy at dest's terminator, both by words (str_end, str_put). */
char *strcat(char *dest, const char *src)
{
    str_put((unsigned char *)str_end((const unsigned char *)dest), (const unsigned char *)src);
    return dest;
}
