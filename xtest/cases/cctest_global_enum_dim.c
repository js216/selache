// SPDX-License-Identifier: GPL-3.0
// cctest_global_enum_dim.c --- cctest case global_enum_dim
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x10 */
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



/* Global array dimension from enum constant (C99 6.6 + 6.7.2.2) */
enum { DIM_VAL = 4 };
static int g_enum_dim[DIM_VAL];
int test_main(void) {
  return (int)sizeof(g_enum_dim); /* 4 * 4 = 16 */
}
