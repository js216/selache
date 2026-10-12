// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr66168.c --- gcc.c-torture/compile/pr66168.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a, b;

void
fn1 ()
{
  for (;;)
    {
      for (b = 0; b < 3; b++)
	{
	  char e[2];
	  char f = e[1];
	  a ^= f ? 1 / f : 0;
	}
    }
}
