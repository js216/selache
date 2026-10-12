// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr78610.c --- gcc.c-torture/compile/pr78610.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/78610 */

unsigned int ao, gl;

void
ri (void)
{
  for (;;)
    {
      if (ao != 1)
        ao /= 0;
      gl = 0;
    }
}
