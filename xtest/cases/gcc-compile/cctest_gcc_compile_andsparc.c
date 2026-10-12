// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_andsparc.c --- gcc.c-torture/compile/andsparc.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
foo (int *p)
{
  int a, b;

  a = 123456;
  a += p[0];
  b = p[0];
  if (a == 0)
    return b;
  return 1;
}
