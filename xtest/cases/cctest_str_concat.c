// SPDX-License-Identifier: GPL-3.0
// cctest_str_concat.c --- cctest case str_concat
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xD7 */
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
   const char *s = "hel"
                   "lo";
   return s[0] + s[4]; /* 'h'+'o' = 104+111 = 215 = 0xD7 */
}
