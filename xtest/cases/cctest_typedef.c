// SPDX-License-Identifier: GPL-3.0
// cctest_typedef.c --- cctest case typedef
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

typedef int score_t;

int test_main(void)
{
   score_t a = 10, b = 20;
   return a + b; /* 30 = 0x1E */
}
