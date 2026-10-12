// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20060823_1.c --- gcc.c-torture/compile/20060823-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/28683 */

extern void foo (int *);

struct A
{
  int f;
};

struct A *
test (struct A *r)
{
  int *f = &r->f;
  static int i = 0;
  if (!i && !((void *) f == (void *) r))
    foo (&i);
  return r;
}
