// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20020206_1.c --- gcc.c-torture/execute/20020206-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

struct A {
  unsigned int a, b, c;
};

extern void abort (void);
extern void exit (int);

struct A bar (void)
{
  return (struct A) { 176, 52, 31 };
}

void baz (struct A *a)
{
  if (a->a != 176 || a->b != 52 || a->c != 31)
    abort ();
}

int test_main (void)
{
  struct A d;

  d = ({ ({ bar (); }); });
  baz (&d);
  exit (0);
}
