// SPDX-License-Identifier: GPL-3.0
// cctest_fmod_fn.c --- cctest case fmod_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x01 */
/* @exp_ticks 0x54 */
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
#include <math.h>

int test_main(void)
{
   float r = fmodf(10.0f, 3.0f); /* 1.0 */
   if (fabsf(r - 1.0f) > 1e-9f) return 0;
   return 1;
}
