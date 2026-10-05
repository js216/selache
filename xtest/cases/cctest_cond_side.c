// SPDX-License-Identifier: GPL-3.0
// cctest_cond_side.c --- cctest case cond_side
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x32 */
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

int test_main(void)
{
   int a = 0, b = 0;
   int x = 1;
   if (x)
      a = 5;
   else
      b = 5;
   return a * 10 + b; /* 50 = 0x32 */
}
