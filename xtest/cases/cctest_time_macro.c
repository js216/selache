// SPDX-License-Identifier: GPL-3.0
// cctest_time_macro.c --- cctest case time_macro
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
  const char *t = __TIME__;
  return (t[0] != '\0') ? 1 : 0; /* 1 */
}
