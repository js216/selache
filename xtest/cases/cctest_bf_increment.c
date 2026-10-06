// SPDX-License-Identifier: GPL-3.0
// cctest_bf_increment.c --- cctest case bf_increment
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x05 */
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
  struct { unsigned int val : 4; } s;
  s.val = 3;
  s.val += 2;
  return s.val; /* 5 */
}
