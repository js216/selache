// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr122943.c --- gcc.c-torture/execute/pr122943.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>

/* PR tree-optimization/122943 */

__attribute__((noipa)) unsigned char
foo (long long val)
{
  unsigned char result = 0;
  switch (val)
    {
    case 0: result = 1; break;
    case 1: result = 2; break;
    case 2: result = 3; break;
    default: break;
    }
  return result;
}

__attribute__((noipa)) unsigned char
bar (long long val)
{
  unsigned char result = 1;
  switch (val)
    {
    case 0: result = 8; break;
    case 1: result = 31; break;
    case 2: result = 72; break;
    default: break;
    }
  return result;
}


int test_main (void)
{
  if (foo (-1) != 0)
    abort ();
  if (foo (0) != 1)
    abort ();
  if (foo (1) != 2)
    abort ();
  if (foo (2) != 3)
    abort ();
  if (foo (3) != 0)
    abort ();
  if (foo (-LLONG_MAX - 1) != 0)
    abort ();
  if (foo (-LLONG_MAX) != 0)
    abort ();
  if (foo (-LLONG_MAX + 1) != 0)
    abort ();
  if (bar (-1) != 1)
    abort ();
  if (bar (0) != 8)
    abort ();
  if (bar (1) != 31)
    abort ();
  if (bar (2) != 72)
    abort ();
  if (bar (3) != 1)
    abort ();
  if (bar (-LLONG_MAX - 1) != 1)
    abort ();
  if (bar (-LLONG_MAX) != 1)
    abort ();
  if (bar (-LLONG_MAX + 1) != 1)
    abort ();
  return 0;
}
