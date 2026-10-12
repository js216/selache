// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr68013.c --- gcc.c-torture/compile/pr68013.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a, b, c, d, e, f;

void
fn1 ()
{
  for (; e;)
    {
      e = f;
      for (; b;)
	{
	  b = a;
	  f = a || d ? 0 : c;
	}
      d = 0;
    }
}
