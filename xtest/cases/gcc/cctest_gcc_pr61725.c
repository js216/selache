// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr61725.c --- gcc.c-torture/execute/pr61725.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR tree-optimization/61725 */

int test_main (void)
{
  int x;
  for (x = -128; x <= 128; x++)
    {
      int a = __builtin_ffs (x);
      if (x == 0 && a != 0)
        __builtin_abort ();
    }
  return 0;
  return 0;
}
