// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20010421_1.c --- gcc.c-torture/compile/20010421-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int j;

void residual ()
{
  long double s;
  for (j = 3; j < 9; j++)
    s -= 3;
}
