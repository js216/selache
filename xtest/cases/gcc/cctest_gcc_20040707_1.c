// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20040707_1.c --- gcc.c-torture/execute/20040707-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 14 */

#include <stdlib.h>

void exit (int);

struct s { char c1, c2; };
void foo (struct s s)
{
  static struct s s1;
  s1 = s;
}
int test_main (void)
{
  static struct s s2;
  foo (s2);
  exit (0);
}
