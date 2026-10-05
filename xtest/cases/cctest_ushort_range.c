// SPDX-License-Identifier: GPL-3.0
// cctest_ushort_range.c --- cctest case ushort_range
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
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
   unsigned short s = 65535;
   return (s == 65535) ? 0x55 : 0xAA;
}
