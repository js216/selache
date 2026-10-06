// SPDX-License-Identifier: GPL-3.0
// cctest_ternary_promo.c --- cctest case ternary_promo
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x10 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

int test_main(void)
{
   int cond = 1;
   long a   = 0x10;
   int b    = 0x20;
   return (int)(cond ? a : b); /* 0x10 */
}
