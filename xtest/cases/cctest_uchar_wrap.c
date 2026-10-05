// SPDX-License-Identifier: GPL-3.0
// cctest_uchar_wrap.c --- cctest case uchar_wrap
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
   unsigned char c = (unsigned char)(-1);
   return (int)c; /* 255 = 0xFF */
}
