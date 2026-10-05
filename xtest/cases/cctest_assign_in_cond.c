// SPDX-License-Identifier: GPL-3.0
// cctest_assign_in_cond.c --- cctest case assign_in_cond
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x05 */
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
   int x;
   if ((x = 5) > 3)
      return x;
   return 0;
}
