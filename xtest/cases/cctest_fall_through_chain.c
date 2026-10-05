// SPDX-License-Identifier: GPL-3.0
// cctest_fall_through_chain.c --- cctest case fall_through_chain
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0E */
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
   int r = 0;
   switch (2) {
      case 1: r += 1;
      case 2: r += 2;
      case 3: r += 4;
      case 4: r += 8;
      default: break;
   }
   return r; /* 2+4+8 = 14 */
}
