// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr113210.c --- gcc.c-torture/compile/pr113210.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/113210 */

unsigned char a, c;
unsigned short b;

void
foo (void)
{
  c = a + 255;
  b = c;
  while (++b > 256)
    ;
}
