// SPDX-License-Identifier: GPL-3.0
// cctest_sign_extend_narrow.c --- cctest case sign_extend_narrow
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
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
  struct { signed int val : 8; } s;
  s.val = -5; /* stored as 8-bit: 0xFB */
  int wide = s.val; /* sign-extends to -5 */
  return (wide == -5) ? 0x55 : 0xAA;
}
