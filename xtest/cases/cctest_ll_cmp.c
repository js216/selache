// SPDX-License-Identifier: GPL-3.0
// cctest_ll_cmp.c --- cctest case ll_cmp
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1F */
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
   long long a = 1LL << 40;
   long long b = (1LL << 40) + 1;
   int r       = 0;
   if (a < b)
      r += 1;
   if (b > a)
      r += 2;
   if (a <= b)
      r += 4;
   if (a != b)
      r += 8;
   if (a == a)
      r += 16;
   return r; /* 1+2+4+8+16 = 31 = 0x1F */
}
