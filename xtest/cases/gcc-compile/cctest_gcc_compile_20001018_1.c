// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20001018_1.c --- gcc.c-torture/compile/20001018-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
foo (void)
{
  extern char i[10];

  {
    extern char i[];
    char x[sizeof (i) == 10 ? 1 : -1];
  }
}
