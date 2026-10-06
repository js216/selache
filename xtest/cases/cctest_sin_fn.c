// SPDX-License-Identifier: GPL-3.0
// cctest_sin_fn.c --- cctest case sin_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x01 */
/* @exp_ticks 0x47 */
/* @sim_err 8.69 */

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
   double s0 = sin(0.0);
   double spi2 = sin(PI_2);
   if (fabs(s0) > 1e-5) return 0;
   if (fabs(spi2 - 1.0) > 1e-4) return 0;
   return 1;
}
