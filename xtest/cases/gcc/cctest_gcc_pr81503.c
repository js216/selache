// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr81503.c --- gcc.c-torture/execute/pr81503.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 15 */

unsigned short a = 41461;
unsigned short b = 3419;
int c = 0;

void foo() {
  if (a + b * ~(0 != 5))
    c = -~(b * ~(0 != 5)) + 2147483647;
}

int test_main (void) {
  foo();
  if (c != 2147476810)
    return -1;
  return 0;
  return 0;
}
