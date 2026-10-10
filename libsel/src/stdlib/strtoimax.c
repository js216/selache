/* SPDX-License-Identifier: MIT */
/* strtoimax.c --- String to intmax_t */
/* Copyright (c) 2026 Jakob Kastelic */

#include <inttypes.h>
#include <stdlib.h>

/* intmax_t is long long. */
__attribute__((weak)) intmax_t strtoimax(const char *restrict nptr, char **restrict endptr, int base)
{
    return strtoll(nptr, endptr, base);
}
