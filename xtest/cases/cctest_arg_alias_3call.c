// SPDX-License-Identifier: GPL-3.0
// cctest_arg_alias_3call.c --- cctest case arg_alias_3call
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1C */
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

static int helper_add(int x, int y)
{
   return x + y;
}

static int helper_mul(int a, int b)
{
   return a * b;
}

int test_main(void)
{
   return helper_add(helper_mul(2, 5), helper_mul(3, 6)); /* 10 + 18 = 28 */
}
