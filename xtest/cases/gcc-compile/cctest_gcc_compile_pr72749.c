// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr72749.c --- gcc.c-torture/compile/pr72749.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "-O2 -fsched2-use-superblocks" } */

int as;

void
ji (int *x4)
{
  if (0)
    {
      unsigned int pv;

      while (as < 0)
        {
          for (*x4 = 0; *x4 < 1; ++(*x4))
yj:
            x4 = (int *)&pv;
          ++as;
        }
    }
  goto yj;
}
