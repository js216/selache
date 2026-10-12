// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_950921_1.c --- gcc.c-torture/compile/950921-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
f (void)
{
  union
    {
      signed char c;
      double d;
    } u;

  u.c = 1;
  u.c = 1;
  return u.c;
}
