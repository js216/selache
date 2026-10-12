// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr61222_1.c --- gcc.c-torture/compile/pr61222-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a, b, d, e;
char c;

void
foo ()
{
  for (; a; a++)
    {
      d = ((b == 0) ^ (129 + a));
      c = d * 9;
      e = c < 1;
      if (e)
	for (;;)
	  ;
    }
}

int
main ()
{
  foo ();
  return 0;
}
