// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_call386.c --- gcc.c-torture/compile/call386.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void foo () {}

int main ()
{
  int i;
  for (i = 100000; i >= 0; i--)
    {
      foo ();
      foo ();
      foo ();
      foo ();
      foo ();
      foo ();
      foo ();
      foo ();
      foo ();
      foo ();
    }
  return 0;
}
