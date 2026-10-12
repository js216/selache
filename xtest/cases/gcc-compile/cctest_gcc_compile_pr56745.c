// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr56745.c --- gcc.c-torture/compile/pr56745.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/56745 */

unsigned char a[6];

void
foo ()
{
  int i;
  for (i = 5; i >= 0; i++)
    {
      if (++a[i] != 0)
	break;
      ++a[i];
    }
}
