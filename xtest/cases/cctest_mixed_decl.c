// SPDX-License-Identifier: GPL-3.0
// cctest_mixed_decl.c --- cctest case mixed_decl
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0B */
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
   int a = 5;
   int r = 0;
   if (a > 0) {
      int b = a * 2;
      r     = b;
   }
   int c = r + 1;
   return c; /* 11 = 0xB */
}
