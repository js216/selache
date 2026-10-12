// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr97325.c --- gcc.c-torture/execute/pr97325.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR tree-optimization/97325 */

unsigned long long
foo (unsigned long long c)
{
  return c ? __builtin_ffs (-(unsigned short) c) : 0;
}

int test_main (void)
{
  if (foo (2) != 2)
    __builtin_abort ();
  return 0;
  return 0;
}
