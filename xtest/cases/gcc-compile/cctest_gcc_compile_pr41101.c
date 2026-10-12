// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr41101.c --- gcc.c-torture/compile/pr41101.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int func(int);

void
bug(int* x, int* y, unsigned long int N)
{
  unsigned long int i;
  int* t;

  while (1)
    {
      for (i=1; i<=N; i++)
	{
	  y[i] = func(x[i] - x[1]);
	  if (y[i])
	    return;
	}
      t=x; x=y; y=t;
    }
}
