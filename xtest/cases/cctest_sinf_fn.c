// SPDX-License-Identifier: GPL-3.0
// cctest_sinf_fn.c --- cctest case sinf_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x01 */
/* @exp_ticks 0x3a */
/* @sim_err 1.42 */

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
   static const float PI_2 = 1.5707963267948966f;
   float s0 = sinf(0.0f);
   float spi2 = sinf(PI_2);
   if (fabsf(s0) > 1e-5f) return 0;
   if (fabsf(spi2 - 1.0f) > 1e-4f) return 0;
   return 1;
}
