// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr124358.c --- gcc.c-torture/execute/pr124358.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR tree-optimization/124358 */

[[gnu::noipa]] void
foo (int d)
{
  static int u = 11;
  if (d != u++)
    __builtin_abort ();
}

int test_main (void)
{
  int a[1][4] = { 11, 12, 13, 14 };
  int (*p)[4] = a;
  for (int i = 0; i < 1; i++)
    for (int j = 0; j < 4; j++)
      foo (*(*(p + i) + j));
  return 0;
}
