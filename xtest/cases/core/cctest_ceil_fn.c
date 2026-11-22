// SPDX-License-Identifier: GPL-3.0
// cctest_ceil_fn.c --- cctest case ceil_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x06 */
/* @exp_ticks 0x5a */
/* @sim_err 15 */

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
   if (ceilf(5.1f) != 6.0f) return 0;
   if (ceilf(-1.9f) != -1.0f) return 0;
   return (int)ceilf(5.1f);
}
