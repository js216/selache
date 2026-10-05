// SPDX-License-Identifier: GPL-3.0
// cctest_static_fwd.c --- cctest case static_fwd
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x31 */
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



/* Static function forward declaration (C99 6.7.1) */
static int fwd_static(int x);
int test_main(void) {
  return fwd_static(0x30); /* 0x31 */
}
static int fwd_static(int x) { return x + 1; }
