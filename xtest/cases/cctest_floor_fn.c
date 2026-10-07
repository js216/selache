// SPDX-License-Identifier: GPL-3.0
// cctest_floor_fn.c --- cctest case floor_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x05 */
/* @exp_ticks 0x3d */
/* @sim_err 13 */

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
   if (floorf(5.9f) != 5.0f) return 0;
   if (floorf(-1.1f) != -2.0f) return 0;
   return (int)floorf(5.9f);
}
