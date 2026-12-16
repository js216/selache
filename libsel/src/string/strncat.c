/* SPDX-License-Identifier: MIT */
/* strncat.c --- Append at most n characters of a string */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* At dest's terminator the bytes of src, n at most, then a terminator,
 * by words where they fit (str_end, str_putn). */
char *strncat(char *dest, const char *src, size_t n)
{
    unsigned char *end = (unsigned char *)str_end((const unsigned char *)dest);

    *str_putn(end, (const unsigned char *)src, n) = 0u;
    return dest;
}
