// SPDX-License-Identifier: GPL-3.0
// cctest_strrchr_fn.c --- cctest case strrchr_fn
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x03 */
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
   const char *s = "hello";
   const char *p = strrchr(s, 'l');
   if (!p) return 0xFF;
   return (int)(p - s); /* 3 */
}
