// SPDX-License-Identifier: GPL-3.0
// cctest_bool_bitfield.c --- cctest case bool_bitfield
// Copyright (c) 2026 Jakob Kastelic

/* @expect 1 */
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

int test_main(void) {
  struct { _Bool a : 1; _Bool b : 1; } bf;
  bf.a = 1;
  bf.b = 0;
  return bf.a + bf.b; /* 1+0 = 1 */
}
