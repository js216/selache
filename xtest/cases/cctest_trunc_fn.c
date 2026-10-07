// SPDX-License-Identifier: GPL-3.0
// cctest_trunc_fn.c --- cctest case trunc_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x05 */
/* @exp_ticks 0x37 */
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
#include <math.h>

int test_main(void)
{
   if (truncf(5.7f) != 5.0f) return 0;
   if (truncf(-3.9f) != -3.0f) return 0;
   return (int)truncf(5.7f);
}
