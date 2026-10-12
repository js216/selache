// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20021119_1.c --- gcc.c-torture/compile/20021119-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/8588 */
/* Contributed by Volker Reichelt. */

/* Verify that GCC converts integer constants
   in shift operations. */
   
void foo()
{
  unsigned int i, j;
  j = (i >> 0xf0);
}
