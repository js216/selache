// SPDX-License-Identifier: GPL-3.0
// cctest_bf_zero.c --- cctest case bf_zero
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0F */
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
  struct {
    unsigned int a : 4;
    unsigned int   : 0; /* force alignment to next storage unit */
    unsigned int b : 4;
  } bf;
  bf.a = 0x0A;
  bf.b = 0x05;
  return bf.a + bf.b; /* 10+5 = 15 = 0x0F */
}
