// SPDX-License-Identifier: GPL-3.0
// cctest_pow_edge.c --- cctest case pow edge cases
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0F */
/* @exp_ticks 0x168 */
/* @sim_err 58 */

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
   int score = 0;

   /* pow(0, 0) -- C99: returns 1.0 */
   float a = powf(0.0f, 0.0f);
   if (fabsf(a - 1.0f) < 1e-9f) score |= 0x1;

   /* pow(-1, very large even-ish int as double) -- magnitude 1.0 */
   float b = powf(-1.0f, 1000000.0f);
   if (fabsf(fabsf(b) - 1.0f) < 1e-6f) score |= 0x2;

   /* pow(-2.0, 0.5) -- domain error, NaN result */
   float c = powf(-2.0f, 0.5f);
   if (c != c) score |= 0x4; /* NaN self-compare */

   /* pow(2.0, -3.0) = 0.125 */
   float d = powf(2.0f, -3.0f);
   if (fabsf(d - 0.125f) < 1e-9f) score |= 0x8;

   return score;
}
