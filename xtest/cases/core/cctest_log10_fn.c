// SPDX-License-Identifier: GPL-3.0
// cctest_log10_fn.c --- cctest case log10_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x02 */
/* @exp_ticks 0x3c */
/* @sim_err 10 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <math.h>

int test_main(void)
{
   float l = log10f(100.0f);
   int n = (int)(l + 0.5f);
   if (n != 2) return 0;
   return n;
}
