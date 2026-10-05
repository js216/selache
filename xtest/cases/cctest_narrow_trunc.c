// SPDX-License-Identifier: GPL-3.0
// cctest_narrow_trunc.c --- cctest case narrow_trunc
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5678 */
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
   int x   = 0x12345678;
   short s = (short)x;
   /* Implementation-defined but typically keeps low 16 bits */
   return s & 0xFFFF;
}
