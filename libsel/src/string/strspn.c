/* SPDX-License-Identifier: MIT */
/* strspn.c --- Length of prefix containing only accepted characters */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* By words for a set of one byte (span.c). */
size_t strspn(const char *s, const char *accept)
{
    return str_span((const unsigned char *)s, (const unsigned char *)accept, 0);
}
