// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20070824_1.c --- gcc.c-torture/execute/20070824-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR tree-optimization/33136 */

extern void abort (void);

struct S
{
  struct S *a;
  int b;
};

int test_main (void)
{
  struct S *s = (struct S *) 0, **p, *n;
  for (p = &s; *p; p = &(*p)->a);
  n = (struct S *) __builtin_alloca (sizeof (*n));
  n->a = *p;
  n->b = 1;
  *p = n;

  if (!s)
    abort ();
  return 0;
  return 0;
}
