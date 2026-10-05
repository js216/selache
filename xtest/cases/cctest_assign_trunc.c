// SPDX-License-Identifier: GPL-3.0
// cctest_assign_trunc.c --- cctest case assign_trunc
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2345 */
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

#undef SELFVAL

int test_main(void)
{
   unsigned int full = 0x12345;
   unsigned short s = (unsigned short)full; /* explicit truncation to 16 bits */
   return (int)s;                           /* 0x2345 */
}
