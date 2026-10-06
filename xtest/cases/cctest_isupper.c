// SPDX-License-Identifier: GPL-3.0
// cctest_isupper.c --- cctest case isupper
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x33 */
/* @exp_ticks 0x27 */
/* @sim_err 5.74 */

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
   if (isupper('A')) r |= 0x01;
   if (isupper('Z')) r |= 0x02;
   if (!isupper('a')) r |= 0x10;
   if (!isupper('5')) r |= 0x20;
   return r;
}
