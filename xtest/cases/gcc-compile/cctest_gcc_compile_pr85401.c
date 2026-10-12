// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr85401.c --- gcc.c-torture/compile/pr85401.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-do compile } */
/* { dg-options "-O2" } */

int h (void);
int i (int);

struct a b;
struct a
{
  unsigned c:4;
} d ()
{
  int e, f = b.c << 2, g = h ();
  for (; g;)
    ;
  if (e == 0)
    if (f)
      i (f);
  return b;
}
