// SPDX-License-Identifier: GPL-3.0
// cctest_union_bitfield.c --- cctest case union_bitfield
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
  union {
    unsigned int raw;
    struct { unsigned int lo : 16; unsigned int hi : 16; } parts;
  } u;
  u.raw = 0;
  u.parts.lo = 0x1234;
  u.parts.hi = 0x5678;
  return (u.raw == 0x56781234u) ? 0x55 : 0xAA;
}
