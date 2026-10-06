// SPDX-License-Identifier: GPL-3.0
// cctest_clz.c --- cctest case clz
// Copyright (c) 2026 Jakob Kastelic

/* @expect 8 */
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
   unsigned int x = 0x00800000u;
   int lz         = 0;
   if (x == 0)
      return 32;
   while (!(x & 0x80000000u)) {
      lz++;
      x <<= 1;
   }
   return lz; /* 8 leading zeros in 0x00800000 */
}
