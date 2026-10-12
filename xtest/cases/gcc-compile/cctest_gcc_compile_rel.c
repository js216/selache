// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_rel.c --- gcc.c-torture/compile/rel.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
foo (int *c, int b)
{
  int a;

  a = *c + b;
  c[1] = a;
  return b;
}
