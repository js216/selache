/* SPDX-License-Identifier: MIT */
/* imaxabs.c --- Absolute value of intmax_t */
/* Copyright (c) 2026 Jakob Kastelic */

#include <inttypes.h>

__attribute__((weak)) intmax_t imaxabs(intmax_t j)
{
    return j < 0 ? -j : j;
}
