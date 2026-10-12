// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_991229_2.c --- gcc.c-torture/compile/991229-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void foo ();

void update (double* r)
{
  foo ();
    {
      register double  y1;
      y1 = r[ 4] - r[11];
    }
}
