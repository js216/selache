// SPDX-License-Identifier: GPL-3.0
// cctest_three_cjumps_noret.c --- cctest case three_cjumps_noret
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x11 */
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

int test_main(void)
{
   int a = helper_add(1, 2); /* 3 */
   int b = helper_add(3, 4); /* 7 */
   helper_add(5, 6);         /* 11, discarded */
   return a + b + 7;         /* 3+7+7 = 17 = 0x11 */
}
