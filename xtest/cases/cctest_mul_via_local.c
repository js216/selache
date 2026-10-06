// SPDX-License-Identifier: GPL-3.0
// cctest_mul_via_local.c --- cctest case mul_via_local
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9 */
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

static int helper_mul(int a, int b)
{
   return a * b;
}

int test_main(void)
{
   int x = helper_mul(3, 3);
   return x;
}
