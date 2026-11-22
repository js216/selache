// SPDX-License-Identifier: GPL-3.0
// cctest_round_fn.c --- cctest case round_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x06 */
/* @exp_ticks 0x4f */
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
   if (roundf(5.5f) != 6.0f) return 0;
   if (roundf(5.4f) != 5.0f) return 0;
   return (int)roundf(5.5f);
}
