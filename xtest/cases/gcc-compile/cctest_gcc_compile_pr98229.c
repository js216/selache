// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr98229.c --- gcc.c-torture/compile/pr98229.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/98229 */

unsigned long long
foo (unsigned long long x)
{
  return x % ~0U;
}
