// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20071011_1.c --- gcc.c-torture/execute/20071011-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 15 */

extern void abort(void);
void foo(int *p)
{
  int x;
  int y;
  x = *p;
  *p = 0;
  y = *p;
  if (x != y)
    return;
  abort ();
}

int test_main (void)
{
  int a = 1;
  foo(&a);
  return 0;
  return 0;
}
