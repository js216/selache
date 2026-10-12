// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960301_1.c --- gcc.c-torture/execute/960301-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 12 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct foo {
  unsigned : 12;
  unsigned field : 4;
} foo;
unsigned oldfoo;

int
bar (unsigned k)
{
  oldfoo = foo.field;
  foo.field = k;
  if (k)
    return 1;
  return 2;
}

int test_main (void)
{
  if (bar (1U) != 1)
    abort ();
  exit (0);
  return 0;
}
