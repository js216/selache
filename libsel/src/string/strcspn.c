/* SPDX-License-Identifier: MIT */
/* strcspn.c --- Length of prefix not containing any rejected characters */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* By words for a set of one byte (span.c). */
size_t strcspn(const char *s, const char *reject)
{
    return str_span((const unsigned char *)s, (const unsigned char *)reject, 1);
}
