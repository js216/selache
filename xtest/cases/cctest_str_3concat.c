// SPDX-License-Identifier: GPL-3.0
// cctest_str_3concat.c --- cctest case str_3concat
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x07 */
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
   const char *s = "ab"
                   "cd"
                   "efg";
   int len       = 0;
   while (s[len])
      len++;
   return len; /* 7 */
}
