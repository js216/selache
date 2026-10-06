// SPDX-License-Identifier: GPL-3.0
// cctest_tag_name_space.c --- cctest case tag_name_space
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa */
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
  struct s { int x; };
  int s = 5; /* 's' the variable, not the tag */
  struct s obj = { s + 5 };
  return obj.x; /* 10 */
}
