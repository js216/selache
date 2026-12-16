/* SPDX-License-Identifier: MIT */
/* strcpy.c --- Copy a string */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* By words where they fit (str_put). */
char *strcpy(char *dest, const char *src)
{
    str_put((unsigned char *)dest, (const unsigned char *)src);
    return dest;
}
