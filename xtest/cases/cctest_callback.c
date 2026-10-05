// SPDX-License-Identifier: GPL-3.0
// cctest_callback.c --- cctest case callback
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x33 */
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

static int helper_add(int x, int y)
{
   return x + y;
}

static int apply(int (*fn)(int, int), int a, int b)
{
   return fn(a, b);
}

int test_main(void)
{
   return apply(helper_add, 0x11, 0x22); /* 0x33 */
}
