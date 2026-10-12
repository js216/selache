// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr45876.c --- gcc.c-torture/compile/pr45876.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/45876 */

unsigned
foo (unsigned x)
{
  short i = 0;
  i = ((short) (((((unsigned) i) >> 1) & 16383) + x)) & 16383;
  return i;
}
