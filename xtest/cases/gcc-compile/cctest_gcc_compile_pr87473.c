// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr87473.c --- gcc.c-torture/compile/pr87473.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR87473: SLSR ICE on hidden basis with |increment| > 1.  */
/* { dg-additional-options "-fno-tree-ch" } */

void
t6 (int qz, int wh)
{
  int jl = wh;

  while (1.0 / 0 < 1)
    {
      qz = wh * (wh + 2);

      while (wh < 1)
        jl = 0;
    }

  while (qz < 1)
    qz = jl * wh;
}
