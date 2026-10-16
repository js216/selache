// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_mayalias_2.c --- gcc.c-torture/execute/mayalias-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 16 */

#include <stdlib.h>

typedef struct __attribute__((__may_alias__)) { short x; } test;

int f() {
  int a=10;
  test *p=(test *)&a;
  p->x = 1;
  return a;
}

int test_main (void) {
  if (f() == 10)
    abort();
  return 0;
  return 0;
}


