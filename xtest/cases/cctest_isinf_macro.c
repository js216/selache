// SPDX-License-Identifier: GPL-3.0
// cctest_isinf_macro.c --- cctest case isinf_macro
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x11 */
/* @exp_ticks 0x11 */
/* @sim_err 8.24 */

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
   float i = INFINITY;
   if (isinf(i)) r |= 0x01;
   if (!isinf(1.0f)) r |= 0x10;
   return r;
}
