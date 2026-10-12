// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr71554.c --- gcc.c-torture/execute/pr71554.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR target/71554 */

int v;

__attribute__ ((noinline, noclone)) void
bar (void)
{
  v++;
}

__attribute__ ((noinline, noclone))
void
foo (unsigned int x)
{
  signed int y = ((-__INT_MAX__ - 1) / 2);
  signed int r;
  if (__builtin_mul_overflow (x, y, &r))
    bar ();
}

int test_main (void)
{
  foo (2);
  if (v)
    __builtin_abort ();
  return 0;
  return 0;
}
