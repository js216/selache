// SPDX-License-Identifier: GPL-3.0
// cctest_isspace.c --- cctest case isspace
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x33 */
/* @exp_ticks 0x33 */
/* @sim_err 9.32 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int test_main(void)
{
   int r = 0;
   if (isspace(' ')) r |= 0x01;
   if (isspace('\n')) r |= 0x02;
   if (!isspace('A')) r |= 0x10;
   if (!isspace('5')) r |= 0x20;
   return r;
}
