// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr38621.c --- gcc.c-torture/compile/pr38621.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/38621  */
struct s
{
  char a[512];
  int b;
  int c;
};

long long
foo (struct s *p, int m, int r)
{
  if (r == m)
    p->b = 3;
  p->c = 1;
  return m;
}
