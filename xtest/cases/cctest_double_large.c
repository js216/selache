// SPDX-License-Identifier: GPL-3.0
// cctest_double_large.c --- cctest case double_large
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x64 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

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
   float d = 100000.0f;
   return (int)(d / 1000.0f); /* 100 = 0x64 */
}
