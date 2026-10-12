// SPDX-License-Identifier: GPL-3.0
// cctest_anon_struct_access.c --- cctest case anon_struct_access
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1E */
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
  struct outer {
    int tag;
    struct { int x; int y; } p;
  };
  struct outer o;
  o.tag = 0;
  o.p.x = 10;
  o.p.y = 20;
  return o.p.x + o.p.y;
}
