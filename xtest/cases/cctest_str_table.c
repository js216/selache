// SPDX-License-Identifier: GPL-3.0
// cctest_str_table.c --- cctest case str_table
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x12A */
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
   const char *names[] = {"alpha", "beta", "gamma"};
   return names[0][0] + names[1][0] + names[2][0];
   /* 'a'+'b'+'g' = 97+98+103 = 298 = 0x12A */
}
