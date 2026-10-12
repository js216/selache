// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20080903_1.c --- gcc.c-torture/compile/20080903-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-require-stack-size "4096" } */

struct bar { unsigned short length; };

int
dummy(void)
{
  char c[4096];
  struct bar *a;
  struct bar *b;

  a->length = ((char *) b - c);
  return 0;
}
