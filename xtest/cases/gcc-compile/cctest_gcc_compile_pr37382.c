// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr37382.c --- gcc.c-torture/compile/pr37382.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/37382 */

void baz (char *);
int c;

void
bar (void)
{
  char a[2];
  int *ip = &c;
  char *p = a, *q = (char *) &ip;
  const char *r = q + 2;
  for (; q != r; p++, q++)
    *p = *q;
  baz (a);
}
