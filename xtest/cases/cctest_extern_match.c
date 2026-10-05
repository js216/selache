// SPDX-License-Identifier: GPL-3.0
// cctest_extern_match.c --- cctest case extern_match
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x77 */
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

int g_extern_match = 0x77;

int test_main(void)
{
   extern int g_extern_match;
   return g_extern_match;
}
