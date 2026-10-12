// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_condmove_1.c --- gcc.c-torture/compile/condmove-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/111260 */

/* Used to ICE while expansion of the `(a == b) ? b : 0;` */
int f1(long long a)
{
  int b = 822920;
  int t = a == b;
  return t * (int)b;
}
