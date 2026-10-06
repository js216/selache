// SPDX-License-Identifier: GPL-3.0
// cctest_fnptr_array.c --- cctest case fnptr_array
// Copyright (c) 2026 Jakob Kastelic

/* @expect 6 */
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

static int fn_a(void)
{
   return 1;
}

static int fn_b(void)
{
   return 2;
}

static int fn_c(void)
{
   return 3;
}

int test_main(void)
{
   int (*fns[3])(void);
   fns[0] = fn_a;
   fns[1] = fn_b;
   fns[2] = fn_c;
   return fns[0]() + fns[1]() + fns[2](); /* 6 */
}
