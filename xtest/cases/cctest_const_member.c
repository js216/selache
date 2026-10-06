// SPDX-License-Identifier: GPL-3.0
// cctest_const_member.c --- cctest case const_member
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x30 */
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
  struct { const int x; int y; } s = { 0x10, 0x20 };
  /* s.x cannot be modified after init */
  return s.x + s.y; /* 0x30 */
}
