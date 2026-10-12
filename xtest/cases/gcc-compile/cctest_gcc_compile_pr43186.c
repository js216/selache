// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr43186.c --- gcc.c-torture/compile/pr43186.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int n;

void foo (int i)
{
  int a, b;

  if (!i)
    for (a = 1; a < 4; a++)
      if (a)
	for (b = 1; b < 3; b++)
	  foo (b);

  n++;
}

