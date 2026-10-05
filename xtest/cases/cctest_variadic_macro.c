// SPDX-License-Identifier: GPL-3.0
// cctest_variadic_macro.c --- cctest case variadic_macro
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1E */
/* @exp_ticks 0xf */
/* @sim_err 4.59 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define VA_SUM3(a, ...) ((a) + va_sum2_helper(__VA_ARGS__))

static int va_sum2_helper(int b, int c)
{
   return b + c;
}

int test_main(void)
{
   return VA_SUM3(10, 8, 12); /* 10 + 8 + 12 = 30 */
}
