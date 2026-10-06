// SPDX-License-Identifier: GPL-3.0
// cctest_fnptr_dispatch.c --- cctest case fnptr_dispatch
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3C */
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

static int fn_ten(void)
{
   return 10;
}

static int fn_twenty(void)
{
   return 20;
}

static int fn_thirty(void)
{
   return 30;
}

int test_main(void)
{
   int (*fns[3])(void) = {fn_ten, fn_twenty, fn_thirty};
   int sum             = 0;
   for (int i = 0; i < 3; i++)
      sum += fns[i]();
   return sum; /* 60 */
}
