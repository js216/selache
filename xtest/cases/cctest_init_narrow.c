// SPDX-License-Identifier: GPL-3.0
// cctest_init_narrow.c --- cctest case init_narrow
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x85 */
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
  char arr[4] = { 0x41, 0x42, 0x43, 0x44 }; /* int constants narrowed to char */
  return arr[0] + arr[3]; /* 'A'+'D' = 65+68 = 133 = 0x85 */
}
