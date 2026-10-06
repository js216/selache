// SPDX-License-Identifier: GPL-3.0
// cctest_neg_div.c --- cctest case neg_div
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x31 */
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
   int a = -7, b = 2;
   int q = a / b;           /* -3 (toward zero, not -4) */
   int r = a % b;           /* -1 (a == b*q + r) */
   return -q * 0x10 + (-r); /* 3*16 + 1 = 49 = 0x31 */
}
