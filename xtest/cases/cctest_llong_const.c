// SPDX-License-Identifier: GPL-3.0
// cctest_llong_const.c --- cctest case llong_const
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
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
   long long x = 1LL << 40;
   long long y = x >> 40;
   return (y == 1) ? 0x55 : 0xAA;
}
