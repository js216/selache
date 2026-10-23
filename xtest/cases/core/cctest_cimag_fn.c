// SPDX-License-Identifier: GPL-3.0
// cctest_cimag_fn.c --- cctest case cimag_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0C */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <complex.h>
#include <math.h>

int test_main(void)
{
   float _Complex z = 5.0f + 12.0f * I;
   float r = cimagf(z);
   if (r != 12.0f) return 0;
   return (int)r;
}
