// SPDX-License-Identifier: GPL-3.0
// cctest_cabs_fn.c --- cctest case cabs_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0D */
/* @exp_ticks 0x40 */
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
#include <complex.h>
#include <math.h>

int test_main(void)
{
   float _Complex z = 5.0f + 12.0f * I;
   float r = cabsf(z); /* 13 */
   if (fabsf(r - 13.0f) > 1e-6f) return 0;
   return (int)(r + 0.5f);
}
