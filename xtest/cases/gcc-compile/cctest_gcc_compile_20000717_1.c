// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000717_1.c --- gcc.c-torture/compile/20000717-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

short
inner_product (short *a, short *b)
{
  int i;
  short sum = 0;

  for (i = 9; i >= 0; i--)
    sum += (*a++) * (*b++);

  return sum;
}
