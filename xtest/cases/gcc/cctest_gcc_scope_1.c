// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_scope_1.c --- gcc.c-torture/execute/scope-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 17 */

#include <stdlib.h>

void abort (void);
void exit (int);

int v = 3;

void
f (void)
{
  int v = 4;
  {
    extern int v;
    if (v != 3)
      abort ();
  }
}

int test_main (void)
{
  f ();
  exit (0);
  return 0;
}
