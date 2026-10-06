// SPDX-License-Identifier: GPL-3.0
// cctest_conj_fn.c --- cctest case conj_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x01 */
/* @exp_ticks 0x1f */
/* @sim_err 10.33 */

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
   double _Complex z = 5.0 + 12.0 * I;
   double _Complex c = conj(z);
   if (creal(c) != 5.0) return 0;
   if (cimag(c) != -12.0) return 0;
   return 1;
}
