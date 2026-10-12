// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr19449.c --- gcc.c-torture/execute/pr19449.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR c/19449 */

extern void abort (void);

int y;
int z = __builtin_choose_expr (!__builtin_constant_p (y), 3, 4);

int
foo (int x)
{
  return __builtin_choose_expr (!__builtin_constant_p (x), 3, y++);
}

int test_main (void)
{
  if (y || z != 3 || foo (4) != 3)
    abort ();
  return 0;
  return 0;
}
