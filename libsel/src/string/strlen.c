/* SPDX-License-Identifier: MIT */
/* strlen.c --- Length of a string */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* By words (str_end). */
size_t strlen(const char *s)
{
    return (size_t)(str_end((const unsigned char *)s) - (const unsigned char *)s);
}
