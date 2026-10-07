// SPDX-License-Identifier: GPL-3.0
// cctest_double_narrow.c --- cctest case double_narrow
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0F */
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
   float d = 7.5f;
   float f  = (float)d;
   return (int)(f * 2.0f); /* 15 = 0xF */
}
