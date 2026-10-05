// SPDX-License-Identifier: GPL-3.0
// cctest_unsigned_sub_wrap.c --- cctest case unsigned_sub_wrap
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xFF */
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
   unsigned int a = 0;
   unsigned int b = a - 1;
   return (b == (unsigned int)-1) ? 0xFF : 0x00;
}
