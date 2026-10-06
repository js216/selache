// SPDX-License-Identifier: GPL-3.0
// cctest_isprint.c --- cctest case isprint
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x33 */
/* @exp_ticks 0x27 */
/* @sim_err 6.06 */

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
   if (isprint(' ')) r |= 0x01;
   if (isprint('A')) r |= 0x02;
   if (!isprint('\n')) r |= 0x10;
   if (!isprint('\t')) r |= 0x20;
   return r;
}
