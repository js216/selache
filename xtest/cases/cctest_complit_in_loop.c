// SPDX-License-Identifier: GPL-3.0
// cctest_complit_in_loop.c --- cctest case complit_in_loop
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0F */
/* @exp_ticks 0x1b */
/* @sim_err 10.10 */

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
   int sum = 0;
   for (int i = 1; i <= 5; i++) {
      const int *p = (const int[]){i, i * 2};
      sum += p[0]; /* 1+2+3+4+5 = 15 */
   }
   return sum;
}
