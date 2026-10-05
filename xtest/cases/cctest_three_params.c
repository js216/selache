// SPDX-License-Identifier: GPL-3.0
// cctest_three_params.c --- cctest case three_params
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0B */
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

static int three_params_helper(int a, int b, int c)
{
   return a * b + c;
}

int test_main(void)
{
   return three_params_helper(2, 3, 5);
}
