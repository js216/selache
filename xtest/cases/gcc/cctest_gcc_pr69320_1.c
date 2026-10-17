// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr69320_1.c --- gcc.c-torture/execute/pr69320-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x28 */
/* @sim_err 11 */

#include <stdlib.h>
int a, b, d, f;
char c;
static int *e = &d;
int test_main (void) {
  int g = -1L;
  *e = g;
  c = 4;
  for (; c >= 14; c++)
    *e = 1;
  f = a == 0;
  *e ^= f;
  int h = ~d;
  if (d)
    b = h;
  if (h)
    exit (0);
  abort ();
  return 0;
}

