// SPDX-License-Identifier: GPL-3.0
// cctest_local_typedef.c --- cctest case local_typedef
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1E */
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
   typedef int myint;
   myint a = 10, b = 20;
   return a + b; /* 30 = 0x1E */
}
