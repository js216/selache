// SPDX-License-Identifier: GPL-3.0
// cctest_ll_bigshift.c --- cctest case ll_bigshift
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0xf */
/* @sim_err 4.59 */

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
   long long a = 0x55LL;
   long long b = a << 40;
   long long c = b >> 40;
   return (c == a) ? 0x55 : 0xAA;
}
