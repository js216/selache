// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20080628_1.c --- gcc.c-torture/compile/20080628-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void f (long double, long double);

struct s {
  char c;
  struct s *p;
} *p;

void
g (void)
{
  long double ld;
  p->p->c = 1;
  ld = p->p->c;
  f (ld, 1.0L);
}
