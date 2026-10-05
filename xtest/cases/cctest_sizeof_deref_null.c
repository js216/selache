// SPDX-License-Identifier: GPL-3.0
// cctest_sizeof_deref_null.c --- cctest case sizeof_deref_null
// Copyright (c) 2026 Jakob Kastelic

/* @expect 4 */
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
  int *p = 0;
  return (int)sizeof(*p); /* sizeof(int) = 4, *p is NOT evaluated */
}
