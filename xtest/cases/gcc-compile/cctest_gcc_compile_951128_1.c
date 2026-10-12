// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_951128_1.c --- gcc.c-torture/compile/951128-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

char a[];
void
f (const int i)
{
  a[i] = 0;
}
