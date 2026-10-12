// SPDX-License-Identifier: GPL-3.0
// cctest_anon_union_access.c --- cctest case anon_union_access
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x42 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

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
  struct mixed {
    int kind;
    union { int ival; float fval; } v;
  };
  struct mixed m;
  m.kind = 1;
  m.v.ival = 0x42;
  return m.v.ival;
}
