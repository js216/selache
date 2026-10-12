// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr59322.c --- gcc.c-torture/compile/pr59322.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */


int a, b, d;
short c;

int
foo ()
{
  for (b = 0; b; b = a)
    for (c = 18; c < 10; c++)
      {
	d = c;
	if (d)
	  return 0;
      }
  return 0;
}
