// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_960514_1.c --- gcc.c-torture/compile/960514-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct s {
  unsigned long long t[5];
};

void
f (struct s *d, unsigned long long *l)
{
  int i;

  for (i = 0; i < 5; i++)
    d->t[i] += l[i];
}
