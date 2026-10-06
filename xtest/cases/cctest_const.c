// SPDX-License-Identifier: GPL-3.0
// cctest_const.c --- cctest case const
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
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
   const int x  = 42;
   const int *p = &x;
   return *p; /* 42 = 0x2A */
}
