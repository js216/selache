// SPDX-License-Identifier: GPL-3.0
// cctest_params.c --- cctest case params
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4E */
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

static int params_helper(int a, int b)
{
   return a * b + 1;
}

int test_main(void)
{
   return params_helper(7, 11);
}
