// SPDX-License-Identifier: GPL-3.0
// cctest_ptrdiff_neg.c --- cctest case ptrdiff_neg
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
   int arr[5];
   ptrdiff_t d = &arr[1] - &arr[4];
   return (d == -3) ? 0x55 : 0xAA;
}
