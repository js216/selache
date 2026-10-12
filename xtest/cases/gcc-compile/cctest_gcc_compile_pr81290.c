// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr81290.c --- gcc.c-torture/compile/pr81290.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "-funroll-loops -w" } */
int vz;

void
ms (int sw, int cm)
{
  for (vz = 0; vz < 19; ++vz)
    {
 fx:
      sw *= 2;
    }

  for (;;)
    {
      if (sw != 0)
        for (;;)
          {
          }
      if (1 / 0 && cm != 0)
        goto fx;
    }
}
