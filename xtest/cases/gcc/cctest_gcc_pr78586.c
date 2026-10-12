// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr78586.c --- gcc.c-torture/execute/pr78586.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR tree-optimization/78586 */

void
foo (unsigned long x)
{
  char a[30];
  unsigned long b = __builtin_sprintf (a, "%lu", x);
  if (b != 4)
    __builtin_abort ();
}

int test_main (void)
{
  foo (1000);
  return 0;
  return 0;
}
