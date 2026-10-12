// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20050520_1.c --- gcc.c-torture/compile/20050520-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct s { int x[4]; };
struct s gs;

void
bar (void)
{
  struct s *s;
  int i;

  s = &gs;
  for (i = 0; i < 4; i++)
    ((char*) (&s->x[i]))[0] = 0;
}
