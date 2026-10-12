// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr104604.c --- gcc.c-torture/execute/pr104604.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR tree-optimization/104604 */

unsigned char g;

__attribute__((noipa))
unsigned char
foo (_Complex unsigned c)
{
  unsigned char v = g;
  _Complex unsigned t = 3;
  t /= c;
  return v + t;
}

__attribute__((noipa))
unsigned char
bar (_Complex unsigned c)
{
  unsigned char v = g;
  _Complex unsigned t = 42;
  t /= c;
  return v + t;
}

int test_main (void)
{
  unsigned char x = foo (7);
  if (x)
    __builtin_abort ();
  if (bar (7) != 6)
    __builtin_abort ();
  return 0;
  return 0;
}
