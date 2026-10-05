// SPDX-License-Identifier: GPL-3.0
// cctest_for_ever.c --- cctest case for_ever
// Copyright (c) 2026 Jakob Kastelic

/* @expect 7 */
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
  int i = 0;
  for (;;) {
    i++;
    if (i == 7)
      break;
  }
  return i; /* 7 */
}
