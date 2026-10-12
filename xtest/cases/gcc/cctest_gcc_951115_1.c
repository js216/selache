// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_951115_1.c --- gcc.c-torture/execute/951115-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void exit (int);

int var = 0;

void
g ()
{
  var = 1;
}

void
f ()
{
  int f2 = 0;

  if (f2 == 0)
    ;

  g ();
}

int test_main (void)
{
  f ();
  if (var != 1)
    abort ();
  exit (0);
  return 0;
}
