// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr64682.c --- gcc.c-torture/execute/pr64682.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10a */
/* @sim_err 22 */

#include <stdlib.h>

/* PR rtl-optimization/64682 */

int a, b = 1;

__attribute__((noinline, noclone)) void
foo (int x)
{
  if (x != 5)
    abort ();
}

int test_main (void)
{
  int i;
  for (i = 0; i < 56; i++)
    for (; a; a--)
      ;
  int *c = &b;
  if (*c)
    *c = 1 % (unsigned int) *c | 5;

  foo (b);

  return 0;
  return 0;
}
