// SPDX-License-Identifier: GPL-3.0
// cctest_goto_fwd.c --- cctest case goto_fwd
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x42 */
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
   int r = 0;
   int x = 1;
   if (x)
      goto skip;
   r = 0xFF;
skip:
   r += 0x42;
   return r; /* 0x42 */
}
