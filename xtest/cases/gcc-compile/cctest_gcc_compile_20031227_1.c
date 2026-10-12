// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20031227_1.c --- gcc.c-torture/compile/20031227-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR opt/13159 -- test unswitching a loop multiple times.  */

void
foo (void)
{
  long j, k, p, g;

  while (p)
    {
      while (k < 0 && j < 0)
	;
      if (g)
	;
      else if (g)
	;      
    }
}
