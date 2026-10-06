// SPDX-License-Identifier: GPL-3.0
// cctest_longlong.c --- cctest case longlong
// Copyright (c) 2026 Jakob Kastelic

/* @expect 3 */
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
   long long a = 1;
   a <<= 33;                      /* 0x200000000 */
   long long b = a + (1LL << 32); /* 0x300000000 */
   return (int)(b >> 32);         /* 3 */
}
