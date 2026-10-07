// SPDX-License-Identifier: GPL-3.0
// cctest_frexp_fn.c --- cctest case frexp_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x06 */
/* @exp_ticks 0x1e */
/* @sim_err 14 */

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
   int e = 0;
   float m = frexpf(32.0f, &e);
   /* 32 = 0.5 * 2^6 */
   if (fabsf(m - 0.5f) > 1e-9f) return 0;
   return e;
}
