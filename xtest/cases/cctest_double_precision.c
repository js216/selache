// SPDX-License-Identifier: GPL-3.0
// cctest_double_precision.c --- cctest case double_precision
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
   double large     = 1.0e15;
   double small_val = 1.0e-10;
   double r         = large * small_val; /* 1.0e5 = 100000 */
   return (int)(r / 1000.0);             /* 100 = 0x64 */
}
