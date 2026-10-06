// SPDX-License-Identifier: GPL-3.0
// cctest_mac.c --- cctest case mac
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1E */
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
   int acc = 0;
   int i;
   for (i = 1; i <= 4; i++)
      acc += i * i;
   return acc; /* 1+4+9+16 = 30 = 0x1E */
}
