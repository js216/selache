// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_950816_3.c --- gcc.c-torture/compile/950816-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
f (void)
{
  int i;
  short	x, z;
  for (i = 0; i <= 1; i++)
    x = i;
  return x + z;
}
