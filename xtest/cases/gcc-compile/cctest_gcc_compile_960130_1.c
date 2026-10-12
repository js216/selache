// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_960130_1.c --- gcc.c-torture/compile/960130-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a[1];

int
main()
{
  extern int a[];
  return *a;
}
