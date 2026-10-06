// SPDX-License-Identifier: GPL-3.0
// cctest_plain_char.c --- cctest case plain_char
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xFF */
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
   char c = (char)0xFF;
   /* If char is unsigned: c == 255, (int)c == 255 → 0xFF
      If char is signed:   c == -1,  (int)c == -1  → we add 256 = 0xFF */
   int val = (int)c;
   if (val < 0)
      val += 256;
   return val; /* 0xFF either way */
}
