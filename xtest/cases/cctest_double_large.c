// SPDX-License-Identifier: GPL-3.0
// cctest_double_large.c --- cctest case double_large
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x64 */
/* @exp_ticks 0xf */
/* @sim_err 10.50 */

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
   double d = 100000.0;
   return (int)(d / 1000.0); /* 100 = 0x64 */
}
