// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr65875.c --- gcc.c-torture/compile/pr65875.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/65875 */

int a, b, c, d, e, f, g;

void
foo (void)
{
  long h = 0, i;
  if (g < 0)
    i = -g;
  for (; b;)
    for (; c;)
      if (e)
	h = 1;
  for (; f;)
    if (a)
      break;
  if (h > i)
    while (h > i)
      {
	d = 0;
	h--;
      }
}
