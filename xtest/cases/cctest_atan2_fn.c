// SPDX-License-Identifier: GPL-3.0
// cctest_atan2_fn.c --- cctest case atan2_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x01 */
/* @exp_ticks 0x20 */
/* @sim_err 8.88 */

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
   static const double PI_2 = 1.5707963267948966;
   double a = atan2(1.0, 0.0);
   if (fabs(a - PI_2) > 1e-4) return 0;
   return 1;
}
