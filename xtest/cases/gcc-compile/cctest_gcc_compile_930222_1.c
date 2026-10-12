// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930222_1.c --- gcc.c-torture/compile/930222-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct
  {
    long i;
    double f;
  } T;

extern int g(T *);

int
f (T *n1, T *n2)
{
  if (g (n2))
    return n1->i - n2->i;
  else
    {
      double f = n1->f - n2->i;
      return f == 0.0 ? 0 : (f > 0.0 ? 1 : -1);
    }
}
