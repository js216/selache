// SPDX-License-Identifier: GPL-3.0
// cctest_global_union.c --- cctest case global_union
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x77 */
/* @exp_ticks 0x10 */
/* @sim_err 7.58 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static union {
   int i;
   float f;
} g_union_init = {0x77};

int test_main(void)
{
   return g_union_init.i; /* 0x77 */
}
