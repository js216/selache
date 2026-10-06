// SPDX-License-Identifier: GPL-3.0
// cctest_asin_fn.c --- cctest case asin_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x01 */
/* @exp_ticks 0x35 */
/* @sim_err 9.42 */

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
   double a = asin(1.0);
   if (fabs(a - PI_2) > 1e-4) return 0;
   return 1;
}
