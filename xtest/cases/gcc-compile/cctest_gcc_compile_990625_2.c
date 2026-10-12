// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_990625_2.c --- gcc.c-torture/compile/990625-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
broken030599(int *n)
{
  int i, x;
  for (i = 0; i < 32; i++) {
    x=0;
    x++;
    if (i & 4)
      x++;
    x++;
  }
}
