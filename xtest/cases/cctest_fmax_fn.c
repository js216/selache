// SPDX-License-Identifier: GPL-3.0
// cctest_fmax_fn.c --- cctest case fmax_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x07 */
/* @exp_ticks 0x2e */
/* @sim_err 11 */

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
   if (fmaxf(3.0f, 7.0f) != 7.0f) return 0;
   if (fmaxf(-2.0f, -5.0f) != -2.0f) return 0;
   return (int)fmaxf(3.0f, 7.0f);
}
