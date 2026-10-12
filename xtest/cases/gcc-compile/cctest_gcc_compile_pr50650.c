// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr50650.c --- gcc.c-torture/compile/pr50650.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/50650 */

unsigned int
foo (unsigned int x, unsigned int y)
{
  int i;
  for (i = 8; i--; x <<= 1)
    y ^= (x ^ y) & 0x80 ? 79U : 0U;
  return y;
}
