// SPDX-License-Identifier: GPL-3.0
// cctest_enum_case.c --- cctest case enum_case
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0A */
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

int test_main(void) {
  enum { VAL_A = 10, VAL_B = 20, VAL_C = 30 };
  int x = VAL_A;
  switch (x) {
  case VAL_A: return 10;
  case VAL_B: return 20;
  case VAL_C: return 30;
  default: return 0;
  }
}
