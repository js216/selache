// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr79621.c --- gcc.c-torture/compile/pr79621.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int b5;

void
h6 (int zb, int e7)
{
  while (b5 > 0)
    {
      int gv;

      for (gv = 1; gv < 4; ++gv)
        {
          ((zb != 0) ? b5 : gv) && (b5 /= e7);
          zb = 0;
        }
      e7 = 0;
    }
}

