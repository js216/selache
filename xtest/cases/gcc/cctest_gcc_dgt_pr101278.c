// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr101278.c --- gcc.dg/torture/pr101278.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x35 */
/* @sim_err 9 */

#include <stdlib.h>

/* { dg-do run } */

struct X { int counter; };

struct X __attribute__((noipa)) foo (struct X x)
{
  x.counter++;
  if (x.counter == 5)
    exit (0);
  return x;
}

int test_main (void)
{
  struct X x;
  x.counter = 0;
  for (int i = 0; i < 10; ++i)
    x = foo (x);
  abort ();
}
