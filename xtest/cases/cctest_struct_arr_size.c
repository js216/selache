// SPDX-License-Identifier: GPL-3.0
// cctest_struct_arr_size.c --- cctest case struct_arr_size
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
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
  struct { int hdr; char data[12]; } s;
  /* sizeof should be at least 4 + 12 = 16 */
  return (sizeof(s) >= 16) ? 0x55 : 0xAA;
}
