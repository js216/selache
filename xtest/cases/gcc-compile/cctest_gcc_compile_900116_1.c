// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_900116_1.c --- gcc.c-torture/compile/900116-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct st {char a, b, c, d; }

zloop (struct st *s, int *p, int *q)
{
  int i;
  struct st ss;

  for (i = 0;  i < 100;  i++)
    {
      ss = s[i];
      p[i] = ss.c;
      q[i] = ss.b;
    }
}
