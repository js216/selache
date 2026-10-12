// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20020409_1.c --- gcc.c-torture/compile/20020409-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/5078 */

#include <limits.h>

int f(int i)
{
  i -= 2 * (INT_MAX + 1);
  return i;
}
