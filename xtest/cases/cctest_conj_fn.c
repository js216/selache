// SPDX-License-Identifier: GPL-3.0
// cctest_conj_fn.c --- cctest case conj_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x01 */
/* @exp_ticks 0x1f */
/* @sim_err 13 */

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
   float _Complex c = conjf(z);
   if (crealf(c) != 5.0f) return 0;
   if (cimagf(c) != -12.0f) return 0;
   return 1;
}
