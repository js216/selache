// SPDX-License-Identifier: GPL-3.0
// cctest_deep_expr.c --- cctest case deep_expr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 4 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static int factorial(int n)
{
   if (n <= 1)
      return 1;
   return n * factorial(n - 1);
}

int test_main(void)
{
   return factorial(4) / 8 + factorial(1);
}
