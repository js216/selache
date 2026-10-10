/* SPDX-License-Identifier: MIT */
/* strtoumax.c --- String to uintmax_t */
/* Copyright (c) 2026 Jakob Kastelic */

#include <inttypes.h>
#include <stdlib.h>

/* uintmax_t is unsigned long long. */
__attribute__((weak)) uintmax_t strtoumax(const char *restrict nptr, char **restrict endptr, int base)
{
    return strtoull(nptr, endptr, base);
}
