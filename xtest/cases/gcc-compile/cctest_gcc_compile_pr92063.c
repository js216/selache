// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr92063.c --- gcc.c-torture/compile/pr92063.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/92063 */

int
foo (int a, int b, int *c, short *d)
{
  return (c[0] ? b : 0) == 'y' && ((a ? d[0] : c[0]) ? b : 0) == 'c';
}
