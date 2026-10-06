// SPDX-License-Identifier: GPL-3.0
// cctest_struct_padding.c --- cctest case struct_padding
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x67 */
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
  struct { char a; int b; char c; } s;
  s.a = 1;
  s.b = 100;
  s.c = 2;
  /* Verify values survive padding */
  return s.a + s.b + s.c; /* 103 = 0x67 */
}
