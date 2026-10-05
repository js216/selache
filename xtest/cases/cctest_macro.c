// SPDX-License-Identifier: GPL-3.0
// cctest_macro.c --- cctest case macro
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x17 */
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

#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define SQUARE(x) ((x) * (x))

int test_main(void)
{
   return MAX(3, 7) + SQUARE(4); /* 7+16=23 = 0x17 */
}
