/* SPDX-License-Identifier: MIT */
/* strpbrk.c --- Find any character from a set in a string */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* Where strcspn's part ends (span.c), unless at the terminator. */
char *strpbrk(const char *s, const char *accept)
{
    const char *p = s + str_span((const unsigned char *)s, (const unsigned char *)accept, 1);

    return *p != '\0' ? (char *)p : NULL;
}
