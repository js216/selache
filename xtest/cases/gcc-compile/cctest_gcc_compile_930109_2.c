// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930109_2.c --- gcc.c-torture/compile/930109-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
f(int r)
{
  int i;
  for (i = 0; i < 2; i++)
    {
      r+= (4 >> i*2);
      r+= (2 >> i*2);
      r+= (1 >> i*2);
    }
  return r;
}
