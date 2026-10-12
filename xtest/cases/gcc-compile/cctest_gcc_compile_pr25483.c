// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr25483.c --- gcc.c-torture/compile/pr25483.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "-fmove-loop-invariants" } */

static int mdct_win[8];
int x;

int
decode_init (double d)
{
  int j;
  for (j = 4; j; j--)
    {
      d *= 0.5;
      mdct_win[j] = (d * 3);
    }
}
