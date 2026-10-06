// SPDX-License-Identifier: GPL-3.0
// cctest_nested_macro.c --- cctest case nested_macro
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0C */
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

#define INNER_M(x) ((x) + 1)
#define OUTER_M(x) (INNER_M(x) * 2)

int test_main(void)
{
   return OUTER_M(5); /* (5+1)*2 = 12 = 0xC */
}
