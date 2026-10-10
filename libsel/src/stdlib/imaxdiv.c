/* SPDX-License-Identifier: MIT */
/* imaxdiv.c --- intmax_t division with quotient and remainder */
/* Copyright (c) 2026 Jakob Kastelic */

#include <inttypes.h>

__attribute__((weak)) imaxdiv_t imaxdiv(intmax_t numer, intmax_t denom)
{
    imaxdiv_t result;
    result.quot = numer / denom;
    result.rem = numer % denom;
    return result;
}
