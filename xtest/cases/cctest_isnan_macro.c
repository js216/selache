// SPDX-License-Identifier: GPL-3.0
// cctest_isnan_macro.c --- cctest case isnan_macro
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x11 */
/* @exp_ticks 0x14 */
/* @sim_err 7.75 */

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
   int r = 0;
   float n = NAN;
   if (isnan(n)) r |= 0x01;
   if (!isnan(1.0f)) r |= 0x10;
   return r;
}
