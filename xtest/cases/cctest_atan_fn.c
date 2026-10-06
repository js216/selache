// SPDX-License-Identifier: GPL-3.0
// cctest_atan_fn.c --- cctest case atan_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x01 */
/* @exp_ticks 0x31 */
/* @sim_err 8.66 */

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
   static const double PI_4 = 0.7853981633974483;
   double a = atan(1.0);
   if (fabs(a - PI_4) > 1e-4) return 0;
   return 1;
}
