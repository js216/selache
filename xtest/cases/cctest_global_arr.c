// SPDX-License-Identifier: GPL-3.0
// cctest_global_arr.c --- cctest case global_arr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x40 */
/* @exp_ticks 0x10 */
/* @sim_err 4.31 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

int cctest_garr[] = {0x10, 0x20, 0x30};

int test_main(void)
{
   return cctest_garr[0] + cctest_garr[2]; /* 0x40 */
}
