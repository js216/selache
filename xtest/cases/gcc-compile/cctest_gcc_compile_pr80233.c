// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr80233.c --- gcc.c-torture/compile/pr80233.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/80233 */

int xg;

void
t4 (int o9)
{
  int it;

  if (o9 == 0)
    {
      int fx;

      xg *= it;
      if (xg == 0)
        it /= 0;

      fx = (it != 0) ? (xg < 0) : (xg / o9);
      if (fx != 0)
        xg = 0;
    }
}
