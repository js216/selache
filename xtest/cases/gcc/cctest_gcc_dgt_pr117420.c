// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr117420.c --- gcc.dg/torture/pr117420.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/117420 */
/* { dg-do run } */

int a;

__attribute__((noipa)) int
foo ()
{
  int b = -(1 | -(a < 1));
  int c = (~b & 2) / 2;
  if (b != 1)
    abort ();
}

__attribute__((noipa)) int
bar ()
{
  int b = -(1 | -(a < 1));
  int c = (~b & 2) / 2;
  if (b != -1)
    abort ();
}

__attribute__((noipa)) int
baz ()
{
  int b = -(1 | -(a < 1));
  int c = (~b & 2) / 2;
  if (c != 1)
    abort ();
}

__attribute__((noipa)) int
qux ()
{
  int b = -(1 | -(a < 1));
  int c = (~b & 2) / 2;
  if (c != 0)
    abort ();
}

int test_main (void)
{
  foo ();
  a = 1;
  bar ();
  a = 0;
  baz ();
  a = 1;
  qux ();
  return 0;
}
