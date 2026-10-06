// SPDX-License-Identifier: GPL-3.0
// cctest_static_file.c --- cctest case static_file
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x33 */
/* @exp_ticks 0xf */
/* @sim_err 12.34 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static int file_scope_var = 0x33;

int test_main(void)
{
   int r          = file_scope_var;
   file_scope_var = 0x33; /* keep idempotent */
   return r;              /* 0x33 */
}
