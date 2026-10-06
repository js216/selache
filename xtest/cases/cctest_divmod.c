// SPDX-License-Identifier: GPL-3.0
// cctest_divmod.c --- cctest case divmod
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xE2 */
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
   int a = 100, b = 7;
   return (a / b) * 0x10 + (a % b);
}
