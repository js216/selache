// SPDX-License-Identifier: GPL-3.0
// cctest_strncmp_fn.c --- cctest case strncmp_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x42 */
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
   int r = 0;
   if (strncmp("abcd", "abcz", 3) == 0) r |= 0x02;
   if (strncmp("abc", "abd", 3) < 0)    r |= 0x40;
   return r;
}
