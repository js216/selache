// SPDX-License-Identifier: GPL-3.0
// cctest_ldexp_fn.c --- cctest case ldexp_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x14 */
/* @exp_ticks 0x1e */
/* @sim_err 9 */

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
   float v = ldexpf(5.0f, 2); /* 20 */
   if (fabsf(v - 20.0f) > 1e-9f) return 0;
   return (int)v;
}
