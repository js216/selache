// SPDX-License-Identifier: GPL-3.0
// cctest_multiret.c --- cctest case multiret
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6A */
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

static int multiret(int x)
{
   if (x < 0)
      return -x;
   if (x == 0)
      return 1;
   if (x > 100) {
      int y = x / 2;
      return y;
   }
   return x;
}

int test_main(void)
{
   return multiret(-5) + multiret(0) + multiret(200); /* 5+1+100=106 = 0x6A */
}
