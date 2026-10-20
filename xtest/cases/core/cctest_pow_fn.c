// SPDX-License-Identifier: GPL-3.0
// cctest_pow_fn.c --- cctest case pow_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x20 */
/* @exp_ticks 0x63 */
/* @sim_err 10 */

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
   float p = powf(2.0f, 5.0f);
   int n = (int)(p + 0.5f);
   if (n != 32) return 0;
   return n;
}
