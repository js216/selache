// SPDX-License-Identifier: GPL-3.0
// cctest_cast_remove_qual.c --- cctest case cast_remove_qual
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x44 */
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
   int x         = 0x33;
   const int *cp = &x;
   int *p        = (int *)cp; /* cast away const */
   *p            = 0x44;
   return x; /* 0x44 */
}
