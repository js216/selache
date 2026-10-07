// SPDX-License-Identifier: GPL-3.0
// cctest_modf_fn.c --- cctest case modf_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x09 */
/* @exp_ticks 0x29 */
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
   float ip = 0.0f;
   float fp = modff(9.5f, &ip);
   if (fabsf(fp - 0.5f) > 1e-9f) return 0;
   return (int)ip;
}
