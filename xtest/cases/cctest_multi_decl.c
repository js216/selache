// SPDX-License-Identifier: GPL-3.0
// cctest_multi_decl.c --- cctest case multi_decl
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3d */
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
  int a = 1, *b, c[3];
  b = &a;
  c[0] = 10;
  c[1] = 20;
  c[2] = 30;
  return *b + c[0] + c[1] + c[2]; /* 1+10+20+30 = 61 = 0x3D */
}
