// SPDX-License-Identifier: GPL-3.0
// cctest_long_double.c --- cctest case long_double
// Copyright (c) 2026 Jakob Kastelic

/* @expect 7 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

int test_main(void)
{
   float a = 3.0f;
   float b = 4.0f;
   return (int)(a + b); /* 7 */
}
